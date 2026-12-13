#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82EC4770"))) PPC_WEAK_FUNC(sub_82EC4770);
PPC_FUNC_IMPL(__imp__sub_82EC4770) {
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
	ctx.lr = 0x82EC4778;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r29,r11,4648
	ctx.r29.s64 = ctx.r11.s64 + 4648;
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cntlzw r8,r11
	ctx.r8.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r10,-14544(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// rlwinm r30,r8,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// lbz r11,37(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 37);
	// subfic r9,r30,1
	xer.ca = ctx.r30.u32 <= 1;
	ctx.r9.s64 = 1 - ctx.r30.s64;
	// srawi r8,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 1;
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// addze r5,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r5.s64 = temp.s64;
	// mulli r8,r6,828
	ctx.r8.s64 = ctx.r6.s64 * 828;
	// mulli r9,r30,828
	ctx.r9.s64 = ctx.r30.s64 * 828;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// rlwinm r6,r5,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r10,r6,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r6.s64;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r28,44(r9)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r9.u32 + 44);
	// lhz r27,44(r8)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r8.u32 + 44);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// bl 0x82ec2858
	ctx.lr = 0x82EC47F8;
	sub_82EC2858(ctx, base);
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec49c4
	if (!cr0.eq) goto loc_82EC49C4;
	// lbz r11,37(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 37);
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82ec49a8
	if (cr6.lt) goto loc_82EC49A8;
	// extsh r10,r27
	ctx.r10.s64 = ctx.r27.s16;
	// extsh r11,r28
	ctx.r11.s64 = ctx.r28.s16;
	// subf r9,r10,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r8,r9,31
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 31;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82ec48e0
	if (cr6.eq) goto loc_82EC48E0;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82ec4858
	if (!cr6.eq) goto loc_82EC4858;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x82ec48e0
	if (cr6.eq) goto loc_82EC48E0;
loc_82EC4858:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// extsh r3,r11
	ctx.r3.s64 = ctx.r11.s16;
	// bl 0x824f84c0
	ctx.lr = 0x82EC486C;
	sub_824F84C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec48e0
	if (!cr0.eq) goto loc_82EC48E0;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3328
	cr6.compare<int32_t>(ctx.r11.s32, 3328, xer);
	// blt cr6,0x82ec48d8
	if (cr6.lt) goto loc_82EC48D8;
loc_82EC4880:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// bge cr6,0x82ec48d0
	if (!cr6.lt) goto loc_82EC48D0;
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82ec4a7c
	goto loc_82EC4A7C;
loc_82EC48D0:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82ec4a7c
	goto loc_82EC4A7C;
loc_82EC48D8:
	// li r4,100
	ctx.r4.s64 = 100;
	// b 0x82ec49b8
	goto loc_82EC49B8;
loc_82EC48E0:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3328
	cr6.compare<int32_t>(ctx.r11.s32, 3328, xer);
	// blt cr6,0x82ec493c
	if (cr6.lt) goto loc_82EC493C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,10284
	ctx.r9.s64 = ctx.r11.s64 + 10284;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
loc_82EC4928:
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// b 0x82ec4a7c
	goto loc_82EC4A7C;
loc_82EC493C:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec49a0
	if (cr0.eq) goto loc_82EC49A0;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ec4a7c
	goto loc_82EC4A7C;
loc_82EC49A0:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ec4a7c
	goto loc_82EC4A7C;
loc_82EC49A8:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3328
	cr6.compare<int32_t>(ctx.r11.s32, 3328, xer);
	// bge cr6,0x82ec4880
	if (!cr6.lt) goto loc_82EC4880;
	// li r4,70
	ctx.r4.s64 = 70;
loc_82EC49B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4618
	ctx.lr = 0x82EC49C0;
	sub_82EC4618(ctx, base);
	// b 0x82ec4a80
	goto loc_82EC4A80;
loc_82EC49C4:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// cmpwi cr6,r11,3328
	cr6.compare<int32_t>(ctx.r11.s32, 3328, xer);
	// blt cr6,0x82ec4a10
	if (cr6.lt) goto loc_82EC4A10;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,10284
	ctx.r9.s64 = ctx.r11.s64 + 10284;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 * 3;
	// b 0x82ec4928
	goto loc_82EC4928;
loc_82EC4A10:
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82ec4a70
	if (cr6.lt) goto loc_82EC4A70;
	// beq cr6,0x82ec4a68
	if (cr6.eq) goto loc_82EC4A68;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bge cr6,0x82ec4a80
	if (!cr6.lt) goto loc_82EC4A80;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ec4a74
	goto loc_82EC4A74;
loc_82EC4A68:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82ec4a74
	goto loc_82EC4A74;
loc_82EC4A70:
	// li r11,10
	ctx.r11.s64 = 10;
loc_82EC4A74:
	// li r10,254
	ctx.r10.s64 = 254;
	// stb r10,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r10.u8);
loc_82EC4A7C:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
loc_82EC4A80:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC4A94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec4ae0
	if (cr0.eq) goto loc_82EC4AE0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ec4acc
	if (cr6.eq) goto loc_82EC4ACC;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// beq cr6,0x82ec4acc
	if (cr6.eq) goto loc_82EC4ACC;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82ec4ae8
	if (!cr6.eq) goto loc_82EC4AE8;
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// blt cr6,0x82ec4b28
	if (cr6.lt) goto loc_82EC4B28;
	// cmplwi cr6,r10,22
	cr6.compare<uint32_t>(ctx.r10.u32, 22, xer);
	// b 0x82ec4ad8
	goto loc_82EC4AD8;
loc_82EC4ACC:
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// blt cr6,0x82ec4b28
	if (cr6.lt) goto loc_82EC4B28;
	// cmplwi cr6,r10,28
	cr6.compare<uint32_t>(ctx.r10.u32, 28, xer);
loc_82EC4AD8:
	// ble cr6,0x82ec4ae8
	if (!cr6.gt) goto loc_82EC4AE8;
	// b 0x82ec4b28
	goto loc_82EC4B28;
loc_82EC4AE0:
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ec4b28
	if (cr6.lt) goto loc_82EC4B28;
loc_82EC4AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC4AF0;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec4b04
	if (!cr6.lt) goto loc_82EC4B04;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec4b08
	if (!cr6.eq) goto loc_82EC4B08;
loc_82EC4B04:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC4B08:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC4B28;
	sub_827D1650(ctx, base);
loc_82EC4B28:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC4B30"))) PPC_WEAK_FUNC(sub_82EC4B30);
PPC_FUNC_IMPL(__imp__sub_82EC4B30) {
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
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,50
	ctx.r10.s64 = 50;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// lwz r9,116(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subfc r8,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r30,r11,31
	ctx.r30.u64 = ctx.r11.u32 & 0x1;
	// lwz r11,20(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC4BB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec4bcc
	if (!cr0.eq) goto loc_82EC4BCC;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r10,12
	cr6.compare<uint32_t>(ctx.r10.u32, 12, xer);
	// beq cr6,0x82ec4be0
	if (cr6.eq) goto loc_82EC4BE0;
loc_82EC4BCC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec4bf8
	if (!cr6.eq) goto loc_82EC4BF8;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec4bf8
	if (!cr6.eq) goto loc_82EC4BF8;
loc_82EC4BE0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82ec4bf0
	if (cr6.eq) goto loc_82EC4BF0;
	// li r11,43
	ctx.r11.s64 = 43;
	// b 0x82ec4c08
	goto loc_82EC4C08;
loc_82EC4BF0:
	// li r11,44
	ctx.r11.s64 = 44;
	// b 0x82ec4c08
	goto loc_82EC4C08;
loc_82EC4BF8:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// li r11,42
	ctx.r11.s64 = 42;
	// bne cr6,0x82ec4c08
	if (!cr6.eq) goto loc_82EC4C08;
	// li r11,41
	ctx.r11.s64 = 41;
loc_82EC4C08:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC4C20;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC4C2C;
	sub_82EC27A0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r31,556
	ctx.r3.s64 = ctx.r31.s64 + 556;
	// lwz r31,-20784(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x8273c350
	ctx.lr = 0x82EC4C3C;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec4c50
	if (!cr6.lt) goto loc_82EC4C50;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec4c54
	if (!cr6.eq) goto loc_82EC4C54;
loc_82EC4C50:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC4C54:
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC4C6C;
	sub_827D1650(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC4C84"))) PPC_WEAK_FUNC(sub_82EC4C84);
PPC_FUNC_IMPL(__imp__sub_82EC4C84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC4C88"))) PPC_WEAK_FUNC(sub_82EC4C88);
PPC_FUNC_IMPL(__imp__sub_82EC4C88) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC4CA8;
	sub_82EC2858(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4d0c
	if (cr0.eq) goto loc_82EC4D0C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r9,r11,10304
	ctx.r9.s64 = ctx.r11.s64 + 10304;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// rlwinm r11,r8,24,8,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 24) & 0xFFFFFF;
	// lbzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// beq cr6,0x82ec4e58
	if (cr6.eq) goto loc_82EC4E58;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x82ec4e54
	goto loc_82EC4E54;
loc_82EC4D0C:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ec4d5c
	if (!cr6.gt) goto loc_82EC4D5C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,-22772(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22772);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ec4d60
	if (!cr6.lt) goto loc_82EC4D60;
loc_82EC4D5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC4D60:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// bne 0x82ec4e00
	if (!cr0.eq) goto loc_82EC4E00;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// li r9,70
	ctx.r9.s64 = 70;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r7,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r7.s64 = ctx.r8.s64 - ctx.r9.s64;
	// eqv r9,r9,r8
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ec4dfc
	if (cr0.eq) goto loc_82EC4DFC;
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// b 0x82ec4e00
	goto loc_82EC4E00;
loc_82EC4DFC:
	// li r9,3
	ctx.r9.s64 = 3;
loc_82EC4E00:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10300
	ctx.r11.s64 = ctx.r11.s64 + 10300;
	// lbzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// bne cr6,0x82ec4e58
	if (!cr6.eq) goto loc_82EC4E58;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,5
	ctx.r9.s64 = ctx.r11.s64 * 5;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
loc_82EC4E54:
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
loc_82EC4E58:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC4E70"))) PPC_WEAK_FUNC(sub_82EC4E70);
PPC_FUNC_IMPL(__imp__sub_82EC4E70) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4eb8
	if (cr0.eq) goto loc_82EC4EB8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,11188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC4EA0;
	sub_825480F8(ctx, base);
	// li r11,37
	ctx.r11.s64 = 37;
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// bl 0x82ec27a0
	ctx.lr = 0x82EC4EB4;
	sub_82EC27A0(ctx, base);
	// b 0x82ec501c
	goto loc_82EC501C;
loc_82EC4EB8:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-20000(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -20000);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ec4fac
	if (!cr6.gt) goto loc_82EC4FAC;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC4EF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lbz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82ec4f08
	if (!cr6.eq) goto loc_82EC4F08;
	// clrlwi. r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ec4f18
	if (cr0.eq) goto loc_82EC4F18;
loc_82EC4F08:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec4f84
	if (!cr6.eq) goto loc_82EC4F84;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4f84
	if (cr0.eq) goto loc_82EC4F84;
loc_82EC4F18:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,50
	ctx.r10.s64 = 50;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec4f7c
	if (cr0.eq) goto loc_82EC4F7C;
	// li r11,36
	ctx.r11.s64 = 36;
	// b 0x82ec4f88
	goto loc_82EC4F88;
loc_82EC4F7C:
	// li r11,38
	ctx.r11.s64 = 38;
	// b 0x82ec4f88
	goto loc_82EC4F88;
loc_82EC4F84:
	// li r11,39
	ctx.r11.s64 = 39;
loc_82EC4F88:
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// stfs f1,148(r31)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// bl 0x825480f8
	ctx.lr = 0x82EC4FA4;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// b 0x82ec4fdc
	goto loc_82EC4FDC;
loc_82EC4FAC:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,14336
	cr6.compare<uint32_t>(ctx.r11.u32, 14336, xer);
	// blt cr6,0x82ec501c
	if (cr6.lt) goto loc_82EC501C;
	// cmplwi cr6,r11,51200
	cr6.compare<uint32_t>(ctx.r11.u32, 51200, xer);
	// bgt cr6,0x82ec501c
	if (cr6.gt) goto loc_82EC501C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,40
	ctx.r9.s64 = 40;
	// sth r10,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r10.u16);
	// stb r9,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r9.u8);
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
loc_82EC4FDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC4FE4;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec4ff8
	if (!cr6.lt) goto loc_82EC4FF8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec4ffc
	if (!cr6.eq) goto loc_82EC4FFC;
loc_82EC4FF8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC4FFC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC501C;
	sub_827D1650(ctx, base);
loc_82EC501C:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82EC5030"))) PPC_WEAK_FUNC(sub_82EC5030);
PPC_FUNC_IMPL(__imp__sub_82EC5030) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,4648
	ctx.r9.s64 = ctx.r11.s64 + 4648;
	// rlwinm r8,r10,27,5,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lbz r11,43(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 43);
	// rlwinm r5,r11,27,5,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r8,r5
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r5.u32, xer);
	// bne cr6,0x82ec507c
	if (!cr6.eq) goto loc_82EC507C;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec5080
	if (cr0.eq) goto loc_82EC5080;
loc_82EC507C:
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_82EC5080:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec50b8
	if (!cr0.eq) goto loc_82EC50B8;
	// lbz r11,44(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 44);
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ec50a8
	if (!cr6.eq) goto loc_82EC50A8;
	// xor r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec50ac
	if (cr0.eq) goto loc_82EC50AC;
loc_82EC50A8:
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
loc_82EC50AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// beq 0x82ec50bc
	if (cr0.eq) goto loc_82EC50BC;
loc_82EC50B8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC50BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec5284
	if (!cr0.eq) goto loc_82EC5284;
	// rlwinm r11,r10,0,24,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE0;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r11,-14544(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -14544);
	// subfic r8,r10,1
	xer.ca = ctx.r10.u32 <= 1;
	ctx.r8.s64 = 1 - ctx.r10.s64;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r8,828
	ctx.r10.s64 = ctx.r8.s64 * 828;
	// lha r8,44(r7)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + 44));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// lha r11,44(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 44));
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// ble cr6,0x82ec513c
	if (!cr6.gt) goto loc_82EC513C;
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec512c
	if (!cr0.eq) goto loc_82EC512C;
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ec5284
	if (cr6.eq) goto loc_82EC5284;
	// stb r6,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r6.u8);
	// b 0x82ec5284
	goto loc_82EC5284;
loc_82EC512C:
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// stw r6,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r6.u32);
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// b 0x82ec5284
	goto loc_82EC5284;
loc_82EC513C:
	// clrlwi. r10,r9,27
	ctx.r10.u64 = ctx.r9.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// bne 0x82ec5184
	if (!cr0.eq) goto loc_82EC5184;
	// lha r10,174(r31)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// lis r8,-32250
	ctx.r8.s64 = -2113536000;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f0
	ctx.f11.f64 = double(ctx.f0.s64);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,11204(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11204);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// fmuls f0,f11,f12
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
loc_82EC5184:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f2,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC519C;
	sub_825480F8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC51A8;
	sub_82EC2858(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r10,6
	ctx.r9.s64 = ctx.r10.s64 * 6;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// srawi r10,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 8;
	// addze r9,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r9.s64 = temp.s64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x82ec5234
	if (cr6.lt) goto loc_82EC5234;
	// beq cr6,0x82ec522c
	if (cr6.eq) goto loc_82EC522C;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// blt cr6,0x82ec5224
	if (cr6.lt) goto loc_82EC5224;
	// beq cr6,0x82ec5218
	if (cr6.eq) goto loc_82EC5218;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// blt cr6,0x82ec5210
	if (cr6.lt) goto loc_82EC5210;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x82ec5238
	goto loc_82EC5238;
loc_82EC5210:
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x82ec5238
	goto loc_82EC5238;
loc_82EC5218:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ec527c
	goto loc_82EC527C;
loc_82EC5224:
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x82ec5238
	goto loc_82EC5238;
loc_82EC522C:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82ec5238
	goto loc_82EC5238;
loc_82EC5234:
	// li r10,8
	ctx.r10.s64 = 8;
loc_82EC5238:
	// stb r10,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r10.u8);
	// lbz r10,-30610(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1F;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r10,r10,7,17,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r9,r10,2,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// stb r10,-30610(r11)
	PPC_STORE_U8(ctx.r11.u32 + -30610, ctx.r10.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
loc_82EC527C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5284;
	sub_82EC27A0(ctx, base);
loc_82EC5284:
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

__attribute__((alias("__imp__sub_82EC5298"))) PPC_WEAK_FUNC(sub_82EC5298);
PPC_FUNC_IMPL(__imp__sub_82EC5298) {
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
	ctx.lr = 0x82EC52A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// addi r30,r11,4648
	ctx.r30.s64 = ctx.r11.s64 + 4648;
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 44);
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaec8
	ctx.lr = 0x82EC52C4;
	sub_82EBAEC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,944(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC52D0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC52E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC52F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC52F8;
	sub_822D51A0(ctx, base);
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,54
	cr6.compare<uint32_t>(ctx.r11.u32, 54, xer);
	// beq cr6,0x82ec5674
	if (cr6.eq) goto loc_82EC5674;
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r28,3
	ctx.r28.s64 = 3;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bne cr6,0x82ec5400
	if (!cr6.eq) goto loc_82EC5400;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// bne cr6,0x82ec53f8
	if (!cr6.eq) goto loc_82EC53F8;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82ec5354
	if (cr6.lt) goto loc_82EC5354;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// ble cr6,0x82ec5674
	if (!cr6.gt) goto loc_82EC5674;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// ble cr6,0x82ec5354
	if (!cr6.gt) goto loc_82EC5354;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// ble cr6,0x82ec5674
	if (!cr6.gt) goto loc_82EC5674;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// beq cr6,0x82ec5400
	if (cr6.eq) goto loc_82EC5400;
loc_82EC5354:
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec53b0
	if (!cr6.eq) goto loc_82EC53B0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ec4c88
	ctx.lr = 0x82EC536C;
	sub_82EC4C88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5374;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec5388
	if (!cr6.lt) goto loc_82EC5388;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec538c
	if (!cr6.eq) goto loc_82EC538C;
loc_82EC5388:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC538C:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC53A8;
	sub_827D1650(ctx, base);
	// stb r28,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r28.u8);
	// b 0x82ec5400
	goto loc_82EC5400;
loc_82EC53B0:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,208
	ctx.r4.s64 = 208;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC53C0;
	sub_82ED47F0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec53d4
	if (!cr6.lt) goto loc_82EC53D4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec53d8
	if (!cr6.eq) goto loc_82EC53D8;
loc_82EC53D4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC53D8:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC53F4;
	sub_827D1650(ctx, base);
	// b 0x82ec5400
	goto loc_82EC5400;
loc_82EC53F8:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bne cr6,0x82ec5674
	if (!cr6.eq) goto loc_82EC5674;
loc_82EC5400:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// ble cr6,0x82ec5674
	if (!cr6.gt) goto loc_82EC5674;
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec54d4
	if (!cr6.eq) goto loc_82EC54D4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC5438;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5444
	if (cr0.eq) goto loc_82EC5444;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EC5444:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2dc0
	ctx.lr = 0x82EC544C;
	sub_82EC2DC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5474
	if (cr0.eq) goto loc_82EC5474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2800
	ctx.lr = 0x82EC545C;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5474
	if (cr0.eq) goto loc_82EC5474;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4e70
	ctx.lr = 0x82EC5470;
	sub_82EC4E70(ctx, base);
	// b 0x82ec54cc
	goto loc_82EC54CC;
loc_82EC5474:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2e78
	ctx.lr = 0x82EC547C;
	sub_82EC2E78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec54cc
	if (cr0.eq) goto loc_82EC54CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4c88
	ctx.lr = 0x82EC5490;
	sub_82EC4C88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5498;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec54ac
	if (!cr6.lt) goto loc_82EC54AC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec54b0
	if (!cr6.eq) goto loc_82EC54B0;
loc_82EC54AC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC54B0:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC54CC;
	sub_827D1650(ctx, base);
loc_82EC54CC:
	// stb r28,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r28.u8);
	// b 0x82ec5674
	goto loc_82EC5674;
loc_82EC54D4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ec54fc
	if (cr6.eq) goto loc_82EC54FC;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82ec5674
	if (!cr6.eq) goto loc_82EC5674;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec5674
	if (!cr6.gt) goto loc_82EC5674;
loc_82EC54FC:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,20480
	cr6.compare<uint32_t>(ctx.r11.u32, 20480, xer);
	// blt cr6,0x82ec5514
	if (cr6.lt) goto loc_82EC5514;
	// cmplwi cr6,r11,45056
	cr6.compare<uint32_t>(ctx.r11.u32, 45056, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82ec5518
	if (!cr6.gt) goto loc_82EC5518;
loc_82EC5514:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC5518:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC5530;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ec5570
	if (cr0.eq) goto loc_82EC5570;
	// bl 0x82ec2800
	ctx.lr = 0x82EC5540;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec5558
	if (!cr0.eq) goto loc_82EC5558;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2e78
	ctx.lr = 0x82EC5550;
	sub_82EC2E78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5674
	if (cr0.eq) goto loc_82EC5674;
loc_82EC5558:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC556C;
	sub_82ED47F0(ctx, base);
	// b 0x82ec5640
	goto loc_82EC5640;
loc_82EC5570:
	// bl 0x82ec2dc0
	ctx.lr = 0x82EC5574;
	sub_82EC2DC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec55fc
	if (cr0.eq) goto loc_82EC55FC;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec55fc
	if (!cr0.eq) goto loc_82EC55FC;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,10
	ctx.r9.s64 = ctx.r11.s64 * 10;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec55fc
	if (!cr0.eq) goto loc_82EC55FC;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82ec55fc
	if (!cr6.gt) goto loc_82EC55FC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2800
	ctx.lr = 0x82EC55E8;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec55fc
	if (cr0.eq) goto loc_82EC55FC;
	// li r11,71
	ctx.r11.s64 = 71;
	// stb r11,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r11.u8);
	// b 0x82ec5638
	goto loc_82EC5638;
loc_82EC55FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2800
	ctx.lr = 0x82EC5604;
	sub_82EC2800(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ec5618
	if (cr0.eq) goto loc_82EC5618;
	// bl 0x82ec4b30
	ctx.lr = 0x82EC5614;
	sub_82EC4B30(ctx, base);
	// b 0x82ec5674
	goto loc_82EC5674;
loc_82EC5618:
	// bl 0x82ec2e78
	ctx.lr = 0x82EC561C;
	sub_82EC2E78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5674
	if (cr0.eq) goto loc_82EC5674;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r28,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// bl 0x82ec2c40
	ctx.lr = 0x82EC5638;
	sub_82EC2C40(ctx, base);
loc_82EC5638:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5640;
	sub_82EC27A0(ctx, base);
loc_82EC5640:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec5654
	if (!cr6.lt) goto loc_82EC5654;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec5658
	if (!cr6.eq) goto loc_82EC5658;
loc_82EC5654:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC5658:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC5674;
	sub_827D1650(ctx, base);
loc_82EC5674:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC567C"))) PPC_WEAK_FUNC(sub_82EC567C);
PPC_FUNC_IMPL(__imp__sub_82EC567C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC5680"))) PPC_WEAK_FUNC(sub_82EC5680);
PPC_FUNC_IMPL(__imp__sub_82EC5680) {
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
	ctx.lr = 0x82EC5688;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC56A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC56AC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3275
	cr6.compare<uint32_t>(ctx.r3.u32, 3275, xer);
	// beq cr6,0x82ec56d4
	if (cr6.eq) goto loc_82EC56D4;
	// cmplwi cr6,r3,3279
	cr6.compare<uint32_t>(ctx.r3.u32, 3279, xer);
	// beq cr6,0x82ec56d4
	if (cr6.eq) goto loc_82EC56D4;
	// cmplwi cr6,r3,3309
	cr6.compare<uint32_t>(ctx.r3.u32, 3309, xer);
	// beq cr6,0x82ec56d4
	if (cr6.eq) goto loc_82EC56D4;
	// cmplwi cr6,r3,3313
	cr6.compare<uint32_t>(ctx.r3.u32, 3313, xer);
	// beq cr6,0x82ec56d4
	if (cr6.eq) goto loc_82EC56D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b3650
	ctx.lr = 0x82EC56D4;
	sub_827B3650(ctx, base);
loc_82EC56D4:
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f0,3172(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x825639d8
	ctx.lr = 0x82EC56FC;
	sub_825639D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC5704;
	sub_822D51A0(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec5720
	if (cr0.eq) goto loc_82EC5720;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ec5720
	if (cr6.eq) goto loc_82EC5720;
	// cmplwi cr6,r3,665
	cr6.compare<uint32_t>(ctx.r3.u32, 665, xer);
	// bne cr6,0x82ec5724
	if (!cr6.eq) goto loc_82EC5724;
loc_82EC5720:
	// stw r28,160(r29)
	PPC_STORE_U32(ctx.r29.u32 + 160, ctx.r28.u32);
loc_82EC5724:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,4648
	ctx.r31.s64 = ctx.r11.s64 + 4648;
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ec5790
	if (cr6.eq) goto loc_82EC5790;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC5740;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC5758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ec5790
	if (cr6.lt) goto loc_82EC5790;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC5768;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC5780;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec5794
	if (!cr6.gt) goto loc_82EC5794;
loc_82EC5790:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82EC5794:
	// lbz r11,55(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 55);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82ec57fc
	if (cr6.eq) goto loc_82EC57FC;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC57AC;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r27,28(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC57C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r27,r3
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ec57fc
	if (cr6.lt) goto loc_82EC57FC;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC57D4;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r27,28(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC57EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82ec5800
	if (!cr6.gt) goto loc_82EC5800;
loc_82EC57FC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_82EC5800:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec5880
	if (!cr0.eq) goto loc_82EC5880;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec5880
	if (!cr0.eq) goto loc_82EC5880;
	// lbz r11,46(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 46);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec5840
	if (!cr0.eq) goto loc_82EC5840;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lwz r10,48(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 48);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec5914
	if (!cr6.gt) goto loc_82EC5914;
loc_82EC5840:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC5854;
	sub_824F83B8(ctx, base);
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bne cr6,0x82ec5874
	if (!cr6.eq) goto loc_82EC5874;
	// bl 0x82ec4428
	ctx.lr = 0x82EC5870;
	sub_82EC4428(ctx, base);
	// b 0x82ec5878
	goto loc_82EC5878;
loc_82EC5874:
	// bl 0x82ec4770
	ctx.lr = 0x82EC5878;
	sub_82EC4770(ctx, base);
loc_82EC5878:
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82ec5900
	goto loc_82EC5900;
loc_82EC5880:
	// lbz r11,556(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r4,44(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC58C8;
	sub_824F83B8(ctx, base);
	// lbz r11,55(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 55);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ec58f0
	if (cr6.eq) goto loc_82EC58F0;
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ec58f0
	if (cr6.eq) goto loc_82EC58F0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ec46c8
	ctx.lr = 0x82EC58EC;
	sub_82EC46C8(ctx, base);
	// b 0x82ec58fc
	goto loc_82EC58FC;
loc_82EC58F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ec42c8
	ctx.lr = 0x82EC58FC;
	sub_82EC42C8(ctx, base);
loc_82EC58FC:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82EC5900:
	// beq 0x82ec5914
	if (cr0.eq) goto loc_82EC5914;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,188(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 188);
	// stb r28,64(r11)
	PPC_STORE_U8(ctx.r11.u32 + 64, ctx.r28.u8);
loc_82EC5914:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC591C"))) PPC_WEAK_FUNC(sub_82EC591C);
PPC_FUNC_IMPL(__imp__sub_82EC591C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC5920"))) PPC_WEAK_FUNC(sub_82EC5920);
PPC_FUNC_IMPL(__imp__sub_82EC5920) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec5af8
	if (!cr6.eq) goto loc_82EC5AF8;
	// lfs f2,136(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC5958;
	sub_82ECD988(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC596C;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5acc
	if (cr0.eq) goto loc_82EC5ACC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r8,556(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// addi r9,r11,4648
	ctx.r9.s64 = ctx.r11.s64 + 4648;
	// rlwinm r10,r8,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// lbz r11,43(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 43);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec59a4
	if (!cr6.eq) goto loc_82EC59A4;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec59a8
	if (cr0.eq) goto loc_82EC59A8;
loc_82EC59A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC59A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec59e0
	if (cr0.eq) goto loc_82EC59E0;
	// lbz r11,40(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec59d0
	if (cr6.lt) goto loc_82EC59D0;
	// bne cr6,0x82ec5af8
	if (!cr6.eq) goto loc_82EC5AF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4428
	ctx.lr = 0x82EC59CC;
	sub_82EC4428(ctx, base);
	// b 0x82ec5af8
	goto loc_82EC5AF8;
loc_82EC59D0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4770
	ctx.lr = 0x82EC59DC;
	sub_82EC4770(ctx, base);
	// b 0x82ec5af8
	goto loc_82EC5AF8;
loc_82EC59E0:
	// lbz r11,44(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 44);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec5a00
	if (!cr6.eq) goto loc_82EC5A00;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec5a04
	if (cr0.eq) goto loc_82EC5A04;
loc_82EC5A00:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC5A04:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5af8
	if (cr0.eq) goto loc_82EC5AF8;
	// lbz r11,40(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec5a80
	if (cr6.lt) goto loc_82EC5A80;
	// bne cr6,0x82ec5af8
	if (!cr6.eq) goto loc_82EC5AF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2e78
	ctx.lr = 0x82EC5A24;
	sub_82EC2E78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5a74
	if (cr0.eq) goto loc_82EC5A74;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4c88
	ctx.lr = 0x82EC5A38;
	sub_82EC4C88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5A40;
	sub_82EC27A0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec5a54
	if (!cr6.lt) goto loc_82EC5A54;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec5a58
	if (!cr6.eq) goto loc_82EC5A58;
loc_82EC5A54:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC5A58:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC5A74;
	sub_827D1650(ctx, base);
loc_82EC5A74:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r11.u8);
	// b 0x82ec5af8
	goto loc_82EC5AF8;
loc_82EC5A80:
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82EC5A94;
	sub_82ED47F0(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82ec5aa8
	if (!cr6.lt) goto loc_82EC5AA8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ec5aac
	if (!cr6.eq) goto loc_82EC5AAC;
loc_82EC5AA8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC5AAC:
	// addi r10,r11,145
	ctx.r10.s64 = ctx.r11.s64 + 145;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,29
	ctx.r4.s64 = 29;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x827d1650
	ctx.lr = 0x82EC5AC8;
	sub_827D1650(ctx, base);
	// b 0x82ec5af8
	goto loc_82EC5AF8;
loc_82EC5ACC:
	// lbz r4,1744(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r4,255
	cr6.compare<uint32_t>(ctx.r4.u32, 255, xer);
	// beq cr6,0x82ec5af8
	if (cr6.eq) goto loc_82EC5AF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee88f8
	ctx.lr = 0x82EC5AE0;
	sub_82EE88F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec5af8
	if (cr0.eq) goto loc_82EC5AF8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// bl 0x82ec27a0
	ctx.lr = 0x82EC5AF8;
	sub_82EC27A0(ctx, base);
loc_82EC5AF8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC5B10"))) PPC_WEAK_FUNC(sub_82EC5B10);
PPC_FUNC_IMPL(__imp__sub_82EC5B10) {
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
	ctx.lr = 0x82EC5B18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC5B38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// bl 0x827b3650
	ctx.lr = 0x82EC5B48;
	sub_827B3650(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC5B50;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2231
	cr6.compare<uint32_t>(ctx.r3.u32, 2231, xer);
	// beq cr6,0x82ec5d9c
	if (cr6.eq) goto loc_82EC5D9C;
	// cmplwi cr6,r3,2232
	cr6.compare<uint32_t>(ctx.r3.u32, 2232, xer);
	// beq cr6,0x82ec5d88
	if (cr6.eq) goto loc_82EC5D88;
	// ble cr6,0x82ec5d64
	if (!cr6.gt) goto loc_82EC5D64;
	// cmplwi cr6,r3,2234
	cr6.compare<uint32_t>(ctx.r3.u32, 2234, xer);
	// bgt cr6,0x82ec5d64
	if (cr6.gt) goto loc_82EC5D64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3650
	ctx.lr = 0x82EC5B74;
	sub_827B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC5B7C;
	sub_82EC2858(ctx, base);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec5bcc
	if (cr6.lt) goto loc_82EC5BCC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82ec5c1c
	if (!cr6.lt) goto loc_82EC5C1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x82EC5B98;
	sub_82599A30(ctx, base);
	// mulli r11,r3,14
	ctx.r11.s64 = ctx.r3.s64 * 14;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r4,4096
	ctx.r4.s64 = 4096;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82563a48
	ctx.lr = 0x82EC5BB0;
	sub_82563A48(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// lhz r3,474(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x8259a5e8
	ctx.lr = 0x82EC5BC0;
	sub_8259A5E8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// sth r3,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r3.u16);
	// b 0x82ec5c1c
	goto loc_82EC5C1C;
loc_82EC5BCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x82EC5BD4;
	sub_82599A30(ctx, base);
	// mulli r11,r3,14
	ctx.r11.s64 = ctx.r3.s64 * 14;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r4,4352
	ctx.r4.s64 = 4352;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82563a48
	ctx.lr = 0x82EC5BEC;
	sub_82563A48(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lfs f0,11208(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11208);
	ctx.f0.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// lfs f13,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec5c1c
	if (!cr6.lt) goto loc_82EC5C1C;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
loc_82EC5C1C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r8,48(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// ble cr6,0x82ec5df0
	if (!cr6.gt) goto loc_82EC5DF0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,4648
	ctx.r10.s64 = ctx.r11.s64 + 4648;
	// lbz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ec5cd8
	if (!cr6.eq) goto loc_82EC5CD8;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC5C58;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5c88
	if (cr0.eq) goto loc_82EC5C88;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4428
	ctx.lr = 0x82EC5C6C;
	sub_82EC4428(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5df0
	if (cr0.eq) goto loc_82EC5DF0;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r11,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r11.u8);
	// b 0x82ec5df0
	goto loc_82EC5DF0;
loc_82EC5C88:
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec5df0
	if (!cr0.eq) goto loc_82EC5DF0;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec5cb4
	if (cr0.eq) goto loc_82EC5CB4;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// blt cr6,0x82ec5cc0
	if (cr6.lt) goto loc_82EC5CC0;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// bgt cr6,0x82ec5cc0
	if (cr6.gt) goto loc_82EC5CC0;
loc_82EC5CB4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4428
	ctx.lr = 0x82EC5CC0;
	sub_82EC4428(ctx, base);
loc_82EC5CC0:
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
loc_82EC5CC8:
	// bne cr6,0x82ec5df0
	if (!cr6.eq) goto loc_82EC5DF0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// b 0x82ec5df0
	goto loc_82EC5DF0;
loc_82EC5CD8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ec5cf8
	if (cr6.eq) goto loc_82EC5CF8;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// lbz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// mulli r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 * 3;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// ble cr6,0x82ec5df0
	if (!cr6.gt) goto loc_82EC5DF0;
loc_82EC5CF8:
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82ec5d08
	if (!cr6.eq) goto loc_82EC5D08;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,40(r10)
	PPC_STORE_U8(ctx.r10.u32 + 40, ctx.r11.u8);
loc_82EC5D08:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r11,-14544(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14544);
	// lhz r4,872(r11)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r11.u32 + 872);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f83b8
	ctx.lr = 0x82EC5D1C;
	sub_824F83B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5d2c
	if (cr0.eq) goto loc_82EC5D2C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ec5d58
	goto loc_82EC5D58;
loc_82EC5D2C:
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ec5d54
	if (cr0.eq) goto loc_82EC5D54;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// blt cr6,0x82ec5d4c
	if (cr6.lt) goto loc_82EC5D4C;
	// cmplwi cr6,r11,40960
	cr6.compare<uint32_t>(ctx.r11.u32, 40960, xer);
	// ble cr6,0x82ec5d54
	if (!cr6.gt) goto loc_82EC5D54;
loc_82EC5D4C:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// b 0x82ec5cc8
	goto loc_82EC5CC8;
loc_82EC5D54:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC5D58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec4770
	ctx.lr = 0x82EC5D60;
	sub_82EC4770(ctx, base);
	// b 0x82ec5df0
	goto loc_82EC5DF0;
loc_82EC5D64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x82EC5D6C;
	sub_82599A30(ctx, base);
	// mulli r30,r3,14
	ctx.r30.s64 = ctx.r3.s64 * 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8259f8b8
	ctx.lr = 0x82EC5D78;
	sub_8259F8B8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r4,r3,-1280
	ctx.r4.s64 = ctx.r3.s64 + -1280;
	// divw r5,r30,r11
	ctx.r5.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// b 0x82ec5d90
	goto loc_82EC5D90;
loc_82EC5D88:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,3328
	ctx.r4.s64 = 3328;
loc_82EC5D90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82563a48
	ctx.lr = 0x82EC5D98;
	sub_82563A48(ctx, base);
	// b 0x82ec5df0
	goto loc_82EC5DF0;
loc_82EC5D9C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82599a30
	ctx.lr = 0x82EC5DA4;
	sub_82599A30(ctx, base);
	// mulli r11,r3,14
	ctx.r11.s64 = ctx.r3.s64 * 14;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r4,4864
	ctx.r4.s64 = 4864;
	// divw r5,r11,r10
	ctx.r5.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82563a48
	ctx.lr = 0x82EC5DBC;
	sub_82563A48(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82ec5df0
	if (!cr6.eq) goto loc_82EC5DF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC5DD8;
	sub_82EC2858(ctx, base);
	// li r5,128
	ctx.r5.s64 = 128;
	// lhz r3,474(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// bl 0x8259a5e8
	ctx.lr = 0x82EC5DE8;
	sub_8259A5E8(ctx, base);
	// sth r3,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r3.u16);
	// sth r3,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r3.u16);
loc_82EC5DF0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC5DF8"))) PPC_WEAK_FUNC(sub_82EC5DF8);
PPC_FUNC_IMPL(__imp__sub_82EC5DF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x82ec5e98
	if (cr6.eq) goto loc_82EC5E98;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82ec5e5c
	if (cr6.eq) goto loc_82EC5E5C;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec5e48
	if (!cr0.eq) goto loc_82EC5E48;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec5e4c
	if (cr0.eq) goto loc_82EC5E4C;
loc_82EC5E48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC5E4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec5e58
	if (cr0.eq) goto loc_82EC5E58;
	// b 0x82ec4168
	sub_82EC4168(ctx, base);
	return;
loc_82EC5E58:
	// b 0x82ec5030
	sub_82EC5030(ctx, base);
	return;
loc_82EC5E5C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec5e88
	if (!cr0.eq) goto loc_82EC5E88;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec5e8c
	if (cr0.eq) goto loc_82EC5E8C;
loc_82EC5E88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC5E8C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// b 0x82ec4168
	sub_82EC4168(ctx, base);
	return;
loc_82EC5E98:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec5ec4
	if (!cr0.eq) goto loc_82EC5EC4;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec5ec8
	if (cr0.eq) goto loc_82EC5EC8;
loc_82EC5EC4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC5EC8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// b 0x82ec4168
	sub_82EC4168(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC5ED4"))) PPC_WEAK_FUNC(sub_82EC5ED4);
PPC_FUNC_IMPL(__imp__sub_82EC5ED4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC5ED8"))) PPC_WEAK_FUNC(sub_82EC5ED8);
PPC_FUNC_IMPL(__imp__sub_82EC5ED8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,1543
	ctx.r8.s64 = 101122048;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// ori r8,r8,17
	ctx.r8.u64 = ctx.r8.u64 | 17;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r7,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r7.u8);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// lwz r3,-20784(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EC5F28;
	sub_821B14C8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC5F38"))) PPC_WEAK_FUNC(sub_82EC5F38);
PPC_FUNC_IMPL(__imp__sub_82EC5F38) {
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
	ctx.lr = 0x82EC5F40;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lbz r11,-30610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r11.u8);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r29,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r29.s64 = temp.s64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC5F9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC5FA0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2232
	cr6.compare<uint32_t>(ctx.r3.u32, 2232, xer);
	// bgt cr6,0x82ec601c
	if (cr6.gt) goto loc_82EC601C;
	// beq cr6,0x82ec6014
	if (cr6.eq) goto loc_82EC6014;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ec6254
	if (cr6.eq) goto loc_82EC6254;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// beq cr6,0x82ec6254
	if (cr6.eq) goto loc_82EC6254;
	// cmplwi cr6,r3,1758
	cr6.compare<uint32_t>(ctx.r3.u32, 1758, xer);
	// beq cr6,0x82ec6044
	if (cr6.eq) goto loc_82EC6044;
	// cmplwi cr6,r3,2227
	cr6.compare<uint32_t>(ctx.r3.u32, 2227, xer);
	// beq cr6,0x82ec5fd4
	if (cr6.eq) goto loc_82EC5FD4;
	// cmplwi cr6,r3,2231
	cr6.compare<uint32_t>(ctx.r3.u32, 2231, xer);
	// bne cr6,0x82ec6294
	if (!cr6.eq) goto loc_82EC6294;
loc_82EC5FD4:
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC5FE0;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC5FF0;
	sub_82ECD728(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// li r8,9
	ctx.r8.s64 = 9;
	// stb r10,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r10.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r8,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r8.u8);
	// sth r11,2146(r9)
	PPC_STORE_U16(ctx.r9.u32 + 2146, ctx.r11.u16);
	// b 0x82ec6294
	goto loc_82EC6294;
loc_82EC6014:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82ec624c
	goto loc_82EC624C;
loc_82EC601C:
	// cmplwi cr6,r3,2233
	cr6.compare<uint32_t>(ctx.r3.u32, 2233, xer);
	// beq cr6,0x82ec628c
	if (cr6.eq) goto loc_82EC628C;
	// cmplwi cr6,r3,2286
	cr6.compare<uint32_t>(ctx.r3.u32, 2286, xer);
	// beq cr6,0x82ec6270
	if (cr6.eq) goto loc_82EC6270;
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ec6254
	if (cr6.eq) goto loc_82EC6254;
	// cmplwi cr6,r3,2364
	cr6.compare<uint32_t>(ctx.r3.u32, 2364, xer);
	// ble cr6,0x82ec6294
	if (!cr6.gt) goto loc_82EC6294;
	// cmplwi cr6,r3,2367
	cr6.compare<uint32_t>(ctx.r3.u32, 2367, xer);
	// bgt cr6,0x82ec6294
	if (cr6.gt) goto loc_82EC6294;
loc_82EC6044:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,556(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r8,r11,4648
	ctx.r8.s64 = ctx.r11.s64 + 4648;
	// rlwinm r10,r9,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// lbz r11,44(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 44);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec6074
	if (!cr6.eq) goto loc_82EC6074;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec6078
	if (cr0.eq) goto loc_82EC6078;
loc_82EC6074:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC6078:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec610c
	if (cr0.eq) goto loc_82EC610C;
	// lbz r11,-30610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec621c
	if (cr0.eq) goto loc_82EC621C;
	// lbz r11,40(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec60fc
	if (cr6.lt) goto loc_82EC60FC;
	// bne cr6,0x82ec621c
	if (!cr6.eq) goto loc_82EC621C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10320
	ctx.r11.s64 = ctx.r11.s64 + 10320;
loc_82EC60F0:
	// clrlwi r10,r29,31
	ctx.r10.u64 = ctx.r29.u32 & 0x1;
loc_82EC60F4:
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// b 0x82ec6218
	goto loc_82EC6218;
loc_82EC60FC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// clrlwi r10,r29,30
	ctx.r10.u64 = ctx.r29.u32 & 0x3;
	// addi r11,r11,10316
	ctx.r11.s64 = ctx.r11.s64 + 10316;
	// b 0x82ec60f4
	goto loc_82EC60F4;
loc_82EC610C:
	// lbz r11,43(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 43);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec612c
	if (!cr6.eq) goto loc_82EC612C;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec6130
	if (cr0.eq) goto loc_82EC6130;
loc_82EC612C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC6130:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6214
	if (cr0.eq) goto loc_82EC6214;
	// lbz r11,40(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 40);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec61b0
	if (cr6.lt) goto loc_82EC61B0;
	// bne cr6,0x82ec621c
	if (!cr6.eq) goto loc_82EC621C;
	// lbz r11,-30610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// li r10,20
	ctx.r10.s64 = 20;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec621c
	if (cr0.eq) goto loc_82EC621C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// clrlwi r10,r29,30
	ctx.r10.u64 = ctx.r29.u32 & 0x3;
	// addi r11,r11,10312
	ctx.r11.s64 = ctx.r11.s64 + 10312;
	// b 0x82ec60f4
	goto loc_82EC60F4;
loc_82EC61B0:
	// lbz r11,-30610(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -30610);
	// li r10,40
	ctx.r10.s64 = 40;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r31)
	PPC_STORE_U8(ctx.r31.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec621c
	if (cr0.eq) goto loc_82EC621C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r11,r11,10308
	ctx.r11.s64 = ctx.r11.s64 + 10308;
	// b 0x82ec60f0
	goto loc_82EC60F0;
loc_82EC6214:
	// li r11,255
	ctx.r11.s64 = 255;
loc_82EC6218:
	// stb r11,1744(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1744, ctx.r11.u8);
loc_82EC621C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC6228;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC6238;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC6248;
	sub_82ECD728(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82EC624C:
	// stb r11,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r11.u8);
	// b 0x82ec6294
	goto loc_82EC6294;
loc_82EC6254:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC625C;
	sub_82EC2858(ctx, base);
	// li r11,35
	ctx.r11.s64 = 35;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r11,1744(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1744, ctx.r11.u8);
	// bl 0x82ec27a0
	ctx.lr = 0x82EC626C;
	sub_82EC27A0(ctx, base);
	// b 0x82ec6294
	goto loc_82EC6294;
loc_82EC6270:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,255
	ctx.r10.s64 = 255;
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r11,1744(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1744, ctx.r11.u8);
	// stb r10,468(r30)
	PPC_STORE_U8(ctx.r30.u32 + 468, ctx.r10.u8);
	// stb r9,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r9.u8);
	// b 0x82ec6294
	goto loc_82EC6294;
loc_82EC628C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6294;
	sub_82EC5ED8(ctx, base);
loc_82EC6294:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC629C"))) PPC_WEAK_FUNC(sub_82EC629C);
PPC_FUNC_IMPL(__imp__sub_82EC629C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC62A0"))) PPC_WEAK_FUNC(sub_82EC62A0);
PPC_FUNC_IMPL(__imp__sub_82EC62A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ee1670
	ctx.lr = 0x82EC62B0;
	sub_82EE1670(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-32251
	ctx.r8.s64 = -2113601536;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r10,26320
	ctx.r9.s64 = ctx.r10.s64 + 26320;
	// lfs f0,4732(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4732);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lbz r11,54(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 54);
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// lwz r9,48(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 48);
	// subfe r8,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r8,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mullw r11,r10,r11
	ctx.r11.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r11.s32);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ec635c
	if (!cr6.gt) goto loc_82EC635C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1543
	ctx.r10.s64 = 101122048;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EC635C;
	sub_821B14C8(ctx, base);
loc_82EC635C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC636C"))) PPC_WEAK_FUNC(sub_82EC636C);
PPC_FUNC_IMPL(__imp__sub_82EC636C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6370"))) PPC_WEAK_FUNC(sub_82EC6370);
PPC_FUNC_IMPL(__imp__sub_82EC6370) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r30,-24568(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82783630
	ctx.lr = 0x82EC6398;
	sub_82783630(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC63A0;
	sub_82EE1670(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82EC63B0;
	sub_821B14C8(ctx, base);
	// lbz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 104);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r4,r11,27,5,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// bl 0x82ebaec8
	ctx.lr = 0x82EC63C4;
	sub_82EBAEC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x82ec6408
	if (!cr6.eq) goto loc_82EC6408;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC63E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,9000
	ctx.r4.s64 = 9000;
	// bl 0x827b34d8
	ctx.lr = 0x82EC63EC;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6410
	if (cr0.eq) goto loc_82EC6410;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,4648
	ctx.r10.s64 = ctx.r10.s64 + 4648;
	// stb r11,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r11.u8);
	// b 0x82ec6410
	goto loc_82EC6410;
loc_82EC6408:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec32e0
	ctx.lr = 0x82EC6410;
	sub_82EC32E0(ctx, base);
loc_82EC6410:
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// bl 0x82784ce0
	ctx.lr = 0x82EC6418;
	sub_82784CE0(ctx, base);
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

__attribute__((alias("__imp__sub_82EC6430"))) PPC_WEAK_FUNC(sub_82EC6430);
PPC_FUNC_IMPL(__imp__sub_82EC6430) {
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
	ctx.lr = 0x82EC6438;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r29,r3,116
	ctx.r29.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec2678
	ctx.lr = 0x82EC6464;
	sub_82EC2678(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec26d8
	ctx.lr = 0x82EC646C;
	sub_82EC26D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6538
	if (cr0.eq) goto loc_82EC6538;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r8,556(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// addi r10,r11,4648
	ctx.r10.s64 = ctx.r11.s64 + 4648;
	// rlwinm r9,r8,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// lbz r11,43(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec64a4
	if (!cr6.eq) goto loc_82EC64A4;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec64a8
	if (cr0.eq) goto loc_82EC64A8;
loc_82EC64A4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC64A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec64e0
	if (!cr0.eq) goto loc_82EC64E0;
	// lbz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 44);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ec64d0
	if (!cr6.eq) goto loc_82EC64D0;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec64d4
	if (cr0.eq) goto loc_82EC64D4;
loc_82EC64D0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC64D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82ec64e4
	if (cr0.eq) goto loc_82EC64E4;
loc_82EC64E0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC64E4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec65d8
	if (!cr0.eq) goto loc_82EC65D8;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6500;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC6504;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2269
	cr6.compare<uint32_t>(ctx.r3.u32, 2269, xer);
	// beq cr6,0x82ec652c
	if (cr6.eq) goto loc_82EC652C;
	// cmplwi cr6,r3,3820
	cr6.compare<uint32_t>(ctx.r3.u32, 3820, xer);
	// ble cr6,0x82ec65d8
	if (!cr6.gt) goto loc_82EC65D8;
	// cmplwi cr6,r3,3823
	cr6.compare<uint32_t>(ctx.r3.u32, 3823, xer);
	// ble cr6,0x82ec652c
	if (!cr6.gt) goto loc_82EC652C;
	// cmplwi cr6,r3,3833
	cr6.compare<uint32_t>(ctx.r3.u32, 3833, xer);
	// ble cr6,0x82ec65d8
	if (!cr6.gt) goto loc_82EC65D8;
	// cmplwi cr6,r3,3835
	cr6.compare<uint32_t>(ctx.r3.u32, 3835, xer);
	// bgt cr6,0x82ec65d8
	if (cr6.gt) goto loc_82EC65D8;
loc_82EC652C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r11.u32);
	// b 0x82ec65d8
	goto loc_82EC65D8;
loc_82EC6538:
	// lbz r11,1744(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1744);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// blt cr6,0x82ec655c
	if (cr6.lt) goto loc_82EC655C;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// ble cr6,0x82ec65d8
	if (!cr6.gt) goto loc_82EC65D8;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// beq cr6,0x82ec65d8
	if (cr6.eq) goto loc_82EC65D8;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// beq cr6,0x82ec65d8
	if (cr6.eq) goto loc_82EC65D8;
loc_82EC655C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC6564;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec65d8
	if (cr0.eq) goto loc_82EC65D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6574;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6580;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC65B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC65C0;
	sub_827B30B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,-22776(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82EC65D0;
	sub_827B3220(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ec5f38
	ctx.lr = 0x82EC65D8;
	sub_82EC5F38(ctx, base);
loc_82EC65D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC65E0"))) PPC_WEAK_FUNC(sub_82EC65E0);
PPC_FUNC_IMPL(__imp__sub_82EC65E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82EC65E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2678
	ctx.lr = 0x82EC6610;
	sub_82EC2678(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC6618;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec668c
	if (cr0.eq) goto loc_82EC668C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6628;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6634;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC664C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC6674;
	sub_827B30B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,-22776(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82EC6684;
	sub_827B3220(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5f38
	ctx.lr = 0x82EC668C;
	sub_82EC5F38(ctx, base);
loc_82EC668C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC6694"))) PPC_WEAK_FUNC(sub_82EC6694);
PPC_FUNC_IMPL(__imp__sub_82EC6694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6698"))) PPC_WEAK_FUNC(sub_82EC6698);
PPC_FUNC_IMPL(__imp__sub_82EC6698) {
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
	ctx.lr = 0x82EC66A0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC66BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC66C8;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC66D0;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6754
	if (cr0.eq) goto loc_82EC6754;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC66E0;
	sub_827B23B0(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC66EC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6704;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC671C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC672C;
	sub_827B30B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,-22776(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82EC673C;
	sub_827B3220(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82EC6744;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2297
	cr6.compare<uint32_t>(ctx.r3.u32, 2297, xer);
	// beq cr6,0x82ec6754
	if (cr6.eq) goto loc_82EC6754;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5f38
	ctx.lr = 0x82EC6754;
	sub_82EC5F38(ctx, base);
loc_82EC6754:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC675C"))) PPC_WEAK_FUNC(sub_82EC675C);
PPC_FUNC_IMPL(__imp__sub_82EC675C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6760"))) PPC_WEAK_FUNC(sub_82EC6760);
PPC_FUNC_IMPL(__imp__sub_82EC6760) {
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
	ctx.lr = 0x82EC6768;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r30,160(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r29,170(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// bl 0x82ee1670
	ctx.lr = 0x82EC6798;
	sub_82EE1670(ctx, base);
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82ec67b8
	if (!cr6.lt) goto loc_82EC67B8;
	// srawi r11,r30,3
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 3;
	// sth r29,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r29.u16);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
loc_82EC67B8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC67C0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC67D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82ec6838
	if (!cr6.eq) goto loc_82EC6838;
	// lbz r11,1744(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// beq cr6,0x82ec6838
	if (cr6.eq) goto loc_82EC6838;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC67EC;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6800;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,2(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 2));
	// bl 0x8226f680
	ctx.lr = 0x82EC6808;
	sub_8226F680(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC6828;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6838
	if (cr0.eq) goto loc_82EC6838;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC6838;
	sub_82EC2858(ctx, base);
loc_82EC6838:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82ec6900
	if (!cr6.eq) goto loc_82EC6900;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r10,r9
	ctx.r10.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// subfic r9,r10,1
	xer.ca = ctx.r10.u32 <= 1;
	ctx.r9.s64 = 1 - ctx.r10.s64;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r9,828
	ctx.r10.s64 = ctx.r9.s64 * 828;
	// lhz r9,44(r8)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r8.u32 + 44);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ec6900
	if (!cr6.lt) goto loc_82EC6900;
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ec68a4
	if (cr6.eq) goto loc_82EC68A4;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bne cr6,0x82ec6900
	if (!cr6.eq) goto loc_82EC6900;
loc_82EC68A4:
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x822d51a0
	ctx.lr = 0x82EC68AC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2478
	cr6.compare<uint32_t>(ctx.r3.u32, 2478, xer);
	// bne cr6,0x82ec68d8
	if (!cr6.eq) goto loc_82EC68D8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC68BC;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec68d8
	if (cr0.eq) goto loc_82EC68D8;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,2261
	ctx.r4.s64 = 2261;
	// lfs f1,-20024(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -20024);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC68D8;
	sub_827B2B08(ctx, base);
loc_82EC68D8:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// addi r3,r11,432
	ctx.r3.s64 = ctx.r11.s64 + 432;
	// bl 0x82563980
	ctx.lr = 0x82EC68E8;
	sub_82563980(ctx, base);
	// bl 0x825619b8
	ctx.lr = 0x82EC68EC;
	sub_825619B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6900
	if (cr0.eq) goto loc_82EC6900;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b3650
	ctx.lr = 0x82EC68FC;
	sub_827B3650(ctx, base);
	// b 0x82ec697c
	goto loc_82EC697C;
loc_82EC6900:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b3548
	ctx.lr = 0x82EC6908;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec697c
	if (cr0.eq) goto loc_82EC697C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6918;
	sub_827B23B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82EC6924;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC693C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6954;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC6964;
	sub_827B30B0(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lfs f1,-22776(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82EC6974;
	sub_827B3220(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5f38
	ctx.lr = 0x82EC697C;
	sub_82EC5F38(ctx, base);
loc_82EC697C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC6984"))) PPC_WEAK_FUNC(sub_82EC6984);
PPC_FUNC_IMPL(__imp__sub_82EC6984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6988"))) PPC_WEAK_FUNC(sub_82EC6988);
PPC_FUNC_IMPL(__imp__sub_82EC6988) {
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EC69AC;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EC69B0;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,116
	cr6.compare<int32_t>(ctx.r3.s32, 116, xer);
	// beq cr6,0x82ec6b5c
	if (cr6.eq) goto loc_82EC6B5C;
	// cmpwi cr6,r3,117
	cr6.compare<int32_t>(ctx.r3.s32, 117, xer);
	// beq cr6,0x82ec6b10
	if (cr6.eq) goto loc_82EC6B10;
	// cmpwi cr6,r3,118
	cr6.compare<int32_t>(ctx.r3.s32, 118, xer);
	// beq cr6,0x82ec6b5c
	if (cr6.eq) goto loc_82EC6B5C;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC69DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EC69E8;
	sub_827B3470(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// beq 0x82ec6a24
	if (cr0.eq) goto loc_82EC6A24;
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec6a0c
	if (cr0.eq) goto loc_82EC6A0C;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
loc_82EC6A0C:
	// lbz r11,468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec6a90
	if (!cr0.eq) goto loc_82EC6A90;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6A20;
	sub_82EC5ED8(ctx, base);
	// b 0x82ec6a90
	goto loc_82EC6A90;
loc_82EC6A24:
	// addi r3,r30,1873
	ctx.r3.s64 = ctx.r30.s64 + 1873;
	// bl 0x8273c350
	ctx.lr = 0x82EC6A2C;
	sub_8273C350(ctx, base);
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ec6a80
	if (!cr6.eq) goto loc_82EC6A80;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// fabs f31,f0
	ctx.f31.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// bl 0x8273c200
	ctx.lr = 0x82EC6A4C;
	sub_8273C200(ctx, base);
	// lfs f0,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x82ec6a80
	if (!cr6.gt) goto loc_82EC6A80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC6A6C;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82eee850
	ctx.lr = 0x82EC6A7C;
	sub_82EEE850(ctx, base);
	// b 0x82ec6a90
	goto loc_82EC6A90;
loc_82EC6A80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC6A90;
	sub_82ECD988(ctx, base);
loc_82EC6A90:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32251
	ctx.r10.s64 = -2113601536;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4320(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4320);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ec6abc
	if (!cr6.gt) goto loc_82EC6ABC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6ABC;
	sub_82EC5ED8(ctx, base);
loc_82EC6ABC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ec6ae8
	if (!cr6.lt) goto loc_82EC6AE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6AE8;
	sub_82EC5ED8(ctx, base);
loc_82EC6AE8:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82EC6AF0;
	sub_827B0B68(ctx, base);
	// bl 0x827b7230
	ctx.lr = 0x82EC6AF4;
	sub_827B7230(ctx, base);
	// cmpwi cr6,r3,145
	cr6.compare<int32_t>(ctx.r3.s32, 145, xer);
	// beq cr6,0x82ec6c78
	if (cr6.eq) goto loc_82EC6C78;
	// lhz r11,2146(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2146);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,2146(r30)
	PPC_STORE_U16(ctx.r30.u32 + 2146, ctx.r11.u16);
	// b 0x82ec6c58
	goto loc_82EC6C58;
loc_82EC6B10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2858
	ctx.lr = 0x82EC6B18;
	sub_82EC2858(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC6B28;
	sub_82ECD988(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lfs f0,-10340(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f12,-18996(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -18996);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82ec6c40
	if (!cr6.gt) goto loc_82EC6C40;
	// b 0x82ec6c38
	goto loc_82EC6C38;
loc_82EC6B5C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6B74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC6B78;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,2227
	cr6.compare<uint32_t>(ctx.r3.u32, 2227, xer);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x82ec6bb8
	if (!cr6.eq) goto loc_82EC6BB8;
	// bctrl 
	ctx.lr = 0x82EC6B94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3650
	ctx.lr = 0x82EC6B98;
	sub_827B3650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,1744(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1744);
	// bl 0x82ee88f8
	ctx.lr = 0x82EC6BA4;
	sub_82EE88F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec6be8
	if (cr0.eq) goto loc_82EC6BE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC6BB4;
	sub_82EC27A0(ctx, base);
	// b 0x82ec6be8
	goto loc_82EC6BE8;
loc_82EC6BB8:
	// bctrl 
	ctx.lr = 0x82EC6BBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EC6BC8;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ec6bdc
	if (cr0.eq) goto loc_82EC6BDC;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6BD8;
	sub_82EC5ED8(ctx, base);
	// b 0x82ec6be8
	goto loc_82EC6BE8;
loc_82EC6BDC:
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC6BE8;
	sub_82ECD988(ctx, base);
loc_82EC6BE8:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9904(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9904);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ec6c14
	if (!cr6.gt) goto loc_82EC6C14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6C14;
	sub_82EC5ED8(ctx, base);
loc_82EC6C14:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ec6c40
	if (!cr6.lt) goto loc_82EC6C40;
loc_82EC6C38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6C40;
	sub_82EC5ED8(ctx, base);
loc_82EC6C40:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// lhz r11,2146(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2146);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,2146(r9)
	PPC_STORE_U16(ctx.r9.u32 + 2146, ctx.r11.u16);
loc_82EC6C58:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r10,r10,10
	ctx.r10.s64 = ctx.r10.s64 * 10;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ec6c78
	if (!cr6.gt) goto loc_82EC6C78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5ed8
	ctx.lr = 0x82EC6C78;
	sub_82EC5ED8(ctx, base);
loc_82EC6C78:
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

__attribute__((alias("__imp__sub_82EC6C94"))) PPC_WEAK_FUNC(sub_82EC6C94);
PPC_FUNC_IMPL(__imp__sub_82EC6C94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6C98"))) PPC_WEAK_FUNC(sub_82EC6C98);
PPC_FUNC_IMPL(__imp__sub_82EC6C98) {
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
	// lbz r11,130(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 130);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ec6d70
	if (cr6.eq) goto loc_82EC6D70;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82ec6d5c
	if (cr6.eq) goto loc_82EC6D5C;
	// ble cr6,0x82ec6d48
	if (!cr6.gt) goto loc_82EC6D48;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// ble cr6,0x82ec6d5c
	if (!cr6.gt) goto loc_82EC6D5C;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x82ec6d48
	if (!cr6.eq) goto loc_82EC6D48;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r8,556(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// addi r10,r11,4648
	ctx.r10.s64 = ctx.r11.s64 + 4648;
	// rlwinm r9,r8,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// lbz r11,43(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 43);
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ec6d0c
	if (!cr6.eq) goto loc_82EC6D0C;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec6d10
	if (cr0.eq) goto loc_82EC6D10;
loc_82EC6D0C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC6D10:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec6d48
	if (!cr0.eq) goto loc_82EC6D48;
	// lbz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 44);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ec6d38
	if (!cr6.eq) goto loc_82EC6D38;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec6d3c
	if (cr0.eq) goto loc_82EC6D3C;
loc_82EC6D38:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC6D3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq 0x82ec6d4c
	if (cr0.eq) goto loc_82EC6D4C;
loc_82EC6D48:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC6D4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548690
	ctx.lr = 0x82EC6D54;
	sub_82548690(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ec6d80
	goto loc_82EC6D80;
loc_82EC6D5C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548690
	ctx.lr = 0x82EC6D68;
	sub_82548690(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ec6d80
	goto loc_82EC6D80;
loc_82EC6D70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548690
	ctx.lr = 0x82EC6D7C;
	sub_82548690(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
loc_82EC6D80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EC6D88;
	sub_82548DD8(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bgt cr6,0x82ec6f9c
	if (cr6.gt) goto loc_82EC6F9C;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,10184
	ctx.r12.s64 = ctx.r12.s64 + 10184;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32020
	ctx.r12.s64 = -2098462720;
	// nop 
	// addi r12,r12,28092
	ctx.r12.s64 = ctx.r12.s64 + 28092;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC6DBC;
	case 1:
		goto loc_82EC6DC8;
	case 2:
		goto loc_82EC6DD4;
	case 3:
		goto loc_82EC6DE0;
	case 4:
		goto loc_82EC6DEC;
	case 5:
		goto loc_82EC6DF8;
	case 6:
		goto loc_82EC6E08;
	case 7:
		goto loc_82EC6E3C;
	case 8:
		goto loc_82EC6E70;
	case 9:
		goto loc_82EC6E7C;
	case 10:
		goto loc_82EC6E88;
	case 11:
		goto loc_82EC6E94;
	case 12:
		goto loc_82EC6EA0;
	case 13:
		goto loc_82EC6EAC;
	case 14:
		goto loc_82EC6EB8;
	case 15:
		goto loc_82EC6EC4;
	case 16:
		goto loc_82EC6ED0;
	case 17:
		goto loc_82EC6EDC;
	case 18:
		goto loc_82EC6EE8;
	case 19:
		goto loc_82EC6EF4;
	case 20:
		goto loc_82EC6F00;
	case 21:
		goto loc_82EC6F0C;
	case 22:
		goto loc_82EC6F18;
	case 23:
		goto loc_82EC6F24;
	default:
		return;
	}
loc_82EC6DBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5df8
	ctx.lr = 0x82EC6DC4;
	sub_82EC5DF8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6DC8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec2ce8
	ctx.lr = 0x82EC6DD0;
	sub_82EC2CE8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6DD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec62a0
	ctx.lr = 0x82EC6DDC;
	sub_82EC62A0(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6DE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5680
	ctx.lr = 0x82EC6DE8;
	sub_82EC5680(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6DEC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5920
	ctx.lr = 0x82EC6DF4;
	sub_82EC5920(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6DF8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec5b10
	ctx.lr = 0x82EC6E04;
	sub_82EC5B10(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E08:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8275a4d0
	ctx.lr = 0x82EC6E10;
	sub_8275A4D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8a40
	ctx.lr = 0x82EC6E18;
	sub_82EE8A40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec6e30
	if (!cr0.eq) goto loc_82EC6E30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8aa0
	ctx.lr = 0x82EC6E28;
	sub_82EE8AA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6f9c
	if (cr0.eq) goto loc_82EC6F9C;
loc_82EC6E30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec27a0
	ctx.lr = 0x82EC6E38;
	sub_82EC27A0(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8275a4d0
	ctx.lr = 0x82EC6E44;
	sub_8275A4D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8a40
	ctx.lr = 0x82EC6E4C;
	sub_82EE8A40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec6e64
	if (!cr0.eq) goto loc_82EC6E64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee8aa0
	ctx.lr = 0x82EC6E5C;
	sub_82EE8AA0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec6f9c
	if (cr0.eq) goto loc_82EC6F9C;
loc_82EC6E64:
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3178
	ctx.lr = 0x82EC6E78;
	sub_82EC3178(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6988
	ctx.lr = 0x82EC6E84;
	sub_82EC6988(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6370
	ctx.lr = 0x82EC6E90;
	sub_82EC6370(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6E94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC6E9C;
	sub_82EE1670(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec33b8
	ctx.lr = 0x82EC6EA8;
	sub_82EC33B8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6430
	ctx.lr = 0x82EC6EB4;
	sub_82EC6430(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EB8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3958
	ctx.lr = 0x82EC6EC0;
	sub_82EC3958(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EC4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3ab8
	ctx.lr = 0x82EC6ECC;
	sub_82EC3AB8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6ED0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec65e0
	ctx.lr = 0x82EC6ED8;
	sub_82EC65E0(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3cd8
	ctx.lr = 0x82EC6EE4;
	sub_82EC3CD8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3de0
	ctx.lr = 0x82EC6EF0;
	sub_82EC3DE0(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6EF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3ec0
	ctx.lr = 0x82EC6EFC;
	sub_82EC3EC0(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6F00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6698
	ctx.lr = 0x82EC6F08;
	sub_82EC6698(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6F0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec3ff8
	ctx.lr = 0x82EC6F14;
	sub_82EC3FF8(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6F18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6760
	ctx.lr = 0x82EC6F20;
	sub_82EC6760(ctx, base);
	// b 0x82ec6f9c
	goto loc_82EC6F9C;
loc_82EC6F24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8274c280
	ctx.lr = 0x82EC6F2C;
	sub_8274C280(ctx, base);
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC6F34;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6F44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// bne cr6,0x82ec6f9c
	if (!cr6.eq) goto loc_82EC6F9C;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82EC6F54;
	sub_827B23B0(ctx, base);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,28(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC6F6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ec6f9c
	if (cr6.lt) goto loc_82EC6F9C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,496(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 496);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82ec6f94
	if (!cr6.eq) goto loc_82EC6F94;
	// lfs f13,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x82ec6f9c
	if (cr6.eq) goto loc_82EC6F9C;
loc_82EC6F94:
	// stfs f0,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f0,496(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
loc_82EC6F9C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC6FB4"))) PPC_WEAK_FUNC(sub_82EC6FB4);
PPC_FUNC_IMPL(__imp__sub_82EC6FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC6FB8"))) PPC_WEAK_FUNC(sub_82EC6FB8);
PPC_FUNC_IMPL(__imp__sub_82EC6FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC6FC0;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lfs f30,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f30.f64 = double(temp.f32);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// lfs f31,19276(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19276);
	ctx.f31.f64 = double(temp.f32);
	// bl 0x822c87c0
	ctx.lr = 0x82EC6FF0;
	sub_822C87C0(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bge cr6,0x82ec7080
	if (!cr6.lt) goto loc_82EC7080;
	// divw r9,r11,r31
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// li r10,10
	ctx.r10.s64 = 10;
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mulli r8,r8,10
	ctx.r8.s64 = ctx.r8.s64 * 10;
	// andc r7,r31,r11
	ctx.r7.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// divw r10,r31,r10
	ctx.r10.s32 = PPCDivide(ctx.r31.s32, ctx.r10.s32);
	// twllei r31,0
	// twlgei r7,-1
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82ec7080
	if (cr6.lt) goto loc_82EC7080;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec7048
	if (!cr0.eq) goto loc_82EC7048;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f30,-27468(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27468);
	ctx.f30.f64 = double(temp.f32);
	// b 0x82ec7080
	goto loc_82EC7080;
loc_82EC7048:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82ec7068
	if (!cr6.lt) goto loc_82EC7068;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f30.f64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82ec7078
	goto loc_82EC7078;
loc_82EC7068:
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82EC7078:
	// fcfid f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
loc_82EC7080:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f0,10328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10328);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,10324(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10324);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// fmuls f1,f30,f13
	ctx.f1.f64 = double(float(ctx.f30.f64 * ctx.f13.f64));
	// bl 0x82eefc30
	ctx.lr = 0x82EC70A0;
	sub_82EEFC30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC70B0"))) PPC_WEAK_FUNC(sub_82EC70B0);
PPC_FUNC_IMPL(__imp__sub_82EC70B0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC70B8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r5,r11,10356
	ctx.r5.s64 = ctx.r11.s64 + 10356;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82ec6fb8
	ctx.lr = 0x82EC70D8;
	sub_82EC6FB8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,10348
	ctx.r5.s64 = ctx.r11.s64 + 10348;
	// li r6,10
	ctx.r6.s64 = 10;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ec6fb8
	ctx.lr = 0x82EC70F0;
	sub_82EC6FB8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r5,r11,10340
	ctx.r5.s64 = ctx.r11.s64 + 10340;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82ec6fb8
	ctx.lr = 0x82EC7108;
	sub_82EC6FB8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// li r6,10
	ctx.r6.s64 = 10;
	// addi r5,r11,10332
	ctx.r5.s64 = ctx.r11.s64 + 10332;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec6fb8
	ctx.lr = 0x82EC7120;
	sub_82EC6FB8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7128"))) PPC_WEAK_FUNC(sub_82EC7128);
PPC_FUNC_IMPL(__imp__sub_82EC7128) {
	PPC_FUNC_PROLOGUE();
	// li r5,100
	ctx.r5.s64 = 100;
	// li r4,100
	ctx.r4.s64 = 100;
	// b 0x82ec70b0
	sub_82EC70B0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7134"))) PPC_WEAK_FUNC(sub_82EC7134);
PPC_FUNC_IMPL(__imp__sub_82EC7134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC7138"))) PPC_WEAK_FUNC(sub_82EC7138);
PPC_FUNC_IMPL(__imp__sub_82EC7138) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828723a8
	ctx.lr = 0x82EC715C;
	sub_828723A8(ctx, base);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7170;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,2168(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8223a308
	ctx.lr = 0x82EC7180;
	sub_8223A308(ctx, base);
	// clrlwi r30,r3,24
	ctx.r30.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,14
	ctx.r4.s64 = 14;
	// bl 0x8223a308
	ctx.lr = 0x82EC7190;
	sub_8223A308(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,13
	ctx.r4.s64 = 13;
	// or r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 | ctx.r30.u64;
	// bl 0x8223a308
	ctx.lr = 0x82EC71A4;
	sub_8223A308(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// or r31,r11,r30
	ctx.r31.u64 = ctx.r11.u64 | ctx.r30.u64;
	// bl 0x8223a308
	ctx.lr = 0x82EC71B8;
	sub_8223A308(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// or r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 | ctx.r31.u64;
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
}

__attribute__((alias("__imp__sub_82EC71DC"))) PPC_WEAK_FUNC(sub_82EC71DC);
PPC_FUNC_IMPL(__imp__sub_82EC71DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC71E0"))) PPC_WEAK_FUNC(sub_82EC71E0);
PPC_FUNC_IMPL(__imp__sub_82EC71E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC71E8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f31,17968(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f2,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EC720C;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r8,r3,16
	ctx.r8.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// li r8,-1
	ctx.r8.s64 = -1;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfze r29,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EC724C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC7254;
	sub_827B28F0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7268;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r4,2218
	ctx.r4.s64 = 2218;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC727C;
	sub_827B3210(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7288"))) PPC_WEAK_FUNC(sub_82EC7288);
PPC_FUNC_IMPL(__imp__sub_82EC7288) {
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
	ctx.lr = 0x82EC7290;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwa r31,160(r3)
	ctx.r31.s64 = int32_t(PPC_LOAD_U32(ctx.r3.u32 + 160));
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC72A0;
	sub_82EE1670(ctx, base);
	// std r31,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r31.u64);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// lwa r9,160(r30)
	ctx.r9.s64 = int32_t(PPC_LOAD_U32(ctx.r30.u32 + 160));
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfs f12,7644(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// lfs f13,3172(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 3172);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x82ec72f4
	if (!cr6.lt) goto loc_82EC72F4;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// b 0x82ec7304
	goto loc_82EC7304;
loc_82EC72F4:
	// fadds f11,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// ble cr6,0x82ec7310
	if (!cr6.gt) goto loc_82EC7310;
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
loc_82EC7304:
	// fctiwz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,160
	ctx.r12.s64 = 160;
	// stfiwx f0,r30,r12
	PPC_STORE_U32(ctx.r30.u32 + ctx.r12.u32, ctx.f0.u32);
loc_82EC7310:
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EC731C;
	sub_8255E580(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec732c
	if (cr0.eq) goto loc_82EC732C;
	// stw r29,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r29.u32);
loc_82EC732C:
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7344;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC7348;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec73dc
	if (cr0.eq) goto loc_82EC73DC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7364;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7368;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7380;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7384;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC739C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC73B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC73CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC73D8;
	sub_827B30B0(ctx, base);
	// stb r29,130(r30)
	PPC_STORE_U8(ctx.r30.u32 + 130, ctx.r29.u8);
loc_82EC73DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC73E4"))) PPC_WEAK_FUNC(sub_82EC73E4);
PPC_FUNC_IMPL(__imp__sub_82EC73E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC73E8"))) PPC_WEAK_FUNC(sub_82EC73E8);
PPC_FUNC_IMPL(__imp__sub_82EC73E8) {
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
	ctx.lr = 0x82EC73F0;
	__savegprlr_26(ctx, base);
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC741C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7420;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,28(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// subf r3,r10,r29
	ctx.r3.s64 = ctx.r29.s64 - ctx.r10.s64;
	// addi r27,r11,25788
	ctx.r27.s64 = ctx.r11.s64 + 25788;
	// cmplwi cr6,r3,33
	cr6.compare<uint32_t>(ctx.r3.u32, 33, xer);
	// bge cr6,0x82ec746c
	if (!cr6.lt) goto loc_82EC746C;
	// addi r11,r27,92
	ctx.r11.s64 = ctx.r27.s64 + 92;
	// lbzx r3,r3,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// b 0x82ec7470
	goto loc_82EC7470;
loc_82EC746C:
	// bl 0x82869cf8
	ctx.lr = 0x82EC7470;
	sub_82869CF8(ctx, base);
loc_82EC7470:
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// ble cr6,0x82ec7480
	if (!cr6.gt) goto loc_82EC7480;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec748c
	goto loc_82EC748C;
loc_82EC7480:
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
loc_82EC748C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lwz r10,-20820(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20820);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r3,224
	cr6.compare<int32_t>(ctx.r3.s32, 224, xer);
	// lfs f29,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// ble cr6,0x82ec74b0
	if (!cr6.gt) goto loc_82EC74B0;
	// li r11,224
	ctx.r11.s64 = 224;
	// b 0x82ec74bc
	goto loc_82EC74BC;
loc_82EC74B0:
	// rlwinm r11,r3,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// and r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 & ctx.r3.u64;
loc_82EC74BC:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 * 36;
	// lwz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lfs f31,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f31.f64 = double(temp.f32);
	// bctrl 
	ctx.lr = 0x82EC74DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// extsw r9,r29
	ctx.r9.s64 = ctx.r29.s32;
	// lhz r28,168(r30)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r26,24(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7504;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC7508;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x82ef0470
	ctx.lr = 0x82EC752C;
	sub_82EF0470(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7540;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC7544;
	sub_822D51A0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x82ee2548
	ctx.lr = 0x82EC7554;
	sub_82EE2548(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82ec7560
	if (!cr0.eq) goto loc_82EC7560;
	// li r28,1
	ctx.r28.s64 = 1;
loc_82EC7560:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lfs f0,132(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f0,f29
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f29.f64));
	// lfs f0,140(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f31.f64));
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// fmuls f13,f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f0,f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwa r11,84(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 84));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f30,f0
	ctx.f30.f64 = double(float(ctx.f0.f64));
	// bctrl 
	ctx.lr = 0x82EC75B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC75B8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,132(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC75C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ec7604
	if (cr0.eq) goto loc_82EC7604;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC75E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC75E8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC75F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,-1
	ctx.r11.s64 = -1;
	// bne 0x82ec7608
	if (!cr0.eq) goto loc_82EC7608;
loc_82EC7604:
	// li r11,255
	ctx.r11.s64 = 255;
loc_82EC7608:
	// clrldi r10,r28,32
	ctx.r10.u64 = ctx.r28.u64 & 0xFFFFFFFF;
	// lfs f0,40(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// fmr f4,f31
	ctx.f4.f64 = ctx.f31.f64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r11,164
	ctx.r11.s64 = 164;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmr f3,f29
	ctx.f3.f64 = ctx.f29.f64;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f0,f0,f30
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f30.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r30,r11
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, ctx.f0.u32);
	// lfs f2,140(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 140);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x828812c8
	ctx.lr = 0x82EC7660;
	sub_828812C8(ctx, base);
	// sth r3,1796(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1796, ctx.r3.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC766C;
	sub_82EE1670(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f30,-72(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7680"))) PPC_WEAK_FUNC(sub_82EC7680);
PPC_FUNC_IMPL(__imp__sub_82EC7680) {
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
	ctx.lr = 0x82EC7688;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC7694;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// addi r28,r29,116
	ctx.r28.s64 = ctx.r29.s64 + 116;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC76AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC76B0;
	sub_827B23B0(ctx, base);
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC76C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r31,28(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC76E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ec76f4
	if (cr6.lt) goto loc_82EC76F4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ed50f0
	ctx.lr = 0x82EC76F4;
	sub_82ED50F0(ctx, base);
loc_82EC76F4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7708;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC770C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec77f4
	if (cr0.eq) goto loc_82EC77F4;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC7734;
	sub_825480F8(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,168(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// ori r31,r10,32768
	ctx.r31.u64 = ctx.r10.u64 | 32768;
	// subf r10,r11,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r11.s64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// ble cr6,0x82ec7768
	if (!cr6.gt) goto loc_82EC7768;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
loc_82EC7768:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r8,r30,16
	ctx.r8.u64 = ctx.r30.u32 & 0xFFFF;
	// li r7,-1
	ctx.r7.s64 = -1;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 20);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r27,r10,16
	ctx.r27.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r11,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// subfze r28,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r28.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82EC779C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// beq cr6,0x82ec77bc
	if (cr6.eq) goto loc_82EC77BC;
	// lhz r10,168(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 168);
	// li r11,2302
	ctx.r11.s64 = 2302;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// sth r10,474(r29)
	PPC_STORE_U16(ctx.r29.u32 + 474, ctx.r10.u16);
	// b 0x82ec77d8
	goto loc_82EC77D8;
loc_82EC77BC:
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// sth r30,474(r29)
	PPC_STORE_U16(ctx.r29.u32 + 474, ctx.r30.u16);
	// li r10,20024
	ctx.r10.s64 = 20024;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,50
	ctx.r11.u64 = ctx.r11.u64 & 50;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,2302
	ctx.r11.s64 = ctx.r11.s64 + 2302;
loc_82EC77D8:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// lfs f1,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC77EC;
	sub_827B2B08(ctx, base);
	// li r11,19
	ctx.r11.s64 = 19;
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
loc_82EC77F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC77FC"))) PPC_WEAK_FUNC(sub_82EC77FC);
PPC_FUNC_IMPL(__imp__sub_82EC77FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC7800"))) PPC_WEAK_FUNC(sub_82EC7800);
PPC_FUNC_IMPL(__imp__sub_82EC7800) {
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
	ctx.lr = 0x82EC7808;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC7814;
	sub_82EE1670(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed50f0
	ctx.lr = 0x82EC781C;
	sub_82ED50F0(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r31,r30,116
	ctx.r31.s64 = ctx.r30.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7834;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC7838;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2302
	cr6.compare<uint32_t>(ctx.r3.u32, 2302, xer);
	// beq cr6,0x82ec7850
	if (cr6.eq) goto loc_82EC7850;
	// cmplwi cr6,r3,2304
	cr6.compare<uint32_t>(ctx.r3.u32, 2304, xer);
	// beq cr6,0x82ec7900
	if (cr6.eq) goto loc_82EC7900;
	// cmplwi cr6,r3,2352
	cr6.compare<uint32_t>(ctx.r3.u32, 2352, xer);
	// bne cr6,0x82ec78f8
	if (!cr6.eq) goto loc_82EC78F8;
loc_82EC7850:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC7868;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec78f8
	if (cr0.eq) goto loc_82EC78F8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7884;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7888;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC78A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC78A4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC78BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC78D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC78EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC78F8;
	sub_827B30B0(ctx, base);
loc_82EC78F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82EC7900:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f2,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC7910;
	sub_825480F8(ctx, base);
	// li r5,176
	ctx.r5.s64 = 176;
	// lhz r4,168(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// bl 0x8259a5e8
	ctx.lr = 0x82EC791C;
	sub_8259A5E8(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r11,168(r30)
	PPC_STORE_U16(ctx.r30.u32 + 168, ctx.r11.u16);
	// sth r11,170(r30)
	PPC_STORE_U16(ctx.r30.u32 + 170, ctx.r11.u16);
	// sth r11,474(r30)
	PPC_STORE_U16(ctx.r30.u32 + 474, ctx.r11.u16);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7940;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7944;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7954;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7970;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82EC7980;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec78f8
	if (cr0.eq) goto loc_82EC78F8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC799C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC79A0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC79B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC79CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC79D0;
	sub_822D51A0(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,944(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 944);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b2b08
	ctx.lr = 0x82EC79E8;
	sub_827B2B08(ctx, base);
	// b 0x82ec78f8
	goto loc_82EC78F8;
}

__attribute__((alias("__imp__sub_82EC79EC"))) PPC_WEAK_FUNC(sub_82EC79EC);
PPC_FUNC_IMPL(__imp__sub_82EC79EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC79F0"))) PPC_WEAK_FUNC(sub_82EC79F0);
PPC_FUNC_IMPL(__imp__sub_82EC79F0) {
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
	ctx.lr = 0x82EC79F8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC7A08;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7A20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC7A24;
	sub_827B23B0(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7A3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// lwz r29,28(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7A58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r29,r3
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r3.u32, xer);
	// blt cr6,0x82ec7a68
	if (cr6.lt) goto loc_82EC7A68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed50f0
	ctx.lr = 0x82EC7A68;
	sub_82ED50F0(ctx, base);
loc_82EC7A68:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7A7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC7A80;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec7b14
	if (cr0.eq) goto loc_82EC7B14;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,11188(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7328(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7328);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f2,f0,f13
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EC7AB0;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,0
	ctx.r10.s64 = 0;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ec7ae0
	if (!cr6.gt) goto loc_82EC7AE0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC7AE0:
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,20024
	ctx.r10.s64 = 20024;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,50
	ctx.r11.u64 = ctx.r11.u64 & 50;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,2302
	ctx.r11.s64 = ctx.r11.s64 + 2302;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x827b2b08
	ctx.lr = 0x82EC7B0C;
	sub_827B2B08(ctx, base);
	// li r11,243
	ctx.r11.s64 = 243;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EC7B14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7B20"))) PPC_WEAK_FUNC(sub_82EC7B20);
PPC_FUNC_IMPL(__imp__sub_82EC7B20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82EC7B28;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x82872380
	ctx.lr = 0x82EC7B44;
	sub_82872380(ctx, base);
	// lhz r5,168(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// lis r28,1
	ctx.r28.s64 = 65536;
	// ori r29,r10,32768
	ctx.r29.u64 = ctx.r10.u64 | 32768;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ec7b7c
	if (!cr6.gt) goto loc_82EC7B7C;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
loc_82EC7B7C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,16384
	cr6.compare<uint32_t>(ctx.r11.u32, 16384, xer);
	// blt cr6,0x82ec7bac
	if (cr6.lt) goto loc_82EC7BAC;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,447
	ctx.r6.s64 = 447;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825ca310
	ctx.lr = 0x82EC7BA0;
	sub_825CA310(ctx, base);
	// li r11,245
	ctx.r11.s64 = 245;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec7d54
	goto loc_82EC7D54;
loc_82EC7BAC:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,768
	cr6.compare<int32_t>(ctx.r11.s32, 768, xer);
	// bgt cr6,0x82ec7bc0
	if (cr6.gt) goto loc_82EC7BC0;
	// li r27,2226
	ctx.r27.s64 = 2226;
	// b 0x82ec7bd0
	goto loc_82EC7BD0;
loc_82EC7BC0:
	// cmpwi cr6,r11,4864
	cr6.compare<int32_t>(ctx.r11.s32, 4864, xer);
	// li r27,2225
	ctx.r27.s64 = 2225;
	// blt cr6,0x82ec7bd0
	if (cr6.lt) goto loc_82EC7BD0;
	// li r27,2224
	ctx.r27.s64 = 2224;
loc_82EC7BD0:
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82ec7c80
	if (cr6.lt) goto loc_82EC7C80;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82ec7c80
	if (cr6.gt) goto loc_82EC7C80;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// addi r11,r11,24576
	ctx.r11.s64 = ctx.r11.s64 + 24576;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r28
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r28.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
	// lwz r10,-24568(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r10,2764(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// lwz r10,116(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82ec7c60
	if (cr6.eq) goto loc_82EC7C60;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(ctx.r11.u32, 32768, xer);
	// bgt cr6,0x82ec7c60
	if (cr6.gt) goto loc_82EC7C60;
	// addi r11,r9,20480
	ctx.r11.s64 = ctx.r9.s64 + 20480;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r28
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r28.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EC7C60:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7C78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ec7d14
	goto loc_82EC7D14;
loc_82EC7C80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EC7C90;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ec7cdc
	if (cr6.eq) goto loc_82EC7CDC;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bgt cr6,0x82ec7cdc
	if (cr6.gt) goto loc_82EC7CDC;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r11,20480
	ctx.r11.s64 = ctx.r11.s64 + 20480;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r28
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r28.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EC7CDC:
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lhz r11,474(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r8,116(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r29,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EC7D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82EC7D14:
	// bl 0x827b28f0
	ctx.lr = 0x82EC7D18;
	sub_827B28F0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7D2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// clrlwi r4,r27,16
	ctx.r4.u64 = ctx.r27.u32 & 0xFFFF;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC7D40;
	sub_827B3210(ctx, base);
	// li r11,246
	ctx.r11.s64 = 246;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8279de48
	ctx.lr = 0x82EC7D54;
	sub_8279DE48(ctx, base);
loc_82EC7D54:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7D60"))) PPC_WEAK_FUNC(sub_82EC7D60);
PPC_FUNC_IMPL(__imp__sub_82EC7D60) {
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
	ctx.lr = 0x82EC7D68;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r4,168(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 168);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825ca310
	ctx.lr = 0x82EC7D8C;
	sub_825CA310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec7f24
	if (cr0.eq) goto loc_82EC7F24;
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lfs f31,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82ec7e50
	if (cr6.lt) goto loc_82EC7E50;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x82ec7e50
	if (cr6.gt) goto loc_82EC7E50;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r10,r10,24576
	ctx.r10.s64 = ctx.r10.s64 + 24576;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// srawi r9,r10,16
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r10.u16);
	// lwz r9,-24568(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r9,2764(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2764);
	// lwz r9,116(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 116);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x82ec7e30
	if (cr6.eq) goto loc_82EC7E30;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bgt cr6,0x82ec7e30
	if (cr6.gt) goto loc_82EC7E30;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r11,20480
	ctx.r11.s64 = ctx.r11.s64 + 20480;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EC7E30:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7E48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82ec7ef0
	goto loc_82EC7EF0;
loc_82EC7E50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82EC7E60;
	sub_825480F8(ctx, base);
	// sth r3,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r3.u16);
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ec7eb0
	if (cr6.eq) goto loc_82EC7EB0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bgt cr6,0x82ec7eb0
	if (cr6.gt) goto loc_82EC7EB0;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,20480
	ctx.r11.s64 = ctx.r11.s64 + 20480;
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// sth r11,474(r31)
	PPC_STORE_U16(ctx.r31.u32 + 474, ctx.r11.u16);
loc_82EC7EB0:
	// lhz r9,474(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 474);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r8,116(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r8,20(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r29,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r29.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	ctx.lr = 0x82EC7EEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82EC7EF0:
	// bl 0x827b28f0
	ctx.lr = 0x82EC7EF4;
	sub_827B28F0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7F08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r4,2226
	ctx.r4.s64 = 2226;
	// lfs f2,28044(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC7F1C;
	sub_827B3210(ctx, base);
	// li r11,246
	ctx.r11.s64 = 246;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EC7F24:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC7F30"))) PPC_WEAK_FUNC(sub_82EC7F30);
PPC_FUNC_IMPL(__imp__sub_82EC7F30) {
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
	ctx.lr = 0x82EC7F38;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x82872380
	ctx.lr = 0x82EC7F50;
	sub_82872380(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC7F5C;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 116);
	// addi r31,r29,116
	ctx.r31.s64 = ctx.r29.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7F74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC7F78;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2224
	cr6.compare<uint32_t>(ctx.r3.u32, 2224, xer);
	// beq cr6,0x82ec8050
	if (cr6.eq) goto loc_82EC8050;
	// cmplwi cr6,r3,2225
	cr6.compare<uint32_t>(ctx.r3.u32, 2225, xer);
	// beq cr6,0x82ec7ff0
	if (cr6.eq) goto loc_82EC7FF0;
	// cmplwi cr6,r3,2226
	cr6.compare<uint32_t>(ctx.r3.u32, 2226, xer);
	// bne cr6,0x82ec80d0
	if (!cr6.eq) goto loc_82EC80D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7FA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,10372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10372);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EC7FB0;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec7fd0
	if (cr0.eq) goto loc_82EC7FD0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de48
	ctx.lr = 0x82EC7FC4;
	sub_8279DE48(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de58
	ctx.lr = 0x82EC7FD0;
	sub_8279DE58(ctx, base);
loc_82EC7FD0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC7FE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,10368(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10368);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82ec80ac
	goto loc_82EC80AC;
loc_82EC7FF0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8004;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,10372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10372);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EC8010;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8030
	if (cr0.eq) goto loc_82EC8030;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de48
	ctx.lr = 0x82EC8024;
	sub_8279DE48(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de58
	ctx.lr = 0x82EC8030;
	sub_8279DE58(ctx, base);
loc_82EC8030:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,10364(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10364);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82ec80ac
	goto loc_82EC80AC;
loc_82EC8050:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f1,17964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3470
	ctx.lr = 0x82EC8070;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8090
	if (cr0.eq) goto loc_82EC8090;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de48
	ctx.lr = 0x82EC8084;
	sub_8279DE48(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de58
	ctx.lr = 0x82EC8090;
	sub_8279DE58(ctx, base);
loc_82EC8090:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC80A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f1,-1496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -1496);
	ctx.f1.f64 = double(temp.f32);
loc_82EC80AC:
	// bl 0x827b3470
	ctx.lr = 0x82EC80B0;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec80d0
	if (cr0.eq) goto loc_82EC80D0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de48
	ctx.lr = 0x82EC80C4;
	sub_8279DE48(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8279de58
	ctx.lr = 0x82EC80D0;
	sub_8279DE58(ctx, base);
loc_82EC80D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC80E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC80E8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8180
	if (cr0.eq) goto loc_82EC8180;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC8108;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8120;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC8124;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC813C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8154;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC816C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC8178;
	sub_827B30B0(ctx, base);
	// li r11,242
	ctx.r11.s64 = 242;
	// stb r11,130(r29)
	PPC_STORE_U8(ctx.r29.u32 + 130, ctx.r11.u8);
loc_82EC8180:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC8188"))) PPC_WEAK_FUNC(sub_82EC8188);
PPC_FUNC_IMPL(__imp__sub_82EC8188) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC8190;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// lwz r8,2764(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8368
	if (cr6.eq) goto loc_82EC8368;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ec8360
	if (cr6.eq) goto loc_82EC8360;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec82cc
	if (cr6.eq) goto loc_82EC82CC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82ec82c0
	if (cr6.eq) goto loc_82EC82C0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ec82a4
	if (cr6.eq) goto loc_82EC82A4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82ec8290
	if (cr6.eq) goto loc_82EC8290;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82ec8280
	if (cr6.eq) goto loc_82EC8280;
	// lfs f0,152(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fabs f9,f0
	ctx.f9.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,20152(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 20152);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,11184(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fcmpu cr6,f9,f0
	cr6.compare(ctx.f9.f64, ctx.f0.f64);
	// blt cr6,0x82ec8244
	if (cr6.lt) goto loc_82EC8244;
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fcmpu cr6,f12,f9
	cr6.compare(ctx.f12.f64, ctx.f9.f64);
	// bgt cr6,0x82ec83b4
	if (cr6.gt) goto loc_82EC83B4;
loc_82EC8244:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f9,-27904(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -27904);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fcmpu cr6,f12,f9
	cr6.compare(ctx.f12.f64, ctx.f9.f64);
	// ble cr6,0x82ec8268
	if (!cr6.gt) goto loc_82EC8268;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f12,-30104(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -30104);
	ctx.f12.f64 = double(temp.f32);
loc_82EC8260:
	// fmuls f0,f0,f12
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// b 0x82ec83b4
	goto loc_82EC83B4;
loc_82EC8268:
	// fmuls f11,f11,f10
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bgt cr6,0x82ec83b4
	if (cr6.gt) goto loc_82EC83B4;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfs f12,7328(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7328);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82ec8260
	goto loc_82EC8260;
loc_82EC8280:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82ec83b0
	goto loc_82EC83B0;
loc_82EC8290:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x82ec83b0
	goto loc_82EC83B0;
loc_82EC82A4:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f12,10384(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10384);
	ctx.f12.f64 = double(temp.f32);
loc_82EC82AC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// b 0x82ec83b0
	goto loc_82EC83B0;
loc_82EC82C0:
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lfs f12,7328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7328);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82ec82ac
	goto loc_82EC82AC;
loc_82EC82CC:
	// lbz r11,173(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// mulli r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 * 11;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 368);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ec82ec
	if (cr6.lt) goto loc_82EC82EC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC82EC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC8308;
	sub_82548210(ctx, base);
	// lis r11,36
	ctx.r11.s64 = 2359296;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82ec8324
	if (!cr6.gt) goto loc_82EC8324;
	// lfs f13,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82ec83b4
	goto loc_82EC83B4;
loc_82EC8324:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
loc_82EC8330:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11184(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// beq cr6,0x82ec8348
	if (cr6.eq) goto loc_82EC8348;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f13,-22768(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22768);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82ec8350
	goto loc_82EC8350;
loc_82EC8348:
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f13,10380(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10380);
	ctx.f13.f64 = double(temp.f32);
loc_82EC8350:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fmuls f13,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82ec83b0
	goto loc_82EC83B0;
loc_82EC8360:
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// b 0x82ec8330
	goto loc_82EC8330;
loc_82EC8368:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec83a0
	if (cr0.eq) goto loc_82EC83A0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed4958
	ctx.lr = 0x82EC8384;
	sub_82ED4958(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,26876(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26876);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// b 0x82ec83b0
	goto loc_82EC83B0;
loc_82EC83A0:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f13,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,10376(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 10376);
	ctx.f0.f64 = double(temp.f32);
loc_82EC83B0:
	// stfs f13,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_82EC83B4:
	// lfs f12,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// stfs f13,132(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// ble cr6,0x82ec8400
	if (!cr6.gt) goto loc_82EC8400;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8400
	if (cr6.eq) goto loc_82EC8400;
	// stfs f12,136(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82EC8400:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC8408"))) PPC_WEAK_FUNC(sub_82EC8408);
PPC_FUNC_IMPL(__imp__sub_82EC8408) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC8410;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ec8430
	if (cr6.lt) goto loc_82EC8430;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC8430:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,1848(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1848);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82ec8514
	if (!cr6.eq) goto loc_82EC8514;
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ec8480
	if (cr6.eq) goto loc_82EC8480;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82ec8470
	if (cr6.eq) goto loc_82EC8470;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// beq cr6,0x82ec8478
	if (cr6.eq) goto loc_82EC8478;
	// cmplwi cr6,r11,38
	cr6.compare<uint32_t>(ctx.r11.u32, 38, xer);
	// bne cr6,0x82ec8514
	if (!cr6.eq) goto loc_82EC8514;
loc_82EC8470:
	// li r3,100
	ctx.r3.s64 = 100;
	// b 0x82ec8514
	goto loc_82EC8514;
loc_82EC8478:
	// li r3,60
	ctx.r3.s64 = 60;
	// b 0x82ec8514
	goto loc_82EC8514;
loc_82EC8480:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC8498;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC849C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// bge cr6,0x82ec84e4
	if (!cr6.lt) goto loc_82EC84E4;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec84dc
	if (cr6.eq) goto loc_82EC84DC;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x82ec8510
	if (!cr6.eq) goto loc_82EC8510;
loc_82EC84DC:
	// li r3,80
	ctx.r3.s64 = 80;
	// b 0x82ec8514
	goto loc_82EC8514;
loc_82EC84E4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC84F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC84FC;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3909
	cr6.compare<uint32_t>(ctx.r3.u32, 3909, xer);
	// blt cr6,0x82ec8510
	if (cr6.lt) goto loc_82EC8510;
	// cmplwi cr6,r3,3910
	cr6.compare<uint32_t>(ctx.r3.u32, 3910, xer);
	// li r3,80
	ctx.r3.s64 = 80;
	// ble cr6,0x82ec8514
	if (!cr6.gt) goto loc_82EC8514;
loc_82EC8510:
	// li r3,30
	ctx.r3.s64 = 30;
loc_82EC8514:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC851C"))) PPC_WEAK_FUNC(sub_82EC851C);
PPC_FUNC_IMPL(__imp__sub_82EC851C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC8520"))) PPC_WEAK_FUNC(sub_82EC8520);
PPC_FUNC_IMPL(__imp__sub_82EC8520) {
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
	// bl 0x827903b0
	ctx.lr = 0x82EC8538;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82ec8564
	if (cr6.lt) goto loc_82EC8564;
	// beq cr6,0x82ec854c
	if (cr6.eq) goto loc_82EC854C;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ec857c
	goto loc_82EC857C;
loc_82EC854C:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x82ec8578
	if (!cr6.eq) goto loc_82EC8578;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ec857c
	goto loc_82EC857C;
loc_82EC8564:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne cr6,0x82ec857c
	if (!cr6.eq) goto loc_82EC857C;
loc_82EC8578:
	// li r11,2
	ctx.r11.s64 = 2;
loc_82EC857C:
	// stb r11,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82EC8594"))) PPC_WEAK_FUNC(sub_82EC8594);
PPC_FUNC_IMPL(__imp__sub_82EC8594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC8598"))) PPC_WEAK_FUNC(sub_82EC8598);
PPC_FUNC_IMPL(__imp__sub_82EC8598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82EC85A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82ec85c8
	if (!cr6.eq) goto loc_82EC85C8;
loc_82EC85C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ec872c
	goto loc_82EC872C;
loc_82EC85C8:
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec85c0
	if (cr0.eq) goto loc_82EC85C0;
	// lwz r11,1484(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1484);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(ctx.r11.s32, 90, xer);
	// blt cr6,0x82ec8728
	if (cr6.lt) goto loc_82EC8728;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,1,23,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8728
	if (cr0.eq) goto loc_82EC8728;
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// lwz r11,-14544(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cntlzw r9,r8
	ctx.r9.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// mulli r10,r10,828
	ctx.r10.s64 = ctx.r10.s64 * 828;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lha r10,40(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 40));
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82ec8728
	if (!cr6.gt) goto loc_82EC8728;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x82EC8688;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec86f4
	if (!cr0.eq) goto loc_82EC86F4;
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// addi r10,r31,104
	ctx.r10.s64 = ctx.r31.s64 + 104;
	// lbz r9,128(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec8728
	if (!cr6.eq) goto loc_82EC8728;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2764(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// lbz r11,149(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 149);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec8724
	if (cr0.eq) goto loc_82EC8724;
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82ec86d4
	if (cr6.lt) goto loc_82EC86D4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC86D4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,204(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bge cr6,0x82ec8728
	if (!cr6.lt) goto loc_82EC8728;
	// b 0x82ec8724
	goto loc_82EC8724;
loc_82EC86F4:
	// lbz r10,1881(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1881);
	// lbz r11,556(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec8718
	if (!cr0.eq) goto loc_82EC8718;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ec871c
	if (cr0.eq) goto loc_82EC871C;
loc_82EC8718:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC871C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8728
	if (cr0.eq) goto loc_82EC8728;
loc_82EC8724:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EC8728:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82EC872C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC8734"))) PPC_WEAK_FUNC(sub_82EC8734);
PPC_FUNC_IMPL(__imp__sub_82EC8734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC8738"))) PPC_WEAK_FUNC(sub_82EC8738);
PPC_FUNC_IMPL(__imp__sub_82EC8738) {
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
	ctx.lr = 0x82EC8740;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82EC8754;
	sub_82EB9580(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r28,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r28,472(r31)
	PPC_STORE_U16(ctx.r31.u32 + 472, ctx.r28.u16);
	// stb r28,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r28.u8);
	// stb r28,469(r31)
	PPC_STORE_U8(ctx.r31.u32 + 469, ctx.r28.u8);
	// stb r28,470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 470, ctx.r28.u8);
	// stb r28,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r28.u8);
	// stb r28,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r28.u8);
	// sth r28,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r28.u16);
	// stb r28,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r28.u8);
	// stb r28,1800(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1800, ctx.r28.u8);
	// sth r28,1806(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1806, ctx.r28.u16);
	// stb r28,1820(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1820, ctx.r28.u8);
	// stb r28,1821(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1821, ctx.r28.u8);
	// bl 0x82ec8188
	ctx.lr = 0x82EC8798;
	sub_82EC8188(ctx, base);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ec8828
	if (cr6.eq) goto loc_82EC8828;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed48f0
	ctx.lr = 0x82EC87AC;
	sub_82ED48F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ec8828
	if (!cr0.eq) goto loc_82EC8828;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// ble cr6,0x82ec87d4
	if (!cr6.gt) goto loc_82EC87D4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec968
	ctx.lr = 0x82EC87CC;
	sub_82EEC968(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82ec8828
	if (!cr6.eq) goto loc_82EC8828;
loc_82EC87D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC87E8;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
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
	// ble cr6,0x82ec8814
	if (!cr6.gt) goto loc_82EC8814;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC8814:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfic r11,r11,9102
	xer.ca = ctx.r11.u32 <= 9102;
	ctx.r11.s64 = 9102 - ctx.r11.s64;
	// subfze r30,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82ec882c
	goto loc_82EC882C;
loc_82EC8828:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82EC882C:
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lis r25,9
	ctx.r25.s64 = 589824;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ec8884
	if (!cr6.eq) goto loc_82EC8884;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC8870;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// bge cr6,0x82ec8884
	if (!cr6.lt) goto loc_82EC8884;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82ec8884
	if (!cr6.eq) goto loc_82EC8884;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82EC8884:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC8890;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC8898;
	sub_82EC8520(ctx, base);
	// li r3,43
	ctx.r3.s64 = 43;
	// bl 0x82881ce8
	ctx.lr = 0x82EC88A0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// bne 0x82ec891c
	if (!cr0.eq) goto loc_82EC891C;
	// li r3,41
	ctx.r3.s64 = 41;
	// bl 0x82881ce8
	ctx.lr = 0x82EC88B4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec891c
	if (!cr0.eq) goto loc_82EC891C;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82ec88d4
	if (cr6.lt) goto loc_82EC88D4;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// bge cr6,0x82ec8920
	if (!cr6.lt) goto loc_82EC8920;
	// rlwinm r10,r27,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 31) & 0x7FFFFFFF;
	// b 0x82ec88d8
	goto loc_82EC88D8;
loc_82EC88D4:
	// rlwinm r10,r27,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
loc_82EC88D8:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r9,r11,r27
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r27.s32);
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// rlwinm r9,r9,24,8,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFFFFFF;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stb r11,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r11.u8);
	// b 0x82ec8920
	goto loc_82EC8920;
loc_82EC891C:
	// stb r28,485(r31)
	PPC_STORE_U8(ctx.r31.u32 + 485, ctx.r28.u8);
loc_82EC8920:
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r10,2764(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// rlwinm r11,r9,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x82ec89cc
	if (cr6.gt) goto loc_82EC89CC;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,10392
	ctx.r12.s64 = ctx.r12.s64 + 10392;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32019
	ctx.r12.s64 = -2098397184;
	// nop 
	// addi r12,r12,-30340
	ctx.r12.s64 = ctx.r12.s64 + -30340;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC897C;
	case 1:
		goto loc_82EC8984;
	case 2:
		goto loc_82EC898C;
	case 3:
		goto loc_82EC8994;
	case 4:
		goto loc_82EC89CC;
	case 5:
		goto loc_82EC899C;
	case 6:
		goto loc_82EC89A4;
	case 7:
		goto loc_82EC89AC;
	case 8:
		goto loc_82EC89B4;
	case 9:
		goto loc_82EC89CC;
	case 10:
		goto loc_82EC89CC;
	case 11:
		goto loc_82EC89BC;
	case 12:
		goto loc_82EC89C4;
	default:
		return;
	}
loc_82EC897C:
	// li r30,14
	ctx.r30.s64 = 14;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC8984:
	// li r30,15
	ctx.r30.s64 = 15;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC898C:
	// li r30,16
	ctx.r30.s64 = 16;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC8994:
	// li r30,17
	ctx.r30.s64 = 17;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC899C:
	// li r30,18
	ctx.r30.s64 = 18;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89A4:
	// li r30,20
	ctx.r30.s64 = 20;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89AC:
	// li r30,21
	ctx.r30.s64 = 21;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89B4:
	// li r30,19
	ctx.r30.s64 = 19;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89BC:
	// li r30,22
	ctx.r30.s64 = 22;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89C4:
	// li r30,23
	ctx.r30.s64 = 23;
	// b 0x82ec89d0
	goto loc_82EC89D0;
loc_82EC89CC:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82EC89D0:
	// lbz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec8a44
	if (!cr0.eq) goto loc_82EC8A44;
	// lwz r11,116(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec8a3c
	if (cr6.lt) goto loc_82EC8A3C;
	// beq cr6,0x82ec89fc
	if (cr6.eq) goto loc_82EC89FC;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bge cr6,0x82ec8cb4
	if (!cr6.lt) goto loc_82EC8CB4;
loc_82EC89F4:
	// li r11,244
	ctx.r11.s64 = 244;
	// b 0x82ec8ae0
	goto loc_82EC8AE0;
loc_82EC89FC:
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec89f4
	if (cr0.eq) goto loc_82EC89F4;
loc_82EC8A3C:
	// li r11,242
	ctx.r11.s64 = 242;
	// b 0x82ec8ae0
	goto loc_82EC8AE0;
loc_82EC8A44:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,1792
	cr6.compare<int32_t>(ctx.r11.s32, 1792, xer);
	// ble cr6,0x82ec8a98
	if (!cr6.gt) goto loc_82EC8A98;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ec8a98
	if (cr6.lt) goto loc_82EC8A98;
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EC8A80;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec8a98
	if (cr0.eq) goto loc_82EC8A98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec71e0
	ctx.lr = 0x82EC8A90;
	sub_82EC71E0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ec8ae0
	goto loc_82EC8AE0;
loc_82EC8A98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8598
	ctx.lr = 0x82EC8AA0;
	sub_82EC8598(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec8ae8
	if (cr0.eq) goto loc_82EC8AE8;
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EC8AB4;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ec8ae8
	if (!cr0.eq) goto loc_82EC8AE8;
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// stb r10,149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 149, ctx.r10.u8);
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,3712
	cr6.compare<int32_t>(ctx.r11.s32, 3712, xer);
	// li r11,16
	ctx.r11.s64 = 16;
	// blt cr6,0x82ec8ae0
	if (cr6.lt) goto loc_82EC8AE0;
	// li r11,17
	ctx.r11.s64 = 17;
loc_82EC8AE0:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec8cb4
	goto loc_82EC8CB4;
loc_82EC8AE8:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r30,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r30.u8);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec8b44
	if (!cr0.eq) goto loc_82EC8B44;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8B44;
	sub_82ECD728(ctx, base);
loc_82EC8B44:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8B54;
	sub_82ECD728(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8B64;
	sub_82ECD728(ctx, base);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ec8bbc
	if (!cr6.eq) goto loc_82EC8BBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC8BA4;
	sub_82548210(ctx, base);
	// cmplw cr6,r3,r25
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r25.u32, xer);
	// blt cr6,0x82ec8bbc
	if (cr6.lt) goto loc_82EC8BBC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8BBC;
	sub_82ECD728(ctx, base);
loc_82EC8BBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC8BCC;
	sub_82ECD988(ctx, base);
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lbz r11,-30610(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r29)
	PPC_STORE_U8(ctx.r29.u32 + -30610, ctx.r11.u8);
	// beq cr6,0x82ec8c70
	if (cr6.eq) goto loc_82EC8C70;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ec8c68
	if (cr6.eq) goto loc_82EC8C68;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8c60
	if (cr6.eq) goto loc_82EC8C60;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ec8c58
	if (cr6.eq) goto loc_82EC8C58;
loc_82EC8C50:
	// li r11,3906
	ctx.r11.s64 = 3906;
	// b 0x82ec8cb0
	goto loc_82EC8CB0;
loc_82EC8C58:
	// li r11,4492
	ctx.r11.s64 = 4492;
	// b 0x82ec8cb0
	goto loc_82EC8CB0;
loc_82EC8C60:
	// li r11,4491
	ctx.r11.s64 = 4491;
	// b 0x82ec8cb0
	goto loc_82EC8CB0;
loc_82EC8C68:
	// li r11,3905
	ctx.r11.s64 = 3905;
	// b 0x82ec8cb0
	goto loc_82EC8CB0;
loc_82EC8C70:
	// mulli r10,r11,6
	ctx.r10.s64 = ctx.r11.s64 * 6;
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82ec8cac
	if (cr6.eq) goto loc_82EC8CAC;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82ec8c50
	if (cr6.eq) goto loc_82EC8C50;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82ec8c68
	if (cr6.eq) goto loc_82EC8C68;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82ec8c60
	if (cr6.eq) goto loc_82EC8C60;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82ec8c58
	if (cr6.eq) goto loc_82EC8C58;
	// li r11,3909
	ctx.r11.s64 = 3909;
	// b 0x82ec8cb0
	goto loc_82EC8CB0;
loc_82EC8CAC:
	// li r11,3910
	ctx.r11.s64 = 3910;
loc_82EC8CB0:
	// sth r11,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r11.u16);
loc_82EC8CB4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC8CBC"))) PPC_WEAK_FUNC(sub_82EC8CBC);
PPC_FUNC_IMPL(__imp__sub_82EC8CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC8CC0"))) PPC_WEAK_FUNC(sub_82EC8CC0);
PPC_FUNC_IMPL(__imp__sub_82EC8CC0) {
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
	ctx.lr = 0x82EC8CC8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// lbz r27,1764(r3)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82EC8CE0;
	sub_82EB9580(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8188
	ctx.lr = 0x82EC8CEC;
	sub_82EC8188(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC8CFC;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,0
	ctx.r10.s64 = 0;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ec8d30
	if (!cr6.gt) goto loc_82EC8D30;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC8D30:
	// lwz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// li r24,0
	ctx.r24.s64 = 0;
	// clrlwi r26,r11,16
	ctx.r26.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,1792
	cr6.compare<int32_t>(ctx.r10.s32, 1792, xer);
	// ble cr6,0x82ec8d9c
	if (!cr6.gt) goto loc_82EC8D9C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,20152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// blt cr6,0x82ec8d9c
	if (cr6.lt) goto loc_82EC8D9C;
	// li r4,512
	ctx.r4.s64 = 512;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8255e580
	ctx.lr = 0x82EC8D74;
	sub_8255E580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec8d9c
	if (cr0.eq) goto loc_82EC8D9C;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ec8d98
	if (cr6.eq) goto loc_82EC8D98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec71e0
	ctx.lr = 0x82EC8D90;
	sub_82EC71E0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ec923c
	goto loc_82EC923C;
loc_82EC8D98:
	// stw r24,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r24.u32);
loc_82EC8D9C:
	// lhz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 472);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec8e04
	if (!cr0.eq) goto loc_82EC8E04;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec8e04
	if (!cr6.eq) goto loc_82EC8E04;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x82ec8e04
	if (!cr6.eq) goto loc_82EC8E04;
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r10,2764(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8e04
	if (cr6.eq) goto loc_82EC8E04;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef1aa8
	ctx.lr = 0x82EC8DF4;
	sub_82EF1AA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ec8e04
	if (cr0.eq) goto loc_82EC8E04;
	// li r11,32
	ctx.r11.s64 = 32;
	// sth r11,472(r31)
	PPC_STORE_U16(ctx.r31.u32 + 472, ctx.r11.u16);
loc_82EC8E04:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r10,2764(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8fd4
	if (cr6.eq) goto loc_82EC8FD4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ec8f48
	if (cr6.eq) goto loc_82EC8F48;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82ec8f48
	if (cr6.eq) goto loc_82EC8F48;
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec8ea0
	if (cr6.eq) goto loc_82EC8EA0;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ec8ea0
	if (!cr6.eq) goto loc_82EC8EA0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC8E80;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC8E88;
	sub_82EC8520(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8E98;
	sub_82ECD728(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82ec8f00
	goto loc_82EC8F00;
loc_82EC8EA0:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ec8f1c
	if (!cr6.eq) goto loc_82EC8F1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC8EBC;
	sub_82548210(ctx, base);
	// lis r11,25
	ctx.r11.s64 = 1638400;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ec8f1c
	if (cr6.lt) goto loc_82EC8F1C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC8ED4;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC8EDC;
	sub_82EC8520(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8EEC;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8EFC;
	sub_82ECD728(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC8F00:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8F0C;
	sub_82ECD728(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC8F1C;
	sub_82ECD728(ctx, base);
loc_82EC8F1C:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// bne cr6,0x82ec905c
	if (!cr6.eq) goto loc_82EC905C;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec905c
	if (!cr6.eq) goto loc_82EC905C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC8F34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC8F3C;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC8F44;
	sub_82EC8520(ctx, base);
	// b 0x82ec905c
	goto loc_82EC905C;
loc_82EC8F48:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x82ec8fc0
	if (cr6.lt) goto loc_82EC8FC0;
	// bne cr6,0x82ec8fb4
	if (!cr6.eq) goto loc_82EC8FB4;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec905c
	if (!cr6.eq) goto loc_82EC905C;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mullw r10,r11,r28
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r28.s32);
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// mulli r11,r10,3
	ctx.r11.s64 = ctx.r10.s64 * 3;
	// rlwinm. r11,r11,0,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF00;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec905c
	if (!cr0.eq) goto loc_82EC905C;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC8FAC;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC8FB4;
	sub_82EC8520(ctx, base);
loc_82EC8FB4:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec905c
	goto loc_82EC905C;
loc_82EC8FC0:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ec905c
	if (!cr6.eq) goto loc_82EC905C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82ec8f34
	goto loc_82EC8F34;
loc_82EC8FD4:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82ec904c
	if (!cr6.eq) goto loc_82EC904C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC8FF0;
	sub_82548210(ctx, base);
	// lis r11,9
	ctx.r11.s64 = 589824;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ec904c
	if (cr6.lt) goto loc_82EC904C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC9008;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC9010;
	sub_82EC8520(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9020;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9030;
	sub_82ECD728(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9040;
	sub_82ECD728(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ec9054
	goto loc_82EC9054;
loc_82EC904C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82EC9054:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC905C;
	sub_82ECD728(ctx, base);
loc_82EC905C:
	// clrlwi r28,r26,16
	ctx.r28.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplwi cr6,r28,4096
	cr6.compare<uint32_t>(ctx.r28.u32, 4096, xer);
	// bgt cr6,0x82ec9078
	if (cr6.gt) goto loc_82EC9078;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9078;
	sub_82ECD728(ctx, base);
loc_82EC9078:
	// lwz r11,-24568(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec9194
	if (cr0.eq) goto loc_82EC9194;
	// lhz r11,1792(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec9194
	if (cr0.eq) goto loc_82EC9194;
	// cmplwi cr6,r28,4096
	cr6.compare<uint32_t>(ctx.r28.u32, 4096, xer);
	// bgt cr6,0x82ec919c
	if (cr6.gt) goto loc_82EC919C;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze. r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ec9194
	if (!cr0.eq) goto loc_82EC9194;
	// lbz r11,1802(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1802);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82ec9194
	if (!cr6.lt) goto loc_82EC9194;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec9194
	if (!cr6.eq) goto loc_82EC9194;
	// lhz r11,1792(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// li r30,10000
	ctx.r30.s64 = 10000;
	// cmpwi cr6,r11,3905
	cr6.compare<int32_t>(ctx.r11.s32, 3905, xer);
	// beq cr6,0x82ec9138
	if (cr6.eq) goto loc_82EC9138;
	// cmpwi cr6,r11,3906
	cr6.compare<int32_t>(ctx.r11.s32, 3906, xer);
	// beq cr6,0x82ec9138
	if (cr6.eq) goto loc_82EC9138;
	// cmpwi cr6,r11,3910
	cr6.compare<int32_t>(ctx.r11.s32, 3910, xer);
	// beq cr6,0x82ec918c
	if (cr6.eq) goto loc_82EC918C;
	// cmpwi cr6,r11,4491
	cr6.compare<int32_t>(ctx.r11.s32, 4491, xer);
	// beq cr6,0x82ec9138
	if (cr6.eq) goto loc_82EC9138;
	// cmpwi cr6,r11,4492
	cr6.compare<int32_t>(ctx.r11.s32, 4492, xer);
	// bne cr6,0x82ec913c
	if (!cr6.eq) goto loc_82EC913C;
loc_82EC9138:
	// li r30,10000
	ctx.r30.s64 = 10000;
loc_82EC913C:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9150;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x827b34d8
	ctx.lr = 0x82EC9158;
	sub_827B34D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec9194
	if (cr0.eq) goto loc_82EC9194;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lhz r4,1792(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82EC9174;
	sub_827B2B08(ctx, base);
	// lbz r11,1802(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1802);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
	// stb r11,1802(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1802, ctx.r11.u8);
	// b 0x82ec9240
	goto loc_82EC9240;
loc_82EC918C:
	// li r30,9411
	ctx.r30.s64 = 9411;
	// b 0x82ec913c
	goto loc_82EC913C;
loc_82EC9194:
	// cmplwi cr6,r28,4096
	cr6.compare<uint32_t>(ctx.r28.u32, 4096, xer);
	// ble cr6,0x82ec9218
	if (!cr6.gt) goto loc_82EC9218;
loc_82EC919C:
	// cmplwi cr6,r28,24576
	cr6.compare<uint32_t>(ctx.r28.u32, 24576, xer);
	// bge cr6,0x82ec9218
	if (!cr6.lt) goto loc_82EC9218;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec9218
	if (!cr6.eq) goto loc_82EC9218;
	// li r5,256
	ctx.r5.s64 = 256;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8259a5e8
	ctx.lr = 0x82EC91C0;
	sub_8259A5E8(ctx, base);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EC91CC;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EC91F8;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82EC9218:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC9228;
	sub_82ECD988(ctx, base);
	// lhz r11,472(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 472);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ec9240
	if (cr0.eq) goto loc_82EC9240;
	// sth r24,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r24.u16);
	// sth r24,472(r31)
	PPC_STORE_U16(ctx.r31.u32 + 472, ctx.r24.u16);
loc_82EC923C:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EC9240:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC9248"))) PPC_WEAK_FUNC(sub_82EC9248);
PPC_FUNC_IMPL(__imp__sub_82EC9248) {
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
	ctx.lr = 0x82EC9250;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82EC925C;
	sub_82EE1670(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82EC9278;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ec95e8
	if (cr0.eq) goto loc_82EC95E8;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9294;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC9298;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC92B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82EC92B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC92CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC92E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC92FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82EC9308;
	sub_827B30B0(ctx, base);
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r11,-24568(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r28,r11,-30610
	ctx.r28.s64 = ctx.r11.s64 + -30610;
	// lbz r11,-30610(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// beq cr6,0x82ec93a0
	if (cr6.eq) goto loc_82EC93A0;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82ec93ec
	if (cr6.eq) goto loc_82EC93EC;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82ec93e4
	if (cr6.eq) goto loc_82EC93E4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ec93dc
	if (cr6.eq) goto loc_82EC93DC;
loc_82EC9398:
	// li r11,3906
	ctx.r11.s64 = 3906;
	// b 0x82ec93f8
	goto loc_82EC93F8;
loc_82EC93A0:
	// mulli r10,r11,6
	ctx.r10.s64 = ctx.r11.s64 * 6;
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82ec93f4
	if (cr6.eq) goto loc_82EC93F4;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82ec9398
	if (cr6.eq) goto loc_82EC9398;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82ec93ec
	if (cr6.eq) goto loc_82EC93EC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82ec93e4
	if (cr6.eq) goto loc_82EC93E4;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82ec93dc
	if (cr6.eq) goto loc_82EC93DC;
	// li r11,3909
	ctx.r11.s64 = 3909;
	// b 0x82ec93f8
	goto loc_82EC93F8;
loc_82EC93DC:
	// li r11,4492
	ctx.r11.s64 = 4492;
	// b 0x82ec93f8
	goto loc_82EC93F8;
loc_82EC93E4:
	// li r11,4491
	ctx.r11.s64 = 4491;
	// b 0x82ec93f8
	goto loc_82EC93F8;
loc_82EC93EC:
	// li r11,3905
	ctx.r11.s64 = 3905;
	// b 0x82ec93f8
	goto loc_82EC93F8;
loc_82EC93F4:
	// li r11,3910
	ctx.r11.s64 = 3910;
loc_82EC93F8:
	// lhz r10,1792(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1792);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82ec9408
	if (!cr6.eq) goto loc_82EC9408;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82EC9408:
	// sth r11,1792(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1792, ctx.r11.u16);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC9424;
	sub_822D51A0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec7d0
	ctx.lr = 0x82EC9430;
	sub_82EEC7D0(ctx, base);
	// clrlwi r29,r3,24
	ctx.r29.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// bne cr6,0x82ec9448
	if (!cr6.eq) goto loc_82EC9448;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eecf30
	ctx.lr = 0x82EC9444;
	sub_82EECF30(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_82EC9448:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC945C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82EC9460;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2289
	cr6.compare<uint32_t>(ctx.r3.u32, 2289, xer);
	// bne cr6,0x82ec946c
	if (!cr6.eq) goto loc_82EC946C;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82EC946C:
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lwz r11,-24568(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x82ec9518
	if (cr6.gt) goto loc_82EC9518;
	// lis r12,-32245
	ctx.r12.s64 = -2113208320;
	// addi r12,r12,10408
	ctx.r12.s64 = ctx.r12.s64 + 10408;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32019
	ctx.r12.s64 = -2098397184;
	// nop 
	// addi r12,r12,-27448
	ctx.r12.s64 = ctx.r12.s64 + -27448;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82EC94C8;
	case 1:
		goto loc_82EC94D0;
	case 2:
		goto loc_82EC94D8;
	case 3:
		goto loc_82EC94E0;
	case 4:
		goto loc_82EC9518;
	case 5:
		goto loc_82EC94E8;
	case 6:
		goto loc_82EC94F0;
	case 7:
		goto loc_82EC94F8;
	case 8:
		goto loc_82EC9500;
	case 9:
		goto loc_82EC9518;
	case 10:
		goto loc_82EC9518;
	case 11:
		goto loc_82EC9508;
	case 12:
		goto loc_82EC9510;
	default:
		return;
	}
loc_82EC94C8:
	// li r30,14
	ctx.r30.s64 = 14;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94D0:
	// li r30,15
	ctx.r30.s64 = 15;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94D8:
	// li r30,16
	ctx.r30.s64 = 16;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94E0:
	// li r30,17
	ctx.r30.s64 = 17;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94E8:
	// li r30,18
	ctx.r30.s64 = 18;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94F0:
	// li r30,20
	ctx.r30.s64 = 20;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC94F8:
	// li r30,21
	ctx.r30.s64 = 21;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC9500:
	// li r30,19
	ctx.r30.s64 = 19;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC9508:
	// li r30,22
	ctx.r30.s64 = 22;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC9510:
	// li r30,23
	ctx.r30.s64 = 23;
	// b 0x82ec951c
	goto loc_82EC951C;
loc_82EC9518:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82EC951C:
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// lbz r29,1802(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1802);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC952C;
	sub_82ECD808(ctx, base);
	// stb r30,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r30.u8);
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,10
	ctx.r10.s64 = ctx.r11.s64 * 10;
	// stb r11,0(r28)
	PPC_STORE_U8(ctx.r28.u32 + 0, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x82ec9584
	if (cr6.gt) goto loc_82EC9584;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9584;
	sub_82ECD728(ctx, base);
loc_82EC9584:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9594;
	sub_82ECD728(ctx, base);
	// lwz r11,-24568(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -24568);
	// lbz r10,556(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r9,2764(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82ec95d4
	if (!cr6.eq) goto loc_82EC95D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC95D4;
	sub_82ECD728(ctx, base);
loc_82EC95D4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC95DC;
	sub_82EC8520(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r29,1802(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1802, ctx.r29.u8);
	// stb r10,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r10.u8);
loc_82EC95E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC95F0"))) PPC_WEAK_FUNC(sub_82EC95F0);
PPC_FUNC_IMPL(__imp__sub_82EC95F0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ec8188
	ctx.lr = 0x82EC960C;
	sub_82EC8188(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,132(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC961C;
	sub_825480F8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lhz r4,168(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// ori r8,r11,32768
	ctx.r8.u64 = ctx.r11.u64 | 32768;
	// subf r11,r4,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r4.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// ble cr6,0x82ec964c
	if (!cr6.gt) goto loc_82EC964C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC964C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// ble cr6,0x82ec96cc
	if (!cr6.gt) goto loc_82EC96CC;
	// cmplwi cr6,r11,24576
	cr6.compare<uint32_t>(ctx.r11.u32, 24576, xer);
	// bge cr6,0x82ec96cc
	if (!cr6.lt) goto loc_82EC96CC;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ec96cc
	if (!cr6.eq) goto loc_82EC96CC;
	// li r5,256
	ctx.r5.s64 = 256;
	// bl 0x8259a5e8
	ctx.lr = 0x82EC9674;
	sub_8259A5E8(ctx, base);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82881090
	ctx.lr = 0x82EC9680;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,2048
	ctx.r4.s64 = 2048;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82EC96AC;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
loc_82EC96CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC96DC;
	sub_82ECD988(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82EC96F4"))) PPC_WEAK_FUNC(sub_82EC96F4);
PPC_FUNC_IMPL(__imp__sub_82EC96F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82EC96F8"))) PPC_WEAK_FUNC(sub_82EC96F8);
PPC_FUNC_IMPL(__imp__sub_82EC96F8) {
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
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lbz r9,149(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 149);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ec9730
	if (!cr6.eq) goto loc_82EC9730;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,149(r11)
	PPC_STORE_U8(ctx.r11.u32 + 149, ctx.r10.u8);
loc_82EC9730:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC973C;
	sub_82ECD808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC9744;
	sub_82EC8520(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82EC9760"))) PPC_WEAK_FUNC(sub_82EC9760);
PPC_FUNC_IMPL(__imp__sub_82EC9760) {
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
	ctx.lr = 0x82EC9768;
	__savegprlr_25(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC9788;
	sub_825480F8(ctx, base);
	// lis r25,-31944
	ctx.r25.s64 = -2093481984;
	// lwz r29,-20784(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,68
	ctx.r5.s64 = 68;
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// lwz r10,388(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lwz r10,84(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 84);
	// addi r4,r10,116
	ctx.r4.s64 = ctx.r10.s64 + 116;
	// lbz r28,149(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + 149);
	// bl 0x82a12c20
	ctx.lr = 0x82EC97BC;
	sub_82A12C20(ctx, base);
	// lwz r11,424(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 424);
	// li r5,0
	ctx.r5.s64 = 0;
	// lbz r10,485(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 485);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bne 0x82ec97f4
	if (!cr0.eq) goto loc_82EC97F4;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82EC97F4:
	// bl 0x82ecd658
	ctx.lr = 0x82EC97F8;
	sub_82ECD658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC9808;
	sub_82ECD988(ctx, base);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82ec99d8
	if (!cr6.eq) goto loc_82EC99D8;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,11184(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ec99d8
	if (cr6.gt) goto loc_82EC99D8;
	// lfs f0,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ec99d8
	if (cr6.gt) goto loc_82EC99D8;
	// lwz r11,208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// cmplwi cr6,r11,1280
	cr6.compare<uint32_t>(ctx.r11.u32, 1280, xer);
	// ble cr6,0x82ec9864
	if (!cr6.gt) goto loc_82EC9864;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x82ec99d0
	goto loc_82EC99D0;
loc_82EC9864:
	// lbz r9,485(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 485);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82ec99e0
	if (!cr0.eq) goto loc_82EC99E0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r29,r8,32768
	ctx.r29.u64 = ctx.r8.u64 | 32768;
	// cmplwi cr6,r11,184
	cr6.compare<uint32_t>(ctx.r11.u32, 184, xer);
	// bgt cr6,0x82ec98a0
	if (cr6.gt) goto loc_82EC98A0;
	// lwz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r7,1280
	ctx.r7.s64 = 83886080;
	// rlwinm r8,r8,0,0,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bne cr6,0x82ec98a0
	if (!cr6.eq) goto loc_82EC98A0;
	// li r26,2354
	ctx.r26.s64 = 2354;
	// b 0x82ec98f0
	goto loc_82EC98F0;
loc_82EC98A0:
	// cmplwi cr6,r11,412
	cr6.compare<uint32_t>(ctx.r11.u32, 412, xer);
	// blt cr6,0x82ec98f0
	if (cr6.lt) goto loc_82EC98F0;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(ctx.r11.u32, 512, xer);
	// bgt cr6,0x82ec98f0
	if (cr6.gt) goto loc_82EC98F0;
	// lwz r11,532(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x82ec98f0
	if (!cr6.lt) goto loc_82EC98F0;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r8,r27,16
	ctx.r8.u64 = ctx.r27.u32 & 0xFFFF;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ec98e0
	if (!cr6.gt) goto loc_82EC98E0;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_82EC98E0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ec98f0
	if (!cr6.lt) goto loc_82EC98F0;
	// li r26,2747
	ctx.r26.s64 = 2747;
loc_82EC98F0:
	// clrlwi. r28,r26,16
	ctx.r28.u64 = ctx.r26.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82ec99e0
	if (cr0.eq) goto loc_82EC99E0;
	// lfs f0,148(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,10424(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10424);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec99d8
	if (!cr6.lt) goto loc_82EC99D8;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ec9934
	if (!cr6.gt) goto loc_82EC9934;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_82EC9934:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ec99d8
	if (!cr6.lt) goto loc_82EC99D8;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r11,-24568(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -24568);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r27,4(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bctrl 
	ctx.lr = 0x82EC9964;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,17964(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17964);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC997C;
	sub_827B3210(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC998C;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// li r8,-1
	ctx.r8.s64 = -1;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r30,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EC99BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC99C4;
	sub_827B28F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec73e8
	ctx.lr = 0x82EC99CC;
	sub_82EC73E8(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
loc_82EC99D0:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec99e0
	goto loc_82EC99E0;
loc_82EC99D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec96f8
	ctx.lr = 0x82EC99E0;
	sub_82EC96F8(ctx, base);
loc_82EC99E0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC99E8"))) PPC_WEAK_FUNC(sub_82EC99E8);
PPC_FUNC_IMPL(__imp__sub_82EC99E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82EC99F0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC9A10;
	sub_825480F8(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,-24568(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// lfs f0,144(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,2764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2764);
	// lbz r29,149(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 149);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x82ecd658
	ctx.lr = 0x82EC9A54;
	sub_82ECD658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC9A64;
	sub_82ECD988(ctx, base);
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// bne cr6,0x82ec9c10
	if (!cr6.eq) goto loc_82EC9C10;
	// lwz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 208);
	// cmplwi cr6,r10,2048
	cr6.compare<uint32_t>(ctx.r10.u32, 2048, xer);
	// bgt cr6,0x82ec9c10
	if (cr6.gt) goto loc_82EC9C10;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,11184(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ec9c10
	if (cr6.gt) goto loc_82EC9C10;
	// lfs f0,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ec9c10
	if (cr6.gt) goto loc_82EC9C10;
	// cmplwi cr6,r10,144
	cr6.compare<uint32_t>(ctx.r10.u32, 144, xer);
	// ble cr6,0x82ec9bc0
	if (!cr6.gt) goto loc_82EC9BC0;
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bgt cr6,0x82ec9bc0
	if (cr6.gt) goto loc_82EC9BC0;
	// lwz r9,532(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// cmpwi cr6,r9,6144
	cr6.compare<int32_t>(ctx.r9.s32, 6144, xer);
	// bge cr6,0x82ec9bc0
	if (!cr6.lt) goto loc_82EC9BC0;
	// lfs f0,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,10424(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10424);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82ec9c10
	if (!cr6.lt) goto loc_82EC9C10;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r29,r9,32768
	ctx.r29.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// ble cr6,0x82ec9b1c
	if (!cr6.gt) goto loc_82EC9B1C;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC9B1C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// bge cr6,0x82ec9c10
	if (!cr6.lt) goto loc_82EC9C10;
	// lwz r11,-24568(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r28,4(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EC9B4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,2300
	ctx.r4.s64 = 2300;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,17964(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17964);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC9B64;
	sub_827B3210(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,152(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC9B74;
	sub_825480F8(ctx, base);
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// li r8,-1
	ctx.r8.s64 = -1;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// subfc r11,r11,r29
	xer.ca = ctx.r29.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// subfze r30,r8
	temp.u8 = ~ctx.r8.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82EC9BA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC9BAC;
	sub_827B28F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec73e8
	ctx.lr = 0x82EC9BB4;
	sub_82EC73E8(ctx, base);
	// li r11,18
	ctx.r11.s64 = 18;
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
	// b 0x82ec9c18
	goto loc_82EC9C18;
loc_82EC9BC0:
	// cmplwi cr6,r10,512
	cr6.compare<uint32_t>(ctx.r10.u32, 512, xer);
	// bge cr6,0x82ec9c18
	if (!cr6.lt) goto loc_82EC9C18;
	// lwz r11,532(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 532);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x82ec9c18
	if (!cr6.lt) goto loc_82EC9C18;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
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
	// ble cr6,0x82ec9c04
	if (!cr6.gt) goto loc_82EC9C04;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC9C04:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(ctx.r11.u32, 8192, xer);
	// ble cr6,0x82ec9c18
	if (!cr6.gt) goto loc_82EC9C18;
loc_82EC9C10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec96f8
	ctx.lr = 0x82EC9C18;
	sub_82EC96F8(ctx, base);
loc_82EC9C18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC9C20"))) PPC_WEAK_FUNC(sub_82EC9C20);
PPC_FUNC_IMPL(__imp__sub_82EC9C20) {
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
	ctx.lr = 0x82EC9C28;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82EC9C4C;
	sub_82548210(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82EC9C68;
	sub_825480F8(ctx, base);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lwz r7,424(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lfs f31,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// lfs f0,144(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,2764(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2764);
	// lbz r9,149(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 149);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f0,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lfs f0,11184(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f13,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82ec9e3c
	if (cr6.gt) goto loc_82EC9E3C;
	// lfs f0,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11188(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82ec9e3c
	if (cr6.gt) goto loc_82EC9E3C;
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ec9d38
	if (cr0.eq) goto loc_82EC9D38;
	// lwz r10,-24568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82ec9cf8
	if (cr6.lt) goto loc_82EC9CF8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82EC9CF8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,9
	ctx.r9.s64 = 589824;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r29,r9
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r9.u32, xer);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bge cr6,0x82ec9e44
	if (!cr6.lt) goto loc_82EC9E44;
	// lbz r10,130(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmplwi cr6,r10,19
	cr6.compare<uint32_t>(ctx.r10.u32, 19, xer);
	// bne cr6,0x82ec9d30
	if (!cr6.eq) goto loc_82EC9D30;
	// lfs f0,132(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,136(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// b 0x82ec9e44
	goto loc_82EC9E44;
loc_82EC9D30:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82ec9e48
	goto loc_82EC9E48;
loc_82EC9D38:
	// lis r11,4
	ctx.r11.s64 = 262144;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82ec9e44
	if (cr6.gt) goto loc_82EC9E44;
	// lfs f0,148(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,10424(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 10424);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bge cr6,0x82ec9e44
	if (!cr6.lt) goto loc_82EC9E44;
	// lwz r11,532(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(ctx.r11.s32, 256, xer);
	// bge cr6,0x82ec9e44
	if (!cr6.lt) goto loc_82EC9E44;
	// lbz r11,485(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 485);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ec9e18
	if (!cr0.eq) goto loc_82EC9E18;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// ori r30,r9,32768
	ctx.r30.u64 = ctx.r9.u64 | 32768;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// ble cr6,0x82ec9da4
	if (!cr6.gt) goto loc_82EC9DA4;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82EC9DA4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(ctx.r11.u32, 4096, xer);
	// bge cr6,0x82ec9e18
	if (!cr6.lt) goto loc_82EC9E18;
	// lis r11,2
	ctx.r11.s64 = 131072;
	// ori r11,r11,38672
	ctx.r11.u64 = ctx.r11.u64 | 38672;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x82ec9e18
	if (cr6.lt) goto loc_82EC9E18;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,7328(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7328);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f2,f13,f0
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825480f8
	ctx.lr = 0x82EC9DD8;
	sub_825480F8(ctx, base);
	// lhz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r8,116(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r9,20(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// subfc r11,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfze r30,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r30.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x82EC9E08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82EC9E10;
	sub_827B28F0(ctx, base);
	// li r11,241
	ctx.r11.s64 = 241;
	// b 0x82ec9e40
	goto loc_82EC9E40;
loc_82EC9E18:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd808
	ctx.lr = 0x82EC9E24;
	sub_82ECD808(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82EC9E34;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8520
	ctx.lr = 0x82EC9E3C;
	sub_82EC8520(ctx, base);
loc_82EC9E3C:
	// li r11,242
	ctx.r11.s64 = 242;
loc_82EC9E40:
	// stb r11,130(r31)
	PPC_STORE_U8(ctx.r31.u32 + 130, ctx.r11.u8);
loc_82EC9E44:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82EC9E48:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmplwi cr6,r11,243
	cr6.compare<uint32_t>(ctx.r11.u32, 243, xer);
	// bne cr6,0x82ec9e68
	if (!cr6.eq) goto loc_82EC9E68;
	// li r4,2304
	ctx.r4.s64 = 2304;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827b2b08
	ctx.lr = 0x82EC9E64;
	sub_827B2B08(ctx, base);
	// b 0x82ec9ec4
	goto loc_82EC9EC4;
loc_82EC9E68:
	// cmplwi cr6,r11,241
	cr6.compare<uint32_t>(ctx.r11.u32, 241, xer);
	// bne cr6,0x82ec9ea4
	if (!cr6.eq) goto loc_82EC9EA4;
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82EC9E84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r4,2747
	ctx.r4.s64 = 2747;
	// lfs f2,17964(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17964);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x827b3210
	ctx.lr = 0x82EC9E98;
	sub_827B3210(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec73e8
	ctx.lr = 0x82EC9EA0;
	sub_82EC73E8(ctx, base);
	// b 0x82ec9ec4
	goto loc_82EC9EC4;
loc_82EC9EA4:
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82EC9EB4;
	sub_82ECD658(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82EC9EC4;
	sub_82ECD988(ctx, base);
loc_82EC9EC4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82EC9ED0"))) PPC_WEAK_FUNC(sub_82EC9ED0);
PPC_FUNC_IMPL(__imp__sub_82EC9ED0) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82548690
	ctx.lr = 0x82EC9EF0;
	sub_82548690(ctx, base);
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// blt cr6,0x82ec9f14
	if (cr6.lt) goto loc_82EC9F14;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// ble cr6,0x82ec9f20
	if (!cr6.gt) goto loc_82EC9F20;
	// cmpwi cr6,r11,239
	cr6.compare<int32_t>(ctx.r11.s32, 239, xer);
	// ble cr6,0x82ec9f14
	if (!cr6.gt) goto loc_82EC9F14;
	// cmpwi cr6,r11,241
	cr6.compare<int32_t>(ctx.r11.s32, 241, xer);
	// ble cr6,0x82ec9f20
	if (!cr6.gt) goto loc_82EC9F20;
loc_82EC9F14:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82548dd8
	ctx.lr = 0x82EC9F20;
	sub_82548DD8(ctx, base);
loc_82EC9F20:
	// lbz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 130);
	// cmpwi cr6,r11,34
	cr6.compare<int32_t>(ctx.r11.s32, 34, xer);
	// bgt cr6,0x82eca05c
	if (cr6.gt) goto loc_82ECA05C;
	// beq cr6,0x82eca050
	if (cr6.eq) goto loc_82ECA050;
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(ctx.r11.s32, 16, xer);
	// bgt cr6,0x82ec9fa4
	if (cr6.gt) goto loc_82EC9FA4;
	// beq cr6,0x82ec9f98
	if (cr6.eq) goto loc_82EC9F98;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ec9f8c
	if (cr6.lt) goto loc_82EC9F8C;
	// beq cr6,0x82ec9f80
	if (cr6.eq) goto loc_82EC9F80;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ec9f74
	if (cr6.lt) goto loc_82EC9F74;
	// beq cr6,0x82ec9f68
	if (cr6.eq) goto loc_82EC9F68;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x82eca19c
	if (!cr6.lt) goto loc_82ECA19C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7288
	ctx.lr = 0x82EC9F64;
	sub_82EC7288(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9F68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec95f0
	ctx.lr = 0x82EC9F70;
	sub_82EC95F0(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9F74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec9248
	ctx.lr = 0x82EC9F7C;
	sub_82EC9248(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9F80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8cc0
	ctx.lr = 0x82EC9F88;
	sub_82EC8CC0(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9F8C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8738
	ctx.lr = 0x82EC9F94;
	sub_82EC8738(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9F98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec9760
	ctx.lr = 0x82EC9FA0;
	sub_82EC9760(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9FA4:
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x82eca044
	if (cr6.eq) goto loc_82ECA044;
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(ctx.r11.s32, 18, xer);
	// beq cr6,0x82eca038
	if (cr6.eq) goto loc_82ECA038;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x82ec9fe4
	if (cr6.eq) goto loc_82EC9FE4;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// beq cr6,0x82ec9fd8
	if (cr6.eq) goto loc_82EC9FD8;
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// bne cr6,0x82eca19c
	if (!cr6.eq) goto loc_82ECA19C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef0f50
	ctx.lr = 0x82EC9FD4;
	sub_82EF0F50(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9FD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef0cc8
	ctx.lr = 0x82EC9FE0;
	sub_82EF0CC8(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82EC9FE4:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lfs f2,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82548210
	ctx.lr = 0x82ECA004;
	sub_82548210(ctx, base);
	// lis r11,16
	ctx.r11.s64 = 1048576;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x82eca024
	if (!cr6.gt) goto loc_82ECA024;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
loc_82ECA01C:
	// stfs f0,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// b 0x82eca02c
	goto loc_82ECA02C;
loc_82ECA024:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec8188
	ctx.lr = 0x82ECA02C;
	sub_82EC8188(ctx, base);
loc_82ECA02C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7800
	ctx.lr = 0x82ECA034;
	sub_82EC7800(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA038:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7680
	ctx.lr = 0x82ECA040;
	sub_82EC7680(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA044:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec99e8
	ctx.lr = 0x82ECA04C;
	sub_82EC99E8(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA050:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef1168
	ctx.lr = 0x82ECA058;
	sub_82EF1168(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA05C:
	// cmpwi cr6,r11,241
	cr6.compare<int32_t>(ctx.r11.s32, 241, xer);
	// bgt cr6,0x82eca0d8
	if (cr6.gt) goto loc_82ECA0D8;
	// beq cr6,0x82eca0cc
	if (cr6.eq) goto loc_82ECA0CC;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// beq cr6,0x82eca0c0
	if (cr6.eq) goto loc_82ECA0C0;
	// cmpwi cr6,r11,36
	cr6.compare<int32_t>(ctx.r11.s32, 36, xer);
	// beq cr6,0x82eca0b4
	if (cr6.eq) goto loc_82ECA0B4;
	// cmpwi cr6,r11,37
	cr6.compare<int32_t>(ctx.r11.s32, 37, xer);
	// beq cr6,0x82eca0a8
	if (cr6.eq) goto loc_82ECA0A8;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// beq cr6,0x82eca09c
	if (cr6.eq) goto loc_82ECA09C;
	// cmpwi cr6,r11,240
	cr6.compare<int32_t>(ctx.r11.s32, 240, xer);
	// bne cr6,0x82eca19c
	if (!cr6.eq) goto loc_82ECA19C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec9c20
	ctx.lr = 0x82ECA098;
	sub_82EC9C20(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA09C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef19a8
	ctx.lr = 0x82ECA0A4;
	sub_82EF19A8(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA0A8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef17c0
	ctx.lr = 0x82ECA0B0;
	sub_82EF17C0(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA0B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef13d0
	ctx.lr = 0x82ECA0BC;
	sub_82EF13D0(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA0C0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef12d8
	ctx.lr = 0x82ECA0C8;
	sub_82EF12D8(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA0CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec79f0
	ctx.lr = 0x82ECA0D4;
	sub_82EC79F0(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA0D8:
	// cmpwi cr6,r11,242
	cr6.compare<int32_t>(ctx.r11.s32, 242, xer);
	// beq cr6,0x82eca148
	if (cr6.eq) goto loc_82ECA148;
	// cmpwi cr6,r11,243
	cr6.compare<int32_t>(ctx.r11.s32, 243, xer);
	// beq cr6,0x82eca124
	if (cr6.eq) goto loc_82ECA124;
	// cmpwi cr6,r11,244
	cr6.compare<int32_t>(ctx.r11.s32, 244, xer);
	// beq cr6,0x82eca118
	if (cr6.eq) goto loc_82ECA118;
	// cmpwi cr6,r11,245
	cr6.compare<int32_t>(ctx.r11.s32, 245, xer);
	// beq cr6,0x82eca10c
	if (cr6.eq) goto loc_82ECA10C;
	// cmpwi cr6,r11,246
	cr6.compare<int32_t>(ctx.r11.s32, 246, xer);
	// bne cr6,0x82eca19c
	if (!cr6.eq) goto loc_82ECA19C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7f30
	ctx.lr = 0x82ECA108;
	sub_82EC7F30(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA10C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7d60
	ctx.lr = 0x82ECA114;
	sub_82EC7D60(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA118:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ec7b20
	ctx.lr = 0x82ECA120;
	sub_82EC7B20(ctx, base);
	// b 0x82eca19c
	goto loc_82ECA19C;
loc_82ECA124:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7328(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7328);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,11188(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// b 0x82eca01c
	goto loc_82ECA01C;
loc_82ECA148:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,-32250
	ctx.r9.s64 = -2113536000;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f13,7328(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7328);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f0,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// bl 0x82ecd658
	ctx.lr = 0x82ECA17C;
	sub_82ECD658(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd728
	ctx.lr = 0x82ECA18C;
	sub_82ECD728(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82ecd988
	ctx.lr = 0x82ECA19C;
	sub_82ECD988(ctx, base);
loc_82ECA19C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECA1B4"))) PPC_WEAK_FUNC(sub_82ECA1B4);
PPC_FUNC_IMPL(__imp__sub_82ECA1B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA1B8"))) PPC_WEAK_FUNC(sub_82ECA1B8);
PPC_FUNC_IMPL(__imp__sub_82ECA1B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ECA1C0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r29,-24568(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ef21b8
	ctx.lr = 0x82ECA1D0;
	sub_82EF21B8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x82ECA1E0;
	sub_82EBAF18(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA1FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA214;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82ECA218;
	sub_827B3320(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA22C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ECA230;
	sub_827B2678(ctx, base);
	// bl 0x82ef49d8
	ctx.lr = 0x82ECA234;
	sub_82EF49D8(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
loc_82ECA238:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82ECA23C:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ebaec8
	ctx.lr = 0x82ECA24C;
	sub_82EBAEC8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x825457a0
	ctx.lr = 0x82ECA254;
	sub_825457A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eca2c4
	if (cr0.eq) goto loc_82ECA2C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,173(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 173);
	// bl 0x82ef2d28
	ctx.lr = 0x82ECA268;
	sub_82EF2D28(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA280;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82ECA284;
	sub_827B3320(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA2A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA2B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ECA2B8;
	sub_827B2678(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,628(r31)
	PPC_STORE_U8(ctx.r31.u32 + 628, ctx.r11.u8);
	// b 0x82eca334
	goto loc_82ECA334;
loc_82ECA2C4:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA2DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECA2E0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,3206
	cr6.compare<uint32_t>(ctx.r3.u32, 3206, xer);
	// ble cr6,0x82eca334
	if (!cr6.gt) goto loc_82ECA334;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA2FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82ECA300;
	sub_827B3320(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA31C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA330;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b2678
	ctx.lr = 0x82ECA334;
	sub_827B2678(ctx, base);
loc_82ECA334:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmplwi cr6,r27,32
	cr6.compare<uint32_t>(ctx.r27.u32, 32, xer);
	// blt cr6,0x82eca23c
	if (cr6.lt) goto loc_82ECA23C;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x82eca238
	if (cr6.lt) goto loc_82ECA238;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA354"))) PPC_WEAK_FUNC(sub_82ECA354);
PPC_FUNC_IMPL(__imp__sub_82ECA354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA358"))) PPC_WEAK_FUNC(sub_82ECA358);
PPC_FUNC_IMPL(__imp__sub_82ECA358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECA360;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
loc_82ECA36C:
	// lwz r10,-24568(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82eca384
	if (cr6.lt) goto loc_82ECA384;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ECA384:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq cr6,0x82eca3a8
	if (cr6.eq) goto loc_82ECA3A8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82545760
	ctx.lr = 0x82ECA3A0;
	sub_82545760(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eca3b0
	if (cr0.eq) goto loc_82ECA3B0;
loc_82ECA3A8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed5088
	ctx.lr = 0x82ECA3B0;
	sub_82ED5088(ctx, base);
loc_82ECA3B0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,23
	cr6.compare<int32_t>(ctx.r31.s32, 23, xer);
	// blt cr6,0x82eca36c
	if (cr6.lt) goto loc_82ECA36C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA3C8"))) PPC_WEAK_FUNC(sub_82ECA3C8);
PPC_FUNC_IMPL(__imp__sub_82ECA3C8) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 120);
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r9,122(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 122);
	// lhz r8,118(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 118);
	// stb r10,19(r4)
	PPC_STORE_U8(ctx.r4.u32 + 19, ctx.r10.u8);
	// stb r11,20(r4)
	PPC_STORE_U8(ctx.r4.u32 + 20, ctx.r11.u8);
	// stb r9,18(r4)
	PPC_STORE_U8(ctx.r4.u32 + 18, ctx.r9.u8);
	// sth r8,16(r4)
	PPC_STORE_U16(ctx.r4.u32 + 16, ctx.r8.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECA3EC"))) PPC_WEAK_FUNC(sub_82ECA3EC);
PPC_FUNC_IMPL(__imp__sub_82ECA3EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA3F0"))) PPC_WEAK_FUNC(sub_82ECA3F0);
PPC_FUNC_IMPL(__imp__sub_82ECA3F0) {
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
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lfs f31,17968(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x824f73a0
	ctx.lr = 0x82ECA424;
	sub_824F73A0(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// blt cr6,0x82eca438
	if (cr6.lt) goto loc_82ECA438;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82ECA438:
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// blt cr6,0x82eca44c
	if (cr6.lt) goto loc_82ECA44C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ECA44C:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82ECA474"))) PPC_WEAK_FUNC(sub_82ECA474);
PPC_FUNC_IMPL(__imp__sub_82ECA474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA478"))) PPC_WEAK_FUNC(sub_82ECA478);
PPC_FUNC_IMPL(__imp__sub_82ECA478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECA480;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r11,10432
	ctx.r30.s64 = ctx.r11.s64 + 10432;
loc_82ECA494:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82881ce8
	ctx.lr = 0x82ECA49C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eca4cc
	if (!cr0.eq) goto loc_82ECA4CC;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplwi cr6,r31,16
	cr6.compare<uint32_t>(ctx.r31.u32, 16, xer);
	// blt cr6,0x82eca494
	if (cr6.lt) goto loc_82ECA494;
	// lbz r11,122(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 122);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82eca4cc
	if (cr6.eq) goto loc_82ECA4CC;
	// lhz r11,118(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 118);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r11,118(r29)
	PPC_STORE_U16(ctx.r29.u32 + 118, ctx.r11.u16);
loc_82ECA4CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA4D4"))) PPC_WEAK_FUNC(sub_82ECA4D4);
PPC_FUNC_IMPL(__imp__sub_82ECA4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA4D8"))) PPC_WEAK_FUNC(sub_82ECA4D8);
PPC_FUNC_IMPL(__imp__sub_82ECA4D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECA4E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,396
	ctx.r29.s64 = 396;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82ECA4F0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECA4F4:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82eca50c
	if (cr6.eq) goto loc_82ECA50C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ECA50C;
	sub_8287F418(ctx, base);
loc_82ECA50C:
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,11
	cr6.compare<uint32_t>(ctx.r31.u32, 11, xer);
	// ld r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 56);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// blt cr6,0x82eca4f4
	if (cr6.lt) goto loc_82ECA4F4;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82eca4f0
	if (cr6.lt) goto loc_82ECA4F0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA54C"))) PPC_WEAK_FUNC(sub_82ECA54C);
PPC_FUNC_IMPL(__imp__sub_82ECA54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA550"))) PPC_WEAK_FUNC(sub_82ECA550);
PPC_FUNC_IMPL(__imp__sub_82ECA550) {
	PPC_FUNC_PROLOGUE();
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
	// bl 0x82ef21b8
	ctx.lr = 0x82ECA560;
	sub_82EF21B8(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f12,152(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,-22768(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22768);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82eca58c
	if (cr6.gt) goto loc_82ECA58C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECA58C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECA5A0"))) PPC_WEAK_FUNC(sub_82ECA5A0);
PPC_FUNC_IMPL(__imp__sub_82ECA5A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1225(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1225);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eca5c0
	if (cr0.eq) goto loc_82ECA5C0;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// blt cr6,0x82eca5c4
	if (cr6.lt) goto loc_82ECA5C4;
loc_82ECA5C0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82ECA5C4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eca628
	if (cr0.eq) goto loc_82ECA628;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82eca5e4
	if (cr6.lt) goto loc_82ECA5E4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ECA5E4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r10,129(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 129);
	// cmplwi cr6,r10,48
	cr6.compare<uint32_t>(ctx.r10.u32, 48, xer);
	// bne cr6,0x82eca618
	if (!cr6.eq) goto loc_82ECA618;
	// lbz r11,130(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 130);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// blt cr6,0x82eca628
	if (cr6.lt) goto loc_82ECA628;
	// cmplwi cr6,r11,51
	cr6.compare<uint32_t>(ctx.r11.u32, 51, xer);
	// bgt cr6,0x82eca628
	if (cr6.gt) goto loc_82ECA628;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82ECA618:
	// lbz r11,558(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 558);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_82ECA628:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECA630"))) PPC_WEAK_FUNC(sub_82ECA630);
PPC_FUNC_IMPL(__imp__sub_82ECA630) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECA638;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,10448
	ctx.r30.s64 = ctx.r11.s64 + 10448;
	// li r31,6
	ctx.r31.s64 = 6;
loc_82ECA650:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82881ce8
	ctx.lr = 0x82ECA658;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eca664
	if (cr0.eq) goto loc_82ECA664;
	// li r29,2
	ctx.r29.s64 = 2;
loc_82ECA664:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82eca650
	if (!cr0.eq) goto loc_82ECA650;
	// stb r29,122(r28)
	PPC_STORE_U8(ctx.r28.u32 + 122, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA67C"))) PPC_WEAK_FUNC(sub_82ECA67C);
PPC_FUNC_IMPL(__imp__sub_82ECA67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA680"))) PPC_WEAK_FUNC(sub_82ECA680);
PPC_FUNC_IMPL(__imp__sub_82ECA680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECA688;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,556(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r9,r9,26320
	ctx.r9.s64 = ctx.r9.s64 + 26320;
	// addi r8,r11,-32
	ctx.r8.s64 = ctx.r11.s64 + -32;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// li r29,2
	ctx.r29.s64 = 2;
	// cntlzw r10,r8
	ctx.r10.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r8,r10,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r10,2208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2208);
	// subfic r7,r8,1
	xer.ca = ctx.r8.u32 <= 1;
	ctx.r7.s64 = 1 - ctx.r8.s64;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// lhz r31,40(r7)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r7.u32 + 40);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lhz r30,40(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 40);
	// lwz r11,1480(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 1480);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r11,r11,13,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x3;
	// bne 0x82eca758
	if (!cr0.eq) goto loc_82ECA758;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82eca744
	if (cr6.lt) goto loc_82ECA744;
	// beq cr6,0x82eca724
	if (cr6.eq) goto loc_82ECA724;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82eca7e0
	if (!cr6.lt) goto loc_82ECA7E0;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA708;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eca790
	if (!cr0.eq) goto loc_82ECA790;
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
loc_82ECA71C:
	// blt cr6,0x82eca7e0
	if (cr6.lt) goto loc_82ECA7E0;
	// b 0x82eca790
	goto loc_82ECA790;
loc_82ECA724:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA72C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// beq 0x82eca7d8
	if (cr0.eq) goto loc_82ECA7D8;
	// b 0x82eca71c
	goto loc_82ECA71C;
loc_82ECA744:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA74C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eca7dc
	if (cr0.eq) goto loc_82ECA7DC;
	// b 0x82eca780
	goto loc_82ECA780;
loc_82ECA758:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eca7dc
	if (cr6.lt) goto loc_82ECA7DC;
	// beq cr6,0x82eca7bc
	if (cr6.eq) goto loc_82ECA7BC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eca798
	if (cr6.lt) goto loc_82ECA798;
	// bne cr6,0x82eca7e0
	if (!cr6.eq) goto loc_82ECA7E0;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA778;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eca790
	if (!cr0.eq) goto loc_82ECA790;
loc_82ECA780:
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
loc_82ECA78C:
	// ble cr6,0x82eca7e0
	if (!cr6.gt) goto loc_82ECA7E0;
loc_82ECA790:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82eca7e0
	goto loc_82ECA7E0;
loc_82ECA798:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA7A0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne 0x82eca78c
	if (!cr0.eq) goto loc_82ECA78C;
	// bgt cr6,0x82eca7e0
	if (cr6.gt) goto loc_82ECA7E0;
	// b 0x82eca7dc
	goto loc_82ECA7DC;
loc_82ECA7BC:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECA7C4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eca7dc
	if (cr0.eq) goto loc_82ECA7DC;
	// extsh r11,r30
	ctx.r11.s64 = ctx.r30.s16;
	// extsh r10,r31
	ctx.r10.s64 = ctx.r31.s16;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
loc_82ECA7D8:
	// bge cr6,0x82eca7e0
	if (!cr6.lt) goto loc_82ECA7E0;
loc_82ECA7DC:
	// li r29,3
	ctx.r29.s64 = 3;
loc_82ECA7E0:
	// clrlwi r3,r29,24
	ctx.r3.u64 = ctx.r29.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA7EC"))) PPC_WEAK_FUNC(sub_82ECA7EC);
PPC_FUNC_IMPL(__imp__sub_82ECA7EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECA7F0"))) PPC_WEAK_FUNC(sub_82ECA7F0);
PPC_FUNC_IMPL(__imp__sub_82ECA7F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ECA7F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r27,-31944
	ctx.r27.s64 = -2093481984;
	// lwz r11,-24548(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24548);
	// lfs f0,9904(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9904);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eca830
	if (!cr0.eq) goto loc_82ECA830;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,-24548(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24548, ctx.r11.u32);
	// lfs f13,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f13,-24552(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + -24552, temp.u32);
loc_82ECA830:
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// bne 0x82eca854
	if (!cr0.eq) goto loc_82ECA854;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,-24548(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24548, ctx.r11.u32);
	// lfs f13,11188(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// stfs f0,-24556(r26)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r26.u32 + -24556, temp.u32);
loc_82ECA854:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82ebaf18
	ctx.lr = 0x82ECA864;
	sub_82EBAF18(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef2140
	ctx.lr = 0x82ECA86C;
	sub_82EF2140(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// bl 0x82ef6038
	ctx.lr = 0x82ECA87C;
	sub_82EF6038(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eca88c
	if (!cr0.eq) goto loc_82ECA88C;
loc_82ECA884:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82eca958
	goto loc_82ECA958;
loc_82ECA88C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82ef3590
	ctx.lr = 0x82ECA894;
	sub_82EF3590(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef3110
	ctx.lr = 0x82ECA8A0;
	sub_82EF3110(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-24552(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + -24552);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r11,16384
	ctx.r9.s64 = ctx.r11.s64 + 16384;
	// ori r10,r10,49152
	ctx.r10.u64 = ctx.r10.u64 | 49152;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82eca8d0
	if (cr6.lt) goto loc_82ECA8D0;
	// lis r28,0
	ctx.r28.s64 = 0;
	// lis r29,1
	ctx.r29.s64 = 65536;
	// ori r28,r28,32768
	ctx.r28.u64 = ctx.r28.u64 | 32768;
	// b 0x82eca8e4
	goto loc_82ECA8E4;
loc_82ECA8D0:
	// fneg f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82eca8e4
	if (cr6.gt) goto loc_82ECA8E4;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
loc_82ECA8E4:
	// lfs f0,-24556(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + -24556);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82eca910
	if (cr6.lt) goto loc_82ECA910;
	// cmplwi cr6,r28,16384
	cr6.compare<uint32_t>(ctx.r28.u32, 16384, xer);
	// bgt cr6,0x82eca900
	if (cr6.gt) goto loc_82ECA900;
	// li r28,16384
	ctx.r28.s64 = 16384;
loc_82ECA900:
	// cmplwi cr6,r29,49152
	cr6.compare<uint32_t>(ctx.r29.u32, 49152, xer);
	// ble cr6,0x82eca93c
	if (!cr6.gt) goto loc_82ECA93C;
	// mr r29,r10
	ctx.r29.u64 = ctx.r10.u64;
	// b 0x82eca93c
	goto loc_82ECA93C;
loc_82ECA910:
	// fneg f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82eca93c
	if (cr6.gt) goto loc_82ECA93C;
	// cmplwi cr6,r28,49152
	cr6.compare<uint32_t>(ctx.r28.u32, 49152, xer);
	// bgt cr6,0x82eca928
	if (cr6.gt) goto loc_82ECA928;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
loc_82ECA928:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,16384
	ctx.r11.u64 = ctx.r11.u64 | 16384;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// ble cr6,0x82eca93c
	if (!cr6.gt) goto loc_82ECA93C;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
loc_82ECA93C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82eca954
	if (cr6.eq) goto loc_82ECA954;
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r9.u32, xer);
	// bge cr6,0x82eca884
	if (!cr6.lt) goto loc_82ECA884;
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// bge cr6,0x82eca884
	if (!cr6.lt) goto loc_82ECA884;
loc_82ECA954:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ECA958:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECA960"))) PPC_WEAK_FUNC(sub_82ECA960);
PPC_FUNC_IMPL(__imp__sub_82ECA960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82eca97c
	if (cr6.eq) goto loc_82ECA97C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82ECA97C:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECA998"))) PPC_WEAK_FUNC(sub_82ECA998);
PPC_FUNC_IMPL(__imp__sub_82ECA998) {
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
	ctx.lr = 0x82ECA9A0;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r27,1
	ctx.r27.s64 = 1;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lfs f31,19736(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19736);
	ctx.f31.f64 = double(temp.f32);
loc_82ECA9C0:
	// lwz r10,-24568(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,23
	cr6.compare<uint32_t>(ctx.r27.u32, 23, xer);
	// lwz r10,2708(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2708);
	// blt cr6,0x82eca9d8
	if (cr6.lt) goto loc_82ECA9D8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ECA9D8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r30,116
	ctx.r3.s64 = ctx.r30.s64 + 116;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECA9F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// blt cr6,0x82ecaa10
	if (cr6.lt) goto loc_82ECAA10;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x82ecab3c
	if (!cr6.gt) goto loc_82ECAB3C;
loc_82ECAA10:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ebf2c8
	ctx.lr = 0x82ECAA18;
	sub_82EBF2C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecaab8
	if (!cr0.eq) goto loc_82ECAAB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82ECAA28;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecaab8
	if (cr0.eq) goto loc_82ECAAB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b3548
	ctx.lr = 0x82ECAA38;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecaab8
	if (!cr0.eq) goto loc_82ECAAB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82ECAA48;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECAA58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82ECAA74;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecab3c
	if (cr0.eq) goto loc_82ECAB3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82ECAA84;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECAA94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f1,f0,f31
	ctx.f1.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// bl 0x827b28c0
	ctx.lr = 0x82ECAAB4;
	sub_827B28C0(ctx, base);
	// b 0x82ecab3c
	goto loc_82ECAB3C;
loc_82ECAAB8:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r10,-11056(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + -11056);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r11,r11,650
	ctx.r11.s64 = ctx.r11.s64 + 650;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// xor r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// rlwinm. r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82ecaae8
	if (!cr0.eq) goto loc_82ECAAE8;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// clrlwi. r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq 0x82ecaaec
	if (cr0.eq) goto loc_82ECAAEC;
loc_82ECAAE8:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82ECAAEC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ecab3c
	if (cr0.eq) goto loc_82ECAB3C;
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r10,556(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 556);
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ecab18
	if (!cr0.eq) goto loc_82ECAB18;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ecab1c
	if (cr0.eq) goto loc_82ECAB1C;
loc_82ECAB18:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECAB1C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// bne 0x82ecab38
	if (!cr0.eq) goto loc_82ECAB38;
	// li r6,4
	ctx.r6.s64 = 4;
loc_82ECAB38:
	// bl 0x82ed47f0
	ctx.lr = 0x82ECAB3C;
	sub_82ED47F0(ctx, base);
loc_82ECAB3C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,23
	cr6.compare<int32_t>(ctx.r27.s32, 23, xer);
	// blt cr6,0x82eca9c0
	if (cr6.lt) goto loc_82ECA9C0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECAB54"))) PPC_WEAK_FUNC(sub_82ECAB54);
PPC_FUNC_IMPL(__imp__sub_82ECAB54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECAB58"))) PPC_WEAK_FUNC(sub_82ECAB58);
PPC_FUNC_IMPL(__imp__sub_82ECAB58) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82ecab94
	if (!cr6.eq) goto loc_82ECAB94;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82881ce8
	ctx.lr = 0x82ECAB84;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecabd0
	if (cr0.eq) goto loc_82ECABD0;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ecabd4
	goto loc_82ECABD4;
loc_82ECAB94:
	// bl 0x82ef2140
	ctx.lr = 0x82ECAB98;
	sub_82EF2140(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82797778
	ctx.lr = 0x82ECABA0;
	sub_82797778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecabd0
	if (!cr0.eq) goto loc_82ECABD0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lha r31,174(r31)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f2,124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82885950
	ctx.lr = 0x82ECABC0;
	sub_82885950(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mullw. r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blt 0x82ecabd4
	if (cr0.lt) goto loc_82ECABD4;
loc_82ECABD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECABD4:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECABE8"))) PPC_WEAK_FUNC(sub_82ECABE8);
PPC_FUNC_IMPL(__imp__sub_82ECABE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECABF0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECAC0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x82ecab58
	ctx.lr = 0x82ECAC18;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecad0c
	if (cr0.eq) goto loc_82ECAD0C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ecad08
	if (cr6.lt) goto loc_82ECAD08;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bgt cr6,0x82ecad08
	if (cr6.gt) goto loc_82ECAD08;
	// lwz r11,1848(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1848);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ecac60
	if (!cr6.eq) goto loc_82ECAC60;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822d51a0
	ctx.lr = 0x82ECAC54;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2371
	cr6.compare<uint32_t>(ctx.r3.u32, 2371, xer);
	// bne cr6,0x82ecad0c
	if (!cr6.eq) goto loc_82ECAD0C;
	// b 0x82ecad08
	goto loc_82ECAD08;
loc_82ECAC60:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECAC74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecac88
	if (cr0.eq) goto loc_82ECAC88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ef75e8
	ctx.lr = 0x82ECAC84;
	sub_82EF75E8(ctx, base);
	// b 0x82ecad08
	goto loc_82ECAD08;
loc_82ECAC88:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b23b0
	ctx.lr = 0x82ECAC90;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECACA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,19
	cr6.compare<int32_t>(ctx.r3.s32, 19, xer);
	// bne cr6,0x82ecad0c
	if (!cr6.eq) goto loc_82ECAD0C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECACC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x82ecad0c
	if (!cr6.gt) goto loc_82ECAD0C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r31,28(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECACE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lha r3,4(r3)
	ctx.r3.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 4));
	// bl 0x8226f680
	ctx.lr = 0x82ECACEC;
	sub_8226F680(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r3.u32, xer);
	// bge cr6,0x82ecad0c
	if (!cr6.lt) goto loc_82ECAD0C;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ECAD08;
	sub_82ED47F0(ctx, base);
loc_82ECAD08:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82ECAD0C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECAD18"))) PPC_WEAK_FUNC(sub_82ECAD18);
PPC_FUNC_IMPL(__imp__sub_82ECAD18) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,124(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 124);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECAD20"))) PPC_WEAK_FUNC(sub_82ECAD20);
PPC_FUNC_IMPL(__imp__sub_82ECAD20) {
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
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82881ce8
	ctx.lr = 0x82ECAD3C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecad4c
	if (cr0.eq) goto loc_82ECAD4C;
	// bl 0x82ef2140
	ctx.lr = 0x82ECAD48;
	sub_82EF2140(ctx, base);
	// b 0x82ecad50
	goto loc_82ECAD50;
loc_82ECAD4C:
	// bl 0x82ef21b8
	ctx.lr = 0x82ECAD50;
	sub_82EF21B8(ctx, base);
loc_82ECAD50:
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// addi r3,r3,556
	ctx.r3.s64 = ctx.r3.s64 + 556;
	// lwz r31,-24568(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x8273c350
	ctx.lr = 0x82ECAD60;
	sub_8273C350(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef97f0
	ctx.lr = 0x82ECAD6C;
	sub_82EF97F0(ctx, base);
	// lwz r3,-24568(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82ECAD74;
	sub_82EF9600(ctx, base);
	// rlwinm r11,r3,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm r11,r11,0,28,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFF8000000F;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECAD9C"))) PPC_WEAK_FUNC(sub_82ECAD9C);
PPC_FUNC_IMPL(__imp__sub_82ECAD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECADA0"))) PPC_WEAK_FUNC(sub_82ECADA0);
PPC_FUNC_IMPL(__imp__sub_82ECADA0) {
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
	// lhz r3,132(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 132);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ecadc8
	if (!cr0.eq) goto loc_82ECADC8;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ecae14
	goto loc_82ECAE14;
loc_82ECADC8:
	// lbz r11,134(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 134);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82ecadf8
	if (cr6.lt) goto loc_82ECADF8;
	// bne cr6,0x82ecae10
	if (!cr6.eq) goto loc_82ECAE10;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x82ECADE0;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecae10
	if (cr0.eq) goto loc_82ECAE10;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r11.u8);
	// b 0x82ecae14
	goto loc_82ECAE14;
loc_82ECADF8:
	// bl 0x827b7218
	ctx.lr = 0x82ECADFC;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ECAE08;
	sub_827B0A80(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 134, ctx.r11.u8);
loc_82ECAE10:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECAE14:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECAE28"))) PPC_WEAK_FUNC(sub_82ECAE28);
PPC_FUNC_IMPL(__imp__sub_82ECAE28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,116
	ctx.r4.s64 = ctx.r11.s64 + 116;
	// bne cr6,0x82ecae40
	if (!cr6.eq) goto loc_82ECAE40;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ECAE40:
	// li r5,20
	ctx.r5.s64 = 20;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECAE48"))) PPC_WEAK_FUNC(sub_82ECAE48);
PPC_FUNC_IMPL(__imp__sub_82ECAE48) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82ecae64
	if (!cr6.eq) goto loc_82ECAE64;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECAE64:
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x82ECAE6C;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_82ECAE80"))) PPC_WEAK_FUNC(sub_82ECAE80);
PPC_FUNC_IMPL(__imp__sub_82ECAE80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECAE88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ef21b8
	ctx.lr = 0x82ECAE90;
	sub_82EF21B8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ecaeb4
	if (cr6.eq) goto loc_82ECAEB4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82ecaecc
	goto loc_82ECAECC;
loc_82ECAEB4:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lbz r11,2624(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2624);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ECAECC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecaee0
	if (cr0.eq) goto loc_82ECAEE0;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECAEDC;
	sub_82881CE8(ctx, base);
	// b 0x82ecaef4
	goto loc_82ECAEF4;
loc_82ECAEE0:
	// lwz r11,420(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82ECAEF4:
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r9,r9,26320
	ctx.r9.s64 = ctx.r9.s64 + 26320;
	// addi r8,r11,-32
	ctx.r8.s64 = ctx.r11.s64 + -32;
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// cntlzw r10,r8
	ctx.r10.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r30,r10,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r10,2208(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2208);
	// subfic r8,r30,1
	xer.ca = ctx.r30.u32 <= 1;
	ctx.r8.s64 = 1 - ctx.r30.s64;
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,1480(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// mulli r9,r30,828
	ctx.r9.s64 = ctx.r30.s64 * 828;
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// lhz r8,40(r7)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r7.u32 + 40);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// rlwinm r10,r10,13,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x3;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lhz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 40);
	// bne 0x82ecafb8
	if (!cr0.eq) goto loc_82ECAFB8;
	// blt cr6,0x82ecafa8
	if (cr6.lt) goto loc_82ECAFA8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82ecaf88
	if (cr6.eq) goto loc_82ECAF88;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bge cr6,0x82ecb0b0
	if (!cr6.lt) goto loc_82ECB0B0;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ecb0b0
	if (cr0.eq) goto loc_82ECB0B0;
loc_82ECAF70:
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ecb0b0
	if (!cr6.gt) goto loc_82ECB0B0;
	// li r29,10
	ctx.r29.s64 = 10;
	// b 0x82ecb0b0
	goto loc_82ECB0B0;
loc_82ECAF88:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ecb0b0
	if (cr0.eq) goto loc_82ECB0B0;
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ecb0b0
	if (!cr6.gt) goto loc_82ECB0B0;
	// li r29,20
	ctx.r29.s64 = 20;
	// b 0x82ecb0b0
	goto loc_82ECB0B0;
loc_82ECAFA8:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ecaf70
	if (cr0.eq) goto loc_82ECAF70;
	// li r29,40
	ctx.r29.s64 = 40;
	// b 0x82ecb0b0
	goto loc_82ECB0B0;
loc_82ECAFB8:
	// blt cr6,0x82ecb02c
	if (cr6.lt) goto loc_82ECB02C;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x82ecb000
	if (cr6.eq) goto loc_82ECB000;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82ecafd8
	if (cr6.lt) goto loc_82ECAFD8;
	// bne cr6,0x82ecb05c
	if (!cr6.eq) goto loc_82ECB05C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecb0b4
	goto loc_82ECB0B4;
loc_82ECAFD8:
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ecb05c
	if (!cr6.gt) goto loc_82ECB05C;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	// addi r29,r11,5
	ctx.r29.s64 = ctx.r11.s64 + 5;
	// b 0x82ecb05c
	goto loc_82ECB05C;
loc_82ECB000:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq 0x82ecb020
	if (cr0.eq) goto loc_82ECB020;
	// bgt cr6,0x82ecb04c
	if (cr6.gt) goto loc_82ECB04C;
	// li r29,20
	ctx.r29.s64 = 20;
	// b 0x82ecb05c
	goto loc_82ECB05C;
loc_82ECB020:
	// blt cr6,0x82ecb05c
	if (cr6.lt) goto loc_82ECB05C;
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x82ecb05c
	goto loc_82ECB05C;
loc_82ECB02C:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// extsh r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	// extsh r10,r8
	ctx.r10.s64 = ctx.r8.s16;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq 0x82ecb054
	if (cr0.eq) goto loc_82ECB054;
	// ble cr6,0x82ecb04c
	if (!cr6.gt) goto loc_82ECB04C;
	// li r29,60
	ctx.r29.s64 = 60;
	// b 0x82ecb05c
	goto loc_82ECB05C;
loc_82ECB04C:
	// li r29,40
	ctx.r29.s64 = 40;
	// b 0x82ecb05c
	goto loc_82ECB05C;
loc_82ECB054:
	// blt cr6,0x82ecb05c
	if (cr6.lt) goto loc_82ECB05C;
	// li r29,10
	ctx.r29.s64 = 10;
loc_82ECB05C:
	// bl 0x82eca4d8
	ctx.lr = 0x82ECB060;
	sub_82ECA4D8(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// blt cr6,0x82ecb06c
	if (cr6.lt) goto loc_82ECB06C;
	// addi r29,r29,10
	ctx.r29.s64 = ctx.r29.s64 + 10;
loc_82ECB06C:
	// bl 0x8227a2d0
	ctx.lr = 0x82ECB070;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b008
	ctx.lr = 0x82ECB074;
	sub_8227B008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb080
	if (cr0.eq) goto loc_82ECB080;
	// addi r29,r29,5
	ctx.r29.s64 = ctx.r29.s64 + 5;
loc_82ECB080:
	// bl 0x8227a2d0
	ctx.lr = 0x82ECB084;
	sub_8227A2D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227afe0
	ctx.lr = 0x82ECB08C;
	sub_8227AFE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecb0ac
	if (cr0.eq) goto loc_82ECB0AC;
	// bl 0x8227a2d0
	ctx.lr = 0x82ECB098;
	sub_8227A2D0(ctx, base);
	// cntlzw r11,r30
	ctx.r11.u64 = ctx.r30.u32 == 0 ? 32 : __builtin_clz(ctx.r30.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x8227afe0
	ctx.lr = 0x82ECB0A4;
	sub_8227AFE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ecb0b0
	if (!cr0.eq) goto loc_82ECB0B0;
loc_82ECB0AC:
	// addi r29,r29,5
	ctx.r29.s64 = ctx.r29.s64 + 5;
loc_82ECB0B0:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82ECB0B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECB0BC"))) PPC_WEAK_FUNC(sub_82ECB0BC);
PPC_FUNC_IMPL(__imp__sub_82ECB0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB0C0"))) PPC_WEAK_FUNC(sub_82ECB0C0);
PPC_FUNC_IMPL(__imp__sub_82ECB0C0) {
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
	// bl 0x82eca7f0
	ctx.lr = 0x82ECB0D8;
	sub_82ECA7F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb1a4
	if (cr0.eq) goto loc_82ECB1A4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r9,30
	ctx.r9.s64 = 30;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r7,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r7.s64 = ctx.r8.s64 - ctx.r9.s64;
	// eqv r9,r9,r8
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ecb148
	if (cr0.eq) goto loc_82ECB148;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// b 0x82ecb1a0
	goto loc_82ECB1A0;
loc_82ECB148:
	// rlwinm r8,r11,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// li r9,30
	ctx.r9.s64 = 30;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r8,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r11,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r8.s64 - ctx.r9.s64;
	// eqv r10,r9,r8
	ctx.r10.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb1a4
	if (cr0.eq) goto loc_82ECB1A4;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,128
	ctx.r11.u64 = ctx.r11.u64 | 128;
loc_82ECB1A0:
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
loc_82ECB1A4:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECB1B8"))) PPC_WEAK_FUNC(sub_82ECB1B8);
PPC_FUNC_IMPL(__imp__sub_82ECB1B8) {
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
	ctx.lr = 0x82ECB1C0;
	__savegprlr_28(ctx, base);
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f29.u64);
	// stfd f30,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x82ee0250
	ctx.lr = 0x82ECB1D8;
	sub_82EE0250(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82ecad20
	ctx.lr = 0x82ECB1E4;
	sub_82ECAD20(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lfs f31,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f31.f64 = double(temp.f32);
	// lis r30,-31944
	ctx.r30.s64 = -2093481984;
	// bne 0x82ecb248
	if (!cr0.eq) goto loc_82ECB248;
	// lbz r11,97(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 97);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ecb248
	if (!cr6.eq) goto loc_82ECB248;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,-24568(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// bl 0x82ee0368
	ctx.lr = 0x82ECB210;
	sub_82EE0368(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// bl 0x82ee05c0
	ctx.lr = 0x82ECB21C;
	sub_82EE05C0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	ctx.f29.f64 = ctx.f1.f64;
	// bl 0x82eb9580
	ctx.lr = 0x82ECB228;
	sub_82EB9580(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fnmsubs f0,f0,f31,f29
	ctx.f0.f64 = double(float(-(ctx.f0.f64 * ctx.f31.f64 - ctx.f29.f64)));
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x82ecb29c
	if (cr6.lt) goto loc_82ECB29C;
loc_82ECB248:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-24568(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -24568);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r3,-20916(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20916);
	// lbz r4,2672(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECB26C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x828836d0
	ctx.lr = 0x82ECB288;
	sub_828836D0(ctx, base);
	// lbz r11,97(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 97);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ecb29c
	if (cr6.eq) goto loc_82ECB29C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,135(r28)
	PPC_STORE_U8(ctx.r28.u32 + 135, ctx.r11.u8);
loc_82ECB29C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECB2B0"))) PPC_WEAK_FUNC(sub_82ECB2B0);
PPC_FUNC_IMPL(__imp__sub_82ECB2B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,140(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 140);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECB2B8"))) PPC_WEAK_FUNC(sub_82ECB2B8);
PPC_FUNC_IMPL(__imp__sub_82ECB2B8) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r3,12
	ctx.r3.s64 = 12;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECB2E0;
	sub_821B0058(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb314
	if (cr0.eq) goto loc_82ECB314;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82ECB314:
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
	ctx.lr = 0x82ECB32C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82ECB32C"))) PPC_WEAK_FUNC(sub_82ECB32C);
PPC_FUNC_IMPL(__imp__sub_82ECB32C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB330"))) PPC_WEAK_FUNC(sub_82ECB330);
PPC_FUNC_IMPL(__imp__sub_82ECB330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECB338;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,12
	ctx.r3.s64 = 12;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x821b0058
	ctx.lr = 0x82ECB350;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecb378
	if (cr0.eq) goto loc_82ECB378;
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// beq 0x82ecb370
	if (cr0.eq) goto loc_82ECB370;
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82ECB370:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82ECB378:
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
	ctx.lr = 0x82ECB394;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82ECB394"))) PPC_WEAK_FUNC(sub_82ECB394);
PPC_FUNC_IMPL(__imp__sub_82ECB394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB398"))) PPC_WEAK_FUNC(sub_82ECB398);
PPC_FUNC_IMPL(__imp__sub_82ECB398) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82ecb448
	if (cr6.eq) goto loc_82ECB448;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82874cf8
	ctx.lr = 0x82ECB3D0;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecb3e8
	if (!cr0.eq) goto loc_82ECB3E8;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82874e28
	ctx.lr = 0x82ECB3E0;
	sub_82874E28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb448
	if (cr0.eq) goto loc_82ECB448;
loc_82ECB3E8:
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,27
	ctx.r8.s64 = 27;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stb r9,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r9.u8);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stb r31,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r31.u8);
	// bl 0x82874d68
	ctx.lr = 0x82ECB434;
	sub_82874D68(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r3,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r3.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r11.u8);
	// bl 0x824ef3d0
	ctx.lr = 0x82ECB448;
	sub_824EF3D0(ctx, base);
loc_82ECB448:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// stw r31,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82ECB46C"))) PPC_WEAK_FUNC(sub_82ECB46C);
PPC_FUNC_IMPL(__imp__sub_82ECB46C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB470"))) PPC_WEAK_FUNC(sub_82ECB470);
PPC_FUNC_IMPL(__imp__sub_82ECB470) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,136(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 136);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// ble cr6,0x82ecb48c
	if (!cr6.gt) goto loc_82ECB48C;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
loc_82ECB484:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bdnz 0x82ecb484
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECB484;
loc_82ECB48C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECB494"))) PPC_WEAK_FUNC(sub_82ECB494);
PPC_FUNC_IMPL(__imp__sub_82ECB494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB498"))) PPC_WEAK_FUNC(sub_82ECB498);
PPC_FUNC_IMPL(__imp__sub_82ECB498) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ef2140
	ctx.lr = 0x82ECB4B0;
	sub_82EF2140(ctx, base);
	// lbz r8,556(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// rlwinm r9,r8,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,-32
	ctx.r10.s64 = ctx.r9.s64 + -32;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r8,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r8.u8);
	// li r31,3
	ctx.r31.s64 = 3;
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
	// ori r6,r6,9
	ctx.r6.u64 = ctx.r6.u64 | 9;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// stw r5,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// lis r8,-31944
	ctx.r8.s64 = -2093481984;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r11,132(r1)
	PPC_STORE_U8(ctx.r1.u32 + 132, ctx.r11.u8);
	// stw r10,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// stb r11,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r11.u8);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// stb r11,141(r1)
	PPC_STORE_U8(ctx.r1.u32 + 141, ctx.r11.u8);
	// stb r11,142(r1)
	PPC_STORE_U8(ctx.r1.u32 + 142, ctx.r11.u8);
	// stb r11,143(r1)
	PPC_STORE_U8(ctx.r1.u32 + 143, ctx.r11.u8);
	// lwz r3,-24568(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -24568);
	// bl 0x82eba278
	ctx.lr = 0x82ECB544;
	sub_82EBA278(ctx, base);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c6e60
	ctx.lr = 0x82ECB550;
	sub_828C6E60(ctx, base);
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

__attribute__((alias("__imp__sub_82ECB564"))) PPC_WEAK_FUNC(sub_82ECB564);
PPC_FUNC_IMPL(__imp__sub_82ECB564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB568"))) PPC_WEAK_FUNC(sub_82ECB568);
PPC_FUNC_IMPL(__imp__sub_82ECB568) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// lwz r5,4(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82ecb330
	ctx.lr = 0x82ECB590;
	sub_82ECB330(ctx, base);
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x82ecb5b4
	if (!cr6.lt) goto loc_82ECB5B4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-2072
	ctx.r3.s64 = ctx.r11.s64 + -2072;
	// bl 0x82a0f810
	ctx.lr = 0x82ECB5B4;
	sub_82A0F810(ctx, base);
loc_82ECB5B4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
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

__attribute__((alias("__imp__sub_82ECB5E0"))) PPC_WEAK_FUNC(sub_82ECB5E0);
PPC_FUNC_IMPL(__imp__sub_82ECB5E0) {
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
	// lbz r11,90(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 90);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecb61c
	if (cr0.eq) goto loc_82ECB61C;
	// addi r31,r3,-32
	ctx.r31.s64 = ctx.r3.s64 + -32;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecb498
	ctx.lr = 0x82ECB60C;
	sub_82ECB498(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca1b8
	ctx.lr = 0x82ECB614;
	sub_82ECA1B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef99b8
	ctx.lr = 0x82ECB61C;
	sub_82EF99B8(ctx, base);
loc_82ECB61C:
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

__attribute__((alias("__imp__sub_82ECB634"))) PPC_WEAK_FUNC(sub_82ECB634);
PPC_FUNC_IMPL(__imp__sub_82ECB634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB638"))) PPC_WEAK_FUNC(sub_82ECB638);
PPC_FUNC_IMPL(__imp__sub_82ECB638) {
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
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,116
	ctx.r11.s64 = ctx.r3.s64 + 116;
	// bne cr6,0x82ecb660
	if (!cr6.eq) goto loc_82ECB660;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82ECB660:
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bl 0x830af9a0
	ctx.lr = 0x82ECB67C;
	sub_830AF9A0(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r9.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r11.u8);
	// bl 0x821b1e98
	ctx.lr = 0x82ECB6C8;
	sub_821B1E98(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECB6DC"))) PPC_WEAK_FUNC(sub_82ECB6DC);
PPC_FUNC_IMPL(__imp__sub_82ECB6DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB6E0"))) PPC_WEAK_FUNC(sub_82ECB6E0);
PPC_FUNC_IMPL(__imp__sub_82ECB6E0) {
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
	// bl 0x8296f158
	ctx.lr = 0x82ECB6F8;
	sub_8296F158(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82ECB708;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,18644
	ctx.r11.s64 = ctx.r11.s64 + 18644;
	// addi r10,r10,10528
	ctx.r10.s64 = ctx.r10.s64 + 10528;
	// addi r9,r9,10484
	ctx.r9.s64 = ctx.r9.s64 + 10484;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// stw r9,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82ecb2b8
	ctx.lr = 0x82ECB738;
	sub_82ECB2B8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,10472
	ctx.r11.s64 = ctx.r11.s64 + 10472;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x82ecb638
	ctx.lr = 0x82ECB74C;
	sub_82ECB638(ctx, base);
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

__attribute__((alias("__imp__sub_82ECB764"))) PPC_WEAK_FUNC(sub_82ECB764);
PPC_FUNC_IMPL(__imp__sub_82ECB764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB768"))) PPC_WEAK_FUNC(sub_82ECB768);
PPC_FUNC_IMPL(__imp__sub_82ECB768) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,10592
	ctx.r3.s64 = ctx.r11.s64 + 10592;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECB774"))) PPC_WEAK_FUNC(sub_82ECB774);
PPC_FUNC_IMPL(__imp__sub_82ECB774) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB778"))) PPC_WEAK_FUNC(sub_82ECB778);
PPC_FUNC_IMPL(__imp__sub_82ECB778) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82ecb780
	sub_82ECB780(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECB780"))) PPC_WEAK_FUNC(sub_82ECB780);
PPC_FUNC_IMPL(__imp__sub_82ECB780) {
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
	// addi r3,r3,136
	ctx.r3.s64 = ctx.r3.s64 + 136;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x830af9a0
	ctx.lr = 0x82ECB7A4;
	sub_830AF9A0(ctx, base);
	// lwz r3,136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	// bl 0x821b0060
	ctx.lr = 0x82ECB7AC;
	sub_821B0060(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821b1d18
	ctx.lr = 0x82ECB7B4;
	sub_821B1D18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82ECB7BC;
	sub_8296F1A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb7cc
	if (cr0.eq) goto loc_82ECB7CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ECB7CC;
	sub_821B0060(ctx, base);
loc_82ECB7CC:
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

__attribute__((alias("__imp__sub_82ECB7E8"))) PPC_WEAK_FUNC(sub_82ECB7E8);
PPC_FUNC_IMPL(__imp__sub_82ECB7E8) {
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
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x821b0058
	ctx.lr = 0x82ECB808;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecb81c
	if (cr0.eq) goto loc_82ECB81C;
	// bl 0x82ecb6e0
	ctx.lr = 0x82ECB814;
	sub_82ECB6E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ecb820
	goto loc_82ECB820;
loc_82ECB81C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECB820:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ecb848
	if (cr6.eq) goto loc_82ECB848;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bne cr6,0x82ecb838
	if (!cr6.eq) goto loc_82ECB838;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ECB838:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ecb848
	if (cr6.eq) goto loc_82ECB848;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ECB848;
	sub_821B1B88(ctx, base);
loc_82ECB848:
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

__attribute__((alias("__imp__sub_82ECB864"))) PPC_WEAK_FUNC(sub_82ECB864);
PPC_FUNC_IMPL(__imp__sub_82ECB864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECB868"))) PPC_WEAK_FUNC(sub_82ECB868);
PPC_FUNC_IMPL(__imp__sub_82ECB868) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82ef21b8
	ctx.lr = 0x82ECB880;
	sub_82EF21B8(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// bl 0x82ecab58
	ctx.lr = 0x82ECB8B4;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecb8c4
	if (cr0.eq) goto loc_82ECB8C4;
loc_82ECB8BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecb910
	goto loc_82ECB910;
loc_82ECB8C4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82ECB8D4;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecb8bc
	if (!cr0.eq) goto loc_82ECB8BC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f13,19284(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x82ecb90c
	if (cr6.gt) goto loc_82ECB90C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82ECB90C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_82ECB910:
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

__attribute__((alias("__imp__sub_82ECB928"))) PPC_WEAK_FUNC(sub_82ECB928);
PPC_FUNC_IMPL(__imp__sub_82ECB928) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,1541
	ctx.r9.s64 = 100990976;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,10428
	ctx.r10.s64 = ctx.r10.s64 + 10428;
	// ori r9,r9,10
	ctx.r9.u64 = ctx.r9.u64 | 10;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// bl 0x821b14c8
	ctx.lr = 0x82ECB978;
	sub_821B14C8(ctx, base);
	// bl 0x82ecab58
	ctx.lr = 0x82ECB97C;
	sub_82ECAB58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba78
	if (!cr0.eq) goto loc_82ECBA78;
	// bl 0x82797778
	ctx.lr = 0x82ECB988;
	sub_82797778(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba78
	if (!cr0.eq) goto loc_82ECBA78;
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecba78
	if (!cr0.eq) goto loc_82ECBA78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca550
	ctx.lr = 0x82ECB9A4;
	sub_82ECA550(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecba78
	if (cr0.eq) goto loc_82ECBA78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca5a0
	ctx.lr = 0x82ECB9B4;
	sub_82ECA5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba78
	if (!cr0.eq) goto loc_82ECBA78;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecae80
	ctx.lr = 0x82ECB9C4;
	sub_82ECAE80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82ECB9D0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba08
	if (!cr0.eq) goto loc_82ECBA08;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82ECB9E0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba08
	if (!cr0.eq) goto loc_82ECBA08;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82ECB9F0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba08
	if (!cr0.eq) goto loc_82ECBA08;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBA00;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecba78
	if (cr0.eq) goto loc_82ECBA78;
loc_82ECBA08:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBA10;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba78
	if (!cr0.eq) goto loc_82ECBA78;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// extsh r9,r31
	ctx.r9.s64 = ctx.r31.s16;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// subfc r11,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// eqv r10,r9,r10
	ctx.r10.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecba7c
	if (!cr0.eq) goto loc_82ECBA7C;
loc_82ECBA78:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECBA7C:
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

__attribute__((alias("__imp__sub_82ECBA90"))) PPC_WEAK_FUNC(sub_82ECBA90);
PPC_FUNC_IMPL(__imp__sub_82ECBA90) {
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
	// lwz r11,1848(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 1848);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82ecbad8
	if (!cr6.eq) goto loc_82ECBAD8;
	// lwz r11,116(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 116);
	// addi r3,r4,116
	ctx.r3.s64 = ctx.r4.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECBAC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECBAC8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2237
	cr6.compare<uint32_t>(ctx.r3.u32, 2237, xer);
	// bne cr6,0x82ecbae0
	if (!cr6.eq) goto loc_82ECBAE0;
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82ecbae0
	goto loc_82ECBAE0;
loc_82ECBAD8:
	// bl 0x82ecb928
	ctx.lr = 0x82ECBADC;
	sub_82ECB928(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_82ECBAE0:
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

__attribute__((alias("__imp__sub_82ECBAF8"))) PPC_WEAK_FUNC(sub_82ECBAF8);
PPC_FUNC_IMPL(__imp__sub_82ECBAF8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lwz r3,64(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 64);
	// lis r10,1541
	ctx.r10.s64 = 100990976;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,10
	ctx.r10.u64 = ctx.r10.u64 | 10;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x82ecbb50
	if (cr6.eq) goto loc_82ECBB50;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82ECBB50;
	sub_821B14C8(ctx, base);
loc_82ECBB50:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecbc2c
	if (!cr0.eq) goto loc_82ECBC2C;
	// addi r31,r31,116
	ctx.r31.s64 = ctx.r31.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECBB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECBB78;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1526
	cr6.compare<uint32_t>(ctx.r3.u32, 1526, xer);
	// beq cr6,0x82ecbbc0
	if (cr6.eq) goto loc_82ECBBC0;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// beq cr6,0x82ecbbc0
	if (cr6.eq) goto loc_82ECBBC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECBB9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECBBA0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECBBB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,1526
	cr6.compare<int32_t>(ctx.r3.s32, 1526, xer);
	// beq cr6,0x82ecbbc0
	if (cr6.eq) goto loc_82ECBBC0;
	// cmpwi cr6,r3,1751
	cr6.compare<int32_t>(ctx.r3.s32, 1751, xer);
	// bne cr6,0x82ecbbc4
	if (!cr6.eq) goto loc_82ECBBC4;
loc_82ECBBC0:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82ECBBC4:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbc2c
	if (cr0.eq) goto loc_82ECBC2C;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbc30
	if (!cr0.eq) goto loc_82ECBC30;
loc_82ECBC2C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECBC30:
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

__attribute__((alias("__imp__sub_82ECBC48"))) PPC_WEAK_FUNC(sub_82ECBC48);
PPC_FUNC_IMPL(__imp__sub_82ECBC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECBC50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ef2140
	ctx.lr = 0x82ECBC5C;
	sub_82EF2140(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ef21b8
	ctx.lr = 0x82ECBC64;
	sub_82EF21B8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBC70;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbcfc
	if (cr0.eq) goto loc_82ECBCFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecabe8
	ctx.lr = 0x82ECBC84;
	sub_82ECABE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbc94
	if (cr0.eq) goto loc_82ECBC94;
loc_82ECBC8C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82ecbff8
	goto loc_82ECBFF8;
loc_82ECBC94:
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBC9C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBCAC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca5a0
	ctx.lr = 0x82ECBCBC;
	sub_82ECA5A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbffc
	if (!cr0.eq) goto loc_82ECBFFC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecbaf8
	ctx.lr = 0x82ECBCD0;
	sub_82ECBAF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbce0
	if (cr0.eq) goto loc_82ECBCE0;
loc_82ECBCD8:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82ecbff8
	goto loc_82ECBFF8;
loc_82ECBCE0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecba90
	ctx.lr = 0x82ECBCEC;
	sub_82ECBA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbffc
	if (cr0.eq) goto loc_82ECBFFC;
loc_82ECBCF4:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82ecbff8
	goto loc_82ECBFF8;
loc_82ECBCFC:
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBD04;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbf28
	if (!cr0.eq) goto loc_82ECBF28;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBD14;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbf28
	if (!cr0.eq) goto loc_82ECBF28;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBD24;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbe00
	if (cr0.eq) goto loc_82ECBE00;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecabe8
	ctx.lr = 0x82ECBD38;
	sub_82ECABE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbc8c
	if (!cr0.eq) goto loc_82ECBC8C;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBD48;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBD58;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecba90
	ctx.lr = 0x82ECBD6C;
	sub_82ECBA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbcf4
	if (!cr0.eq) goto loc_82ECBCF4;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,20
	ctx.r10.s64 = 20;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbdf8
	if (cr0.eq) goto loc_82ECBDF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecb868
	ctx.lr = 0x82ECBDD8;
	sub_82ECB868(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbdf8
	if (cr0.eq) goto loc_82ECBDF8;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBDE8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbdf8
	if (!cr0.eq) goto loc_82ECBDF8;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82ecbff8
	goto loc_82ECBFF8;
loc_82ECBDF8:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82ecbff8
	goto loc_82ECBFF8;
loc_82ECBE00:
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBE08;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbea0
	if (cr0.eq) goto loc_82ECBEA0;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r3,47
	ctx.r3.s64 = 47;
	// stb r11,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r11.u8);
	// bl 0x82881ce8
	ctx.lr = 0x82ECBE20;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbf94
	if (!cr0.eq) goto loc_82ECBF94;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca7f0
	ctx.lr = 0x82ECBE30;
	sub_82ECA7F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbffc
	if (cr0.eq) goto loc_82ECBFFC;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r10,70
	ctx.r10.s64 = 70;
	// lbz r11,-30610(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -30610);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30610, ctx.r11.u8);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 8;
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r11,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r11,r10,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbffc
	if (cr0.eq) goto loc_82ECBFFC;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// b 0x82ecbf9c
	goto loc_82ECBF9C;
loc_82ECBEA0:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBEA8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbffc
	if (cr0.eq) goto loc_82ECBFFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecabe8
	ctx.lr = 0x82ECBEBC;
	sub_82ECABE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbed0
	if (cr0.eq) goto loc_82ECBED0;
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r11.u8);
	// b 0x82ecbf1c
	goto loc_82ECBF1C;
loc_82ECBED0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecba90
	ctx.lr = 0x82ECBEDC;
	sub_82ECBA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82ecbef4
	if (cr0.eq) goto loc_82ECBEF4;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r11.u8);
	// b 0x82ecbf04
	goto loc_82ECBF04;
loc_82ECBEF4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82eca680
	ctx.lr = 0x82ECBEFC;
	sub_82ECA680(ctx, base);
	// stb r3,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r3.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82ECBF04:
	// bl 0x82eca7f0
	ctx.lr = 0x82ECBF08;
	sub_82ECA7F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbf1c
	if (cr0.eq) goto loc_82ECBF1C;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,64
	ctx.r11.u64 = ctx.r11.u64 | 64;
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
loc_82ECBF1C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,121(r31)
	PPC_STORE_U8(ctx.r31.u32 + 121, ctx.r11.u8);
	// b 0x82ecbffc
	goto loc_82ECBFFC;
loc_82ECBF28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecabe8
	ctx.lr = 0x82ECBF34;
	sub_82ECABE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbc8c
	if (!cr0.eq) goto loc_82ECBC8C;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBF44;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBF54;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBF64;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBF74;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbff4
	if (!cr0.eq) goto loc_82ECBFF4;
	// li r3,47
	ctx.r3.s64 = 47;
	// bl 0x82881ce8
	ctx.lr = 0x82ECBF84;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbfa4
	if (cr0.eq) goto loc_82ECBFA4;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r10,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r10.u8);
loc_82ECBF94:
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,1024
	ctx.r11.u64 = ctx.r11.u64 | 1024;
loc_82ECBF9C:
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
	// b 0x82ecbffc
	goto loc_82ECBFFC;
loc_82ECBFA4:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecbaf8
	ctx.lr = 0x82ECBFB0;
	sub_82ECBAF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecbcd8
	if (!cr0.eq) goto loc_82ECBCD8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecba90
	ctx.lr = 0x82ECBFC4;
	sub_82ECBA90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecbfd8
	if (cr0.eq) goto loc_82ECBFD8;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r11.u8);
	// b 0x82ecbfe8
	goto loc_82ECBFE8;
loc_82ECBFD8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca680
	ctx.lr = 0x82ECBFE4;
	sub_82ECA680(ctx, base);
	// stb r3,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r3.u8);
loc_82ECBFE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecb0c0
	ctx.lr = 0x82ECBFF0;
	sub_82ECB0C0(ctx, base);
	// b 0x82ecbffc
	goto loc_82ECBFFC;
loc_82ECBFF4:
	// li r11,5
	ctx.r11.s64 = 5;
loc_82ECBFF8:
	// stb r11,122(r31)
	PPC_STORE_U8(ctx.r31.u32 + 122, ctx.r11.u8);
loc_82ECBFFC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECC004"))) PPC_WEAK_FUNC(sub_82ECC004);
PPC_FUNC_IMPL(__imp__sub_82ECC004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECC008"))) PPC_WEAK_FUNC(sub_82ECC008);
PPC_FUNC_IMPL(__imp__sub_82ECC008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82ECC010;
	__savegprlr_23(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,11
	ctx.r10.s64 = 11;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r11,13
	ctx.r11.s64 = 13;
	// li r10,14
	ctx.r10.s64 = 14;
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// li r24,5
	ctx.r24.s64 = 5;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// bl 0x82ef2140
	ctx.lr = 0x82ECC048;
	sub_82EF2140(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// rlwinm r10,r11,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r10,-32
	ctx.r10.s64 = ctx.r10.s64 + -32;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r31,r10,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749b50
	ctx.lr = 0x82ECC06C;
	sub_82749B50(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// clrlwi r23,r3,24
	ctx.r23.u64 = ctx.r3.u32 & 0xFF;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82ecc090
	if (cr6.eq) goto loc_82ECC090;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82ecc2d8
	if (!cr6.eq) goto loc_82ECC2D8;
loc_82ECC090:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecc2d8
	if (!cr0.eq) goto loc_82ECC2D8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// lwz r3,-24568(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -24568);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r30,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r30.s64 = temp.s64;
	// bl 0x82eb9580
	ctx.lr = 0x82ECC0EC;
	sub_82EB9580(ctx, base);
	// mulli r29,r3,60
	ctx.r29.s64 = ctx.r3.s64 * 60;
	// bl 0x82881770
	ctx.lr = 0x82ECC0F4;
	sub_82881770(ctx, base);
	// lwz r10,64(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 64);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// divwu r6,r3,r29
	ctx.r6.u32 = PPCDivide(ctx.r3.u32, ctx.r29.u32);
	// xori r7,r11,1
	ctx.r7.u64 = ctx.r11.u64 ^ 1;
	// mulli r8,r11,828
	ctx.r8.s64 = ctx.r11.s64 * 828;
	// lwz r11,-14544(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -14544);
	// mulli r9,r7,828
	ctx.r9.s64 = ctx.r7.s64 * 828;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,1541
	ctx.r7.s64 = 100990976;
	// li r25,1
	ctx.r25.s64 = 1;
	// lha r9,40(r9)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + 40));
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// lha r11,40(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 40));
	// ori r7,r7,10
	ctx.r7.u64 = ctx.r7.u64 | 10;
	// twllei r29,0
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// clrldi r28,r6,32
	ctx.r28.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stb r25,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r25.u8);
	// subf r29,r9,r11
	ctx.r29.s64 = ctx.r11.s64 - ctx.r9.s64;
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// beq cr6,0x82ecc16c
	if (cr6.eq) goto loc_82ECC16C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82ECC16C;
	sub_821B14C8(ctx, base);
loc_82ECC16C:
	// cmpw cr6,r31,r23
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r23.s32, xer);
	// bne cr6,0x82ecc1dc
	if (!cr6.eq) goto loc_82ECC1DC;
	// cmplwi cr6,r30,50
	cr6.compare<uint32_t>(ctx.r30.u32, 50, xer);
	// bge cr6,0x82ecc28c
	if (!cr6.lt) goto loc_82ECC28C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2208);
	// rlwinm. r10,r11,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ecc1b4
	if (!cr0.eq) goto loc_82ECC1B4;
	// cmpldi cr6,r28,20
	cr6.compare<uint64_t>(ctx.r28.u64, 20, xer);
	// bge cr6,0x82ecc1b4
	if (!cr6.lt) goto loc_82ECC1B4;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC1A0;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc1b0
	if (cr0.eq) goto loc_82ECC1B0;
	// li r24,4
	ctx.r24.s64 = 4;
	// b 0x82ecc28c
	goto loc_82ECC28C;
loc_82ECC1B0:
	// lwz r11,2208(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2208);
loc_82ECC1B4:
	// rlwinm. r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc28c
	if (!cr0.eq) goto loc_82ECC28C;
	// cmpldi cr6,r28,20
	cr6.compare<uint64_t>(ctx.r28.u64, 20, xer);
	// bge cr6,0x82ecc28c
	if (!cr6.lt) goto loc_82ECC28C;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC1CC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc28c
	if (cr0.eq) goto loc_82ECC28C;
	// li r24,3
	ctx.r24.s64 = 3;
	// b 0x82ecc28c
	goto loc_82ECC28C;
loc_82ECC1DC:
	// cmplwi cr6,r30,50
	cr6.compare<uint32_t>(ctx.r30.u32, 50, xer);
	// bge cr6,0x82ecc28c
	if (!cr6.lt) goto loc_82ECC28C;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// blt cr6,0x82ecc214
	if (cr6.lt) goto loc_82ECC214;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC1F4;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc20c
	if (!cr0.eq) goto loc_82ECC20C;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC204;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc214
	if (cr0.eq) goto loc_82ECC214;
loc_82ECC20C:
	// li r24,2
	ctx.r24.s64 = 2;
	// b 0x82ecc28c
	goto loc_82ECC28C;
loc_82ECC214:
	// cmplwi cr6,r30,50
	cr6.compare<uint32_t>(ctx.r30.u32, 50, xer);
	// bge cr6,0x82ecc28c
	if (!cr6.lt) goto loc_82ECC28C;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC224;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc25c
	if (!cr0.eq) goto loc_82ECC25C;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC234;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc25c
	if (!cr0.eq) goto loc_82ECC25C;
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC244;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc25c
	if (!cr0.eq) goto loc_82ECC25C;
	// li r3,27
	ctx.r3.s64 = 27;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC254;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc264
	if (cr0.eq) goto loc_82ECC264;
loc_82ECC25C:
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// b 0x82ecc28c
	goto loc_82ECC28C;
loc_82ECC264:
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC26C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc28c
	if (!cr0.eq) goto loc_82ECC28C;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC27C;
	sub_82881CE8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r24,r11,r24
	ctx.r24.u64 = ctx.r11.u64 & ctx.r24.u64;
loc_82ECC28C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// cmpwi cr6,r24,5
	cr6.compare<int32_t>(ctx.r24.s32, 5, xer);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x82ecc2d8
	if (cr6.eq) goto loc_82ECC2D8;
	// cmpwi cr6,r23,2
	cr6.compare<int32_t>(ctx.r23.s32, 2, xer);
	// bge cr6,0x82ecc2d8
	if (!cr6.lt) goto loc_82ECC2D8;
	// bl 0x82ee0250
	ctx.lr = 0x82ECC2AC;
	sub_82EE0250(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// bl 0x82ee0868
	ctx.lr = 0x82ECC2B4;
	sub_82EE0868(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82ECC2B8;
	sub_82EE0250(ctx, base);
	// rlwinm r11,r24,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82ee0bb0
	ctx.lr = 0x82ECC2C8;
	sub_82EE0BB0(ctx, base);
	// bl 0x82ee0250
	ctx.lr = 0x82ECC2CC;
	sub_82EE0250(ctx, base);
	// bl 0x82ee05a0
	ctx.lr = 0x82ECC2D0;
	sub_82EE05A0(ctx, base);
	// stb r25,135(r26)
	PPC_STORE_U8(ctx.r26.u32 + 135, ctx.r25.u8);
	// b 0x82ecc2dc
	goto loc_82ECC2DC;
loc_82ECC2D8:
	// stb r27,135(r26)
	PPC_STORE_U8(ctx.r26.u32 + 135, ctx.r27.u8);
loc_82ECC2DC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECC2E4"))) PPC_WEAK_FUNC(sub_82ECC2E4);
PPC_FUNC_IMPL(__imp__sub_82ECC2E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECC2E8"))) PPC_WEAK_FUNC(sub_82ECC2E8);
PPC_FUNC_IMPL(__imp__sub_82ECC2E8) {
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
	// bl 0x82ecb638
	ctx.lr = 0x82ECC304;
	sub_82ECB638(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82874cf8
	ctx.lr = 0x82ECC310;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc328
	if (!cr0.eq) goto loc_82ECC328;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// bl 0x82874e28
	ctx.lr = 0x82ECC320;
	sub_82874E28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc3d0
	if (cr0.eq) goto loc_82ECC3D0;
loc_82ECC328:
	// bl 0x8227a2d0
	ctx.lr = 0x82ECC32C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ecc360
	if (cr6.eq) goto loc_82ECC360;
	// bl 0x8227a2d0
	ctx.lr = 0x82ECC33C;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ecc360
	if (cr6.eq) goto loc_82ECC360;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC35C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ecc368
	goto loc_82ECC368;
loc_82ECC360:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca630
	ctx.lr = 0x82ECC368;
	sub_82ECA630(ctx, base);
loc_82ECC368:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecc008
	ctx.lr = 0x82ECC370;
	sub_82ECC008(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// bne cr6,0x82ecc380
	if (!cr6.eq) goto loc_82ECC380;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82ECC380:
	// lbz r3,122(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 122);
	// bl 0x82ef6b78
	ctx.lr = 0x82ECC388;
	sub_82EF6B78(ctx, base);
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// rlwinm. r10,r11,0,20,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ecc39c
	if (cr0.eq) goto loc_82ECC39C;
	// andi. r11,r11,65343
	ctx.r11.u64 = ctx.r11.u64 & 65343;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
loc_82ECC39C:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r11,2708(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2708);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,1848(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1848);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82ecc3c8
	if (cr6.eq) goto loc_82ECC3C8;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,208
	ctx.r4.s64 = 208;
	// bl 0x82ed47f0
	ctx.lr = 0x82ECC3C8;
	sub_82ED47F0(ctx, base);
loc_82ECC3C8:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
loc_82ECC3D0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECC3E8"))) PPC_WEAK_FUNC(sub_82ECC3E8);
PPC_FUNC_IMPL(__imp__sub_82ECC3E8) {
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
	ctx.lr = 0x82ECC3F0;
	__savegprlr_25(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC41C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc648
	if (!cr0.eq) goto loc_82ECC648;
	// lbz r11,122(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 122);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecc460
	if (!cr0.eq) goto loc_82ECC460;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECC44C:
	// bctrl 
	ctx.lr = 0x82ECC450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// b 0x82ecc638
	goto loc_82ECC638;
loc_82ECC460:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82eca998
	ctx.lr = 0x82ECC468;
	sub_82ECA998(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stw r25,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r26,32
	ctx.r3.s64 = ctx.r26.s64 + 32;
	// stb r28,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r28.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82ECC49C;
	sub_821B14C8(ctx, base);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecc4d8
	if (!cr0.eq) goto loc_82ECC4D8;
	// lhz r11,118(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 118);
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc648
	if (cr0.eq) goto loc_82ECC648;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC4D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82ecc648
	goto loc_82ECC648;
loc_82ECC4D8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r29,r11,25788
	ctx.r29.s64 = ctx.r11.s64 + 25788;
	// lbz r11,64(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecc524
	if (!cr0.eq) goto loc_82ECC524;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82ecad20
	ctx.lr = 0x82ECC4F4;
	sub_82ECAD20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc524
	if (cr0.eq) goto loc_82ECC524;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// lwz r10,44(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// lbz r4,2672(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// b 0x82ecc44c
	goto loc_82ECC44C;
loc_82ECC524:
	// lhz r11,118(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 118);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// rlwinm. r9,r11,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r31,r10,26320
	ctx.r31.s64 = ctx.r10.s64 + 26320;
	// beq 0x82ecc560
	if (cr0.eq) goto loc_82ECC560;
	// rlwinm. r11,r11,0,22,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc548
	if (cr0.eq) goto loc_82ECC548;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// b 0x82ecc584
	goto loc_82ECC584;
loc_82ECC548:
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// lbz r10,32(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ecc584
	if (cr6.lt) goto loc_82ECC584;
loc_82ECC560:
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC580;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_82ECC584:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc648
	if (cr0.eq) goto loc_82ECC648;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r25,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r31,424(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r30,r31,124
	ctx.r30.s64 = ctx.r31.s64 + 124;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC5B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f2,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827a1c58
	ctx.lr = 0x82ECC5E0;
	sub_827A1C58(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827a15f0
	ctx.lr = 0x82ECC5EC;
	sub_827A15F0(ctx, base);
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x827d1698
	ctx.lr = 0x82ECC5F4;
	sub_827D1698(ctx, base);
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC5FC;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecc614
	if (!cr0.eq) goto loc_82ECC614;
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC60C;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc620
	if (cr0.eq) goto loc_82ECC620;
loc_82ECC614:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// stb r25,1845(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1845, ctx.r25.u8);
loc_82ECC620:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82eca3f0
	ctx.lr = 0x82ECC628;
	sub_82ECA3F0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82eca478
	ctx.lr = 0x82ECC630;
	sub_82ECA478(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82ECC638:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ECC648;
	sub_828836D0(ctx, base);
loc_82ECC648:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECC650"))) PPC_WEAK_FUNC(sub_82ECC650);
PPC_FUNC_IMPL(__imp__sub_82ECC650) {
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
	ctx.lr = 0x82ECC658;
	__savegprlr_27(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lbz r11,1235(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1235);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecc690
	if (cr0.eq) goto loc_82ECC690;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// stb r27,648(r11)
	PPC_STORE_U8(ctx.r11.u32 + 648, ctx.r27.u8);
	// stb r30,122(r3)
	PPC_STORE_U8(ctx.r3.u32 + 122, ctx.r30.u8);
loc_82ECC690:
	// lbz r11,122(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 122);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecc6bc
	if (!cr0.eq) goto loc_82ECC6BC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// b 0x82ecc788
	goto loc_82ECC788;
loc_82ECC6BC:
	// bl 0x8227a2d0
	ctx.lr = 0x82ECC6C0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(ctx.r11.u32, 71, xer);
	// beq cr6,0x82ecc764
	if (cr6.eq) goto loc_82ECC764;
	// bl 0x8227a2d0
	ctx.lr = 0x82ECC6D0;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// beq cr6,0x82ecc764
	if (cr6.eq) goto loc_82ECC764;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stb r27,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r27.u8);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r28,r31,32
	ctx.r28.s64 = ctx.r31.s64 + 32;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82ECC70C;
	sub_821B14C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef9950
	ctx.lr = 0x82ECC714;
	sub_82EF9950(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r27,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r27.u8);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82ECC740;
	sub_821B14C8(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ECC758;
	sub_828836D0(ctx, base);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stb r30,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r30.u8);
	// b 0x82ecc7a8
	goto loc_82ECC7A8;
loc_82ECC764:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,-24568(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lfs f1,19284(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r4,2672(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
loc_82ECC788:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC790;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ECC7A8;
	sub_828836D0(ctx, base);
loc_82ECC7A8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECC7B0"))) PPC_WEAK_FUNC(sub_82ECC7B0);
PPC_FUNC_IMPL(__imp__sub_82ECC7B0) {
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
	ctx.lr = 0x82ECC7B8;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31944
	ctx.r26.s64 = -2093481984;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-24568(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ECC7D4;
	sub_82EB9580(ctx, base);
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r7,1540
	ctx.r7.s64 = 100925440;
	// lwz r10,-20784(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-20916(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20916);
	// ori r7,r7,8
	ctx.r7.u64 = ctx.r7.u64 | 8;
	// lfs f0,17968(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r8,10428
	ctx.r9.s64 = ctx.r8.s64 + 10428;
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r29,184(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 184);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r24,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r24.u8);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// sth r30,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r30.u16);
	// stb r30,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r30.u8);
	// stb r30,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r30.u8);
	// stb r30,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r30.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecca50
	if (!cr0.eq) goto loc_82ECCA50;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821b14c8
	ctx.lr = 0x82ECC85C;
	sub_821B14C8(ctx, base);
	// clrldi r11,r25,32
	ctx.r11.u64 = ctx.r25.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// lfs f0,120(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f30,f31,f0
	ctx.f30.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// bl 0x826f5310
	ctx.lr = 0x82ECC87C;
	sub_826F5310(ctx, base);
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
	// lbz r10,1845(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1845);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ecc8a0
	if (cr0.eq) goto loc_82ECC8A0;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc8a0
	if (cr0.eq) goto loc_82ECC8A0;
	// stb r30,1845(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1845, ctx.r30.u8);
loc_82ECC8A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecad20
	ctx.lr = 0x82ECC8A8;
	sub_82ECAD20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecc8c8
	if (cr0.eq) goto loc_82ECC8C8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r10,128
	ctx.r10.s64 = 128;
	// lfs f0,19276(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// fmadds f0,f31,f30,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f30.f64 + ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
loc_82ECC8C8:
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82ecc8fc
	if (!cr6.eq) goto loc_82ECC8FC;
	// lwz r3,-20916(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20916);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC8F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r24,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r24.u8);
	// b 0x82ecca20
	goto loc_82ECCA20;
loc_82ECC8FC:
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x82ecc9c0
	if (!cr6.gt) goto loc_82ECC9C0;
	// lbz r11,135(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecc960
	if (cr0.eq) goto loc_82ECC960;
	// bl 0x82ee0250
	ctx.lr = 0x82ECC928;
	sub_82EE0250(ctx, base);
	// lbz r11,97(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 97);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82ecc960
	if (!cr6.eq) goto loc_82ECC960;
	// bl 0x82ee0250
	ctx.lr = 0x82ECC938;
	sub_82EE0250(ctx, base);
	// bl 0x82ee0358
	ctx.lr = 0x82ECC93C;
	sub_82EE0358(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ECC954;
	sub_828836D0(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,135(r31)
	PPC_STORE_U8(ctx.r31.u32 + 135, ctx.r11.u8);
	// b 0x82ecca20
	goto loc_82ECCA20;
loc_82ECC960:
	// lbz r11,135(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 135);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecc980
	if (cr0.eq) goto loc_82ECC980;
	// bl 0x82ee0250
	ctx.lr = 0x82ECC970;
	sub_82EE0250(ctx, base);
	// stb r24,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r24.u8);
	// stb r30,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r30.u8);
	// stb r30,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r30.u8);
	// stb r30,135(r31)
	PPC_STORE_U8(ctx.r31.u32 + 135, ctx.r30.u8);
loc_82ECC980:
	// lwz r3,-20916(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20916);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,-24568(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -24568);
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,19284(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 19284);
	ctx.f1.f64 = double(temp.f32);
	// lbz r4,2672(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2672);
	// lwz r11,44(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECC9A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x828836d0
	ctx.lr = 0x82ECC9BC;
	sub_828836D0(ctx, base);
	// b 0x82ecca20
	goto loc_82ECCA20;
loc_82ECC9C0:
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82881ce8
	ctx.lr = 0x82ECC9C8;
	sub_82881CE8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecca20
	if (!cr0.eq) goto loc_82ECCA20;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecca20
	if (cr0.eq) goto loc_82ECCA20;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// rlwinm. r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecca20
	if (!cr0.eq) goto loc_82ECCA20;
	// lhz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 116);
	// rlwinm r10,r25,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 116, ctx.r11.u16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ecca20
	if (cr6.lt) goto loc_82ECCA20;
	// lhz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 118);
	// li r4,1
	ctx.r4.s64 = 1;
	// sth r30,116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 116, ctx.r30.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// sth r11,118(r31)
	PPC_STORE_U16(ctx.r31.u32 + 118, ctx.r11.u16);
	// bl 0x82ecb498
	ctx.lr = 0x82ECCA20;
	sub_82ECB498(ctx, base);
loc_82ECCA20:
	// lbz r11,125(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 125);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecca48
	if (cr0.eq) goto loc_82ECCA48;
	// lwz r11,128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 * -1;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
loc_82ECCA48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eca998
	ctx.lr = 0x82ECCA50;
	sub_82ECA998(ctx, base);
loc_82ECCA50:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECCA60"))) PPC_WEAK_FUNC(sub_82ECCA60);
PPC_FUNC_IMPL(__imp__sub_82ECCA60) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECCA68;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECCA8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82eccb6c
	if (!cr0.eq) goto loc_82ECCB6C;
	// bl 0x82ee0250
	ctx.lr = 0x82ECCA98;
	sub_82EE0250(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r11,r11,10428
	ctx.r11.s64 = ctx.r11.s64 + 10428;
	// stb r31,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r31.u8);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stb r30,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r30.u8);
	// stb r31,109(r3)
	PPC_STORE_U8(ctx.r3.u32 + 109, ctx.r31.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r31,135(r29)
	PPC_STORE_U8(ctx.r29.u32 + 135, ctx.r31.u8);
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x82ECCADC;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r31,126(r1)
	PPC_STORE_U8(ctx.r1.u32 + 126, ctx.r31.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,27
	ctx.r8.s64 = 27;
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stb r9,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r9.u8);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x82874d68
	ctx.lr = 0x82ECCB38;
	sub_82874D68(ctx, base);
	// stb r3,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, ctx.r3.u8);
	// stb r30,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r30.u8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824ef3d0
	ctx.lr = 0x82ECCB48;
	sub_824EF3D0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82ecb638
	ctx.lr = 0x82ECCB50;
	sub_82ECB638(ctx, base);
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a15f0
	ctx.lr = 0x82ECCB60;
	sub_827A15F0(ctx, base);
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// stb r30,2625(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2625, ctx.r30.u8);
loc_82ECCB6C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECCB74"))) PPC_WEAK_FUNC(sub_82ECCB74);
PPC_FUNC_IMPL(__imp__sub_82ECCB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECCB78"))) PPC_WEAK_FUNC(sub_82ECCB78);
PPC_FUNC_IMPL(__imp__sub_82ECCB78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,179(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 179);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82eccbd8
	if (cr6.lt) goto loc_82ECCBD8;
	// beq cr6,0x82eccbd4
	if (cr6.eq) goto loc_82ECCBD4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82eccbc4
	if (cr6.lt) goto loc_82ECCBC4;
	// beq cr6,0x82eccbb4
	if (cr6.eq) goto loc_82ECCBB4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82ECCBB4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82ECCBC4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_82ECCBD4:
	// b 0x82ecc650
	sub_82ECC650(ctx, base);
	return;
loc_82ECCBD8:
	// b 0x82ecc3e8
	sub_82ECC3E8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECCBDC"))) PPC_WEAK_FUNC(sub_82ECCBDC);
PPC_FUNC_IMPL(__imp__sub_82ECCBDC) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECCBE0"))) PPC_WEAK_FUNC(sub_82ECCBE0);
PPC_FUNC_IMPL(__imp__sub_82ECCBE0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1540
	ctx.r10.s64 = 100925440;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,5
	ctx.r10.u64 = ctx.r10.u64 | 5;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82eccc7c
	if (cr6.gt) goto loc_82ECCC7C;
	// beq cr6,0x82eccc70
	if (cr6.eq) goto loc_82ECCC70;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eccd38
	if (cr6.eq) goto loc_82ECCD38;
	// addis r11,r11,-1540
	ctx.r11.s64 = ctx.r11.s64 + -100925440;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eccc64
	if (cr0.eq) goto loc_82ECCC64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82eccc50
	if (cr6.eq) goto loc_82ECCC50;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82eccc44
	if (cr6.eq) goto loc_82ECCC44;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82eccca8
	if (!cr6.eq) goto loc_82ECCCA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82eccc58
	goto loc_82ECCC58;
loc_82ECCC44:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82eccc58
	goto loc_82ECCC58;
loc_82ECCC50:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82ECCC58:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECCC60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCC64:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82ecc2e8
	ctx.lr = 0x82ECCC6C;
	sub_82ECC2E8(ctx, base);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCC70:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// bl 0x82eccb78
	ctx.lr = 0x82ECCC78;
	sub_82ECCB78(ctx, base);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCC7C:
	// addis r11,r11,-1540
	ctx.r11.s64 = ctx.r11.s64 + -100925440;
	// addic. r11,r11,-6
	xer.ca = ctx.r11.u32 > 5;
	ctx.r11.s64 = ctx.r11.s64 + -6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eccd1c
	if (cr0.eq) goto loc_82ECCD1C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82eccd04
	if (cr6.eq) goto loc_82ECCD04;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ecccec
	if (cr6.eq) goto loc_82ECCCEC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ecccd0
	if (cr6.eq) goto loc_82ECCCD0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ecccb0
	if (cr6.eq) goto loc_82ECCCB0;
loc_82ECCCA8:
	// bl 0x8288c158
	ctx.lr = 0x82ECCCAC;
	sub_8288C158(ctx, base);
	// b 0x82eccd3c
	goto loc_82ECCD3C;
loc_82ECCCB0:
	// lbz r11,89(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 89);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eccd38
	if (cr0.eq) goto loc_82ECCD38;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,220(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// bl 0x82526c30
	ctx.lr = 0x82ECCCCC;
	sub_82526C30(ctx, base);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCCD0:
	// lbz r11,89(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 89);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82eccd38
	if (cr0.eq) goto loc_82ECCD38;
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24568(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24568);
	// bl 0x82eb8f28
	ctx.lr = 0x82ECCCE8;
	sub_82EB8F28(ctx, base);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCCEC:
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECCD00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCD04:
	// addi r11,r3,-32
	ctx.r11.s64 = ctx.r3.s64 + -32;
	// lhz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 16);
	// lhz r11,86(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 86);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// sth r11,86(r3)
	PPC_STORE_U16(ctx.r3.u32 + 86, ctx.r11.u16);
	// b 0x82eccd38
	goto loc_82ECCD38;
loc_82ECCD1C:
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// addi r11,r3,104
	ctx.r11.s64 = ctx.r3.s64 + 104;
	// lwz r4,104(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82ecb568
	ctx.lr = 0x82ECCD38;
	sub_82ECB568(ctx, base);
loc_82ECCD38:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ECCD3C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECCD4C"))) PPC_WEAK_FUNC(sub_82ECCD4C);
PPC_FUNC_IMPL(__imp__sub_82ECCD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECCD50"))) PPC_WEAK_FUNC(sub_82ECCD50);
PPC_FUNC_IMPL(__imp__sub_82ECCD50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECCD58;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r31,-32239
	ctx.r31.s64 = -2112815104;
	// stfs f0,0(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stfs f0,4(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// lfs f0,11184(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,-22552(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -22552);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82eccf78
	if (cr6.lt) goto loc_82ECCF78;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,152(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// fabs f10,f0
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,-10340(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -10340);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,9896(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9896);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bgt cr6,0x82eccdec
	if (cr6.gt) goto loc_82ECCDEC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f2,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// addi r11,r11,17968
	ctx.r11.s64 = ctx.r11.s64 + 17968;
	// lfs f30,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f2,f30
	cr6.compare(ctx.f2.f64, ctx.f30.f64);
	// ble cr6,0x82eccde4
	if (!cr6.gt) goto loc_82ECCDE4;
	// fsubs f31,f13,f11
	ctx.f31.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// b 0x82ecce58
	goto loc_82ECCE58;
loc_82ECCDE4:
	// fsubs f31,f11,f13
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// b 0x82ecce58
	goto loc_82ECCE58;
loc_82ECCDEC:
	// fabs f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f12,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bge cr6,0x82eccf78
	if (!cr6.lt) goto loc_82ECCF78;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r11,r11,17968
	ctx.r11.s64 = ctx.r11.s64 + 17968;
	// lfs f30,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// ble cr6,0x82ecce20
	if (!cr6.gt) goto loc_82ECCE20;
	// lfs f2,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fcmpu cr6,f0,f2
	cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// bgt cr6,0x82ecce34
	if (cr6.gt) goto loc_82ECCE34;
loc_82ECCE20:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x82eccf78
	if (!cr6.lt) goto loc_82ECCF78;
	// lfs f2,4(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fcmpu cr6,f0,f2
	cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// bge cr6,0x82eccf78
	if (!cr6.lt) goto loc_82ECCF78;
loc_82ECCE34:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// lfs f0,-19064(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -19064);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// ble cr6,0x82ecce50
	if (!cr6.gt) goto loc_82ECCE50;
	// fadds f31,f0,f11
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
	// b 0x82ecce58
	goto loc_82ECCE58;
loc_82ECCE50:
	// fneg f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// fsubs f31,f0,f11
	ctx.f31.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
loc_82ECCE58:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ECCE64;
	sub_825480F8(ctx, base);
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// ble cr6,0x82ecce84
	if (!cr6.gt) goto loc_82ECCE84;
	// lfs f0,11184(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82ecce8c
	goto loc_82ECCE8C;
loc_82ECCE84:
	// lfs f13,11184(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,9900(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9900);
	ctx.f0.f64 = double(temp.f32);
loc_82ECCE8C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fsubs f1,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// bl 0x825480f8
	ctx.lr = 0x82ECCE9C;
	sub_825480F8(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// ori r9,r11,32768
	ctx.r9.u64 = ctx.r11.u64 | 32768;
	// fcmpu cr6,f0,f30
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bge cr6,0x82ecced4
	if (!cr6.lt) goto loc_82ECCED4;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
loc_82ECCED4:
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// bge cr6,0x82eccef4
	if (!cr6.lt) goto loc_82ECCEF4;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82eccf00
	if (cr6.lt) goto loc_82ECCF00;
	// cmplwi cr6,r10,32768
	cr6.compare<uint32_t>(ctx.r10.u32, 32768, xer);
	// blt cr6,0x82eccf78
	if (cr6.lt) goto loc_82ECCF78;
loc_82ECCEF4:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82eccf78
	if (!cr6.gt) goto loc_82ECCF78;
loc_82ECCF00:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x82eccf20
	if (!cr6.lt) goto loc_82ECCF20;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// srawi r10,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 16;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
loc_82ECCF20:
	// li r4,2560
	ctx.r4.s64 = 2560;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82881090
	ctx.lr = 0x82ECCF2C;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r4,2560
	ctx.r4.s64 = 2560;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,0(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82ECCF58;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,152(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,4(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 4, temp.u32);
loc_82ECCF78:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECCF88"))) PPC_WEAK_FUNC(sub_82ECCF88);
PPC_FUNC_IMPL(__imp__sub_82ECCF88) {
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
	ctx.lr = 0x82ECCF90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECCFB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECCFB8;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,1523
	cr6.compare<uint32_t>(ctx.r3.u32, 1523, xer);
	// bgt cr6,0x82ecd030
	if (cr6.gt) goto loc_82ECD030;
	// cmplwi cr6,r3,1522
	cr6.compare<uint32_t>(ctx.r3.u32, 1522, xer);
	// bge cr6,0x82ecd078
	if (!cr6.lt) goto loc_82ECD078;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ecd028
	if (cr6.eq) goto loc_82ECD028;
	// cmplwi cr6,r3,1444
	cr6.compare<uint32_t>(ctx.r3.u32, 1444, xer);
	// ble cr6,0x82eccff0
	if (!cr6.gt) goto loc_82ECCFF0;
	// cmplwi cr6,r3,1446
	cr6.compare<uint32_t>(ctx.r3.u32, 1446, xer);
	// ble cr6,0x82ecd000
	if (!cr6.gt) goto loc_82ECD000;
	// cmplwi cr6,r3,1495
	cr6.compare<uint32_t>(ctx.r3.u32, 1495, xer);
	// beq cr6,0x82ecd078
	if (cr6.eq) goto loc_82ECD078;
	// cmplwi cr6,r3,1520
	cr6.compare<uint32_t>(ctx.r3.u32, 1520, xer);
	// beq cr6,0x82ecd078
	if (cr6.eq) goto loc_82ECD078;
loc_82ECCFF0:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82ECCFF4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82ECD000:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD014;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ECD018;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eccff4
	if (cr0.eq) goto loc_82ECCFF4;
	// stw r29,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r29.u32);
	// b 0x82ecd0a0
	goto loc_82ECD0A0;
loc_82ECD028:
	// stw r29,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r29.u32);
	// b 0x82eccff0
	goto loc_82ECCFF0;
loc_82ECD030:
	// cmplwi cr6,r3,1524
	cr6.compare<uint32_t>(ctx.r3.u32, 1524, xer);
	// blt cr6,0x82eccff0
	if (cr6.lt) goto loc_82ECCFF0;
	// cmplwi cr6,r3,1525
	cr6.compare<uint32_t>(ctx.r3.u32, 1525, xer);
	// ble cr6,0x82ecd12c
	if (!cr6.gt) goto loc_82ECD12C;
	// cmplwi cr6,r3,1527
	cr6.compare<uint32_t>(ctx.r3.u32, 1527, xer);
	// beq cr6,0x82ecd078
	if (cr6.eq) goto loc_82ECD078;
	// cmplwi cr6,r3,1751
	cr6.compare<uint32_t>(ctx.r3.u32, 1751, xer);
	// bne cr6,0x82eccff0
	if (!cr6.eq) goto loc_82ECCFF0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,1523
	ctx.r4.s64 = 1523;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82ECD074;
	sub_827B2B08(ctx, base);
	// b 0x82eccff4
	goto loc_82ECCFF4;
loc_82ECD078:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8275a4d0
	ctx.lr = 0x82ECD080;
	sub_8275A4D0(ctx, base);
loc_82ECD080:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD094;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ECD098;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82eccff4
	if (cr0.eq) goto loc_82ECCFF4;
loc_82ECD0A0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD0B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD0B8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD0D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD0D4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD0EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD11C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82ECD128;
	sub_827B30B0(ctx, base);
	// b 0x82eccff4
	goto loc_82ECCFF4;
loc_82ECD12C:
	// stw r29,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r29.u32);
	// b 0x82ecd080
	goto loc_82ECD080;
}

__attribute__((alias("__imp__sub_82ECD134"))) PPC_WEAK_FUNC(sub_82ECD134);
PPC_FUNC_IMPL(__imp__sub_82ECD134) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECD138"))) PPC_WEAK_FUNC(sub_82ECD138);
PPC_FUNC_IMPL(__imp__sub_82ECD138) {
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
	ctx.lr = 0x82ECD140;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r29,r3,116
	ctx.r29.s64 = ctx.r3.s64 + 116;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD168;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,823
	cr6.compare<uint32_t>(ctx.r3.u32, 823, xer);
	// bgt cr6,0x82ecd2c4
	if (cr6.gt) goto loc_82ECD2C4;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,447
	cr6.compare<uint32_t>(ctx.r3.u32, 447, xer);
	// bgt cr6,0x82ecd238
	if (cr6.gt) goto loc_82ECD238;
	// beq cr6,0x82ecd21c
	if (cr6.eq) goto loc_82ECD21C;
	// cmplwi cr6,r3,58
	cr6.compare<uint32_t>(ctx.r3.u32, 58, xer);
	// bgt cr6,0x82ecd1b4
	if (cr6.gt) goto loc_82ECD1B4;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ecd21c
	if (cr6.eq) goto loc_82ECD21C;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,20
	cr6.compare<uint32_t>(ctx.r3.u32, 20, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,22
	cr6.compare<uint32_t>(ctx.r3.u32, 22, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,44
	cr6.compare<uint32_t>(ctx.r3.u32, 44, xer);
	// b 0x82ecd3c8
	goto loc_82ECD3C8;
loc_82ECD1B4:
	// cmplwi cr6,r3,193
	cr6.compare<uint32_t>(ctx.r3.u32, 193, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,277
	cr6.compare<uint32_t>(ctx.r3.u32, 277, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,290
	cr6.compare<uint32_t>(ctx.r3.u32, 290, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,420
	cr6.compare<uint32_t>(ctx.r3.u32, 420, xer);
	// ble cr6,0x82ecd3cc
	if (!cr6.gt) goto loc_82ECD3CC;
	// cmplwi cr6,r3,422
	cr6.compare<uint32_t>(ctx.r3.u32, 422, xer);
	// ble cr6,0x82ecd368
	if (!cr6.gt) goto loc_82ECD368;
	// cmplwi cr6,r3,423
	cr6.compare<uint32_t>(ctx.r3.u32, 423, xer);
	// bne cr6,0x82ecd3cc
	if (!cr6.eq) goto loc_82ECD3CC;
loc_82ECD1E4:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD1F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x82ecd62c
	if (!cr6.gt) goto loc_82ECD62C;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,613
	ctx.r4.s64 = 613;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82ECD218;
	sub_827B2B08(ctx, base);
	// b 0x82ecd634
	goto loc_82ECD634;
loc_82ECD21C:
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// sth r30,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r30.u16);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// b 0x82ecd648
	goto loc_82ECD648;
loc_82ECD238:
	// cmplwi cr6,r3,682
	cr6.compare<uint32_t>(ctx.r3.u32, 682, xer);
	// bgt cr6,0x82ecd29c
	if (cr6.gt) goto loc_82ECD29C;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,559
	cr6.compare<uint32_t>(ctx.r3.u32, 559, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,580
	cr6.compare<uint32_t>(ctx.r3.u32, 580, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,611
	cr6.compare<uint32_t>(ctx.r3.u32, 611, xer);
	// beq cr6,0x82ecd1e4
	if (cr6.eq) goto loc_82ECD1E4;
	// cmplwi cr6,r3,613
	cr6.compare<uint32_t>(ctx.r3.u32, 613, xer);
	// beq cr6,0x82ecd26c
	if (cr6.eq) goto loc_82ECD26C;
	// cmplwi cr6,r3,630
	cr6.compare<uint32_t>(ctx.r3.u32, 630, xer);
	// b 0x82ecd3c8
	goto loc_82ECD3C8;
loc_82ECD26C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ee1670
	ctx.lr = 0x82ECD274;
	sub_82EE1670(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ECD28C;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82ECD290:
	// bne 0x82ecd21c
	if (!cr0.eq) goto loc_82ECD21C;
	// li r28,0
	ctx.r28.s64 = 0;
	// b 0x82ecd640
	goto loc_82ECD640;
loc_82ECD29C:
	// cmplwi cr6,r3,728
	cr6.compare<uint32_t>(ctx.r3.u32, 728, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,732
	cr6.compare<uint32_t>(ctx.r3.u32, 732, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,733
	cr6.compare<uint32_t>(ctx.r3.u32, 733, xer);
	// ble cr6,0x82ecd3cc
	if (!cr6.gt) goto loc_82ECD3CC;
	// cmplwi cr6,r3,735
	cr6.compare<uint32_t>(ctx.r3.u32, 735, xer);
	// ble cr6,0x82ecd368
	if (!cr6.gt) goto loc_82ECD368;
	// cmplwi cr6,r3,800
	cr6.compare<uint32_t>(ctx.r3.u32, 800, xer);
	// b 0x82ecd3c8
	goto loc_82ECD3C8;
loc_82ECD2C4:
	// cmplwi cr6,r3,1889
	cr6.compare<uint32_t>(ctx.r3.u32, 1889, xer);
	// bgt cr6,0x82ecd32c
	if (cr6.gt) goto loc_82ECD32C;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1025
	cr6.compare<uint32_t>(ctx.r3.u32, 1025, xer);
	// bgt cr6,0x82ecd30c
	if (cr6.gt) goto loc_82ECD30C;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,863
	cr6.compare<uint32_t>(ctx.r3.u32, 863, xer);
	// blt cr6,0x82ecd3cc
	if (cr6.lt) goto loc_82ECD3CC;
	// cmplwi cr6,r3,864
	cr6.compare<uint32_t>(ctx.r3.u32, 864, xer);
	// ble cr6,0x82ecd368
	if (!cr6.gt) goto loc_82ECD368;
	// cmplwi cr6,r3,927
	cr6.compare<uint32_t>(ctx.r3.u32, 927, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,991
	cr6.compare<uint32_t>(ctx.r3.u32, 991, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1019
	cr6.compare<uint32_t>(ctx.r3.u32, 1019, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1022
	cr6.compare<uint32_t>(ctx.r3.u32, 1022, xer);
	// b 0x82ecd3c8
	goto loc_82ECD3C8;
loc_82ECD30C:
	// cmplwi cr6,r3,1546
	cr6.compare<uint32_t>(ctx.r3.u32, 1546, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1700
	cr6.compare<uint32_t>(ctx.r3.u32, 1700, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1702
	cr6.compare<uint32_t>(ctx.r3.u32, 1702, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1846
	cr6.compare<uint32_t>(ctx.r3.u32, 1846, xer);
	// b 0x82ecd3c8
	goto loc_82ECD3C8;
loc_82ECD32C:
	// cmplwi cr6,r3,2038
	cr6.compare<uint32_t>(ctx.r3.u32, 2038, xer);
	// bgt cr6,0x82ecd3ac
	if (cr6.gt) goto loc_82ECD3AC;
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1918
	cr6.compare<uint32_t>(ctx.r3.u32, 1918, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1959
	cr6.compare<uint32_t>(ctx.r3.u32, 1959, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,1995
	cr6.compare<uint32_t>(ctx.r3.u32, 1995, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,2001
	cr6.compare<uint32_t>(ctx.r3.u32, 2001, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,2016
	cr6.compare<uint32_t>(ctx.r3.u32, 2016, xer);
	// ble cr6,0x82ecd3cc
	if (!cr6.gt) goto loc_82ECD3CC;
	// cmplwi cr6,r3,2018
	cr6.compare<uint32_t>(ctx.r3.u32, 2018, xer);
	// bgt cr6,0x82ecd3cc
	if (cr6.gt) goto loc_82ECD3CC;
loc_82ECD368:
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,1664
	cr6.compare<int32_t>(ctx.r11.s32, 1664, xer);
	// blt cr6,0x82ecd21c
	if (cr6.lt) goto loc_82ECD21C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ECD388;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// bl 0x825ca310
	ctx.lr = 0x82ECD3A4;
	sub_825CA310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x82ecd290
	goto loc_82ECD290;
loc_82ECD3AC:
	// cmplwi cr6,r3,2040
	cr6.compare<uint32_t>(ctx.r3.u32, 2040, xer);
	// beq cr6,0x82ecd1e4
	if (cr6.eq) goto loc_82ECD1E4;
	// cmplwi cr6,r3,2056
	cr6.compare<uint32_t>(ctx.r3.u32, 2056, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,2094
	cr6.compare<uint32_t>(ctx.r3.u32, 2094, xer);
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
	// cmplwi cr6,r3,2183
	cr6.compare<uint32_t>(ctx.r3.u32, 2183, xer);
loc_82ECD3C8:
	// beq cr6,0x82ecd368
	if (cr6.eq) goto loc_82ECD368;
loc_82ECD3CC:
	// lhz r9,168(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,170(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 170);
	// ori r10,r10,32768
	ctx.r10.u64 = ctx.r10.u64 | 32768;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82ecd3fc
	if (!cr6.gt) goto loc_82ECD3FC;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82ECD3FC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,10240
	cr6.compare<uint32_t>(ctx.r11.u32, 10240, xer);
	// ble cr6,0x82ecd648
	if (!cr6.gt) goto loc_82ECD648;
	// lwz r11,160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82ecd648
	if (cr6.eq) goto loc_82ECD648;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD41C;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD42C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ecd458
	if (!cr0.eq) goto loc_82ECD458;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD440;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecd500
	if (cr0.eq) goto loc_82ECD500;
loc_82ECD458:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD46C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD470;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD488;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r27,28(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD4A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r27,r3
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r3.s32, xer);
	// ble cr6,0x82ecd500
	if (!cr6.gt) goto loc_82ECD500;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r28,168(r31)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x825480f8
	ctx.lr = 0x82ECD4C0;
	sub_825480F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r6,447
	ctx.r6.s64 = 447;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,4
	ctx.r8.s64 = 4;
	// bl 0x825ca310
	ctx.lr = 0x82ECD4DC;
	sub_825CA310(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecd4fc
	if (cr0.eq) goto loc_82ECD4FC;
	// lhz r11,168(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// li r28,1
	ctx.r28.s64 = 1;
	// stw r30,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r30.u32);
	// sth r30,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r30.u16);
	// sth r11,170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 170, ctx.r11.u16);
	// b 0x82ecd500
	goto loc_82ECD500;
loc_82ECD4FC:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_82ECD500:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD514;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD518;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD528;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82ecd638
	if (!cr0.gt) goto loc_82ECD638;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD544;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD548;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 220);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD55C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,423
	cr6.compare<int32_t>(ctx.r3.s32, 423, xer);
	// beq cr6,0x82ecd574
	if (cr6.eq) goto loc_82ECD574;
	// cmpwi cr6,r3,611
	cr6.compare<int32_t>(ctx.r3.s32, 611, xer);
	// beq cr6,0x82ecd574
	if (cr6.eq) goto loc_82ECD574;
	// cmpwi cr6,r3,2040
	cr6.compare<int32_t>(ctx.r3.s32, 2040, xer);
	// bne cr6,0x82ecd638
	if (!cr6.eq) goto loc_82ECD638;
loc_82ECD574:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8274c280
	ctx.lr = 0x82ECD57C;
	sub_8274C280(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD590;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ECD594;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecd624
	if (cr0.eq) goto loc_82ECD624;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD5B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD5B4;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD5CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECD5D0;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD5E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD600;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD618;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x827b30b0
	ctx.lr = 0x82ECD624;
	sub_827B30B0(ctx, base);
loc_82ECD624:
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// b 0x82ecd638
	goto loc_82ECD638;
loc_82ECD62C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8274c280
	ctx.lr = 0x82ECD634;
	sub_8274C280(ctx, base);
loc_82ECD634:
	// li r28,0
	ctx.r28.s64 = 0;
loc_82ECD638:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne cr6,0x82ecd648
	if (!cr6.eq) goto loc_82ECD648;
loc_82ECD640:
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,1770(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1770, ctx.r11.u8);
loc_82ECD648:
	// addic r11,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// subfe r3,r11,r28
	temp.u8 = (~ctx.r11.u32 + ctx.r28.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r28.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r28.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECD658"))) PPC_WEAK_FUNC(sub_82ECD658);
PPC_FUNC_IMPL(__imp__sub_82ECD658) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ECD660;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD684;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD688;
	sub_822D51A0(ctx, base);
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r27,r3,16
	ctx.r27.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82ecd6e4
	if (cr6.eq) goto loc_82ECD6E4;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82ecd6c0
	if (!cr0.gt) goto loc_82ECD6C0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bgt cr6,0x82ecd6c0
	if (cr6.gt) goto loc_82ECD6C0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82ecd6c0
	if (!cr6.eq) goto loc_82ECD6C0;
	// stb r30,1765(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1765, ctx.r30.u8);
	// b 0x82ecd6ec
	goto loc_82ECD6EC;
loc_82ECD6C0:
	// li r29,0
	ctx.r29.s64 = 0;
	// stb r30,1764(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1764, ctx.r30.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// sth r29,528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 528, ctx.r29.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eecd50
	ctx.lr = 0x82ECD6D8;
	sub_82EECD50(ctx, base);
	// stb r29,1766(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1766, ctx.r29.u8);
	// sth r29,1756(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1756, ctx.r29.u16);
	// sth r3,1754(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1754, ctx.r3.u16);
loc_82ECD6E4:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,1765(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1765, ctx.r11.u8);
loc_82ECD6EC:
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// bne cr6,0x82ecd720
	if (!cr6.eq) goto loc_82ECD720;
	// lhz r11,1754(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1754);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ecd720
	if (cr6.eq) goto loc_82ECD720;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eec7d0
	ctx.lr = 0x82ECD710;
	sub_82EEC7D0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82ecd720
	if (!cr6.eq) goto loc_82ECD720;
	// sth r27,1754(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1754, ctx.r27.u16);
loc_82ECD720:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECD728"))) PPC_WEAK_FUNC(sub_82ECD728);
PPC_FUNC_IMPL(__imp__sub_82ECD728) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,1748(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1748);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// beq cr6,0x82ecd744
	if (cr6.eq) goto loc_82ECD744;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// b 0x82ecd748
	goto loc_82ECD748;
loc_82ECD744:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82ECD748:
	// stw r11,1748(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1748, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECD750"))) PPC_WEAK_FUNC(sub_82ECD750);
PPC_FUNC_IMPL(__imp__sub_82ECD750) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1748(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1748);
	// stb r4,1769(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1769, ctx.r4.u8);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// stw r11,1748(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1748, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECD764"))) PPC_WEAK_FUNC(sub_82ECD764);
PPC_FUNC_IMPL(__imp__sub_82ECD764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECD768"))) PPC_WEAK_FUNC(sub_82ECD768);
PPC_FUNC_IMPL(__imp__sub_82ECD768) {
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
	// lbz r31,1764(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bge cr6,0x82ecd79c
	if (!cr6.lt) goto loc_82ECD79C;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82ECD79C;
	sub_82ECD658(ctx, base);
loc_82ECD79C:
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

__attribute__((alias("__imp__sub_82ECD7B4"))) PPC_WEAK_FUNC(sub_82ECD7B4);
PPC_FUNC_IMPL(__imp__sub_82ECD7B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECD7B8"))) PPC_WEAK_FUNC(sub_82ECD7B8);
PPC_FUNC_IMPL(__imp__sub_82ECD7B8) {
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
	// lbz r31,1764(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1764);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// ble cr6,0x82ecd7ec
	if (!cr6.gt) goto loc_82ECD7EC;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// li r5,0
	ctx.r5.s64 = 0;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82ECD7EC;
	sub_82ECD658(ctx, base);
loc_82ECD7EC:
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

__attribute__((alias("__imp__sub_82ECD804"))) PPC_WEAK_FUNC(sub_82ECD804);
PPC_FUNC_IMPL(__imp__sub_82ECD804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECD808"))) PPC_WEAK_FUNC(sub_82ECD808);
PPC_FUNC_IMPL(__imp__sub_82ECD808) {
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
	ctx.lr = 0x82ECD810;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,7
	ctx.r9.s64 = 7;
	// lfs f0,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,1748(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1748, ctx.r30.u32);
	// stb r9,1765(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1765, ctx.r9.u8);
	// stfs f0,1780(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1780, temp.u32);
	// stfs f0,1784(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1784, temp.u32);
	// sth r30,1754(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1754, ctx.r30.u16);
	// sth r30,1756(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1756, ctx.r30.u16);
	// addi r29,r3,116
	ctx.r29.s64 = ctx.r3.s64 + 116;
	// sth r30,1760(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1760, ctx.r30.u16);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// sth r30,1762(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1762, ctx.r30.u16);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r30,1764(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1764, ctx.r30.u8);
	// stb r30,1766(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1766, ctx.r30.u8);
	// stb r30,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r30.u8);
	// stb r30,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r30.u8);
	// stb r30,1769(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1769, ctx.r30.u8);
	// stb r30,1770(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1770, ctx.r30.u8);
	// sth r30,528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 528, ctx.r30.u16);
	// stb r30,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r30.u8);
	// stb r30,1802(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1802, ctx.r30.u8);
	// stb r30,1752(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1752, ctx.r30.u8);
	// sth r30,1758(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1758, ctx.r30.u16);
	// stb r30,1803(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1803, ctx.r30.u8);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r30,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r30.u8);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r11.u8);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD8E0;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2360
	cr6.compare<uint32_t>(ctx.r3.u32, 2360, xer);
	// beq cr6,0x82ecd968
	if (cr6.eq) goto loc_82ECD968;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD8FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD900;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2289
	cr6.compare<uint32_t>(ctx.r3.u32, 2289, xer);
	// beq cr6,0x82ecd968
	if (cr6.eq) goto loc_82ECD968;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD91C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD920;
	sub_822D51A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecd968
	if (cr0.eq) goto loc_82ECD968;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// fabs f12,f0
	ctx.f12.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7644(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7644);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82ecd968
	if (cr6.gt) goto loc_82ECD968;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f13,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f12,f13
	ctx.f12.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f13,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// ble cr6,0x82ecd96c
	if (!cr6.gt) goto loc_82ECD96C;
loc_82ECD968:
	// stb r30,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r30.u8);
loc_82ECD96C:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82ECD97C;
	sub_82ECD658(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECD984"))) PPC_WEAK_FUNC(sub_82ECD984);
PPC_FUNC_IMPL(__imp__sub_82ECD984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECD988"))) PPC_WEAK_FUNC(sub_82ECD988);
PPC_FUNC_IMPL(__imp__sub_82ECD988) {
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
	ctx.lr = 0x82ECD990;
	__savegprlr_24(ctx, base);
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f29.u64);
	// stfd f30,-88(r1)
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r25,r3,116
	ctx.r25.s64 = ctx.r3.s64 + 116;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r28,160(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 160);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECD9C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECD9CC;
	sub_822D51A0(ctx, base);
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// clrlwi r27,r3,16
	ctx.r27.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm. r11,r11,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecd9fc
	if (!cr0.eq) goto loc_82ECD9FC;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eccd50
	ctx.lr = 0x82ECD9F4;
	sub_82ECCD50(ctx, base);
	// lfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f30.f64 = double(temp.f32);
loc_82ECD9FC:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// li r24,1
	ctx.r24.s64 = 1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82ecdde8
	if (cr6.gt) goto loc_82ECDDE8;
	// li r29,0
	ctx.r29.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82ecda40
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDA40;
	// bdzf 4*cr6+eq,0x82ecda60
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDA60;
	// bdzf 4*cr6+eq,0x82ecdbd8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDBD8;
	// bdzf 4*cr6+eq,0x82ecdc18
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDC18;
	// bdzf 4*cr6+eq,0x82ecdc7c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDC7C;
	// bdzf 4*cr6+eq,0x82ecdccc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDCCC;
	// bdzf 4*cr6+eq,0x82ecdd10
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82ECDD10;
	// bne cr6,0x82ecdd90
	if (!cr6.eq) goto loc_82ECDD90;
	// stb r24,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r24.u8);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
loc_82ECDA40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd138
	ctx.lr = 0x82ECDA48;
	sub_82ECD138(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ece200
	if (cr0.eq) goto loc_82ECE200;
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDA60:
	// lbz r11,1752(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1752);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ecdbc8
	if (cr6.eq) goto loc_82ECDBC8;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecda84
	if (!cr0.eq) goto loc_82ECDA84;
	// lbz r11,1764(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1764);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecdbc8
	if (!cr0.eq) goto loc_82ECDBC8;
loc_82ECDA84:
	// lbz r11,1804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecdbc8
	if (cr0.eq) goto loc_82ECDBC8;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDAA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECDAA8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDAB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdb90
	if (cr0.eq) goto loc_82ECDB90;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDAD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECDAD8;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDB04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b3470
	ctx.lr = 0x82ECDB14;
	sub_827B3470(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecdb90
	if (cr0.eq) goto loc_82ECDB90;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDB30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b23b0
	ctx.lr = 0x82ECDB34;
	sub_827B23B0(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDB44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDB60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDB64;
	sub_822D51A0(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDB7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// bl 0x827b2b08
	ctx.lr = 0x82ECDB90;
	sub_827B2B08(ctx, base);
loc_82ECDB90:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3548
	ctx.lr = 0x82ECDBA8;
	sub_827B3548(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecdbc8
	if (!cr0.eq) goto loc_82ECDBC8;
	// lbz r11,1804(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1804);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r11.u8);
	// b 0x82ecdde8
	goto loc_82ECDDE8;
loc_82ECDBC8:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDBD8:
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecdc08
	if (cr0.eq) goto loc_82ECDC08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efb9b8
	ctx.lr = 0x82ECDBF4;
	sub_82EFB9B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdc08
	if (cr0.eq) goto loc_82ECDC08;
loc_82ECDBFC:
	// li r11,8
	ctx.r11.s64 = 8;
loc_82ECDC00:
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// b 0x82ecdde4
	goto loc_82ECDDE4;
loc_82ECDC08:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDC18:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82ECDC20;
	sub_82ED7EF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecdc54
	if (cr0.eq) goto loc_82ECDC54;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecdc54
	if (!cr0.eq) goto loc_82ECDC54;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDC48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDC4C;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2495
	cr6.compare<uint32_t>(ctx.r3.u32, 2495, xer);
	// bne cr6,0x82ecdc6c
	if (!cr6.eq) goto loc_82ECDC6C;
loc_82ECDC54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82f00610
	ctx.lr = 0x82ECDC64;
	sub_82F00610(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
loc_82ECDC6C:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDC7C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82eccf88
	ctx.lr = 0x82ECDC84;
	sub_82ECCF88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
	// lhz r30,1756(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1756);
	// cmplwi r30,0
	cr0.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq 0x82ecdcbc
	if (cr0.eq) goto loc_82ECDCBC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDCAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDCB0;
	sub_822D51A0(ctx, base);
	// clrlwi r11,r30,16
	ctx.r11.u64 = ctx.r30.u32 & 0xFFFF;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ecdbfc
	if (cr6.eq) goto loc_82ECDBFC;
loc_82ECDCBC:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDCCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82ECDCD4;
	sub_82ED7EF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecdce8
	if (cr0.eq) goto loc_82ECDCE8;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecdd00
	if (cr0.eq) goto loc_82ECDD00;
loc_82ECDCE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82eee688
	ctx.lr = 0x82ECDCF8;
	sub_82EEE688(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
loc_82ECDD00:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDD10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82eee850
	ctx.lr = 0x82ECDD20;
	sub_82EEE850(ctx, base);
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ecdd34
	if (!cr0.eq) goto loc_82ECDD34;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecdd68
	if (cr0.eq) goto loc_82ECDD68;
loc_82ECDD34:
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ecdd68
	if (!cr6.eq) goto loc_82ECDD68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efb9b8
	ctx.lr = 0x82ECDD50;
	sub_82EFB9B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdd68
	if (cr0.eq) goto loc_82ECDD68;
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82ecdde4
	goto loc_82ECDDE4;
loc_82ECDD68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efd270
	ctx.lr = 0x82ECDD78;
	sub_82EFD270(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ecdde8
	if (!cr6.eq) goto loc_82ECDDE8;
	// b 0x82ecdc00
	goto loc_82ECDC00;
loc_82ECDD90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82ECDD98;
	sub_82ED7EF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecddc0
	if (cr0.eq) goto loc_82ECDDC0;
	// lwz r11,1748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1748);
	// rlwinm. r11,r11,0,23,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecddc0
	if (!cr0.eq) goto loc_82ECDDC0;
	// li r29,0
	ctx.r29.s64 = 0;
	// sth r29,1756(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1756, ctx.r29.u16);
	// stb r29,1788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1788, ctx.r29.u8);
	// stb r29,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r29.u8);
	// b 0x82ecdde0
	goto loc_82ECDDE0;
loc_82ECDDC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82efbd58
	ctx.lr = 0x82ECDDD0;
	sub_82EFBD58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ecdde8
	if (cr0.eq) goto loc_82ECDDE8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,1768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1768, ctx.r10.u8);
loc_82ECDDE0:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82ECDDE4:
	// stb r11,1767(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1767, ctx.r11.u8);
loc_82ECDDE8:
	// lbz r11,1767(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1767);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ecddfc
	if (!cr6.eq) goto loc_82ECDDFC;
	// stb r24,1770(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1770, ctx.r24.u8);
	// b 0x82ecde0c
	goto loc_82ECDE0C;
loc_82ECDDFC:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82ecde0c
	if (!cr6.eq) goto loc_82ECDE0C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,1770(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1770, ctx.r11.u8);
loc_82ECDE0C:
	// lbz r4,1765(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1765);
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// beq cr6,0x82ecde30
	if (cr6.eq) goto loc_82ECDE30;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ecde30
	if (cr6.eq) goto loc_82ECDE30;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ecd658
	ctx.lr = 0x82ECDE30;
	sub_82ECD658(ctx, base);
loc_82ECDE30:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDE44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDE48;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2289
	cr6.compare<uint32_t>(ctx.r3.u32, 2289, xer);
	// beq cr6,0x82ecdebc
	if (cr6.eq) goto loc_82ECDEBC;
	// extsw r11,r28
	ctx.r11.s64 = ctx.r28.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lis r9,-31956
	ctx.r9.s64 = -2094268416;
	// lwa r10,160(r31)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r31.u32 + 160));
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// lfs f0,3172(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 3172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,7644(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7644);
	ctx.f12.f64 = double(temp.f32);
	// lfd f11,80(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f12.f64));
	// fcfid f12,f11
	ctx.f12.f64 = double(ctx.f11.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x82ecdea0
	if (!cr6.lt) goto loc_82ECDEA0;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// b 0x82ecdeb0
	goto loc_82ECDEB0;
loc_82ECDEA0:
	// fadds f11,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// ble cr6,0x82ecdebc
	if (!cr6.gt) goto loc_82ECDEBC;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
loc_82ECDEB0:
	// fctiwz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// li r12,160
	ctx.r12.s64 = 160;
	// stfiwx f0,r31,r12
	PPC_STORE_U32(ctx.r31.u32 + ctx.r12.u32, ctx.f0.u32);
loc_82ECDEBC:
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,0(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lfs f29,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f29.f64 = double(temp.f32);
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// stfs f29,496(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDEDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDEE0;
	sub_822D51A0(ctx, base);
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x82ecdf0c
	if (cr6.eq) goto loc_82ECDF0C;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDF00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f1,28044(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28044);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b3220
	ctx.lr = 0x82ECDF0C;
	sub_827B3220(ctx, base);
loc_82ECDF0C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed7ef8
	ctx.lr = 0x82ECDF14;
	sub_82ED7EF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ece168
	if (!cr0.eq) goto loc_82ECE168;
	// lbz r11,1770(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1770);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ece168
	if (cr6.eq) goto loc_82ECE168;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDF3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDF40;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2506
	cr6.compare<uint32_t>(ctx.r3.u32, 2506, xer);
	// beq cr6,0x82ece168
	if (cr6.eq) goto loc_82ECE168;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECDF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECDF60;
	sub_822D51A0(ctx, base);
	// cmplwi cr6,r3,2508
	cr6.compare<uint32_t>(ctx.r3.u32, 2508, xer);
	// beq cr6,0x82ece168
	if (cr6.eq) goto loc_82ECE168;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// addi r29,r31,152
	ctx.r29.s64 = ctx.r31.s64 + 152;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// li r10,-1
	ctx.r10.s64 = -1;
	// blt cr6,0x82ecdf80
	if (cr6.lt) goto loc_82ECDF80;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_82ECDF80:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// addi r27,r31,144
	ctx.r27.s64 = ctx.r31.s64 + 144;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// li r11,-1
	ctx.r11.s64 = -1;
	// blt cr6,0x82ecdf98
	if (cr6.lt) goto loc_82ECDF98;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ECDF98:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r30,-32239
	ctx.r30.s64 = -2112815104;
	// lfs f31,9896(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9896);
	ctx.f31.f64 = double(temp.f32);
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f30,-19064(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -19064);
	ctx.f30.f64 = double(temp.f32);
	// lfs f0,-10340(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// fmuls f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// fmuls f1,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// bl 0x82548210
	ctx.lr = 0x82ECDFF8;
	sub_82548210(ctx, base);
	// cmplwi cr6,r3,12544
	cr6.compare<uint32_t>(ctx.r3.u32, 12544, xer);
	// bgt cr6,0x82ece168
	if (cr6.gt) goto loc_82ECE168;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// blt cr6,0x82ece014
	if (cr6.lt) goto loc_82ECE014;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_82ECE014:
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// blt cr6,0x82ece028
	if (cr6.lt) goto loc_82ECE028;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ECE028:
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfs f0,-10340(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f13,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f1,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// bl 0x825480f8
	ctx.lr = 0x82ECE070;
	sub_825480F8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-32768
	ctx.r11.s64 = ctx.r11.s64 + -32768;
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// blt cr6,0x82ece0a8
	if (cr6.lt) goto loc_82ECE0A8;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
loc_82ECE0A8:
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// blt cr6,0x82ece0bc
	if (cr6.lt) goto loc_82ECE0BC;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82ECE0BC:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f0,-10340(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + -10340);
	ctx.f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// lfs f13,11184(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfd f11,88(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fadds f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f30.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f1,f13,f12
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f2,f0,f11
	ctx.f2.f64 = double(float(ctx.f0.f64 * ctx.f11.f64));
	// bl 0x82548350
	ctx.lr = 0x82ECE104;
	sub_82548350(ctx, base);
	// subfic r30,r3,112
	xer.ca = ctx.r3.u32 <= 112;
	ctx.r30.s64 = 112 - ctx.r3.s64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82881090
	ctx.lr = 0x82ECE114;
	sub_82881090(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,0(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// stfs f0,0(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 0, temp.u32);
	// bl 0x82880f40
	ctx.lr = 0x82ECE144;
	sub_82880F40(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fadds f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
	// stfs f0,0(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 0, temp.u32);
loc_82ECE168:
	// lbz r11,1801(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1801);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ece1e0
	if (cr6.eq) goto loc_82ECE1E0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ece1c4
	if (cr6.eq) goto loc_82ECE1C4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ece1a8
	if (cr6.eq) goto loc_82ECE1A8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82ece200
	if (!cr6.eq) goto loc_82ECE200;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE1A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82ece1f8
	goto loc_82ECE1F8;
loc_82ECE1A8:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE1BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82ece1f8
	goto loc_82ECE1F8;
loc_82ECE1C4:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE1D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82ece1f8
	goto loc_82ECE1F8;
loc_82ECE1E0:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE1F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82ECE1F8:
	// lwz r3,1440(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1440);
	// bl 0x82254628
	ctx.lr = 0x82ECE200;
	sub_82254628(ctx, base);
loc_82ECE200:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE214"))) PPC_WEAK_FUNC(sub_82ECE214);
PPC_FUNC_IMPL(__imp__sub_82ECE214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE218"))) PPC_WEAK_FUNC(sub_82ECE218);
PPC_FUNC_IMPL(__imp__sub_82ECE218) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r3,-24540(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24540);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE224"))) PPC_WEAK_FUNC(sub_82ECE224);
PPC_FUNC_IMPL(__imp__sub_82ECE224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE228"))) PPC_WEAK_FUNC(sub_82ECE228);
PPC_FUNC_IMPL(__imp__sub_82ECE228) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24540);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82ECE24C"))) PPC_WEAK_FUNC(sub_82ECE24C);
PPC_FUNC_IMPL(__imp__sub_82ECE24C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE250"))) PPC_WEAK_FUNC(sub_82ECE250);
PPC_FUNC_IMPL(__imp__sub_82ECE250) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ECE258;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bge cr6,0x82ece3e0
	if (!cr6.lt) goto loc_82ECE3E0;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r10,r3,112
	ctx.r10.s64 = ctx.r3.s64 + 112;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECE284:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ece2a0
	if (cr6.eq) goto loc_82ECE2A0;
	// lbz r11,218(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 218);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// bne cr6,0x82ece2a0
	if (!cr6.eq) goto loc_82ECE2A0;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_82ECE2A0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82ece284
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECE284;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x82ece364
	if (cr6.eq) goto loc_82ECE364;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// beq cr6,0x82ece348
	if (cr6.eq) goto loc_82ECE348;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(ctx.r29.s32, 3, xer);
	// beq cr6,0x82ece32c
	if (cr6.eq) goto loc_82ECE32C;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// beq cr6,0x82ece310
	if (cr6.eq) goto loc_82ECE310;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// beq cr6,0x82ece2f4
	if (cr6.eq) goto loc_82ECE2F4;
	// cmpwi cr6,r29,6
	cr6.compare<int32_t>(ctx.r29.s32, 6, xer);
	// bne cr6,0x82ece390
	if (!cr6.eq) goto loc_82ECE390;
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE2E0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f00cb0
	ctx.lr = 0x82ECE2F0;
	sub_82F00CB0(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE2F4:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE2FC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f00c38
	ctx.lr = 0x82ECE30C;
	sub_82F00C38(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE310:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE318;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f00bc0
	ctx.lr = 0x82ECE328;
	sub_82F00BC0(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE32C:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE334;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f00b48
	ctx.lr = 0x82ECE344;
	sub_82F00B48(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE348:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE350;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f00ad0
	ctx.lr = 0x82ECE360;
	sub_82F00AD0(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE364:
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x821b0058
	ctx.lr = 0x82ECE36C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ece380
	if (cr0.eq) goto loc_82ECE380;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82f009f0
	ctx.lr = 0x82ECE37C;
	sub_82F009F0(ctx, base);
	// b 0x82ece384
	goto loc_82ECE384;
loc_82ECE380:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECE384:
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
loc_82ECE390:
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r10,557(r30)
	PPC_STORE_U8(ctx.r30.u32 + 557, ctx.r10.u8);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ece3e0
	if (cr6.eq) goto loc_82ECE3E0;
	// stb r29,218(r11)
	PPC_STORE_U8(ctx.r11.u32 + 218, ctx.r29.u8);
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// stb r28,217(r11)
	PPC_STORE_U8(ctx.r11.u32 + 217, ctx.r28.u8);
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE3CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x82ece3e0
	if (cr6.eq) goto loc_82ECE3E0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwzx r3,r31,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// bl 0x829df5c0
	ctx.lr = 0x82ECE3E0;
	sub_829DF5C0(ctx, base);
loc_82ECE3E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE3E8"))) PPC_WEAK_FUNC(sub_82ECE3E8);
PPC_FUNC_IMPL(__imp__sub_82ECE3E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,5
	ctx.r11.s64 = 5;
	// rlwinm r10,r4,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// addi r11,r11,23
	ctx.r11.s64 = ctx.r11.s64 + 23;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE410"))) PPC_WEAK_FUNC(sub_82ECE410);
PPC_FUNC_IMPL(__imp__sub_82ECE410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,10
	ctx.r11.s64 = 10;
	// rlwinm r10,r4,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 & ctx.r4.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE438"))) PPC_WEAK_FUNC(sub_82ECE438);
PPC_FUNC_IMPL(__imp__sub_82ECE438) {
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
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// addis r3,r4,1
	ctx.r3.s64 = ctx.r4.s64 + 65536;
	// ori r10,r11,912
	ctx.r10.u64 = ctx.r11.u64 | 912;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r3,r3,916
	ctx.r3.s64 = ctx.r3.s64 + 916;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// stwx r11,r4,r10
	PPC_STORE_U32(ctx.r4.u32 + ctx.r10.u32, ctx.r11.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE48C;
	sub_82A12C20(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r3,980
	ctx.r3.s64 = ctx.r3.s64 + 980;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE4A8;
	sub_82A12C20(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r3,1044
	ctx.r3.s64 = ctx.r3.s64 + 1044;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE4C4;
	sub_82A12C20(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r3,1108
	ctx.r3.s64 = ctx.r3.s64 + 1108;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE4E0;
	sub_82A12C20(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addis r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 65536;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r3,r3,1172
	ctx.r3.s64 = ctx.r3.s64 + 1172;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE4FC;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE514"))) PPC_WEAK_FUNC(sub_82ECE514);
PPC_FUNC_IMPL(__imp__sub_82ECE514) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE518"))) PPC_WEAK_FUNC(sub_82ECE518);
PPC_FUNC_IMPL(__imp__sub_82ECE518) {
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
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// ori r11,r11,912
	ctx.r11.u64 = ctx.r11.u64 | 912;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addis r4,r5,1
	ctx.r4.s64 = ctx.r5.s64 + 65536;
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// addi r4,r4,916
	ctx.r4.s64 = ctx.r4.s64 + 916;
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82ECE558;
	sub_82A12C20(ctx, base);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r3,r31,148
	ctx.r3.s64 = ctx.r31.s64 + 148;
	// addi r4,r4,980
	ctx.r4.s64 = ctx.r4.s64 + 980;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE56C;
	sub_82A12C20(ctx, base);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// addi r4,r4,1044
	ctx.r4.s64 = ctx.r4.s64 + 1044;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE580;
	sub_82A12C20(ctx, base);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r3,r31,276
	ctx.r3.s64 = ctx.r31.s64 + 276;
	// addi r4,r4,1108
	ctx.r4.s64 = ctx.r4.s64 + 1108;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE594;
	sub_82A12C20(ctx, base);
	// addis r4,r30,1
	ctx.r4.s64 = ctx.r30.s64 + 65536;
	// addi r3,r31,404
	ctx.r3.s64 = ctx.r31.s64 + 404;
	// addi r4,r4,1172
	ctx.r4.s64 = ctx.r4.s64 + 1172;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECE5A8;
	sub_82A12C20(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE5C0"))) PPC_WEAK_FUNC(sub_82ECE5C0);
PPC_FUNC_IMPL(__imp__sub_82ECE5C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82ECE5C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r27,r3,1744
	ctx.r27.s64 = ctx.r3.s64 + 1744;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,112
	ctx.r5.s64 = 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82ECE5F0;
	sub_82A0FBE0(ctx, base);
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82864ef0
	ctx.lr = 0x82ECE608;
	sub_82864EF0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,10920
	ctx.r11.s64 = ctx.r11.s64 + 10920;
	// addi r10,r10,10872
	ctx.r10.s64 = ctx.r10.s64 + 10872;
	// addi r9,r9,10844
	ctx.r9.s64 = ctx.r9.s64 + 10844;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// addi r30,r31,1924
	ctx.r30.s64 = ctx.r31.s64 + 1924;
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296f158
	ctx.lr = 0x82ECE638;
	sub_8296F158(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// addi r11,r11,10604
	ctx.r11.s64 = ctx.r11.s64 + 10604;
	// stw r11,1924(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1924, ctx.r11.u32);
	// stw r27,1956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1956, ctx.r27.u32);
	// blt cr6,0x82ece6ac
	if (cr6.lt) goto loc_82ECE6AC;
	// beq cr6,0x82ece6a0
	if (cr6.eq) goto loc_82ECE6A0;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// blt cr6,0x82ece694
	if (cr6.lt) goto loc_82ECE694;
	// beq cr6,0x82ece688
	if (cr6.eq) goto loc_82ECE688;
	// cmplwi cr6,r29,5
	cr6.compare<uint32_t>(ctx.r29.u32, 5, xer);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// blt cr6,0x82ece67c
	if (cr6.lt) goto loc_82ECE67C;
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10824
	ctx.r4.s64 = ctx.r11.s64 + 10824;
	// b 0x82ece6bc
	goto loc_82ECE6BC;
loc_82ECE67C:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10804
	ctx.r4.s64 = ctx.r11.s64 + 10804;
	// b 0x82ece6bc
	goto loc_82ECE6BC;
loc_82ECE688:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10784
	ctx.r4.s64 = ctx.r11.s64 + 10784;
	// b 0x82ece6b4
	goto loc_82ECE6B4;
loc_82ECE694:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10760
	ctx.r4.s64 = ctx.r11.s64 + 10760;
	// b 0x82ece6b4
	goto loc_82ECE6B4;
loc_82ECE6A0:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10740
	ctx.r4.s64 = ctx.r11.s64 + 10740;
	// b 0x82ece6b4
	goto loc_82ECE6B4;
loc_82ECE6AC:
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r4,r11,10720
	ctx.r4.s64 = ctx.r11.s64 + 10720;
loc_82ECE6B4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_82ECE6BC:
	// bl 0x8296f240
	ctx.lr = 0x82ECE6C0;
	sub_8296F240(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r11.u32);
	// stw r11,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r11.u32);
	// stw r11,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r11.u32);
	// stw r11,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r11.u32);
	// stw r11,1872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1872, ctx.r11.u32);
	// stw r11,1876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1876, ctx.r11.u32);
	// stw r11,1880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1880, ctx.r11.u32);
	// stw r11,1884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1884, ctx.r11.u32);
	// stw r11,1888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1888, ctx.r11.u32);
	// stw r11,1892(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1892, ctx.r11.u32);
	// stw r11,1896(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1896, ctx.r11.u32);
	// stw r11,1900(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1900, ctx.r11.u32);
	// stw r11,1904(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1904, ctx.r11.u32);
	// stw r11,1908(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1908, ctx.r11.u32);
	// stw r11,1912(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1912, ctx.r11.u32);
	// stw r11,1916(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1916, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE710"))) PPC_WEAK_FUNC(sub_82ECE710);
PPC_FUNC_IMPL(__imp__sub_82ECE710) {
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
	// bl 0x82ed44c0
	ctx.lr = 0x82ECE730;
	sub_82ED44C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ece740
	if (cr0.eq) goto loc_82ECE740;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ECE740;
	sub_821B0060(ctx, base);
loc_82ECE740:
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

__attribute__((alias("__imp__sub_82ECE75C"))) PPC_WEAK_FUNC(sub_82ECE75C);
PPC_FUNC_IMPL(__imp__sub_82ECE75C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE760"))) PPC_WEAK_FUNC(sub_82ECE760);
PPC_FUNC_IMPL(__imp__sub_82ECE760) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ece710
	sub_82ECE710(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE768"))) PPC_WEAK_FUNC(sub_82ECE768);
PPC_FUNC_IMPL(__imp__sub_82ECE768) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// b 0x82ece710
	sub_82ECE710(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE770"))) PPC_WEAK_FUNC(sub_82ECE770);
PPC_FUNC_IMPL(__imp__sub_82ECE770) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ece5c0
	ctx.lr = 0x82ECE794;
	sub_82ECE5C0(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,11064
	ctx.r11.s64 = ctx.r11.s64 + 11064;
	// addi r10,r10,10676
	ctx.r10.s64 = ctx.r10.s64 + 10676;
	// addi r9,r9,10648
	ctx.r9.s64 = ctx.r9.s64 + 10648;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r9.u32);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECE7D0"))) PPC_WEAK_FUNC(sub_82ECE7D0);
PPC_FUNC_IMPL(__imp__sub_82ECE7D0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ece7e0
	sub_82ECE7E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE7D8"))) PPC_WEAK_FUNC(sub_82ECE7D8);
PPC_FUNC_IMPL(__imp__sub_82ECE7D8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// b 0x82ece7e0
	sub_82ECE7E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE7E0"))) PPC_WEAK_FUNC(sub_82ECE7E0);
PPC_FUNC_IMPL(__imp__sub_82ECE7E0) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r11,r11,11064
	ctx.r11.s64 = ctx.r11.s64 + 11064;
	// addi r10,r10,10676
	ctx.r10.s64 = ctx.r10.s64 + 10676;
	// addi r9,r9,10648
	ctx.r9.s64 = ctx.r9.s64 + 10648;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r9.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82ed44c0
	ctx.lr = 0x82ECE824;
	sub_82ED44C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ece834
	if (cr0.eq) goto loc_82ECE834;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ECE834;
	sub_821B0060(ctx, base);
loc_82ECE834:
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

__attribute__((alias("__imp__sub_82ECE850"))) PPC_WEAK_FUNC(sub_82ECE850);
PPC_FUNC_IMPL(__imp__sub_82ECE850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r11,-24540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24540);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r7,r10,23
	ctx.r7.s64 = ctx.r10.s64 + 23;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r7,r11
	PPC_STORE_U32(ctx.r7.u32 + ctx.r11.u32, ctx.r8.u32);
	// stb r9,552(r10)
	PPC_STORE_U8(ctx.r10.u32 + 552, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE884"))) PPC_WEAK_FUNC(sub_82ECE884);
PPC_FUNC_IMPL(__imp__sub_82ECE884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE888"))) PPC_WEAK_FUNC(sub_82ECE888);
PPC_FUNC_IMPL(__imp__sub_82ECE888) {
	PPC_FUNC_PROLOGUE();
	// lwz r6,12(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r5,8(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82ece250
	sub_82ECE250(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECE89C"))) PPC_WEAK_FUNC(sub_82ECE89C);
PPC_FUNC_IMPL(__imp__sub_82ECE89C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE8A0"))) PPC_WEAK_FUNC(sub_82ECE8A0);
PPC_FUNC_IMPL(__imp__sub_82ECE8A0) {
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
	// addi r11,r4,28
	ctx.r11.s64 = ctx.r4.s64 + 28;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r31,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ece8dc
	if (cr6.eq) goto loc_82ECE8DC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ECE8DC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE8FC"))) PPC_WEAK_FUNC(sub_82ECE8FC);
PPC_FUNC_IMPL(__imp__sub_82ECE8FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE900"))) PPC_WEAK_FUNC(sub_82ECE900);
PPC_FUNC_IMPL(__imp__sub_82ECE900) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECE91C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ece8a0
	ctx.lr = 0x82ECE928;
	sub_82ECE8A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82ece91c
	if (cr6.lt) goto loc_82ECE91C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECE94C"))) PPC_WEAK_FUNC(sub_82ECE94C);
PPC_FUNC_IMPL(__imp__sub_82ECE94C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE950"))) PPC_WEAK_FUNC(sub_82ECE950);
PPC_FUNC_IMPL(__imp__sub_82ECE950) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECE96C:
	// li r11,10
	ctx.r11.s64 = 10;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ece9b0
	if (cr6.eq) goto loc_82ECE9B0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECE9A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ece9e4
	if (cr0.eq) goto loc_82ECE9E4;
loc_82ECE9B0:
	// lbz r11,557(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 557);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ece9e4
	if (!cr0.eq) goto loc_82ECE9E4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82ece96c
	if (cr6.lt) goto loc_82ECE96C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ECE9CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82ECE9E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ece9cc
	goto loc_82ECE9CC;
}

__attribute__((alias("__imp__sub_82ECE9EC"))) PPC_WEAK_FUNC(sub_82ECE9EC);
PPC_FUNC_IMPL(__imp__sub_82ECE9EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECE9F0"))) PPC_WEAK_FUNC(sub_82ECE9F0);
PPC_FUNC_IMPL(__imp__sub_82ECE9F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82ecea04
	if (cr6.lt) goto loc_82ECEA04;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82ECEA04:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECEA0C"))) PPC_WEAK_FUNC(sub_82ECEA0C);
PPC_FUNC_IMPL(__imp__sub_82ECEA0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECEA10"))) PPC_WEAK_FUNC(sub_82ECEA10);
PPC_FUNC_IMPL(__imp__sub_82ECEA10) {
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
	// bl 0x82ece900
	ctx.lr = 0x82ECEA20;
	sub_82ECE900(ctx, base);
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

__attribute__((alias("__imp__sub_82ECEA34"))) PPC_WEAK_FUNC(sub_82ECEA34);
PPC_FUNC_IMPL(__imp__sub_82ECEA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECEA38"))) PPC_WEAK_FUNC(sub_82ECEA38);
PPC_FUNC_IMPL(__imp__sub_82ECEA38) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,23
	ctx.r11.s64 = ctx.r4.s64 + 23;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r30,r11,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r30,r3
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r3.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82eceaa4
	if (cr6.eq) goto loc_82ECEAA4;
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82ECEA74:
	// stwu r8,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82ecea74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECEA74;
	// lis r11,-32019
	ctx.r11.s64 = -2098397184;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-7640
	ctx.r11.s64 = ctx.r11.s64 + -7640;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82ECEA9C;
	sub_82879A10(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stwx r11,r30,r31
	PPC_STORE_U32(ctx.r30.u32 + ctx.r31.u32, ctx.r11.u32);
loc_82ECEAA4:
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

__attribute__((alias("__imp__sub_82ECEABC"))) PPC_WEAK_FUNC(sub_82ECEABC);
PPC_FUNC_IMPL(__imp__sub_82ECEABC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECEAC0"))) PPC_WEAK_FUNC(sub_82ECEAC0);
PPC_FUNC_IMPL(__imp__sub_82ECEAC0) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEADC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecea38
	ctx.lr = 0x82ECEAE8;
	sub_82ECEA38(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x82eceadc
	if (cr6.lt) goto loc_82ECEADC;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECEB0C"))) PPC_WEAK_FUNC(sub_82ECEB0C);
PPC_FUNC_IMPL(__imp__sub_82ECEB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECEB10"))) PPC_WEAK_FUNC(sub_82ECEB10);
PPC_FUNC_IMPL(__imp__sub_82ECEB10) {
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
	ctx.lr = 0x82ECEB18;
	__savegprlr_26(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// bl 0x82521910
	ctx.lr = 0x82ECEB38;
	sub_82521910(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82ecef14
	if (cr6.eq) goto loc_82ECEF14;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x82eceebc
	if (cr6.eq) goto loc_82ECEEBC;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// beq cr6,0x82ecee64
	if (cr6.eq) goto loc_82ECEE64;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// beq cr6,0x82eced44
	if (cr6.eq) goto loc_82ECED44;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(ctx.r30.s32, 5, xer);
	// beq cr6,0x82ececb0
	if (cr6.eq) goto loc_82ECECB0;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// beq cr6,0x82ecebf0
	if (cr6.eq) goto loc_82ECEBF0;
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(ctx.r30.s32, 7, xer);
	// bne cr6,0x82ecf014
	if (!cr6.eq) goto loc_82ECF014;
	// addi r4,r27,488
	ctx.r4.s64 = ctx.r27.s64 + 488;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECEB80;
	sub_82A12C20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82eceba0
	if (cr6.eq) goto loc_82ECEBA0;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r10,3
	ctx.r10.s64 = 3;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82eceba4
	goto loc_82ECEBA4;
loc_82ECEBA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECEBA4:
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECEBB8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecebd0
	if (cr0.eq) goto loc_82ECEBD0;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECEBC8;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ecebd4
	goto loc_82ECEBD4;
loc_82ECEBD0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEBD4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECEBE0;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01840
	ctx.lr = 0x82ECEBEC;
	sub_82F01840(ctx, base);
	// b 0x82ecefbc
	goto loc_82ECEFBC;
loc_82ECEBF0:
	// bl 0x82274ff8
	ctx.lr = 0x82ECEBF4;
	sub_82274FF8(ctx, base);
	// addi r30,r31,-1
	ctx.r30.s64 = ctx.r31.s64 + -1;
	// srawi r11,r30,1
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x822750b0
	ctx.lr = 0x82ECEC10;
	sub_822750B0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lhz r26,0(r3)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// lwz r29,32492(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32492);
	// bl 0x8227c808
	ctx.lr = 0x82ECEC20;
	sub_8227C808(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8227d0d8
	ctx.lr = 0x82ECEC28;
	sub_8227D0D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227b480
	ctx.lr = 0x82ECEC34;
	sub_8227B480(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECEC44;
	sub_82A12C20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ecec60
	if (cr6.eq) goto loc_82ECEC60;
	// srawi r11,r30,2
	xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r30.s32 >> 2;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// b 0x82ecec64
	goto loc_82ECEC64;
loc_82ECEC60:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECEC64:
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECEC78;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecec90
	if (cr0.eq) goto loc_82ECEC90;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECEC88;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ecec94
	goto loc_82ECEC94;
loc_82ECEC90:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEC94:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECECA0;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f017e8
	ctx.lr = 0x82ECECAC;
	sub_82F017E8(ctx, base);
	// b 0x82ecefbc
	goto loc_82ECEFBC;
loc_82ECECB0:
	// addi r4,r27,360
	ctx.r4.s64 = ctx.r27.s64 + 360;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECECC0;
	sub_82A12C20(ctx, base);
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// blt cr6,0x82ececd4
	if (cr6.lt) goto loc_82ECECD4;
	// lwz r11,104(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
loc_82ECECD4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82ececf4
	if (cr6.eq) goto loc_82ECECF4;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82ececf8
	goto loc_82ECECF8;
loc_82ECECF4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECECF8:
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECED0C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eced24
	if (cr0.eq) goto loc_82ECED24;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECED1C;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eced28
	goto loc_82ECED28;
loc_82ECED24:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECED28:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECED34;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01898
	ctx.lr = 0x82ECED40;
	sub_82F01898(ctx, base);
	// b 0x82ecefbc
	goto loc_82ECEFBC;
loc_82ECED44:
	// addi r4,r27,296
	ctx.r4.s64 = ctx.r27.s64 + 296;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECED54;
	sub_82A12C20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82eced74
	if (cr6.eq) goto loc_82ECED74;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// srawi r10,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// b 0x82eced78
	goto loc_82ECED78;
loc_82ECED74:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECED78:
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECED8C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eceda4
	if (cr0.eq) goto loc_82ECEDA4;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECED9C;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eceda8
	goto loc_82ECEDA8;
loc_82ECEDA4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEDA8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECEDB4;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01790
	ctx.lr = 0x82ECEDC0;
	sub_82F01790(ctx, base);
	// stw r3,944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 944, ctx.r3.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825454d0
	ctx.lr = 0x82ECEDD0;
	sub_825454D0(ctx, base);
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0058
	ctx.lr = 0x82ECEDD8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecedf8
	if (cr0.eq) goto loc_82ECEDF8;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x822235c0
	ctx.lr = 0x82ECEDF0;
	sub_822235C0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82ecedfc
	goto loc_82ECEDFC;
loc_82ECEDF8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82ECEDFC:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r11,255
	ctx.r11.s64 = 255;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// li r7,-28385
	ctx.r7.s64 = -28385;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r8,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// sth r7,24(r30)
	PPC_STORE_U16(ctx.r30.u32 + 24, ctx.r7.u16);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r3,8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// lhz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 28);
	// lhz r10,26(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 26);
	// mullw r5,r11,r10
	ctx.r5.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82ECEE44;
	sub_82A0FBE0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82243b08
	ctx.lr = 0x82ECEE50;
	sub_82243B08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82243b30
	ctx.lr = 0x82ECEE58;
	sub_82243B30(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82243d78
	ctx.lr = 0x82ECEE60;
	sub_82243D78(ctx, base);
	// b 0x82ecefcc
	goto loc_82ECEFCC;
loc_82ECEE64:
	// addi r4,r27,232
	ctx.r4.s64 = ctx.r27.s64 + 232;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECEE74;
	sub_82A12C20(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECEE84;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecee9c
	if (cr0.eq) goto loc_82ECEE9C;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECEE94;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eceea0
	goto loc_82ECEEA0;
loc_82ECEE9C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEEA0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECEEAC;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01738
	ctx.lr = 0x82ECEEB8;
	sub_82F01738(ctx, base);
	// b 0x82ecefbc
	goto loc_82ECEFBC;
loc_82ECEEBC:
	// addi r4,r27,168
	ctx.r4.s64 = ctx.r27.s64 + 168;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82ECEECC;
	sub_82A12C20(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECEEDC;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eceef4
	if (cr0.eq) goto loc_82ECEEF4;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECEEEC;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82eceef8
	goto loc_82ECEEF8;
loc_82ECEEF4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEEF8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECEF04;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01690
	ctx.lr = 0x82ECEF10;
	sub_82F01690(ctx, base);
	// b 0x82ecefbc
	goto loc_82ECEFBC;
loc_82ECEF14:
	// srawi r11,r28,2
	xer.ca = (ctx.r28.s32 < 0) & ((ctx.r28.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r28.s32 >> 2;
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r10,r11,20,0,11
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 20) & 0xFFF00000) | (ctx.r10.u64 & 0xFFFFFFFF000FFFFF);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x82ecef54
	if (cr6.eq) goto loc_82ECEF54;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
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
	// b 0x82ecef58
	goto loc_82ECEF58;
loc_82ECEF54:
	// lwz r11,160(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 160);
loc_82ECEF58:
	// stb r11,164(r1)
	PPC_STORE_U8(ctx.r1.u32 + 164, ctx.r11.u8);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lwz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
	// bne cr6,0x82ecef70
	if (!cr6.eq) goto loc_82ECEF70;
	// lwz r10,164(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 164);
loc_82ECEF70:
	// rlwimi r10,r11,0,0,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFF8) | (ctx.r10.u64 & 0xFFFFFFFF00000007);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// li r3,1968
	ctx.r3.s64 = 1968;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// bl 0x821b0058
	ctx.lr = 0x82ECEF88;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecefa0
	if (cr0.eq) goto loc_82ECEFA0;
	// clrlwi r4,r28,24
	ctx.r4.u64 = ctx.r28.u32 & 0xFF;
	// bl 0x82ece770
	ctx.lr = 0x82ECEF98;
	sub_82ECE770(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ecefa4
	goto loc_82ECEFA4;
loc_82ECEFA0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECEFA4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82865068
	ctx.lr = 0x82ECEFB0;
	sub_82865068(ctx, base);
	// lbz r11,556(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 556);
	// clrlwi r3,r11,27
	ctx.r3.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x82f01638
	ctx.lr = 0x82ECEFBC;
	sub_82F01638(ctx, base);
loc_82ECEFBC:
	// stw r3,944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 944, ctx.r3.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825454d0
	ctx.lr = 0x82ECEFCC;
	sub_825454D0(ctx, base);
loc_82ECEFCC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ECEFD8;
	sub_821B1B88(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r1,336
	ctx.r10.s64 = ctx.r1.s64 + 336;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECEFE8:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ecefe8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECEFE8;
	// lis r11,-32019
	ctx.r11.s64 = -2098397184;
	// stw r31,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r31.u32);
	// stw r28,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r28.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-6064
	ctx.r11.s64 = ctx.r11.s64 + -6064;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// stw r11,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x82ECF014;
	sub_82879998(ctx, base);
loc_82ECF014:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF01C"))) PPC_WEAK_FUNC(sub_82ECF01C);
PPC_FUNC_IMPL(__imp__sub_82ECF01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF020"))) PPC_WEAK_FUNC(sub_82ECF020);
PPC_FUNC_IMPL(__imp__sub_82ECF020) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stb r9,557(r3)
	PPC_STORE_U8(ctx.r3.u32 + 557, ctx.r9.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECF044:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ecf044
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECF044;
	// lis r11,-32019
	ctx.r11.s64 = -2098397184;
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r4,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r4.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-6008
	ctx.r11.s64 = ctx.r11.s64 + -6008;
	// stw r5,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// stw r6,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82ECF078;
	sub_82879A10(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECF088"))) PPC_WEAK_FUNC(sub_82ECF088);
PPC_FUNC_IMPL(__imp__sub_82ECF088) {
	PPC_FUNC_PROLOGUE();
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r6,12(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r5,8(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82eceb10
	sub_82ECEB10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF0A0"))) PPC_WEAK_FUNC(sub_82ECF0A0);
PPC_FUNC_IMPL(__imp__sub_82ECF0A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82ECF0C0;
	sub_821B1C50(ctx, base);
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lis r6,-31944
	ctx.r6.s64 = -2093481984;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r8,11228
	ctx.r10.s64 = ctx.r8.s64 + 11228;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,12804
	ctx.r11.s64 = ctx.r11.s64 + 12804;
	// addi r8,r7,11204
	ctx.r8.s64 = ctx.r7.s64 + 11204;
	// stw r9,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r9.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r10,r31,88
	ctx.r10.s64 = ctx.r31.s64 + 88;
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// addi r8,r31,552
	ctx.r8.s64 = ctx.r31.s64 + 552;
	// stw r31,-24540(r6)
	PPC_STORE_U32(ctx.r6.u32 + -24540, ctx.r31.u32);
loc_82ECF108:
	// li r7,1
	ctx.r7.s64 = 1;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// stbx r7,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r7.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82ecf108
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECF108;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r10,r31,112
	ctx.r10.s64 = ctx.r31.s64 + 112;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECF12C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ecf12c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECF12C;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// stw r10,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r10.u32);
	// divw r10,r11,r7
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r7.s32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
	// lbz r11,-30610(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// stb r11,-30610(r8)
	PPC_STORE_U8(ctx.r8.u32 + -30610, ctx.r11.u8);
	// stw r6,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r6.u32);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// stb r9,557(r31)
	PPC_STORE_U8(ctx.r31.u32 + 557, ctx.r9.u8);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// bl 0x8227b498
	ctx.lr = 0x82ECF1E4;
	sub_8227B498(ctx, base);
	// addi r3,r31,232
	ctx.r3.s64 = ctx.r31.s64 + 232;
	// bl 0x8227b498
	ctx.lr = 0x82ECF1EC;
	sub_8227B498(ctx, base);
	// addi r3,r31,296
	ctx.r3.s64 = ctx.r31.s64 + 296;
	// bl 0x8227b498
	ctx.lr = 0x82ECF1F4;
	sub_8227B498(ctx, base);
	// addi r3,r31,360
	ctx.r3.s64 = ctx.r31.s64 + 360;
	// bl 0x8227b498
	ctx.lr = 0x82ECF1FC;
	sub_8227B498(ctx, base);
	// addi r3,r31,424
	ctx.r3.s64 = ctx.r31.s64 + 424;
	// bl 0x8227b498
	ctx.lr = 0x82ECF204;
	sub_8227B498(ctx, base);
	// addi r3,r31,488
	ctx.r3.s64 = ctx.r31.s64 + 488;
	// bl 0x8227b498
	ctx.lr = 0x82ECF20C;
	sub_8227B498(ctx, base);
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

__attribute__((alias("__imp__sub_82ECF224"))) PPC_WEAK_FUNC(sub_82ECF224);
PPC_FUNC_IMPL(__imp__sub_82ECF224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF228"))) PPC_WEAK_FUNC(sub_82ECF228);
PPC_FUNC_IMPL(__imp__sub_82ECF228) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ecf328
	sub_82ECF328(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF230"))) PPC_WEAK_FUNC(sub_82ECF230);
PPC_FUNC_IMPL(__imp__sub_82ECF230) {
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-31944
	ctx.r9.s64 = -2093481984;
	// addi r8,r11,11228
	ctx.r8.s64 = ctx.r11.s64 + 11228;
	// addi r10,r10,11204
	ctx.r10.s64 = ctx.r10.s64 + 11204;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,-24540(r9)
	PPC_STORE_U32(ctx.r9.u32 + -24540, ctx.r11.u32);
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// bl 0x82878a10
	ctx.lr = 0x82ECF270;
	sub_82878A10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82ECF278;
	sub_821B1D18(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECF28C"))) PPC_WEAK_FUNC(sub_82ECF28C);
PPC_FUNC_IMPL(__imp__sub_82ECF28C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF290"))) PPC_WEAK_FUNC(sub_82ECF290);
PPC_FUNC_IMPL(__imp__sub_82ECF290) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82ecf2b8
	if (!cr6.eq) goto loc_82ECF2B8;
loc_82ECF2B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecf310
	goto loc_82ECF310;
loc_82ECF2B8:
	// lis r11,-31944
	ctx.r11.s64 = -2093481984;
	// lwz r31,-24540(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24540);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82ecf2f0
	if (!cr6.eq) goto loc_82ECF2F0;
	// li r3,560
	ctx.r3.s64 = 560;
	// bl 0x821b0058
	ctx.lr = 0x82ECF2D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecf2e4
	if (cr0.eq) goto loc_82ECF2E4;
	// bl 0x82ecf0a0
	ctx.lr = 0x82ECF2DC;
	sub_82ECF0A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82ecf2e8
	goto loc_82ECF2E8;
loc_82ECF2E4:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ECF2E8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ecf2b0
	if (cr6.eq) goto loc_82ECF2B0;
loc_82ECF2F0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ECF2FC;
	sub_821B1B88(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82ECF30C;
	sub_82879128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82ECF310:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECF328"))) PPC_WEAK_FUNC(sub_82ECF328);
PPC_FUNC_IMPL(__imp__sub_82ECF328) {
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
	// bl 0x82ecf230
	ctx.lr = 0x82ECF348;
	sub_82ECF230(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf358
	if (cr0.eq) goto loc_82ECF358;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ECF358;
	sub_821B0060(ctx, base);
loc_82ECF358:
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

__attribute__((alias("__imp__sub_82ECF374"))) PPC_WEAK_FUNC(sub_82ECF374);
PPC_FUNC_IMPL(__imp__sub_82ECF374) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF378"))) PPC_WEAK_FUNC(sub_82ECF378);
PPC_FUNC_IMPL(__imp__sub_82ECF378) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ECF380;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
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
	// bl 0x82ecea38
	ctx.lr = 0x82ECF39C;
	sub_82ECEA38(ctx, base);
	// add r8,r30,r31
	ctx.r8.u64 = ctx.r30.u64 + ctx.r31.u64;
	// li r11,14
	ctx.r11.s64 = 14;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stb r9,552(r8)
	PPC_STORE_U8(ctx.r8.u32 + 552, ctx.r9.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECF3B4:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ecf3b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECF3B4;
	// lis r11,-32019
	ctx.r11.s64 = -2098397184;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-3960
	ctx.r11.s64 = ctx.r11.s64 + -3960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r11.u32);
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82ECF3EC;
	sub_82879A10(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF3F4"))) PPC_WEAK_FUNC(sub_82ECF3F4);
PPC_FUNC_IMPL(__imp__sub_82ECF3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF3F8"))) PPC_WEAK_FUNC(sub_82ECF3F8);
PPC_FUNC_IMPL(__imp__sub_82ECF3F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ECF400;
	__savegprlr_27(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r29,1
	ctx.r29.s64 = 1;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r29,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r29.u8);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r28,r3,552
	ctx.r28.s64 = ctx.r3.s64 + 552;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stb r29,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r29.u8);
loc_82ECF440:
	// li r11,5
	ctx.r11.s64 = 5;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r11,r11,23
	ctx.r11.s64 = ctx.r11.s64 + 23;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ecf474
	if (cr6.eq) goto loc_82ECF474;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82ECF474;
	sub_821B14C8(ctx, base);
loc_82ECF474:
	// lbzx r11,r28,r31
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecf490
	if (cr0.eq) goto loc_82ECF490;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x82ecf440
	if (cr6.lt) goto loc_82ECF440;
	// b 0x82ecf494
	goto loc_82ECF494;
loc_82ECF490:
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
loc_82ECF494:
	// lbz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecf4b0
	if (cr0.eq) goto loc_82ECF4B0;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne 0x82ecf4b4
	if (!cr0.eq) goto loc_82ECF4B4;
loc_82ECF4B0:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82ECF4B4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF4C0"))) PPC_WEAK_FUNC(sub_82ECF4C0);
PPC_FUNC_IMPL(__imp__sub_82ECF4C0) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82ecf520
	if (cr6.eq) goto loc_82ECF520;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ecf578
	if (!cr6.eq) goto loc_82ECF578;
	// bl 0x82ece950
	ctx.lr = 0x82ECF4FC;
	sub_82ECE950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf514
	if (cr0.eq) goto loc_82ECF514;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ecf3f8
	ctx.lr = 0x82ECF50C;
	sub_82ECF3F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecf578
	if (!cr0.eq) goto loc_82ECF578;
loc_82ECF514:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287b010
	ctx.lr = 0x82ECF51C;
	sub_8287B010(ctx, base);
	// b 0x82ecf578
	goto loc_82ECF578;
loc_82ECF520:
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r9,r30,92
	ctx.r9.s64 = ctx.r30.s64 + 92;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82ECF52C:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82ecf55c
	if (cr6.eq) goto loc_82ECF55C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82ecf554
	goto loc_82ECF554;
loc_82ECF544:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// beq cr6,0x82ecf594
	if (cr6.eq) goto loc_82ECF594;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82ECF554:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82ecf544
	if (!cr6.eq) goto loc_82ECF544;
loc_82ECF55C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82ECF560:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecf570
	if (!cr0.eq) goto loc_82ECF570;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
loc_82ECF570:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82ecf52c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ECF52C;
loc_82ECF578:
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
loc_82ECF594:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82ecf560
	goto loc_82ECF560;
}

__attribute__((alias("__imp__sub_82ECF59C"))) PPC_WEAK_FUNC(sub_82ECF59C);
PPC_FUNC_IMPL(__imp__sub_82ECF59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF5A0"))) PPC_WEAK_FUNC(sub_82ECF5A0);
PPC_FUNC_IMPL(__imp__sub_82ECF5A0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82ECF5C0;
	sub_8273C200(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ecf5f4
	if (cr6.eq) goto loc_82ECF5F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF5E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf5f4
	if (cr0.eq) goto loc_82ECF5F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecf650
	goto loc_82ECF650;
loc_82ECF5F4:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// addi r3,r11,43
	ctx.r3.s64 = ctx.r11.s64 + 43;
	// bl 0x8273c200
	ctx.lr = 0x82ECF604;
	sub_8273C200(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r11,-14544(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -14544);
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 ^ 1;
	// mulli r9,r10,828
	ctx.r9.s64 = ctx.r10.s64 * 828;
	// mulli r10,r8,828
	ctx.r10.s64 = ctx.r8.s64 * 828;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r4,44(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 44);
	// lhz r3,44(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 44);
	// bl 0x824f8368
	ctx.lr = 0x82ECF640;
	sub_824F8368(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf64c
	if (cr0.eq) goto loc_82ECF64C;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82ECF64C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82ECF650:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECF664"))) PPC_WEAK_FUNC(sub_82ECF664);
PPC_FUNC_IMPL(__imp__sub_82ECF664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF668"))) PPC_WEAK_FUNC(sub_82ECF668);
PPC_FUNC_IMPL(__imp__sub_82ECF668) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,117(r3)
	PPC_STORE_U8(ctx.r3.u32 + 117, ctx.r11.u8);
	// stb r10,118(r3)
	PPC_STORE_U8(ctx.r3.u32 + 118, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECF67C"))) PPC_WEAK_FUNC(sub_82ECF67C);
PPC_FUNC_IMPL(__imp__sub_82ECF67C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF680"))) PPC_WEAK_FUNC(sub_82ECF680);
PPC_FUNC_IMPL(__imp__sub_82ECF680) {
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
	// lbz r11,117(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 117);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ecf6d0
	if (cr0.eq) goto loc_82ECF6D0;
	// lbz r11,118(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecf6d0
	if (!cr0.eq) goto loc_82ECF6D0;
	// li r3,121
	ctx.r3.s64 = 121;
	// bl 0x827b7218
	ctx.lr = 0x82ECF6B4;
	sub_827B7218(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ECF6C0;
	sub_827B0A80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf6e8
	if (cr0.eq) goto loc_82ECF6E8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,118(r31)
	PPC_STORE_U8(ctx.r31.u32 + 118, ctx.r11.u8);
loc_82ECF6D0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ECF6D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82ECF6E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecf6d4
	goto loc_82ECF6D4;
}

__attribute__((alias("__imp__sub_82ECF6F0"))) PPC_WEAK_FUNC(sub_82ECF6F0);
PPC_FUNC_IMPL(__imp__sub_82ECF6F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECF6F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82ecf784
	if (!cr6.eq) goto loc_82ECF784;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x82ecf784
	if (!cr6.eq) goto loc_82ECF784;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF73C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ecf784
	if (!cr0.eq) goto loc_82ECF784;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r29,-31944
	ctx.r29.s64 = -2093481984;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// lwz r31,-24568(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x8273c350
	ctx.lr = 0x82ECF75C;
	sub_8273C350(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ef97f0
	ctx.lr = 0x82ECF768;
	sub_82EF97F0(ctx, base);
	// lwz r3,-24568(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -24568);
	// bl 0x82ef9600
	ctx.lr = 0x82ECF770;
	sub_82EF9600(ctx, base);
	// rlwinm r11,r3,0,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF8;
	// rlwinm. r11,r11,0,28,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFF8000000F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf784
	if (cr0.eq) goto loc_82ECF784;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,116(r30)
	PPC_STORE_U8(ctx.r30.u32 + 116, ctx.r11.u8);
loc_82ECF784:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF78C"))) PPC_WEAK_FUNC(sub_82ECF78C);
PPC_FUNC_IMPL(__imp__sub_82ECF78C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF790"))) PPC_WEAK_FUNC(sub_82ECF790);
PPC_FUNC_IMPL(__imp__sub_82ECF790) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ecf854
	if (cr6.eq) goto loc_82ECF854;
	// addis r11,r11,-1543
	ctx.r11.s64 = ctx.r11.s64 + -101122048;
	// addic. r11,r11,-5
	xer.ca = ctx.r11.u32 > 4;
	ctx.r11.s64 = ctx.r11.s64 + -5;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf844
	if (cr0.eq) goto loc_82ECF844;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82ecf838
	if (cr6.eq) goto loc_82ECF838;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82ecf82c
	if (cr6.eq) goto loc_82ECF82C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82ecf808
	if (cr6.eq) goto loc_82ECF808;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82ecf7fc
	if (cr6.eq) goto loc_82ECF7FC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82ecf7f4
	if (cr6.eq) goto loc_82ECF7F4;
	// bl 0x8288c158
	ctx.lr = 0x82ECF7F0;
	sub_8288C158(ctx, base);
	// b 0x82ecf858
	goto loc_82ECF858;
loc_82ECF7F4:
	// lbz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// b 0x82ecf824
	goto loc_82ECF824;
loc_82ECF7FC:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,116(r3)
	PPC_STORE_U8(ctx.r3.u32 + 116, ctx.r11.u8);
	// b 0x82ecf854
	goto loc_82ECF854;
loc_82ECF808:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecf854
	if (cr0.eq) goto loc_82ECF854;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82ECF824:
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// b 0x82ecf854
	goto loc_82ECF854;
loc_82ECF82C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82ecf84c
	goto loc_82ECF84C;
loc_82ECF838:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82ecf84c
	goto loc_82ECF84C;
loc_82ECF844:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
loc_82ECF84C:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF854;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ECF854:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82ECF858:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ECF86C"))) PPC_WEAK_FUNC(sub_82ECF86C);
PPC_FUNC_IMPL(__imp__sub_82ECF86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF870"))) PPC_WEAK_FUNC(sub_82ECF870);
PPC_FUNC_IMPL(__imp__sub_82ECF870) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82ECF878;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r27,396
	ctx.r27.s64 = 396;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82ECF88C:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82ECF890:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r3,r27,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ecf8c8
	if (cr6.eq) goto loc_82ECF8C8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8287f418
	ctx.lr = 0x82ECF8A8;
	sub_8287F418(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ecf8c8
	if (cr0.eq) goto loc_82ECF8C8;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF8C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x827b3320
	ctx.lr = 0x82ECF8C8;
	sub_827B3320(ctx, base);
loc_82ECF8C8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// blt cr6,0x82ecf890
	if (cr6.lt) goto loc_82ECF890;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmplwi cr6,r27,404
	cr6.compare<uint32_t>(ctx.r27.u32, 404, xer);
	// blt cr6,0x82ecf88c
	if (cr6.lt) goto loc_82ECF88C;
	// stb r31,116(r29)
	PPC_STORE_U8(ctx.r29.u32 + 116, ctx.r31.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r31,117(r29)
	PPC_STORE_U8(ctx.r29.u32 + 117, ctx.r31.u8);
	// stb r31,118(r29)
	PPC_STORE_U8(ctx.r29.u32 + 118, ctx.r31.u8);
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r31,555(r11)
	PPC_STORE_U8(ctx.r11.u32 + 555, ctx.r31.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECF904"))) PPC_WEAK_FUNC(sub_82ECF904);
PPC_FUNC_IMPL(__imp__sub_82ECF904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECF908"))) PPC_WEAK_FUNC(sub_82ECF908);
PPC_FUNC_IMPL(__imp__sub_82ECF908) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ECF910;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r3,r11,124
	ctx.r3.s64 = ctx.r11.s64 + 124;
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,3554
	ctx.r4.s64 = 3554;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827b2b08
	ctx.lr = 0x82ECF950;
	sub_827B2B08(ctx, base);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r30,r31,116
	ctx.r30.s64 = ctx.r31.s64 + 116;
	// lwz r10,1476(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r10,336(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 336);
	// rlwinm r28,r10,1,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// bctrl 
	ctx.lr = 0x82ECF974;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x827b28f0
	ctx.lr = 0x82ECF97C;
	sub_827B28F0(ctx, base);
	// li r11,-32768
	ctx.r11.s64 = -32768;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// sth r11,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r11.u16);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF998;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lhz r30,168(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 168);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r28,24(r10)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECF9B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x822d51a0
	ctx.lr = 0x82ECF9BC;
	sub_822D51A0(ctx, base);
	// clrlwi r4,r3,16
	ctx.r4.u64 = ctx.r3.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x8259a0f8
	ctx.lr = 0x82ECF9D4;
	sub_8259A0F8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f12,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// li r6,12
	ctx.r6.s64 = 12;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lfs f11,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f11.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,140(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,132(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f12,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// fsubs f0,f11,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// bl 0x82ed47f0
	ctx.lr = 0x82ECFA20;
	sub_82ED47F0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECFA28"))) PPC_WEAK_FUNC(sub_82ECFA28);
PPC_FUNC_IMPL(__imp__sub_82ECFA28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82ECFA30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82ecfa54
	if (cr6.lt) goto loc_82ECFA54;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ecfadc
	goto loc_82ECFADC;
loc_82ECFA54:
	// addi r8,r11,22
	ctx.r8.s64 = ctx.r11.s64 + 22;
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// stb r8,1744(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1744, ctx.r8.u8);
	// lfs f12,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,8(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r9,11912
	ctx.r11.s64 = ctx.r9.s64 + 11912;
	// lbz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// rotlwi r9,r9,3
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 3);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// lfsx f13,r9,r11
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lfsx f12,r9,r8
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ECFAA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x827b28f0
	ctx.lr = 0x82ECFAAC;
	sub_827B28F0(ctx, base);
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f0,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lfs f0,156(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 12, temp.u32);
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
loc_82ECFADC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ECFAE4"))) PPC_WEAK_FUNC(sub_82ECFAE4);
PPC_FUNC_IMPL(__imp__sub_82ECFAE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECFAE8"))) PPC_WEAK_FUNC(sub_82ECFAE8);
PPC_FUNC_IMPL(__imp__sub_82ECFAE8) {
	PPC_FUNC_PROLOGUE();
	// lbz r10,-84(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + -84);
	// addi r11,r3,-84
	ctx.r11.s64 = ctx.r3.s64 + -84;
	// stb r10,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// lbz r11,-83(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + -83);
	// stb r11,1(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1, ctx.r11.u8);
	// lbz r11,-82(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + -82);
	// stb r11,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECFB08"))) PPC_WEAK_FUNC(sub_82ECFB08);
PPC_FUNC_IMPL(__imp__sub_82ECFB08) {
	PPC_FUNC_PROLOGUE();
	// lbz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r10,r3,-84
	ctx.r10.s64 = ctx.r3.s64 + -84;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,-84(r11)
	PPC_STORE_U8(ctx.r11.u32 + -84, ctx.r9.u8);
	// lbz r10,1(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// stb r10,-83(r11)
	PPC_STORE_U8(ctx.r11.u32 + -83, ctx.r10.u8);
	// lbz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// stb r10,-82(r11)
	PPC_STORE_U8(ctx.r11.u32 + -82, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECFB30"))) PPC_WEAK_FUNC(sub_82ECFB30);
PPC_FUNC_IMPL(__imp__sub_82ECFB30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lfs f0,-1496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -1496);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lfs f13,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// li r31,0
	ctx.r31.s64 = 0;
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f1,17968(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,19276(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 19276);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r11,11252
	ctx.r10.s64 = ctx.r11.s64 + 11252;
	// stfs f1,148(r4)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r4.u32 + 148, temp.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stfs f1,152(r4)
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r4.u32 + 152, temp.u32);
	// stfs f13,144(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 144, temp.u32);
	// stfs f0,156(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 156, temp.u32);
	// sth r31,168(r4)
	PPC_STORE_U16(ctx.r4.u32 + 168, ctx.r31.u16);
	// lbz r11,-30610(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r7)
	PPC_STORE_U8(ctx.r7.u32 + -30610, ctx.r11.u8);
	// rlwinm r11,r11,1,23,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// lwz r3,944(r4)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r4.u32 + 944);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x827b2b08
	ctx.lr = 0x82ECFBDC;
	sub_827B2B08(ctx, base);
	// stw r31,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r31.u32);
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ECFBF4;
	sub_82ED47F0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECFC0C"))) PPC_WEAK_FUNC(sub_82ECFC0C);
PPC_FUNC_IMPL(__imp__sub_82ECFC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECFC10"))) PPC_WEAK_FUNC(sub_82ECFC10);
PPC_FUNC_IMPL(__imp__sub_82ECFC10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lbz r11,-30610(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -30610);
	// bge cr6,0x82ecfc90
	if (!cr6.lt) goto loc_82ECFC90;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// li r9,30
	ctx.r9.s64 = 30;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r8,r11,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r8,r11,100
	ctx.r8.s64 = ctx.r11.s64 * 100;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// srawi r8,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 8;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r7,r9,r8
	xer.ca = ctx.r8.u32 >= ctx.r9.u32;
	ctx.r7.s64 = ctx.r8.s64 - ctx.r9.s64;
	// eqv r9,r9,r8
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r8.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82ecfc90
	if (cr0.eq) goto loc_82ECFC90;
	// li r11,26
	ctx.r11.s64 = 26;
	// stb r11,1744(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1744, ctx.r11.u8);
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// blr 
	return;
loc_82ECFC90:
	// rlwinm r8,r11,5,19,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// li r11,50
	ctx.r11.s64 = 50;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r8,r9,29,27,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x1F;
	// xor r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// rlwinm r9,r9,7,17,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F80;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// mulli r8,r9,100
	ctx.r8.s64 = ctx.r9.s64 * 100;
	// stb r9,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r9.u8);
	// srawi r10,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r8.s32 >> 8;
	// addze r8,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r8.s64 = temp.s64;
	// subfc r10,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// eqv r11,r11,r8
	ctx.r11.u64 = ~(ctx.r11.u64 ^ ctx.r8.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,34
	ctx.r11.s64 = 34;
	// bne 0x82ecfcec
	if (!cr0.eq) goto loc_82ECFCEC;
	// li r11,8
	ctx.r11.s64 = 8;
loc_82ECFCEC:
	// stb r11,1744(r4)
	PPC_STORE_U8(ctx.r4.u32 + 1744, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ECFCF4"))) PPC_WEAK_FUNC(sub_82ECFCF4);
PPC_FUNC_IMPL(__imp__sub_82ECFCF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ECFCF8"))) PPC_WEAK_FUNC(sub_82ECFCF8);
PPC_FUNC_IMPL(__imp__sub_82ECFCF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82ECFD00;
	__savegprlr_21(ctx, base);
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a158c8
	ctx.lr = 0x82ECFD08;
	__savefpr_28(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r27,0
	ctx.r27.s64 = 0;
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stb r27,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r27.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lfs f30,-22552(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -22552);
	ctx.f30.f64 = double(temp.f32);
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// lfs f28,-23732(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -23732);
	ctx.f28.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stb r27,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r27.u8);
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f0,168(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// mr r26,r27
	ctx.r26.u64 = ctx.r27.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stfs f0,172(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// lis r23,-31944
	ctx.r23.s64 = -2093481984;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1FE;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addze r22,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r22.s64 = temp.s64;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r28,r11,4648
	ctx.r28.s64 = ctx.r11.s64 + 4648;
	// lfs f29,11260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11260);
	ctx.f29.f64 = double(temp.f32);
loc_82ECFD9C:
	// mr r24,r27
	ctx.r24.u64 = ctx.r27.u64;
loc_82ECFDA0:
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// lwz r3,-24568(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + -24568);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82ebaef0
	ctx.lr = 0x82ECFDB0;
	sub_82EBAEF0(ctx, base);
	// stb r27,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r27.u8);
	// lwz r11,1476(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1476);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82ed009c
	if (cr0.eq) goto loc_82ED009C;
	// lbz r11,43(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 43);
	// addi r29,r3,556
	ctx.r29.s64 = ctx.r3.s64 + 556;
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bne cr6,0x82ecfe00
	if (!cr6.eq) goto loc_82ECFE00;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ecfe04
	if (cr0.eq) goto loc_82ECFE04;
loc_82ECFE00:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82ECFE04:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecfe1c
	if (cr0.eq) goto loc_82ECFE1C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82ecf908
	ctx.lr = 0x82ECFE18;
	sub_82ECF908(ctx, base);
	// b 0x82ed009c
	goto loc_82ED009C;
loc_82ECFE1C:
	// lbz r11,44(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 44);
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ecfe3c
	if (!cr6.eq) goto loc_82ECFE3C;
	// xor r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82ecfe40
	if (cr0.eq) goto loc_82ECFE40;
loc_82ECFE3C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82ECFE40:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ecfe58
	if (cr0.eq) goto loc_82ECFE58;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82ecfb30
	ctx.lr = 0x82ECFE54;
	sub_82ECFB30(ctx, base);
	// b 0x82ed009c
	goto loc_82ED009C;
loc_82ECFE58:
	// lbz r11,131(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82ecfe74
	if (!cr0.eq) goto loc_82ECFE74;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82edb010
	ctx.lr = 0x82ECFE70;
	sub_82EDB010(ctx, base);
	// b 0x82ed0058
	goto loc_82ED0058;
loc_82ECFE74:
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// li r10,50
	ctx.r10.s64 = 50;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f28
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f28.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r11,100(r1)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r11,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r11.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// lbz r11,-30610(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -30610);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// rotlwi r11,r11,5
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 5);
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r9,r11,29,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 ^ ctx.r11.u64;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r9,r11,100
	ctx.r9.s64 = ctx.r11.s64 * 100;
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// subfc r8,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r9.s64 - ctx.r10.s64;
	// eqv r10,r10,r9
	ctx.r10.u64 = ~(ctx.r10.u64 ^ ctx.r9.u64);
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r11,29,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1F;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,7,17,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// stb r11,-30610(r30)
	PPC_STORE_U8(ctx.r30.u32 + -30610, ctx.r11.u8);
	// beq 0x82ecff70
	if (cr0.eq) goto loc_82ECFF70;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f31,f0
	ctx.f31.f64 = double(float(ctx.f0.f64));
	// b 0x82ecff84
	goto loc_82ECFF84;
loc_82ECFF70:
	// std r10,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r10.u64);
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fneg f31,f0
	ctx.f31.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82ECFF84:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lha r21,174(r31)
	ctx.r21.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 174));
	// bl 0x8273c350
	ctx.lr = 0x82ECFF90;
	sub_8273C350(ctx, base);
	// fctiwz f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f31.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f31.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwa r10,100(r1)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r1.u32 + 100));
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// neg r11,r21
	ctx.r11.s64 = -ctx.r21.s64;
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// lfd f0,128(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r10,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r10.u64);
	// lfd f13,136(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// std r11,144(r1)
	PPC_STORE_U64(ctx.r1.u32 + 144, ctx.r11.u64);
	// lfd f12,144(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// li r9,-32768
	ctx.r9.s64 = -32768;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// sth r9,168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 168, ctx.r9.u16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// fmadds f0,f12,f30,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64 + ctx.f0.f64));
	// fadds f0,f0,f29
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f29.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
	// bne 0x82ed0024
	if (!cr0.eq) goto loc_82ED0024;
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,156(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f11,172(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
loc_82ED0024:
	// cmplw cr6,r26,r22
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r22.u32, xer);
	// bne cr6,0x82ed0048
	if (!cr6.eq) goto loc_82ED0048;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82ecfa28
	ctx.lr = 0x82ED0040;
	sub_82ECFA28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82ed0058
	if (!cr0.eq) goto loc_82ED0058;
loc_82ED0048:
	// addi r5,r1,82
	ctx.r5.s64 = ctx.r1.s64 + 82;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82ecfc10
	ctx.lr = 0x82ED0058;
	sub_82ECFC10(ctx, base);
loc_82ED0058:
	// li r11,255
	ctx.r11.s64 = 255;
	// lfs f0,152(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stw r27,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r27.u32);
	// stfs f0,136(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stb r11,468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 468, ctx.r11.u8);
	// stfs f13,132(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// li r6,12
	ctx.r6.s64 = 12;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,208
	ctx.r4.s64 = 208;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed47f0
	ctx.lr = 0x82ED0088;
	sub_82ED47F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8273c2b0
	ctx.lr = 0x82ED0090;
	sub_8273C2B0(ctx, base);
	// li r4,29
	ctx.r4.s64 = 29;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x827d1650
	ctx.lr = 0x82ED009C;
	sub_827D1650(ctx, base);
loc_82ED009C:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// cmplwi cr6,r24,11
	cr6.compare<uint32_t>(ctx.r24.u32, 11, xer);
	// blt cr6,0x82ecfda0
	if (cr6.lt) goto loc_82ECFDA0;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmplwi cr6,r26,2
	cr6.compare<uint32_t>(ctx.r26.u32, 2, xer);
	// blt cr6,0x82ecfd9c
	if (cr6.lt) goto loc_82ECFD9C;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-96
	ctx.r12.s64 = ctx.r1.s64 + -96;
	// bl 0x82a15914
	ctx.lr = 0x82ED00C0;
	__restfpr_28(ctx, base);
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED00C4"))) PPC_WEAK_FUNC(sub_82ED00C4);
PPC_FUNC_IMPL(__imp__sub_82ED00C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED00C8"))) PPC_WEAK_FUNC(sub_82ED00C8);
PPC_FUNC_IMPL(__imp__sub_82ED00C8) {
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
	// bl 0x82ecfcf8
	ctx.lr = 0x82ED00DC;
	sub_82ECFCF8(ctx, base);
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82e10e90
	ctx.lr = 0x82ED00E8;
	sub_82E10E90(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-24568(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24568);
	// bl 0x82ebb2e0
	ctx.lr = 0x82ED00F4;
	sub_82EBB2E0(ctx, base);
	// bl 0x82736c08
	ctx.lr = 0x82ED00F8;
	sub_82736C08(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82ED010C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_82ED0124"))) PPC_WEAK_FUNC(sub_82ED0124);
PPC_FUNC_IMPL(__imp__sub_82ED0124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED0128"))) PPC_WEAK_FUNC(sub_82ED0128);
PPC_FUNC_IMPL(__imp__sub_82ED0128) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82ED0148;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// addi r11,r11,18644
	ctx.r11.s64 = ctx.r11.s64 + 18644;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x82ED015C;
	sub_8296F158(ctx, base);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,11264
	ctx.r10.s64 = ctx.r10.s64 + 11264;
	// addi r9,r9,11324
	ctx.r9.s64 = ctx.r9.s64 + 11324;
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stb r11,117(r31)
	PPC_STORE_U8(ctx.r31.u32 + 117, ctx.r11.u8);
	// stb r11,118(r31)
	PPC_STORE_U8(ctx.r31.u32 + 118, ctx.r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82ED019C"))) PPC_WEAK_FUNC(sub_82ED019C);
PPC_FUNC_IMPL(__imp__sub_82ED019C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED01A0"))) PPC_WEAK_FUNC(sub_82ED01A0);
PPC_FUNC_IMPL(__imp__sub_82ED01A0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// addi r3,r11,11308
	ctx.r3.s64 = ctx.r11.s64 + 11308;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED01AC"))) PPC_WEAK_FUNC(sub_82ED01AC);
PPC_FUNC_IMPL(__imp__sub_82ED01AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED01B0"))) PPC_WEAK_FUNC(sub_82ED01B0);
PPC_FUNC_IMPL(__imp__sub_82ED01B0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x82ed01b8
	sub_82ED01B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED01B8"))) PPC_WEAK_FUNC(sub_82ED01B8);
PPC_FUNC_IMPL(__imp__sub_82ED01B8) {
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
	// addi r3,r3,84
	ctx.r3.s64 = ctx.r3.s64 + 84;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82ED01DC;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82ED01E4;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82ed01f4
	if (cr0.eq) goto loc_82ED01F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82ED01F4;
	sub_821B0060(ctx, base);
loc_82ED01F4:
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

__attribute__((alias("__imp__sub_82ED0210"))) PPC_WEAK_FUNC(sub_82ED0210);
PPC_FUNC_IMPL(__imp__sub_82ED0210) {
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
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0058
	ctx.lr = 0x82ED0230;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82ed025c
	if (cr0.eq) goto loc_82ED025C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ed0128
	ctx.lr = 0x82ED0240;
	sub_82ED0128(ctx, base);
	// lis r11,-32245
	ctx.r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r11,r11,11368
	ctx.r11.s64 = ctx.r11.s64 + 11368;
	// addi r10,r10,11324
	ctx.r10.s64 = ctx.r10.s64 + 11324;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// b 0x82ed0260
	goto loc_82ED0260;
loc_82ED025C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82ED0260:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82ed027c
	if (cr6.eq) goto loc_82ED027C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82ed027c
	if (cr6.eq) goto loc_82ED027C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82ED027C;
	sub_821B1B88(ctx, base);
loc_82ED027C:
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

__attribute__((alias("__imp__sub_82ED0298"))) PPC_WEAK_FUNC(sub_82ED0298);
PPC_FUNC_IMPL(__imp__sub_82ED0298) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,134(r3)
	PPC_STORE_U8(ctx.r3.u32 + 134, ctx.r11.u8);
	// stb r11,135(r3)
	PPC_STORE_U8(ctx.r3.u32 + 135, ctx.r11.u8);
	// lfs f0,17968(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 17968);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,136(r3)
	PPC_STORE_U8(ctx.r3.u32 + 136, ctx.r11.u8);
	// stfs f0,140(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// stb r11,137(r3)
	PPC_STORE_U8(ctx.r3.u32 + 137, ctx.r11.u8);
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// stb r11,164(r3)
	PPC_STORE_U8(ctx.r3.u32 + 164, ctx.r11.u8);
	// stb r11,177(r3)
	PPC_STORE_U8(ctx.r3.u32 + 177, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED02CC"))) PPC_WEAK_FUNC(sub_82ED02CC);
PPC_FUNC_IMPL(__imp__sub_82ED02CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED02D0"))) PPC_WEAK_FUNC(sub_82ED02D0);
PPC_FUNC_IMPL(__imp__sub_82ED02D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,135(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 135);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,98
	cr6.compare<int32_t>(ctx.r11.s32, 98, xer);
	// bgt cr6,0x82ed0358
	if (cr6.gt) goto loc_82ED0358;
	// cmpwi cr6,r11,96
	cr6.compare<int32_t>(ctx.r11.s32, 96, xer);
	// bge cr6,0x82ed03c4
	if (!cr6.lt) goto loc_82ED03C4;
	// cmpwi cr6,r11,47
	cr6.compare<int32_t>(ctx.r11.s32, 47, xer);
	// bgt cr6,0x82ed032c
	if (cr6.gt) goto loc_82ED032C;
	// cmpwi cr6,r11,46
	cr6.compare<int32_t>(ctx.r11.s32, 46, xer);
	// bge cr6,0x82ed03c4
	if (!cr6.lt) goto loc_82ED03C4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x82ed03c4
	if (cr6.lt) goto loc_82ED03C4;
	// cmplwi cr6,r11,28
	cr6.compare<uint32_t>(ctx.r11.u32, 28, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// beq cr6,0x82ed0324
	if (cr6.eq) goto loc_82ED0324;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmplwi cr6,r11,41
	cr6.compare<uint32_t>(ctx.r11.u32, 41, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// blr 
	return;
loc_82ED0324:
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
loc_82ED032C:
	// cmpwi cr6,r11,54
	cr6.compare<int32_t>(ctx.r11.s32, 54, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmpwi cr6,r11,66
	cr6.compare<int32_t>(ctx.r11.s32, 66, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(ctx.r11.s32, 70, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmpwi cr6,r11,78
	cr6.compare<int32_t>(ctx.r11.s32, 78, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,80
	cr6.compare<int32_t>(ctx.r11.s32, 80, xer);
	// ble cr6,0x82ed03c4
	if (!cr6.gt) goto loc_82ED03C4;
	// blr 
	return;
loc_82ED0358:
	// cmpwi cr6,r11,149
	cr6.compare<int32_t>(ctx.r11.s32, 149, xer);
	// bgt cr6,0x82ed03a4
	if (cr6.gt) goto loc_82ED03A4;
	// cmpwi cr6,r11,138
	cr6.compare<int32_t>(ctx.r11.s32, 138, xer);
	// bge cr6,0x82ed039c
	if (!cr6.lt) goto loc_82ED039C;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,113
	cr6.compare<int32_t>(ctx.r11.s32, 113, xer);
	// ble cr6,0x82ed03c4
	if (!cr6.gt) goto loc_82ED03C4;
	// cmpwi cr6,r11,133
	cr6.compare<int32_t>(ctx.r11.s32, 133, xer);
	// beq cr6,0x82ed039c
	if (cr6.eq) goto loc_82ED039C;
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,137
	cr6.compare<int32_t>(ctx.r11.s32, 137, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82ED039C:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82ED03A4:
	// cmpwi cr6,r11,162
	cr6.compare<int32_t>(ctx.r11.s32, 162, xer);
	// beq cr6,0x82ed03d4
	if (cr6.eq) goto loc_82ED03D4;
	// cmpwi cr6,r11,163
	cr6.compare<int32_t>(ctx.r11.s32, 163, xer);
	// beq cr6,0x82ed03cc
	if (cr6.eq) goto loc_82ED03CC;
	// cmpwi cr6,r11,167
	cr6.compare<int32_t>(ctx.r11.s32, 167, xer);
	// beq cr6,0x82ed03c4
	if (cr6.eq) goto loc_82ED03C4;
	// cmpwi cr6,r11,175
	cr6.compare<int32_t>(ctx.r11.s32, 175, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82ED03C4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82ED03CC:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82ED03D4:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED03DC"))) PPC_WEAK_FUNC(sub_82ED03DC);
PPC_FUNC_IMPL(__imp__sub_82ED03DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED03E0"))) PPC_WEAK_FUNC(sub_82ED03E0);
PPC_FUNC_IMPL(__imp__sub_82ED03E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// beq cr6,0x82ed03fc
	if (cr6.eq) goto loc_82ED03FC;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// b 0x82ed0400
	goto loc_82ED0400;
loc_82ED03FC:
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
loc_82ED0400:
	// stw r11,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0408"))) PPC_WEAK_FUNC(sub_82ED0408);
PPC_FUNC_IMPL(__imp__sub_82ED0408) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// slw r11,r11,r4
	ctx.r11.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// srw r3,r11,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r4.u8 & 0x3F));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0420"))) PPC_WEAK_FUNC(sub_82ED0420);
PPC_FUNC_IMPL(__imp__sub_82ED0420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82ED0428;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r28,-31944
	ctx.r28.s64 = -2093481984;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82ED0438:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_82ED043C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-24568(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -24568);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82ebaec8
	ctx.lr = 0x82ED044C;
	sub_82EBAEC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ed0474
	if (cr0.eq) goto loc_82ED0474;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,1799(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1799, ctx.r29.u8);
	// stb r29,1798(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1798, ctx.r29.u8);
	// stb r29,1744(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1744, ctx.r29.u8);
	// sth r29,1806(r3)
	PPC_STORE_U16(ctx.r3.u32 + 1806, ctx.r29.u16);
	// stb r29,1800(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1800, ctx.r29.u8);
	// stb r29,1820(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1820, ctx.r29.u8);
	// stb r11,628(r3)
	PPC_STORE_U8(ctx.r3.u32 + 628, ctx.r11.u8);
loc_82ED0474:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,23
	cr6.compare<int32_t>(ctx.r31.s32, 23, xer);
	// blt cr6,0x82ed043c
	if (cr6.lt) goto loc_82ED043C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82ed0438
	if (cr6.lt) goto loc_82ED0438;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82ED0494"))) PPC_WEAK_FUNC(sub_82ED0494);
PPC_FUNC_IMPL(__imp__sub_82ED0494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED0498"))) PPC_WEAK_FUNC(sub_82ED0498);
PPC_FUNC_IMPL(__imp__sub_82ED0498) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lis r10,514
	ctx.r10.s64 = 33685504;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 | 17;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r8,r8,10428
	ctx.r8.s64 = ctx.r8.s64 + 10428;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r7,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r7.u32);
	// stb r11,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r11.u8);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// stb r11,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r11.u8);
	// stw r8,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// stw r11,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r11.u32);
	// stb r11,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r11.u8);
	// stw r10,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r10.u32);
	// stw r9,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r9.u32);
	// stb r11,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r11.u8);
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// stw r6,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r6.u32);
	// stb r11,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r11.u8);
	// bl 0x822715b8
	ctx.lr = 0x82ED052C;
	sub_822715B8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822715b8
	ctx.lr = 0x82ED0534;
	sub_822715B8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822715b8
	ctx.lr = 0x82ED053C;
	sub_822715B8(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822715b8
	ctx.lr = 0x82ED0544;
	sub_822715B8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0554"))) PPC_WEAK_FUNC(sub_82ED0554);
PPC_FUNC_IMPL(__imp__sub_82ED0554) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82ED0558"))) PPC_WEAK_FUNC(sub_82ED0558);
PPC_FUNC_IMPL(__imp__sub_82ED0558) {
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
	// lwz r3,148(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 148);
	// bl 0x827b7218
	ctx.lr = 0x82ED0578;
	sub_827B7218(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82ED0584;
	sub_827B0B68(ctx, base);
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ed05e0
	if (cr6.eq) goto loc_82ED05E0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82ed05e0
	if (cr6.eq) goto loc_82ED05E0;
	// lwz r11,148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	// cmplwi cr6,r11,145
	cr6.compare<uint32_t>(ctx.r11.u32, 145, xer);
	// beq cr6,0x82ed05e0
	if (cr6.eq) goto loc_82ED05E0;
	// bge cr6,0x82ed05d8
	if (!cr6.lt) goto loc_82ED05D8;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0b68
	ctx.lr = 0x82ED05AC;
	sub_827B0B68(ctx, base);
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// beq cr6,0x82ed05d8
	if (cr6.eq) goto loc_82ED05D8;
	// lis r31,-31944
	ctx.r31.s64 = -2093481984;
	// lwz r11,-24532(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -24532);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82ed05d8
	if (!cr6.eq) goto loc_82ED05D8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0a80
	ctx.lr = 0x82ED05D0;
	sub_827B0A80(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,-24532(r31)
	PPC_STORE_U32(ctx.r31.u32 + -24532, ctx.r11.u32);
loc_82ED05D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ed060c
	goto loc_82ED060C;
loc_82ED05E0:
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// lwz r3,-24568(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// bl 0x82eb9580
	ctx.lr = 0x82ED05F4;
	sub_82EB9580(ctx, base);
	// mulli r11,r3,20
	ctx.r11.s64 = ctx.r3.s64 * 20;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-24532(r10)
	PPC_STORE_U32(ctx.r10.u32 + -24532, ctx.r11.u32);
loc_82ED060C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82ED0624"))) PPC_WEAK_FUNC(sub_82ED0624);
PPC_FUNC_IMPL(__imp__sub_82ED0624) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

