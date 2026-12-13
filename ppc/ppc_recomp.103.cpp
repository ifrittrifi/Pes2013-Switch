#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_828D1710"))) PPC_WEAK_FUNC(sub_828D1710);
PPC_FUNC_IMPL(__imp__sub_828D1710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1718;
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
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1780
	if (!cr0.eq) goto loc_828D1780;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_828D1748:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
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
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d1770
	if (cr0.eq) goto loc_828D1770;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d1774
	goto loc_828D1774;
loc_828D1770:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D1774:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d1748
	if (cr0.eq) goto loc_828D1748;
loc_828D1780:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d17d4
	if (cr0.eq) goto loc_828D17D4;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d17cc
	if (!cr6.eq) goto loc_828D17CC;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D17A8:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1818
	ctx.lr = 0x828D17B8;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d180c
	goto loc_828D180C;
loc_828D17CC:
	// bl 0x823a96e0
	ctx.lr = 0x828D17D0;
	sub_823A96E0(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D17D4:
	// lwz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d17f0
	if (!cr6.lt) goto loc_828D17F0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d17a8
	goto loc_828D17A8;
loc_828D17F0:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d1800
	if (cr6.eq) goto loc_828D1800;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1800;
	sub_82A10550(ctx, base);
loc_828D1800:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D180C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1818"))) PPC_WEAK_FUNC(sub_828D1818);
PPC_FUNC_IMPL(__imp__sub_828D1818) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1820;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1860
	if (cr6.lt) goto loc_828D1860;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x828d1854
	if (cr6.eq) goto loc_828D1854;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1854;
	sub_82A10550(ctx, base);
loc_828D1854:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1860;
	sub_82A0F810(ctx, base);
loc_828D1860:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d188c
	if (!cr6.eq) goto loc_828D188C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d18c4
	goto loc_828D18C4;
loc_828D188C:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d18b0
	if (cr0.eq) goto loc_828D18B0;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d18c8
	if (!cr6.eq) goto loc_828D18C8;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x828d18c8
	goto loc_828D18C8;
loc_828D18B0:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d18c8
	if (!cr6.eq) goto loc_828D18C8;
loc_828D18C4:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_828D18C8:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d19c8
	if (!cr0.eq) goto loc_828D19C8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D18E4:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1948
	if (!cr6.eq) goto loc_828D1948;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1958
	if (cr0.eq) goto loc_828D1958;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1920
	if (!cr6.eq) goto loc_828D1920;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x829f4760
	ctx.lr = 0x828D1920;
	sub_829F4760(ctx, base);
loc_828D1920:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82210280
	ctx.lr = 0x828D1944;
	sub_82210280(ctx, base);
	// b 0x828d19b8
	goto loc_828D19B8;
loc_828D1948:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d197c
	if (!cr0.eq) goto loc_828D197C;
loc_828D1958:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d19b8
	goto loc_828D19B8;
loc_828D197C:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1994
	if (!cr6.eq) goto loc_828D1994;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82210280
	ctx.lr = 0x828D1994;
	sub_82210280(ctx, base);
loc_828D1994:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x829f4760
	ctx.lr = 0x828D19B8;
	sub_829F4760(ctx, base);
loc_828D19B8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d18e4
	if (cr0.eq) goto loc_828D18E4;
loc_828D19C8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D19E4"))) PPC_WEAK_FUNC(sub_828D19E4);
PPC_FUNC_IMPL(__imp__sub_828D19E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D19E8"))) PPC_WEAK_FUNC(sub_828D19E8);
PPC_FUNC_IMPL(__imp__sub_828D19E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828D19F0;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// li r24,1
	ctx.r24.s64 = 1;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// addi r28,r5,12
	ctx.r28.s64 = ctx.r5.s64 + 12;
	// lwz r31,4(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// b 0x828d1a5c
	goto loc_828D1A5C;
loc_828D1A18:
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 + 12;
	// lwz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x828d1a34
	if (cr6.lt) goto loc_828D1A34;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_828D1A34:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r5,16(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8222d100
	ctx.lr = 0x828D1A48;
	sub_8222D100(ctx, base);
	// rlwinm. r27,r3,1,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x828d1a58
	if (cr0.eq) goto loc_828D1A58;
	// lwz r31,0(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x828d1a5c
	goto loc_828D1A5C;
loc_828D1A58:
	// lwz r31,8(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
loc_828D1A5C:
	// lbz r11,49(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 49);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1a18
	if (cr0.eq) goto loc_828D1A18;
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// beq 0x828d1abc
	if (cr0.eq) goto loc_828D1ABC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1ab4
	if (!cr6.eq) goto loc_828D1AB4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1A90:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// bl 0x828d1b38
	ctx.lr = 0x828D1AA0;
	sub_828D1B38(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r24,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r24.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x828d1b28
	goto loc_828D1B28;
loc_828D1AB4:
	// bl 0x828d20f0
	ctx.lr = 0x828D1AB8;
	sub_828D20F0(ctx, base);
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D1ABC:
	// lwz r11,20(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// lwz r7,16(r28)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x828d1ad8
	if (cr6.lt) goto loc_828D1AD8;
	// lwz r6,0(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x828d1adc
	goto loc_828D1ADC;
loc_828D1AD8:
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
loc_828D1ADC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,16(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8222d100
	ctx.lr = 0x828D1AE8;
	sub_8222D100(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x828d1afc
	if (!cr0.lt) goto loc_828D1AFC;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d1a90
	goto loc_828D1A90;
loc_828D1AFC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x828D1B0C;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828d1b1c
	if (cr6.eq) goto loc_828D1B1C;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1B1C;
	sub_82A10550(ctx, base);
loc_828D1B1C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// stb r11,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r11.u8);
loc_828D1B28:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1B34"))) PPC_WEAK_FUNC(sub_828D1B34);
PPC_FUNC_IMPL(__imp__sub_828D1B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1B38"))) PPC_WEAK_FUNC(sub_828D1B38);
PPC_FUNC_IMPL(__imp__sub_828D1B38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1B40;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,1820
	ctx.r10.s64 = 119275520;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,29126
	ctx.r10.u64 = ctx.r10.u64 | 29126;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1b90
	if (cr6.lt) goto loc_828D1B90;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r7,12
	ctx.r3.s64 = ctx.r7.s64 + 12;
	// bl 0x821babe8
	ctx.lr = 0x828D1B74;
	sub_821BABE8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828d1b84
	if (cr6.eq) goto loc_828D1B84;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1B84;
	sub_82A10550(ctx, base);
loc_828D1B84:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1B90;
	sub_82A0F810(ctx, base);
loc_828D1B90:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1bbc
	if (!cr6.eq) goto loc_828D1BBC;
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d1bf4
	goto loc_828D1BF4;
loc_828D1BBC:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d1be0
	if (cr0.eq) goto loc_828D1BE0;
	// stw r29,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1bf8
	if (!cr6.eq) goto loc_828D1BF8;
	// stw r29,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r29.u32);
	// b 0x828d1bf8
	goto loc_828D1BF8;
loc_828D1BE0:
	// stw r29,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r29.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1bf8
	if (!cr6.eq) goto loc_828D1BF8;
loc_828D1BF4:
	// stw r29,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r29.u32);
loc_828D1BF8:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// li r28,1
	ctx.r28.s64 = 1;
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d1cf8
	if (!cr0.eq) goto loc_828D1CF8;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D1C14:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1c78
	if (!cr6.eq) goto loc_828D1C78;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1c88
	if (cr0.eq) goto loc_828D1C88;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1c50
	if (!cr6.eq) goto loc_828D1C50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823e6380
	ctx.lr = 0x828D1C50;
	sub_823E6380(ctx, base);
loc_828D1C50:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823e63e8
	ctx.lr = 0x828D1C74;
	sub_823E63E8(ctx, base);
	// b 0x828d1ce8
	goto loc_828D1CE8;
loc_828D1C78:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1cac
	if (!cr0.eq) goto loc_828D1CAC;
loc_828D1C88:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r28,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r28.u8);
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d1ce8
	goto loc_828D1CE8;
loc_828D1CAC:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1cc4
	if (!cr6.eq) goto loc_828D1CC4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x823e63e8
	ctx.lr = 0x828D1CC4;
	sub_823E63E8(ctx, base);
loc_828D1CC4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x823e6380
	ctx.lr = 0x828D1CE8;
	sub_823E6380(ctx, base);
loc_828D1CE8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1c14
	if (cr0.eq) goto loc_828D1C14;
loc_828D1CF8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r29,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r29.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r28,48(r11)
	PPC_STORE_U8(ctx.r11.u32 + 48, ctx.r28.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1D14"))) PPC_WEAK_FUNC(sub_828D1D14);
PPC_FUNC_IMPL(__imp__sub_828D1D14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1D18"))) PPC_WEAK_FUNC(sub_828D1D18);
PPC_FUNC_IMPL(__imp__sub_828D1D18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1D20;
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
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1d88
	if (!cr0.eq) goto loc_828D1D88;
	// lwz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
loc_828D1D50:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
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
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d1d78
	if (cr0.eq) goto loc_828D1D78;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d1d7c
	goto loc_828D1D7C;
loc_828D1D78:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D1D7C:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d1d50
	if (cr0.eq) goto loc_828D1D50;
loc_828D1D88:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d1ddc
	if (cr0.eq) goto loc_828D1DDC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1dd4
	if (!cr6.eq) goto loc_828D1DD4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D1DB0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1e20
	ctx.lr = 0x828D1DC0;
	sub_828D1E20(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d1e14
	goto loc_828D1E14;
loc_828D1DD4:
	// bl 0x828d2180
	ctx.lr = 0x828D1DD8;
	sub_828D2180(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D1DDC:
	// lwz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828d1df8
	if (!cr6.lt) goto loc_828D1DF8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d1db0
	goto loc_828D1DB0;
loc_828D1DF8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d1e08
	if (cr6.eq) goto loc_828D1E08;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1E08;
	sub_82A10550(ctx, base);
loc_828D1E08:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D1E14:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1E20"))) PPC_WEAK_FUNC(sub_828D1E20);
PPC_FUNC_IMPL(__imp__sub_828D1E20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x828D1E28;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,4095
	ctx.r10.s64 = 268369920;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// ori r10,r10,65534
	ctx.r10.u64 = ctx.r10.u64 | 65534;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x828d1e68
	if (cr6.lt) goto loc_828D1E68;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x828d1e5c
	if (cr6.eq) goto loc_828D1E5C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D1E5C;
	sub_82A10550(ctx, base);
loc_828D1E5C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-780
	ctx.r3.s64 = ctx.r11.s64 + -780;
	// bl 0x82a0f810
	ctx.lr = 0x828D1E68;
	sub_82A0F810(ctx, base);
loc_828D1E68:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r6,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r6.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1e94
	if (!cr6.eq) goto loc_828D1E94;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x828d1ecc
	goto loc_828D1ECC;
loc_828D1E94:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d1eb8
	if (cr0.eq) goto loc_828D1EB8;
	// stw r28,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1ed0
	if (!cr6.eq) goto loc_828D1ED0;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// b 0x828d1ed0
	goto loc_828D1ED0;
loc_828D1EB8:
	// stw r28,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r28.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1ed0
	if (!cr6.eq) goto loc_828D1ED0;
loc_828D1ECC:
	// stw r28,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r28.u32);
loc_828D1ED0:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// lbz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d1fd0
	if (!cr0.eq) goto loc_828D1FD0;
	// li r27,0
	ctx.r27.s64 = 0;
loc_828D1EEC:
	// lwz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d1f50
	if (!cr6.eq) goto loc_828D1F50;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d1f60
	if (cr0.eq) goto loc_828D1F60;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1f28
	if (!cr6.eq) goto loc_828D1F28;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828d0ee8
	ctx.lr = 0x828D1F28;
	sub_828D0EE8(ctx, base);
loc_828D1F28:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x828d0f50
	ctx.lr = 0x828D1F4C;
	sub_828D0F50(ctx, base);
	// b 0x828d1fc0
	goto loc_828D1FC0;
loc_828D1F50:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d1f84
	if (!cr0.eq) goto loc_828D1F84;
loc_828D1F60:
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stb r29,28(r10)
	PPC_STORE_U8(ctx.r10.u32 + 28, ctx.r29.u8);
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x828d1fc0
	goto loc_828D1FC0;
loc_828D1F84:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d1f9c
	if (!cr6.eq) goto loc_828D1F9C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828d0f50
	ctx.lr = 0x828D1F9C;
	sub_828D0F50(ctx, base);
loc_828D1F9C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r27,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r27.u8);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x828d0ee8
	ctx.lr = 0x828D1FC0;
	sub_828D0EE8(ctx, base);
loc_828D1FC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d1eec
	if (cr0.eq) goto loc_828D1EEC;
loc_828D1FD0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r28,0(r26)
	PPC_STORE_U32(ctx.r26.u32 + 0, ctx.r28.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stb r29,28(r11)
	PPC_STORE_U8(ctx.r11.u32 + 28, ctx.r29.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D1FEC"))) PPC_WEAK_FUNC(sub_828D1FEC);
PPC_FUNC_IMPL(__imp__sub_828D1FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D1FF0"))) PPC_WEAK_FUNC(sub_828D1FF0);
PPC_FUNC_IMPL(__imp__sub_828D1FF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D1FF8;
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
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d2058
	if (!cr0.eq) goto loc_828D2058;
	// lbz r10,12(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 12);
loc_828D2028:
	// lbz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r29,r9,31
	ctx.r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d2048
	if (cr0.eq) goto loc_828D2048;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d204c
	goto loc_828D204C;
loc_828D2048:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D204C:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d2028
	if (cr0.eq) goto loc_828D2028;
loc_828D2058:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// beq 0x828d20ac
	if (cr0.eq) goto loc_828D20AC;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d20a4
	if (!cr6.eq) goto loc_828D20A4;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D2080:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// bl 0x828d1818
	ctx.lr = 0x828D2090;
	sub_828D1818(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r25,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r25.u8);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d20e4
	goto loc_828D20E4;
loc_828D20A4:
	// bl 0x823a96e0
	ctx.lr = 0x828D20A8;
	sub_823A96E0(ctx, base);
	// lwz r26,80(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828D20AC:
	// lbz r11,12(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 12);
	// lbz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d20c8
	if (!cr6.lt) goto loc_828D20C8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828d2080
	goto loc_828D2080;
loc_828D20C8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d20d8
	if (cr6.eq) goto loc_828D20D8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D20D8;
	sub_82A10550(ctx, base);
loc_828D20D8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// stb r11,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r11.u8);
loc_828D20E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D20F0"))) PPC_WEAK_FUNC(sub_828D20F0);
PPC_FUNC_IMPL(__imp__sub_828D20F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,49(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d2108
	if (cr0.eq) goto loc_828D2108;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d2174
	goto loc_828D2174;
loc_828D2108:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,49(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 49);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d2154
	if (!cr0.eq) goto loc_828D2154;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x828d2128
	goto loc_828D2128;
loc_828D2120:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D2128:
	// lbz r9,49(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d2120
	if (cr0.eq) goto loc_828D2120;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_828D213C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d2164
	if (!cr6.eq) goto loc_828D2164;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D2154:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,49(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d213c
	if (cr0.eq) goto loc_828D213C;
loc_828D2164:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,49(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 49);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2174:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D217C"))) PPC_WEAK_FUNC(sub_828D217C);
PPC_FUNC_IMPL(__imp__sub_828D217C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2180"))) PPC_WEAK_FUNC(sub_828D2180);
PPC_FUNC_IMPL(__imp__sub_828D2180) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d2198
	if (cr0.eq) goto loc_828D2198;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x828d2204
	goto loc_828D2204;
loc_828D2198:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lbz r9,29(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d21e4
	if (!cr0.eq) goto loc_828D21E4;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x828d21b8
	goto loc_828D21B8;
loc_828D21B0:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_828D21B8:
	// lbz r9,29(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d21b0
	if (cr0.eq) goto loc_828D21B0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_828D21CC:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d21f4
	if (!cr6.eq) goto loc_828D21F4;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D21E4:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r10,29(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828d21cc
	if (cr0.eq) goto loc_828D21CC;
loc_828D21F4:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,29(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 29);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2204:
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D220C"))) PPC_WEAK_FUNC(sub_828D220C);
PPC_FUNC_IMPL(__imp__sub_828D220C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2210"))) PPC_WEAK_FUNC(sub_828D2210);
PPC_FUNC_IMPL(__imp__sub_828D2210) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x828D222C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d226c
	if (cr0.eq) goto loc_828D226C;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stb r11,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r11.u8);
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
loc_828D226C:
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
	ctx.lr = 0x828D2288;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828D2288"))) PPC_WEAK_FUNC(sub_828D2288);
PPC_FUNC_IMPL(__imp__sub_828D2288) {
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
	// lbz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r31,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 27) & 0x7FFFFFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828d2308
	if (cr6.lt) goto loc_828D2308;
	// beq cr6,0x828d22cc
	if (cr6.eq) goto loc_828D22CC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x828d2314
	if (!cr6.lt) goto loc_828D2314;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d2a90
	ctx.lr = 0x828D22C8;
	sub_828D2A90(ctx, base);
	// b 0x828d2314
	goto loc_828D2314;
loc_828D22CC:
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D22D4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828d2300
	if (cr0.eq) goto loc_828D2300;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d2330
	ctx.lr = 0x828D22EC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-20960
	ctx.r11.s64 = ctx.r11.s64 + -20960;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x828d2314
	goto loc_828D2314;
loc_828D2300:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2314
	goto loc_828D2314;
loc_828D2308:
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d2c80
	ctx.lr = 0x828D2314;
	sub_828D2C80(ctx, base);
loc_828D2314:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D232C"))) PPC_WEAK_FUNC(sub_828D232C);
PPC_FUNC_IMPL(__imp__sub_828D232C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2330"))) PPC_WEAK_FUNC(sub_828D2330);
PPC_FUNC_IMPL(__imp__sub_828D2330) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x828D2338;
	__savegprlr_18(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,10
	ctx.r11.s64 = 10;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D2358:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x828d2358
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D2358;
	// lwz r11,112(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r9,136(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 136);
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// lwz r8,140(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 140);
	// addi r10,r10,-20996
	ctx.r10.s64 = ctx.r10.s64 + -20996;
	// lwz r7,176(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r6,180(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r5,184(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r4,188(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r7,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r6,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// stw r5,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// stw r4,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r4.u32);
	// lbz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// lbz r9,117(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// lbz r8,118(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// lbz r7,119(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// lbz r6,120(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 120);
	// lwz r5,124(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 124);
	// lhz r4,128(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 128);
	// lwz r28,132(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r27,144(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lhz r26,148(r1)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// lbz r25,150(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + 150);
	// lhz r24,152(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 152);
	// lbz r23,154(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + 154);
	// lbz r22,155(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + 155);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lwz r21,156(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lwz r20,160(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lbz r19,164(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + 164);
	// stfs f0,16(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16, temp.u32);
	// lbz r18,165(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + 165);
	// stfs f13,40(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stb r11,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r11.u8);
	// stb r9,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r9.u8);
	// lfs f0,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stb r8,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r8.u8);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// stb r7,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r7.u8);
	// lfs f12,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// stb r6,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r6.u8);
	// lfs f11,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// stw r5,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r5.u32);
	// sth r4,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r4.u16);
	// stw r28,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r28.u32);
	// stw r27,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r27.u32);
	// sth r26,52(r31)
	PPC_STORE_U16(ctx.r31.u32 + 52, ctx.r26.u16);
	// stb r25,54(r31)
	PPC_STORE_U8(ctx.r31.u32 + 54, ctx.r25.u8);
	// sth r24,56(r31)
	PPC_STORE_U16(ctx.r31.u32 + 56, ctx.r24.u16);
	// stb r23,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r23.u8);
	// stb r22,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r22.u8);
	// stw r21,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r21.u32);
	// stw r20,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r20.u32);
	// stb r19,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r19.u8);
	// stb r18,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r18.u8);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f13,84(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f12,88(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f11,92(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x827b7ec0
	ctx.lr = 0x828D2474;
	sub_827B7EC0(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stb r30,820(r31)
	PPC_STORE_U8(ctx.r31.u32 + 820, ctx.r30.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r7,0(r29)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// li r8,447
	ctx.r8.s64 = 447;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r30.u32);
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// stb r7,820(r31)
	PPC_STORE_U8(ctx.r31.u32 + 820, ctx.r7.u8);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stb r30,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r30.u8);
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// lfs f12,26804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26804);
	ctx.f12.f64 = double(temp.f32);
	// stb r30,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r30.u8);
	// stb r30,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r30.u8);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stfs f0,80(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f13,92(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r8,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r8.u32);
	// stfs f0,40(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stfs f12,44(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stb r30,821(r31)
	PPC_STORE_U8(ctx.r31.u32 + 821, ctx.r30.u8);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D24F4"))) PPC_WEAK_FUNC(sub_828D24F4);
PPC_FUNC_IMPL(__imp__sub_828D24F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D24F8"))) PPC_WEAK_FUNC(sub_828D24F8);
PPC_FUNC_IMPL(__imp__sub_828D24F8) {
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
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2524
	if (cr0.eq) goto loc_828D2524;
loc_828D251C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828d25c0
	goto loc_828D25C0;
loc_828D2524:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d251c
	if (cr0.eq) goto loc_828D251C;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d25bc
	if (cr6.eq) goto loc_828D25BC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D254C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// bl 0x827b07f8
	ctx.lr = 0x828D2558;
	sub_827B07F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d25bc
	if (cr0.eq) goto loc_828D25BC;
	// lwz r30,96(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D258C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82222b60
	ctx.lr = 0x828D2594;
	sub_82222B60(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// stb r10,1296(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1296, ctx.r10.u8);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d251c
	if (cr6.eq) goto loc_828D251C;
	// lwz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x82252b58
	ctx.lr = 0x828D25B8;
	sub_82252B58(ctx, base);
	// b 0x828d251c
	goto loc_828D251C;
loc_828D25BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D25C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D25D8"))) PPC_WEAK_FUNC(sub_828D25D8);
PPC_FUNC_IMPL(__imp__sub_828D25D8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// bne cr6,0x828d2604
	if (!cr6.eq) goto loc_828D2604;
	// li r4,0
	ctx.r4.s64 = 0;
loc_828D2604:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// addi r3,r30,16
	ctx.r3.s64 = ctx.r30.s64 + 16;
	// bne cr6,0x828d2614
	if (!cr6.eq) goto loc_828D2614;
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2614:
	// li r5,80
	ctx.r5.s64 = 80;
	// bl 0x82a12c20
	ctx.lr = 0x828D261C;
	sub_82A12C20(ctx, base);
	// lwz r11,816(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 816);
	// stw r11,816(r30)
	PPC_STORE_U32(ctx.r30.u32 + 816, ctx.r11.u32);
	// lbz r11,820(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 820);
	// stb r11,820(r30)
	PPC_STORE_U8(ctx.r30.u32 + 820, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2644"))) PPC_WEAK_FUNC(sub_828D2644);
PPC_FUNC_IMPL(__imp__sub_828D2644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2648"))) PPC_WEAK_FUNC(sub_828D2648);
PPC_FUNC_IMPL(__imp__sub_828D2648) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2678
	if (cr6.eq) goto loc_828D2678;
	// bl 0x827b1eb0
	ctx.lr = 0x828D2674;
	sub_827B1EB0(ctx, base);
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
loc_828D2678:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d26b8
	if (cr6.eq) goto loc_828D26B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2694;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d26b4
	if (cr6.eq) goto loc_828D26B4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D26B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D26B4:
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_828D26B8:
	// lbz r11,21(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 21);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x827b0748
	ctx.lr = 0x828D26C8;
	sub_827B0748(ctx, base);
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
	// bne 0x828d26e4
	if (!cr0.eq) goto loc_828D26E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2738
	goto loc_828D2738;
loc_828D26E4:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r4,447
	ctx.r4.s64 = 447;
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x828d270c
	if (cr6.lt) goto loc_828D270C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d2718
	goto loc_828D2718;
loc_828D270C:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D2718:
	// bl 0x828d2830
	ctx.lr = 0x828D271C;
	sub_828D2830(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// stb r30,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r30.u8);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
loc_828D2738:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2750"))) PPC_WEAK_FUNC(sub_828D2750);
PPC_FUNC_IMPL(__imp__sub_828D2750) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d277c
	if (!cr6.eq) goto loc_828D277C;
loc_828D2774:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2814
	goto loc_828D2814;
loc_828D277C:
	// li r3,1824
	ctx.r3.s64 = 1824;
	// bl 0x821b0158
	ctx.lr = 0x828D2784;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2798
	if (cr0.eq) goto loc_828D2798;
	// bl 0x82252330
	ctx.lr = 0x828D2794;
	sub_82252330(ctx, base);
	// b 0x828d279c
	goto loc_828D279C;
loc_828D2798:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_828D279C:
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2774
	if (cr6.eq) goto loc_828D2774;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// li r4,447
	ctx.r4.s64 = 447;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20816(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20816);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-20816(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20816, ctx.r11.u32);
	// blt cr6,0x828d27e0
	if (cr6.lt) goto loc_828D27E0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d27ec
	goto loc_828D27EC;
loc_828D27E0:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D27EC:
	// bl 0x828d2830
	ctx.lr = 0x828D27F0;
	sub_828D2830(ctx, base);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r30,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r30.u8);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// bl 0x827b0d08
	ctx.lr = 0x828D280C;
	sub_827B0D08(ctx, base);
	// stw r3,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_828D2814:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D282C"))) PPC_WEAK_FUNC(sub_828D282C);
PPC_FUNC_IMPL(__imp__sub_828D282C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2830"))) PPC_WEAK_FUNC(sub_828D2830);
PPC_FUNC_IMPL(__imp__sub_828D2830) {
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
	ctx.lr = 0x828D2838;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lhz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 56);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stw r4,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r4.u32);
	// li r26,0
	ctx.r26.s64 = 0;
	// stb r5,23(r3)
	PPC_STORE_U8(ctx.r3.u32 + 23, ctx.r5.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// stw r26,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r26.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lfs f0,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// sth r10,52(r3)
	PPC_STORE_U16(ctx.r3.u32 + 52, ctx.r10.u16);
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// bl 0x828d24f8
	ctx.lr = 0x828D2884;
	sub_828D24F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d28ac
	if (!cr6.eq) goto loc_828D28AC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// stw r10,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r10.u32);
	// lfs f0,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
	// b 0x828d28b8
	goto loc_828D28B8;
loc_828D28AC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// stw r26,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r26.u32);
	// lfs f0,26804(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
loc_828D28B8:
	// addi r11,r31,112
	ctx.r11.s64 = ctx.r31.s64 + 112;
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stfs f0,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// li r28,5
	ctx.r28.s64 = 5;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// addi r30,r11,676
	ctx.r30.s64 = ctx.r11.s64 + 676;
loc_828D28D0:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2900
	if (cr6.eq) goto loc_828D2900;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D28EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2900
	if (cr0.eq) goto loc_828D2900;
	// stb r26,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r26.u8);
	// stw r26,-20(r30)
	PPC_STORE_U32(ctx.r30.u32 + -20, ctx.r26.u32);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
loc_828D2900:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,128
	ctx.r29.s64 = ctx.r29.s64 + 128;
	// bne 0x828d28d0
	if (!cr0.eq) goto loc_828D28D0;
	// bl 0x8224dff0
	ctx.lr = 0x828D2914;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d29a8
	if (cr0.eq) goto loc_828D29A8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d293c
	if (cr6.eq) goto loc_828D293C;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// b 0x828d2940
	goto loc_828D2940;
loc_828D293C:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_828D2940:
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d2958
	if (!cr6.lt) goto loc_828D2958;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x828d295c
	goto loc_828D295C;
loc_828D2958:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_828D295C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
	// bne cr6,0x828d29a8
	if (!cr6.eq) goto loc_828D29A8;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2988
	if (cr6.eq) goto loc_828D2988;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// b 0x828d298c
	goto loc_828D298C;
loc_828D2988:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_828D298C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828d29a0
	if (cr6.eq) goto loc_828D29A0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x828d29a4
	goto loc_828D29A4;
loc_828D29A0:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
loc_828D29A4:
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
loc_828D29A8:
	// sth r26,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r26.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D29B8"))) PPC_WEAK_FUNC(sub_828D29B8);
PPC_FUNC_IMPL(__imp__sub_828D29B8) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d29f8
	if (!cr6.eq) goto loc_828D29F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D29F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2a28
	if (cr0.eq) goto loc_828D2A28;
loc_828D29F8:
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// lbz r4,4(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// bl 0x82239d88
	ctx.lr = 0x828D2A04;
	sub_82239D88(ctx, base);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2a28
	if (cr6.eq) goto loc_828D2A28;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2A28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2A28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2A40"))) PPC_WEAK_FUNC(sub_828D2A40);
PPC_FUNC_IMPL(__imp__sub_828D2A40) {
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
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x828D2A5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2a6c
	if (cr0.eq) goto loc_828D2A6C;
	// bl 0x82239b08
	ctx.lr = 0x828D2A68;
	sub_82239B08(ctx, base);
	// b 0x828d2a70
	goto loc_828D2A70;
loc_828D2A6C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2A70:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2A7C;
	sub_828D2750(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D2A90"))) PPC_WEAK_FUNC(sub_828D2A90);
PPC_FUNC_IMPL(__imp__sub_828D2A90) {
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
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D2AB0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d2adc
	if (cr0.eq) goto loc_828D2ADC;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d2330
	ctx.lr = 0x828D2ACC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-20924
	ctx.r11.s64 = ctx.r11.s64 + -20924;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828d2ae0
	goto loc_828D2AE0;
loc_828D2ADC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D2AE0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828d2af0
	if (!cr6.eq) goto loc_828D2AF0;
loc_828D2AE8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d2b2c
	goto loc_828D2B2C;
loc_828D2AF0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2B04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d2b28
	if (!cr0.eq) goto loc_828D2B28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2B24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828d2ae8
	goto loc_828D2AE8;
loc_828D2B28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828D2B2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2B44"))) PPC_WEAK_FUNC(sub_828D2B44);
PPC_FUNC_IMPL(__imp__sub_828D2B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2B48"))) PPC_WEAK_FUNC(sub_828D2B48);
PPC_FUNC_IMPL(__imp__sub_828D2B48) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-20996
	ctx.r11.s64 = ctx.r11.s64 + -20996;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x828d2b74
	if (cr0.eq) goto loc_828D2B74;
	// bl 0x82a10550
	ctx.lr = 0x828D2B74;
	sub_82A10550(ctx, base);
loc_828D2B74:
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

__attribute__((alias("__imp__sub_828D2B8C"))) PPC_WEAK_FUNC(sub_828D2B8C);
PPC_FUNC_IMPL(__imp__sub_828D2B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2B90"))) PPC_WEAK_FUNC(sub_828D2B90);
PPC_FUNC_IMPL(__imp__sub_828D2B90) {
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
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2c18
	if (cr6.eq) goto loc_828D2C18;
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// addi r11,r11,334
	ctx.r11.s64 = ctx.r11.s64 + 334;
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lbz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r4,0(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2be0
	if (cr6.eq) goto loc_828D2BE0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2BE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2BE0:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// li r4,2477
	ctx.r4.s64 = 2477;
	// lbz r5,23(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 23);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x828d2c08
	if (cr6.lt) goto loc_828D2C08;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828d2c14
	goto loc_828D2C14;
loc_828D2C08:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r7,2
	ctx.r7.s64 = 2;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
loc_828D2C14:
	// bl 0x828d2830
	ctx.lr = 0x828D2C18;
	sub_828D2830(ctx, base);
loc_828D2C18:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D2C2C"))) PPC_WEAK_FUNC(sub_828D2C2C);
PPC_FUNC_IMPL(__imp__sub_828D2C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2C30"))) PPC_WEAK_FUNC(sub_828D2C30);
PPC_FUNC_IMPL(__imp__sub_828D2C30) {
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
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x828D2C4C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2c5c
	if (cr0.eq) goto loc_828D2C5C;
	// bl 0x82239220
	ctx.lr = 0x828D2C58;
	sub_82239220(ctx, base);
	// b 0x828d2c60
	goto loc_828D2C60;
loc_828D2C5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2C60:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2C6C;
	sub_828D2750(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D2C80"))) PPC_WEAK_FUNC(sub_828D2C80);
PPC_FUNC_IMPL(__imp__sub_828D2C80) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,832
	ctx.r3.s64 = 832;
	// bl 0x821b0158
	ctx.lr = 0x828D2CA0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d2cd0
	if (cr0.eq) goto loc_828D2CD0;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d2330
	ctx.lr = 0x828D2CBC;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-20888
	ctx.r11.s64 = ctx.r11.s64 + -20888;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828d2cd4
	goto loc_828D2CD4;
loc_828D2CD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2CD4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2CEC"))) PPC_WEAK_FUNC(sub_828D2CEC);
PPC_FUNC_IMPL(__imp__sub_828D2CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2CF0"))) PPC_WEAK_FUNC(sub_828D2CF0);
PPC_FUNC_IMPL(__imp__sub_828D2CF0) {
	PPC_FUNC_PROLOGUE();
	// b 0x828d25d8
	sub_828D25D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2CF4"))) PPC_WEAK_FUNC(sub_828D2CF4);
PPC_FUNC_IMPL(__imp__sub_828D2CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2CF8"))) PPC_WEAK_FUNC(sub_828D2CF8);
PPC_FUNC_IMPL(__imp__sub_828D2CF8) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d2d38
	if (!cr6.eq) goto loc_828D2D38;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2D30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d2dd0
	if (cr0.eq) goto loc_828D2DD0;
loc_828D2D38:
	// lwz r31,96(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221e760
	ctx.lr = 0x828D2D48;
	sub_8221E760(ctx, base);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// lwz r10,1312(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d2d74
	if (cr6.eq) goto loc_828D2D74;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2D74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2D74:
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2d8c
	if (cr6.eq) goto loc_828D2D8C;
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,1316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1316, ctx.r11.u32);
	// stw r10,1320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1320, ctx.r10.u32);
loc_828D2D8C:
	// lbz r11,172(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 172);
	// lwz r10,1312(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1312);
	// stb r11,1337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1337, ctx.r11.u8);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// stb r11,1338(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1338, ctx.r11.u8);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lbz r10,174(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 174);
	// beq cr6,0x828d2db8
	if (cr6.eq) goto loc_828D2DB8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d2dd0
	if (!cr0.eq) goto loc_828D2DD0;
loc_828D2DB8:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// stb r10,1339(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1339, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d2dd0
	if (cr6.eq) goto loc_828D2DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8221e528
	ctx.lr = 0x828D2DD0;
	sub_8221E528(ctx, base);
loc_828D2DD0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2DE8"))) PPC_WEAK_FUNC(sub_828D2DE8);
PPC_FUNC_IMPL(__imp__sub_828D2DE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D2DF0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2ec4
	if (cr0.eq) goto loc_828D2EC4;
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d2e28
	if (cr0.eq) goto loc_828D2E28;
	// lwz r11,1312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1312);
	// lbz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x828d2ec4
	if (cr6.eq) goto loc_828D2EC4;
loc_828D2E28:
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e3c
	if (cr6.eq) goto loc_828D2E3C;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82252b58
	ctx.lr = 0x828D2E3C;
	sub_82252B58(ctx, base);
loc_828D2E3C:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e58
	if (cr6.eq) goto loc_828D2E58;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2E58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828D2E58:
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d2e80
	if (cr6.eq) goto loc_828D2E80;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2E7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_828D2E80:
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// li r3,1392
	ctx.r3.s64 = 1392;
	// bl 0x821b0158
	ctx.lr = 0x828D2E8C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2e9c
	if (cr0.eq) goto loc_828D2E9C;
	// bl 0x8221bee0
	ctx.lr = 0x828D2E98;
	sub_8221BEE0(ctx, base);
	// b 0x828d2ea0
	goto loc_828D2EA0;
loc_828D2E9C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_828D2EA0:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D2EBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// bl 0x827b1490
	ctx.lr = 0x828D2EC4;
	sub_827B1490(ctx, base);
loc_828D2EC4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2ECC"))) PPC_WEAK_FUNC(sub_828D2ECC);
PPC_FUNC_IMPL(__imp__sub_828D2ECC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2ED0"))) PPC_WEAK_FUNC(sub_828D2ED0);
PPC_FUNC_IMPL(__imp__sub_828D2ED0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r4,1337(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1337, ctx.r4.u8);
	// b 0x8221da78
	sub_8221DA78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2EF0"))) PPC_WEAK_FUNC(sub_828D2EF0);
PPC_FUNC_IMPL(__imp__sub_828D2EF0) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2EF4"))) PPC_WEAK_FUNC(sub_828D2EF4);
PPC_FUNC_IMPL(__imp__sub_828D2EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2EF8"))) PPC_WEAK_FUNC(sub_828D2EF8);
PPC_FUNC_IMPL(__imp__sub_828D2EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stb r4,1338(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1338, ctx.r4.u8);
	// b 0x8221da78
	sub_8221DA78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2F18"))) PPC_WEAK_FUNC(sub_828D2F18);
PPC_FUNC_IMPL(__imp__sub_828D2F18) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F1C"))) PPC_WEAK_FUNC(sub_828D2F1C);
PPC_FUNC_IMPL(__imp__sub_828D2F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F20"))) PPC_WEAK_FUNC(sub_828D2F20);
PPC_FUNC_IMPL(__imp__sub_828D2F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,22(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 22);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r3,96(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,1312(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1312);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828d2f54
	if (cr6.eq) goto loc_828D2F54;
	// lbz r11,1338(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1338);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_828D2F54:
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// stb r4,1339(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1339, ctx.r4.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x8221e528
	sub_8221E528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D2F68"))) PPC_WEAK_FUNC(sub_828D2F68);
PPC_FUNC_IMPL(__imp__sub_828D2F68) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F6C"))) PPC_WEAK_FUNC(sub_828D2F6C);
PPC_FUNC_IMPL(__imp__sub_828D2F6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F70"))) PPC_WEAK_FUNC(sub_828D2F70);
PPC_FUNC_IMPL(__imp__sub_828D2F70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,31720(r10)
	PPC_STORE_U32(ctx.r10.u32 + 31720, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D2F94"))) PPC_WEAK_FUNC(sub_828D2F94);
PPC_FUNC_IMPL(__imp__sub_828D2F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D2F98"))) PPC_WEAK_FUNC(sub_828D2F98);
PPC_FUNC_IMPL(__imp__sub_828D2F98) {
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
	// li r3,1392
	ctx.r3.s64 = 1392;
	// bl 0x821b0158
	ctx.lr = 0x828D2FB4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d2fc4
	if (cr0.eq) goto loc_828D2FC4;
	// bl 0x8221bee0
	ctx.lr = 0x828D2FC0;
	sub_8221BEE0(ctx, base);
	// b 0x828d2fc8
	goto loc_828D2FC8;
loc_828D2FC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D2FC8:
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2750
	ctx.lr = 0x828D2FD4;
	sub_828D2750(ctx, base);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D2FE8"))) PPC_WEAK_FUNC(sub_828D2FE8);
PPC_FUNC_IMPL(__imp__sub_828D2FE8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,2
	ctx.r5.s64 = 131072;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,43872
	ctx.r5.u64 = ctx.r5.u64 | 43872;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3004"))) PPC_WEAK_FUNC(sub_828D3004);
PPC_FUNC_IMPL(__imp__sub_828D3004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3008"))) PPC_WEAK_FUNC(sub_828D3008);
PPC_FUNC_IMPL(__imp__sub_828D3008) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x829e07b0
	ctx.lr = 0x828D3030;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3048;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3050;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3068"))) PPC_WEAK_FUNC(sub_828D3068);
PPC_FUNC_IMPL(__imp__sub_828D3068) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,22008
	ctx.r5.s64 = 22008;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3080"))) PPC_WEAK_FUNC(sub_828D3080);
PPC_FUNC_IMPL(__imp__sub_828D3080) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22008
	ctx.r5.u64 = ctx.r5.u64 | 22008;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D309C"))) PPC_WEAK_FUNC(sub_828D309C);
PPC_FUNC_IMPL(__imp__sub_828D309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D30A0"))) PPC_WEAK_FUNC(sub_828D30A0);
PPC_FUNC_IMPL(__imp__sub_828D30A0) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22040
	ctx.r5.u64 = ctx.r5.u64 | 22040;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D30BC"))) PPC_WEAK_FUNC(sub_828D30BC);
PPC_FUNC_IMPL(__imp__sub_828D30BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D30C0"))) PPC_WEAK_FUNC(sub_828D30C0);
PPC_FUNC_IMPL(__imp__sub_828D30C0) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829e07b0
	ctx.lr = 0x828D30E8;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3100;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3108;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3120"))) PPC_WEAK_FUNC(sub_828D3120);
PPC_FUNC_IMPL(__imp__sub_828D3120) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r5,5
	ctx.r5.s64 = 327680;
	// stb r11,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,22048
	ctx.r5.u64 = ctx.r5.u64 | 22048;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D313C"))) PPC_WEAK_FUNC(sub_828D313C);
PPC_FUNC_IMPL(__imp__sub_828D313C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3140"))) PPC_WEAK_FUNC(sub_828D3140);
PPC_FUNC_IMPL(__imp__sub_828D3140) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x829e07b0
	ctx.lr = 0x828D3168;
	sub_829E07B0(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r5,r11,16
	ctx.r5.s64 = ctx.r11.s64 + 16;
	// bl 0x82a12c20
	ctx.lr = 0x828D3180;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D3188;
	sub_82A10550(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D31A0"))) PPC_WEAK_FUNC(sub_828D31A0);
PPC_FUNC_IMPL(__imp__sub_828D31A0) {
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
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828D31C8:
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// stbu r31,3(r11)
	ea = 3 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828d31c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D31C8;
	// lis r5,3
	ctx.r5.s64 = 196608;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D31EC;
	sub_82A0FBE0(ctx, base);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_828D31F0:
	// li r11,256
	ctx.r11.s64 = 256;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D31FC:
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// stb r31,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r31.u8);
	// stb r31,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r31.u8);
	// bdnz 0x828d31fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D31FC;
	// addi r9,r9,256
	ctx.r9.s64 = ctx.r9.s64 + 256;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d31f0
	if (cr6.lt) goto loc_828D31F0;
	// lis r11,3
	ctx.r11.s64 = 196608;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stbx r31,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3250"))) PPC_WEAK_FUNC(sub_828D3250);
PPC_FUNC_IMPL(__imp__sub_828D3250) {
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
	// lis r10,1
	ctx.r10.s64 = 65536;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3274:
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stb r10,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r10.u8);
	// stbu r10,3(r11)
	ea = 3 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828d3274
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D3274;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828d32d4
	if (cr6.eq) goto loc_828D32D4;
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bne cr6,0x828d32d4
	if (!cr6.eq) goto loc_828D32D4;
	// lhz r11,26(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 26);
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bne cr6,0x828d32d4
	if (!cr6.eq) goto loc_828D32D4;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8(r4)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// addi r10,r10,16504
	ctx.r10.s64 = ctx.r10.s64 + 16504;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// rlwinm r5,r11,16,0,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// bl 0x82a12c20
	ctx.lr = 0x828D32C8;
	sub_82A12C20(ctx, base);
	// lis r11,3
	ctx.r11.s64 = 196608;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u8);
loc_828D32D4:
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

__attribute__((alias("__imp__sub_828D32EC"))) PPC_WEAK_FUNC(sub_828D32EC);
PPC_FUNC_IMPL(__imp__sub_828D32EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D32F0"))) PPC_WEAK_FUNC(sub_828D32F0);
PPC_FUNC_IMPL(__imp__sub_828D32F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,3
	ctx.r10.s64 = 196608;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lbzx r10,r3,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lhz r10,26(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 26);
	// cmplwi cr6,r10,256
	cr6.compare<uint32_t>(ctx.r10.u32, 256, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r11,r9,16504
	ctx.r11.s64 = ctx.r9.s64 + 16504;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r5,r11,16,0,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFFFF0000;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3348"))) PPC_WEAK_FUNC(sub_828D3348);
PPC_FUNC_IMPL(__imp__sub_828D3348) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D334C"))) PPC_WEAK_FUNC(sub_828D334C);
PPC_FUNC_IMPL(__imp__sub_828D334C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3350"))) PPC_WEAK_FUNC(sub_828D3350);
PPC_FUNC_IMPL(__imp__sub_828D3350) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// b 0x82280c78
	sub_82280C78(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3358"))) PPC_WEAK_FUNC(sub_828D3358);
PPC_FUNC_IMPL(__imp__sub_828D3358) {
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
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,-20852
	ctx.r11.s64 = ctx.r11.s64 + -20852;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82282a18
	ctx.lr = 0x828D3388;
	sub_82282A18(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,22292
	ctx.r11.s64 = ctx.r11.s64 + 22292;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq 0x828d33a4
	if (cr0.eq) goto loc_828D33A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D33A4;
	sub_82A10550(ctx, base);
loc_828D33A4:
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

__attribute__((alias("__imp__sub_828D33C0"))) PPC_WEAK_FUNC(sub_828D33C0);
PPC_FUNC_IMPL(__imp__sub_828D33C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D33C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r3,-20664(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d3484
	if (!cr6.eq) goto loc_828D3484;
	// lis r3,81
	ctx.r3.s64 = 5308416;
	// ori r3,r3,27700
	ctx.r3.u64 = ctx.r3.u64 | 27700;
	// bl 0x821b0158
	ctx.lr = 0x828D33E8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x828d3450
	if (cr0.eq) goto loc_828D3450;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,22292
	ctx.r11.s64 = ctx.r11.s64 + 22292;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3414;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r30,r31,8
	ctx.r30.s64 = ctx.r31.s64 + 8;
	// addi r11,r11,-20852
	ctx.r11.s64 = ctx.r11.s64 + -20852;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x822829a8
	ctx.lr = 0x828D342C;
	sub_822829A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82280c78
	ctx.lr = 0x828D3434;
	sub_82280C78(ctx, base);
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D344C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828d3454
	goto loc_828D3454;
loc_828D3450:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_828D3454:
	// stw r31,-20664(r29)
	PPC_STORE_U32(ctx.r29.u32 + -20664, ctx.r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828d3468
	if (!cr6.eq) goto loc_828D3468;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d3484
	goto loc_828D3484;
loc_828D3468:
	// stb r28,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3480;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20664(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20664);
loc_828D3484:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D348C"))) PPC_WEAK_FUNC(sub_828D348C);
PPC_FUNC_IMPL(__imp__sub_828D348C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3490"))) PPC_WEAK_FUNC(sub_828D3490);
PPC_FUNC_IMPL(__imp__sub_828D3490) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20664(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20664);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d34cc
	if (cr6.eq) goto loc_828D34CC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D34C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20664(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20664, ctx.r11.u32);
loc_828D34CC:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D34E0"))) PPC_WEAK_FUNC(sub_828D34E0);
PPC_FUNC_IMPL(__imp__sub_828D34E0) {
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
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828d350c
	if (!cr6.eq) goto loc_828D350C;
loc_828D3504:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828d3644
	goto loc_828D3644;
loc_828D350C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828d3640
	if (!cr6.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32572(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32572);
	// bl 0x8228ea38
	ctx.lr = 0x828D3524;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32584);
	// bl 0x8228ea38
	ctx.lr = 0x828D353C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32576(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32576);
	// bl 0x8228ea38
	ctx.lr = 0x828D3554;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D356C;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D3580;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D3594;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,32588(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32588);
	// bl 0x8228ea38
	ctx.lr = 0x828D35A8;
	sub_8228EA38(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// bl 0x82283748
	ctx.lr = 0x828D35B4;
	sub_82283748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d3640
	if (cr0.eq) goto loc_828D3640;
	// li r11,2
	ctx.r11.s64 = 2;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r30,32592(r9)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32592);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D35E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82291728
	ctx.lr = 0x828D35F0;
	sub_82291728(ctx, base);
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// bl 0x82285830
	ctx.lr = 0x828D35FC;
	sub_82285830(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D3614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D362C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r4,r31,81
	ctx.r4.s64 = ctx.r31.s64 + 5308416;
	// lwz r3,32520(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32520);
	// addi r4,r4,27278
	ctx.r4.s64 = ctx.r4.s64 + 27278;
	// bl 0x82285bd8
	ctx.lr = 0x828D363C;
	sub_82285BD8(ctx, base);
	// b 0x828d3504
	goto loc_828D3504;
loc_828D3640:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D3644:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D365C"))) PPC_WEAK_FUNC(sub_828D365C);
PPC_FUNC_IMPL(__imp__sub_828D365C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3660"))) PPC_WEAK_FUNC(sub_828D3660);
PPC_FUNC_IMPL(__imp__sub_828D3660) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r8,32
	ctx.r8.s64 = 32;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r11.u8);
	// addi r7,r3,16
	ctx.r7.s64 = ctx.r3.s64 + 16;
	// stb r9,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r9.u8);
	// addi r6,r3,68
	ctx.r6.s64 = ctx.r3.s64 + 68;
	// stb r11,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r11.u8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stb r11,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r11.u8);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// stb r11,14(r3)
	PPC_STORE_U8(ctx.r3.u32 + 14, ctx.r11.u8);
	// stb r11,15(r3)
	PPC_STORE_U8(ctx.r3.u32 + 15, ctx.r11.u8);
	// stb r9,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r9.u8);
	// stb r9,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r9.u8);
	// stb r11,56(r3)
	PPC_STORE_U8(ctx.r3.u32 + 56, ctx.r11.u8);
	// stw r11,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// stw r11,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stb r11,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r11.u8);
loc_828D36C0:
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// stbx r11,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d36c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36C0;
	// li r8,6
	ctx.r8.s64 = 6;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r7,r3,50
	ctx.r7.s64 = ctx.r3.s64 + 50;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828D36E0:
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d36e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36E0;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r10,r3,100
	ctx.r10.s64 = ctx.r3.s64 + 100;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828D36F8:
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// stb r9,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r9.u8);
	// stb r11,3(r10)
	PPC_STORE_U8(ctx.r10.u32 + 3, ctx.r11.u8);
	// stbu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828d36f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D36F8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3710"))) PPC_WEAK_FUNC(sub_828D3710);
PPC_FUNC_IMPL(__imp__sub_828D3710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3734
	if (cr6.lt) goto loc_828D3734;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3734
	if (!cr6.lt) goto loc_828D3734;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
loc_828D3734:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D373C"))) PPC_WEAK_FUNC(sub_828D373C);
PPC_FUNC_IMPL(__imp__sub_828D373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3740"))) PPC_WEAK_FUNC(sub_828D3740);
PPC_FUNC_IMPL(__imp__sub_828D3740) {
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
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D3754:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3790
	ctx.lr = 0x828D375C;
	sub_828D3790(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x828d3754
	if (cr6.lt) goto loc_828D3754;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// addi r10,r11,29144
	ctx.r10.s64 = ctx.r11.s64 + 29144;
	// lbz r11,13(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13);
	// clrlwi r11,r11,26
	ctx.r11.u64 = ctx.r11.u32 & 0x3F;
	// stb r11,13(r10)
	PPC_STORE_U8(ctx.r10.u32 + 13, ctx.r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D3790"))) PPC_WEAK_FUNC(sub_828D3790);
PPC_FUNC_IMPL(__imp__sub_828D3790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D3798;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r30,r11,29144
	ctx.r30.s64 = ctx.r11.s64 + 29144;
	// blt cr6,0x828d37c8
	if (cr6.lt) goto loc_828D37C8;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d37c8
	if (!cr6.lt) goto loc_828D37C8;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d37cc
	goto loc_828D37CC;
loc_828D37C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_828D37CC:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d3ac0
	if (cr6.eq) goto loc_828D3AC0;
	// li r5,148
	ctx.r5.s64 = 148;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D37E0;
	sub_82A0FBE0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d37fc
	if (cr6.lt) goto loc_828D37FC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d37fc
	if (!cr6.lt) goto loc_828D37FC;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3800
	goto loc_828D3800;
loc_828D37FC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3800:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3810
	if (cr6.eq) goto loc_828D3810;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_828D3810:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d382c
	if (cr6.lt) goto loc_828D382C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d382c
	if (!cr6.lt) goto loc_828D382C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3830
	goto loc_828D3830;
loc_828D382C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3830:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d383c
	if (cr6.eq) goto loc_828D383C;
	// stw r28,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_828D383C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3858
	if (cr6.lt) goto loc_828D3858;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3858
	if (!cr6.lt) goto loc_828D3858;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d385c
	goto loc_828D385C;
loc_828D3858:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D385C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3868
	if (cr6.eq) goto loc_828D3868;
	// stb r28,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r28.u8);
loc_828D3868:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3884
	if (cr6.lt) goto loc_828D3884;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3884
	if (!cr6.lt) goto loc_828D3884;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3888
	goto loc_828D3888;
loc_828D3884:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3888:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3894
	if (cr6.eq) goto loc_828D3894;
	// stb r28,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r28.u8);
loc_828D3894:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d38b0
	if (cr6.lt) goto loc_828D38B0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d38b0
	if (!cr6.lt) goto loc_828D38B0;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d38b4
	goto loc_828D38B4;
loc_828D38B0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D38B4:
	// li r29,255
	ctx.r29.s64 = 255;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d38c4
	if (cr6.eq) goto loc_828D38C4;
	// stb r29,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r29.u8);
loc_828D38C4:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d38e0
	if (cr6.lt) goto loc_828D38E0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d38e0
	if (!cr6.lt) goto loc_828D38E0;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d38e4
	goto loc_828D38E4;
loc_828D38E0:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D38E4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d38f0
	if (cr6.eq) goto loc_828D38F0;
	// stb r28,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r28.u8);
loc_828D38F0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d390c
	if (cr6.lt) goto loc_828D390C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d390c
	if (!cr6.lt) goto loc_828D390C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3910
	goto loc_828D3910;
loc_828D390C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3910:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d391c
	if (cr6.eq) goto loc_828D391C;
	// stb r28,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r28.u8);
loc_828D391C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3938
	if (cr6.lt) goto loc_828D3938;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3938
	if (!cr6.lt) goto loc_828D3938;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d393c
	goto loc_828D393C;
loc_828D3938:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D393C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3954
	if (cr6.eq) goto loc_828D3954;
	// lbz r10,13(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// li r9,3
	ctx.r9.s64 = 3;
	// rlwimi r10,r9,0,29,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF07) | (ctx.r10.u64 & 0xF8);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
loc_828D3954:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3bf8
	ctx.lr = 0x828D3960;
	sub_828D3BF8(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d397c
	if (cr6.lt) goto loc_828D397C;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d397c
	if (!cr6.lt) goto loc_828D397C;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3980
	goto loc_828D3980;
loc_828D397C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3980:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d398c
	if (cr6.eq) goto loc_828D398C;
	// stb r29,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r29.u8);
loc_828D398C:
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3c90
	ctx.lr = 0x828D3998;
	sub_828D3C90(ctx, base);
	// li r4,255
	ctx.r4.s64 = 255;
	// bl 0x828d3d80
	ctx.lr = 0x828D39A0;
	sub_828D3D80(ctx, base);
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_828D39A4:
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3dd0
	ctx.lr = 0x828D39B4;
	sub_828D3DD0(ctx, base);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// blt cr6,0x828d39a4
	if (cr6.lt) goto loc_828D39A4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d39dc
	if (cr6.lt) goto loc_828D39DC;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d39dc
	if (!cr6.lt) goto loc_828D39DC;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d39e0
	goto loc_828D39E0;
loc_828D39DC:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D39E0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d39ec
	if (cr6.eq) goto loc_828D39EC;
	// stw r28,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r28.u32);
loc_828D39EC:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3a08
	if (cr6.lt) goto loc_828D3A08;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3a08
	if (!cr6.lt) goto loc_828D3A08;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a0c
	goto loc_828D3A0C;
loc_828D3A08:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A0C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3a18
	if (cr6.eq) goto loc_828D3A18;
	// stw r28,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r28.u32);
loc_828D3A18:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
loc_828D3A1C:
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d4028
	ctx.lr = 0x828D3A28;
	sub_828D4028(ctx, base);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// blt cr6,0x828d3a1c
	if (cr6.lt) goto loc_828D3A1C;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x828d3a50
	if (cr0.lt) goto loc_828D3A50;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x828d3a50
	if (!cr6.lt) goto loc_828D3A50;
	// mulli r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a54
	goto loc_828D3A54;
loc_828D3A50:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3a64
	if (cr6.eq) goto loc_828D3A64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,56(r11)
	PPC_STORE_U8(ctx.r11.u32 + 56, ctx.r10.u8);
loc_828D3A64:
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
loc_828D3A68:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828d3a88
	if (cr6.lt) goto loc_828D3A88;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bge cr6,0x828d3a88
	if (!cr6.lt) goto loc_828D3A88;
	// mulli r11,r31,148
	ctx.r11.s64 = ctx.r31.s64 * 148;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x828d3a8c
	goto loc_828D3A8C;
loc_828D3A88:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D3A8C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3aa8
	if (cr6.eq) goto loc_828D3AA8;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x828d3aa8
	if (!cr6.lt) goto loc_828D3AA8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r29,16(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16, ctx.r29.u8);
loc_828D3AA8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d3ee8
	ctx.lr = 0x828D3AB4;
	sub_828D3EE8(ctx, base);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,32
	cr6.compare<int32_t>(ctx.r8.s32, 32, xer);
	// blt cr6,0x828d3a68
	if (cr6.lt) goto loc_828D3A68;
loc_828D3AC0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D3AC8"))) PPC_WEAK_FUNC(sub_828D3AC8);
PPC_FUNC_IMPL(__imp__sub_828D3AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3aec
	if (cr6.lt) goto loc_828D3AEC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3aec
	if (!cr6.lt) goto loc_828D3AEC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3af0
	goto loc_828D3AF0;
loc_828D3AEC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3AF0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// stw r4,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B08"))) PPC_WEAK_FUNC(sub_828D3B08);
PPC_FUNC_IMPL(__imp__sub_828D3B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3b2c
	if (cr6.lt) goto loc_828D3B2C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3b2c
	if (!cr6.lt) goto loc_828D3B2C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3b30
	goto loc_828D3B30;
loc_828D3B2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3B30:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stw r4,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B40"))) PPC_WEAK_FUNC(sub_828D3B40);
PPC_FUNC_IMPL(__imp__sub_828D3B40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3b64
	if (cr6.lt) goto loc_828D3B64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3b64
	if (!cr6.lt) goto loc_828D3B64;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3b68
	goto loc_828D3B68;
loc_828D3B64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3B68:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lbz r10,13(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// rlwinm r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	// or r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 | ctx.r4.u64;
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3B8C"))) PPC_WEAK_FUNC(sub_828D3B8C);
PPC_FUNC_IMPL(__imp__sub_828D3B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3B90"))) PPC_WEAK_FUNC(sub_828D3B90);
PPC_FUNC_IMPL(__imp__sub_828D3B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// rlwinm r10,r3,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r9,r11,29144
	ctx.r9.s64 = ctx.r11.s64 + 29144;
	// lbz r11,13(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 13);
	// clrlwi r11,r11,26
	ctx.r11.u64 = ctx.r11.u32 & 0x3F;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stb r11,13(r9)
	PPC_STORE_U8(ctx.r9.u32 + 13, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3BB8"))) PPC_WEAK_FUNC(sub_828D3BB8);
PPC_FUNC_IMPL(__imp__sub_828D3BB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3bdc
	if (cr6.lt) goto loc_828D3BDC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3bdc
	if (!cr6.lt) goto loc_828D3BDC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3be0
	goto loc_828D3BE0;
loc_828D3BDC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3BE0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,14(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3BF4"))) PPC_WEAK_FUNC(sub_828D3BF4);
PPC_FUNC_IMPL(__imp__sub_828D3BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3BF8"))) PPC_WEAK_FUNC(sub_828D3BF8);
PPC_FUNC_IMPL(__imp__sub_828D3BF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3c1c
	if (cr6.lt) goto loc_828D3C1C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3c1c
	if (!cr6.lt) goto loc_828D3C1C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3c20
	goto loc_828D3C20;
loc_828D3C1C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3C20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// ble cr6,0x828d3c38
	if (!cr6.gt) goto loc_828D3C38;
	// li r4,11
	ctx.r4.s64 = 11;
loc_828D3C38:
	// stb r4,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3C40"))) PPC_WEAK_FUNC(sub_828D3C40);
PPC_FUNC_IMPL(__imp__sub_828D3C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3c64
	if (cr6.lt) goto loc_828D3C64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3c64
	if (!cr6.lt) goto loc_828D3C64;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3c68
	goto loc_828D3C68;
loc_828D3C64:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3C68:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d3c78
	if (!cr6.eq) goto loc_828D3C78;
loc_828D3C70:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D3C78:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828d3c70
	if (!cr6.lt) goto loc_828D3C70;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3C90"))) PPC_WEAK_FUNC(sub_828D3C90);
PPC_FUNC_IMPL(__imp__sub_828D3C90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3cb4
	if (cr6.lt) goto loc_828D3CB4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3cb4
	if (!cr6.lt) goto loc_828D3CB4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3cb8
	goto loc_828D3CB8;
loc_828D3CB4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3CB8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3cd8
	if (!cr6.gt) goto loc_828D3CD8;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3cd8
	if (cr6.eq) goto loc_828D3CD8;
	// li r4,31
	ctx.r4.s64 = 31;
loc_828D3CD8:
	// stb r4,48(r10)
	PPC_STORE_U8(ctx.r10.u32 + 48, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3CE0"))) PPC_WEAK_FUNC(sub_828D3CE0);
PPC_FUNC_IMPL(__imp__sub_828D3CE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3d04
	if (cr6.lt) goto loc_828D3D04;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3d04
	if (!cr6.lt) goto loc_828D3D04;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r3,148
	ctx.r10.s64 = ctx.r3.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828d3d08
	goto loc_828D3D08;
loc_828D3D04:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3D08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3d74
	if (cr6.eq) goto loc_828D3D74;
	// lbz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// clrlwi r8,r4,24
	ctx.r8.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d3d28
	if (!cr6.eq) goto loc_828D3D28;
loc_828D3D20:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828D3D28:
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,102
	ctx.r9.s64 = ctx.r11.s64 + 102;
loc_828D3D30:
	// lbz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x828d3d50
	if (cr6.eq) goto loc_828D3D50;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x828d3d30
	if (cr6.lt) goto loc_828D3D30;
	// b 0x828d3d74
	goto loc_828D3D74;
loc_828D3D50:
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,101(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x828d3d20
	if (cr6.eq) goto loc_828D3D20;
loc_828D3D74:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3D7C"))) PPC_WEAK_FUNC(sub_828D3D7C);
PPC_FUNC_IMPL(__imp__sub_828D3D7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3D80"))) PPC_WEAK_FUNC(sub_828D3D80);
PPC_FUNC_IMPL(__imp__sub_828D3D80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3da4
	if (cr6.lt) goto loc_828D3DA4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3da4
	if (!cr6.lt) goto loc_828D3DA4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3da8
	goto loc_828D3DA8;
loc_828D3DA4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3DA8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3dc8
	if (!cr6.gt) goto loc_828D3DC8;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3dc8
	if (cr6.eq) goto loc_828D3DC8;
	// li r4,31
	ctx.r4.s64 = 31;
loc_828D3DC8:
	// stb r4,49(r10)
	PPC_STORE_U8(ctx.r10.u32 + 49, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3DD0"))) PPC_WEAK_FUNC(sub_828D3DD0);
PPC_FUNC_IMPL(__imp__sub_828D3DD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3df4
	if (cr6.lt) goto loc_828D3DF4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3df4
	if (!cr6.lt) goto loc_828D3DF4;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3df8
	goto loc_828D3DF8;
loc_828D3DF4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D3DF8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// ble cr6,0x828d3e1c
	if (!cr6.gt) goto loc_828D3E1C;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x828d3e1c
	if (cr6.eq) goto loc_828D3E1C;
	// li r4,31
	ctx.r4.s64 = 31;
	// b 0x828d3e28
	goto loc_828D3E28;
loc_828D3E1C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d3e28
	if (!cr6.eq) goto loc_828D3E28;
	// li r4,255
	ctx.r4.s64 = 255;
loc_828D3E28:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x828d3e38
	if (cr6.lt) goto loc_828D3E38;
	// li r5,5
	ctx.r5.s64 = 5;
loc_828D3E38:
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r4,50(r11)
	PPC_STORE_U8(ctx.r11.u32 + 50, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3E48"))) PPC_WEAK_FUNC(sub_828D3E48);
PPC_FUNC_IMPL(__imp__sub_828D3E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3e6c
	if (cr6.lt) goto loc_828D3E6C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3e6c
	if (!cr6.lt) goto loc_828D3E6C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3e70
	goto loc_828D3E70;
loc_828D3E6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3E70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828d3e88
	if (cr6.lt) goto loc_828D3E88;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// ble cr6,0x828d3e8c
	if (!cr6.gt) goto loc_828D3E8C;
loc_828D3E88:
	// li r4,2
	ctx.r4.s64 = 2;
loc_828D3E8C:
	// stw r4,60(r11)
	PPC_STORE_U32(ctx.r11.u32 + 60, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3E94"))) PPC_WEAK_FUNC(sub_828D3E94);
PPC_FUNC_IMPL(__imp__sub_828D3E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3E98"))) PPC_WEAK_FUNC(sub_828D3E98);
PPC_FUNC_IMPL(__imp__sub_828D3E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3ebc
	if (cr6.lt) goto loc_828D3EBC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3ebc
	if (!cr6.lt) goto loc_828D3EBC;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3ec0
	goto loc_828D3EC0;
loc_828D3EBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3EC0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828d3ed8
	if (cr6.lt) goto loc_828D3ED8;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// ble cr6,0x828d3edc
	if (!cr6.gt) goto loc_828D3EDC;
loc_828D3ED8:
	// li r4,2
	ctx.r4.s64 = 2;
loc_828D3EDC:
	// stw r4,64(r11)
	PPC_STORE_U32(ctx.r11.u32 + 64, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3EE4"))) PPC_WEAK_FUNC(sub_828D3EE4);
PPC_FUNC_IMPL(__imp__sub_828D3EE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3EE8"))) PPC_WEAK_FUNC(sub_828D3EE8);
PPC_FUNC_IMPL(__imp__sub_828D3EE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3f0c
	if (cr6.lt) goto loc_828D3F0C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3f0c
	if (!cr6.lt) goto loc_828D3F0C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3f10
	goto loc_828D3F10;
loc_828D3F0C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_828D3F10:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// extsb r11,r5
	ctx.r11.s64 = ctx.r5.s8;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// cmpwi cr6,r11,-100
	cr6.compare<int32_t>(ctx.r11.s32, -100, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stb r5,68(r11)
	PPC_STORE_U8(ctx.r11.u32 + 68, ctx.r5.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3F44"))) PPC_WEAK_FUNC(sub_828D3F44);
PPC_FUNC_IMPL(__imp__sub_828D3F44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D3F48"))) PPC_WEAK_FUNC(sub_828D3F48);
PPC_FUNC_IMPL(__imp__sub_828D3F48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3f6c
	if (cr6.lt) goto loc_828D3F6C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3f6c
	if (!cr6.lt) goto loc_828D3F6C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d3f70
	goto loc_828D3F70;
loc_828D3F6C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3F70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d3fa8
	if (cr6.eq) goto loc_828D3FA8;
	// lbz r10,102(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 102);
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d3fa8
	if (!cr6.eq) goto loc_828D3FA8;
	// lbz r10,101(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 101);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x828d3fa8
	if (!cr6.eq) goto loc_828D3FA8;
	// lbz r11,103(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 103);
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
loc_828D3FA8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D3FB0"))) PPC_WEAK_FUNC(sub_828D3FB0);
PPC_FUNC_IMPL(__imp__sub_828D3FB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d3fd4
	if (cr6.lt) goto loc_828D3FD4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d3fd4
	if (!cr6.lt) goto loc_828D3FD4;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r3,148
	ctx.r10.s64 = ctx.r3.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828d3fd8
	goto loc_828D3FD8;
loc_828D3FD4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D3FD8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d4014
	if (cr6.eq) goto loc_828D4014;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,101
	ctx.r11.s64 = ctx.r11.s64 + 101;
loc_828D3FEC:
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x828d4004
	if (!cr6.eq) goto loc_828D4004;
	// lbz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r8,6
	cr6.compare<uint32_t>(ctx.r8.u32, 6, xer);
	// beq cr6,0x828d401c
	if (cr6.eq) goto loc_828D401C;
loc_828D4004:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x828d3fec
	if (cr6.lt) goto loc_828D3FEC;
loc_828D4014:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D401C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4024"))) PPC_WEAK_FUNC(sub_828D4024);
PPC_FUNC_IMPL(__imp__sub_828D4024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4028"))) PPC_WEAK_FUNC(sub_828D4028);
PPC_FUNC_IMPL(__imp__sub_828D4028) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x828d404c
	if (cr6.lt) goto loc_828D404C;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x828d404c
	if (!cr6.lt) goto loc_828D404C;
	// lis r10,-31886
	ctx.r10.s64 = -2089680896;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// addi r10,r10,29144
	ctx.r10.s64 = ctx.r10.s64 + 29144;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828d4050
	goto loc_828D4050;
loc_828D404C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D4050:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r8,r11,26
	ctx.r8.s64 = ctx.r11.s64 + 26;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// li r8,255
	ctx.r8.s64 = 255;
	// li r9,14
	ctx.r9.s64 = 14;
	// li r6,0
	ctx.r6.s64 = 0;
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// stb r6,101(r11)
	PPC_STORE_U8(ctx.r11.u32 + 101, ctx.r6.u8);
	// stb r8,102(r11)
	PPC_STORE_U8(ctx.r11.u32 + 102, ctx.r8.u8);
	// stb r8,103(r11)
	PPC_STORE_U8(ctx.r11.u32 + 103, ctx.r8.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4094"))) PPC_WEAK_FUNC(sub_828D4094);
PPC_FUNC_IMPL(__imp__sub_828D4094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4098"))) PPC_WEAK_FUNC(sub_828D4098);
PPC_FUNC_IMPL(__imp__sub_828D4098) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,-4
	ctx.r11.s64 = ctx.r4.s64 + -4;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgt cr6,0x828d41dc
	if (cr6.gt) goto loc_828D41DC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31632
	ctx.r12.s64 = ctx.r12.s64 + -31632;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,16588
	ctx.r12.s64 = ctx.r12.s64 + 16588;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D40CC;
	case 1:
		goto loc_828D40D8;
	case 2:
		goto loc_828D41DC;
	case 3:
		goto loc_828D41DC;
	case 4:
		goto loc_828D41DC;
	case 5:
		goto loc_828D41DC;
	case 6:
		goto loc_828D41DC;
	case 7:
		goto loc_828D41DC;
	case 8:
		goto loc_828D40E4;
	case 9:
		goto loc_828D40F0;
	case 10:
		goto loc_828D40F8;
	case 11:
		goto loc_828D4104;
	case 12:
		goto loc_828D4118;
	case 13:
		goto loc_828D4124;
	case 14:
		goto loc_828D412C;
	case 15:
		goto loc_828D4138;
	case 16:
		goto loc_828D4144;
	case 17:
		goto loc_828D4150;
	case 18:
		goto loc_828D415C;
	case 19:
		goto loc_828D4164;
	case 20:
		goto loc_828D4170;
	case 21:
		goto loc_828D4178;
	case 22:
		goto loc_828D4180;
	case 23:
		goto loc_828D4188;
	case 24:
		goto loc_828D4190;
	case 25:
		goto loc_828D4198;
	case 26:
		goto loc_828D41A0;
	case 27:
		goto loc_828D41A8;
	case 28:
		goto loc_828D41B4;
	case 29:
		goto loc_828D41BC;
	case 30:
		goto loc_828D41C8;
	case 31:
		goto loc_828D41D4;
	default:
		return;
	}
loc_828D40CC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_828D40D0:
	// rlwinm r3,r11,17,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// blr 
	return;
loc_828D40D8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,18,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// blr 
	return;
loc_828D40E4:
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
loc_828D40E8:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_828D40F0:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// b 0x828d40d0
	goto loc_828D40D0;
loc_828D40F8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,12,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// blr 
	return;
loc_828D4104:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r11,0,26,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x30;
loc_828D410C:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
loc_828D4118:
	// lhz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// b 0x828d410c
	goto loc_828D410C;
loc_828D4124:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D412C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// blr 
	return;
loc_828D4138:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,2,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	// blr 
	return;
loc_828D4144:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,13,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	// blr 
	return;
loc_828D4150:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
loc_828D4154:
	// rlwinm r3,r11,21,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	// blr 
	return;
loc_828D415C:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4164:
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r3,r11,26,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// blr 
	return;
loc_828D4170:
	// lhz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 4);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4178:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4180:
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4188:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4190:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D4198:
	// lhz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 20);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41A0:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41A8:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r3,r11,24,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 24) & 0x1;
	// blr 
	return;
loc_828D41B4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x828d40e8
	goto loc_828D40E8;
loc_828D41BC:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,19,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	// blr 
	return;
loc_828D41C8:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r3,r11,20,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	// blr 
	return;
loc_828D41D4:
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// b 0x828d4154
	goto loc_828D4154;
loc_828D41DC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D41E4"))) PPC_WEAK_FUNC(sub_828D41E4);
PPC_FUNC_IMPL(__imp__sub_828D41E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D41E8"))) PPC_WEAK_FUNC(sub_828D41E8);
PPC_FUNC_IMPL(__imp__sub_828D41E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r11,r4,-4
	ctx.r11.s64 = ctx.r4.s64 + -4;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30080
	ctx.r12.s64 = ctx.r12.s64 + -30080;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,16924
	ctx.r12.s64 = ctx.r12.s64 + 16924;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D421C;
	case 1:
		goto loc_828D4224;
	case 2:
		goto loc_828D42FC;
	case 3:
		goto loc_828D42FC;
	case 4:
		goto loc_828D42FC;
	case 5:
		goto loc_828D42FC;
	case 6:
		goto loc_828D42FC;
	case 7:
		goto loc_828D42FC;
	case 8:
		goto loc_828D422C;
	case 9:
		goto loc_828D4234;
	case 10:
		goto loc_828D423C;
	case 11:
		goto loc_828D4244;
	case 12:
		goto loc_828D424C;
	case 13:
		goto loc_828D4264;
	case 14:
		goto loc_828D426C;
	case 15:
		goto loc_828D4274;
	case 16:
		goto loc_828D427C;
	case 17:
		goto loc_828D4284;
	case 18:
		goto loc_828D428C;
	case 19:
		goto loc_828D4294;
	case 20:
		goto loc_828D429C;
	case 21:
		goto loc_828D42A4;
	case 22:
		goto loc_828D42AC;
	case 23:
		goto loc_828D42B4;
	case 24:
		goto loc_828D42BC;
	case 25:
		goto loc_828D42C4;
	case 26:
		goto loc_828D42CC;
	case 27:
		goto loc_828D42D4;
	case 28:
		goto loc_828D42DC;
	case 29:
		goto loc_828D42E4;
	case 30:
		goto loc_828D42EC;
	case 31:
		goto loc_828D42F4;
	default:
		return;
	}
loc_828D421C:
	// li r4,64
	ctx.r4.s64 = 64;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4224:
	// li r4,65
	ctx.r4.s64 = 65;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D422C:
	// li r4,66
	ctx.r4.s64 = 66;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4234:
	// li r4,68
	ctx.r4.s64 = 68;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D423C:
	// li r4,82
	ctx.r4.s64 = 82;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4244:
	// li r4,84
	ctx.r4.s64 = 84;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D424C:
	// subfic r11,r5,0
	xer.ca = ctx.r5.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r5.s64;
	// li r10,2
	ctx.r10.s64 = 2;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,85
	ctx.r4.s64 = 85;
	// and r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4264:
	// li r4,83
	ctx.r4.s64 = 83;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D426C:
	// li r4,87
	ctx.r4.s64 = 87;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4274:
	// li r4,86
	ctx.r4.s64 = 86;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D427C:
	// li r4,88
	ctx.r4.s64 = 88;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4284:
	// li r4,89
	ctx.r4.s64 = 89;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D428C:
	// li r4,67
	ctx.r4.s64 = 67;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4294:
	// li r4,69
	ctx.r4.s64 = 69;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D429C:
	// li r4,70
	ctx.r4.s64 = 70;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42A4:
	// li r4,71
	ctx.r4.s64 = 71;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42AC:
	// li r4,72
	ctx.r4.s64 = 72;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42B4:
	// li r4,73
	ctx.r4.s64 = 73;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42BC:
	// li r4,74
	ctx.r4.s64 = 74;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42C4:
	// li r4,75
	ctx.r4.s64 = 75;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42CC:
	// li r4,76
	ctx.r4.s64 = 76;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42D4:
	// li r4,77
	ctx.r4.s64 = 77;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42DC:
	// li r4,78
	ctx.r4.s64 = 78;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42E4:
	// li r4,79
	ctx.r4.s64 = 79;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42EC:
	// li r4,80
	ctx.r4.s64 = 80;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42F4:
	// li r4,81
	ctx.r4.s64 = 81;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D42FC:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D4300"))) PPC_WEAK_FUNC(sub_828D4300);
PPC_FUNC_IMPL(__imp__sub_828D4300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgt cr6,0x828d4404
	if (cr6.gt) goto loc_828D4404;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31656
	ctx.r12.s64 = ctx.r12.s64 + -31656;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,17204
	ctx.r12.s64 = ctx.r12.s64 + 17204;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D4334;
	case 1:
		goto loc_828D4340;
	case 2:
		goto loc_828D434C;
	case 3:
		goto loc_828D4358;
	case 4:
		goto loc_828D4364;
	case 5:
		goto loc_828D4370;
	case 6:
		goto loc_828D437C;
	case 7:
		goto loc_828D4388;
	case 8:
		goto loc_828D4404;
	case 9:
		goto loc_828D4394;
	case 10:
		goto loc_828D43A0;
	case 11:
		goto loc_828D43AC;
	case 12:
		goto loc_828D43B8;
	case 13:
		goto loc_828D43C4;
	case 14:
		goto loc_828D43D0;
	case 15:
		goto loc_828D4404;
	case 16:
		goto loc_828D4404;
	case 17:
		goto loc_828D43DC;
	case 18:
		goto loc_828D43E8;
	case 19:
		goto loc_828D4404;
	case 20:
		goto loc_828D43F4;
	case 21:
		goto loc_828D43FC;
	default:
		return;
	}
loc_828D4334:
	// lhz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 36);
loc_828D4338:
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
loc_828D4340:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,17,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1;
	// blr 
	return;
loc_828D434C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,18,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	// blr 
	return;
loc_828D4358:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,19,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1;
	// blr 
	return;
loc_828D4364:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,20,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1;
	// blr 
	return;
loc_828D4370:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,21,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1;
	// blr 
	return;
loc_828D437C:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,22,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1;
	// blr 
	return;
loc_828D4388:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,23,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x1;
	// blr 
	return;
loc_828D4394:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,25,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1;
	// blr 
	return;
loc_828D43A0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,26,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// blr 
	return;
loc_828D43AC:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
loc_828D43B8:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,28,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// blr 
	return;
loc_828D43C4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,29,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// blr 
	return;
loc_828D43D0:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r3,r11,30,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// blr 
	return;
loc_828D43DC:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,9,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	// blr 
	return;
loc_828D43E8:
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r3,r11,10,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	// blr 
	return;
loc_828D43F4:
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// b 0x828d4338
	goto loc_828D4338;
loc_828D43FC:
	// lhz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 24);
	// b 0x828d4338
	goto loc_828D4338;
loc_828D4404:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D440C"))) PPC_WEAK_FUNC(sub_828D440C);
PPC_FUNC_IMPL(__imp__sub_828D440C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D4410"))) PPC_WEAK_FUNC(sub_828D4410);
PPC_FUNC_IMPL(__imp__sub_828D4410) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r4,-1
	ctx.r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-30104
	ctx.r12.s64 = ctx.r12.s64 + -30104;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32115
	ctx.r12.s64 = -2104688640;
	// nop 
	// addi r12,r12,17476
	ctx.r12.s64 = ctx.r12.s64 + 17476;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828D4444;
	case 1:
		goto loc_828D444C;
	case 2:
		goto loc_828D4454;
	case 3:
		goto loc_828D445C;
	case 4:
		goto loc_828D4464;
	case 5:
		goto loc_828D446C;
	case 6:
		goto loc_828D4474;
	case 7:
		goto loc_828D447C;
	case 8:
		goto loc_828D44D4;
	case 9:
		goto loc_828D4484;
	case 10:
		goto loc_828D448C;
	case 11:
		goto loc_828D4494;
	case 12:
		goto loc_828D449C;
	case 13:
		goto loc_828D44A4;
	case 14:
		goto loc_828D44AC;
	case 15:
		goto loc_828D44D4;
	case 16:
		goto loc_828D44D4;
	case 17:
		goto loc_828D44B4;
	case 18:
		goto loc_828D44BC;
	case 19:
		goto loc_828D44D4;
	case 20:
		goto loc_828D44C4;
	case 21:
		goto loc_828D44CC;
	default:
		return;
	}
loc_828D4444:
	// li r4,46
	ctx.r4.s64 = 46;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D444C:
	// li r4,47
	ctx.r4.s64 = 47;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4454:
	// li r4,48
	ctx.r4.s64 = 48;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D445C:
	// li r4,49
	ctx.r4.s64 = 49;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4464:
	// li r4,50
	ctx.r4.s64 = 50;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D446C:
	// li r4,51
	ctx.r4.s64 = 51;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4474:
	// li r4,52
	ctx.r4.s64 = 52;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D447C:
	// li r4,53
	ctx.r4.s64 = 53;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4484:
	// li r4,54
	ctx.r4.s64 = 54;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D448C:
	// li r4,55
	ctx.r4.s64 = 55;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D4494:
	// li r4,56
	ctx.r4.s64 = 56;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D449C:
	// li r4,57
	ctx.r4.s64 = 57;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44A4:
	// li r4,58
	ctx.r4.s64 = 58;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44AC:
	// li r4,59
	ctx.r4.s64 = 59;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44B4:
	// li r4,60
	ctx.r4.s64 = 60;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44BC:
	// li r4,61
	ctx.r4.s64 = 61;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44C4:
	// li r4,62
	ctx.r4.s64 = 62;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44CC:
	// li r4,63
	ctx.r4.s64 = 63;
	// b 0x822786c0
	sub_822786C0(ctx, base);
	return;
loc_828D44D4:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D44D8"))) PPC_WEAK_FUNC(sub_828D44D8);
PPC_FUNC_IMPL(__imp__sub_828D44D8) {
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
	// bl 0x82279138
	ctx.lr = 0x828D44F0;
	sub_82279138(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,148
	ctx.r10.s64 = 148;
	// li r9,15
	ctx.r9.s64 = 15;
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
	// stb r11,45(r31)
	PPC_STORE_U8(ctx.r31.u32 + 45, ctx.r11.u8);
	// stb r11,46(r31)
	PPC_STORE_U8(ctx.r31.u32 + 46, ctx.r11.u8);
	// stb r11,47(r31)
	PPC_STORE_U8(ctx.r31.u32 + 47, ctx.r11.u8);
	// stb r10,48(r31)
	PPC_STORE_U8(ctx.r31.u32 + 48, ctx.r10.u8);
	// stb r11,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r11.u8);
	// stb r11,49(r31)
	PPC_STORE_U8(ctx.r31.u32 + 49, ctx.r11.u8);
	// stb r11,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r11.u8);
	// stb r9,51(r31)
	PPC_STORE_U8(ctx.r31.u32 + 51, ctx.r9.u8);
	// stb r11,53(r31)
	PPC_STORE_U8(ctx.r31.u32 + 53, ctx.r11.u8);
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D4538"))) PPC_WEAK_FUNC(sub_828D4538);
PPC_FUNC_IMPL(__imp__sub_828D4538) {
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
	// li r5,44
	ctx.r5.s64 = 44;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D455C;
	sub_82A12C20(ctx, base);
	// addi r11,r31,44
	ctx.r11.s64 = ctx.r31.s64 + 44;
	// lis r10,56
	ctx.r10.s64 = 3670016;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,13,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0xFF;
	// stb r11,45(r30)
	PPC_STORE_U8(ctx.r30.u32 + 45, ctx.r11.u8);
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// rlwinm r11,r11,17,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x7F;
	// stb r11,46(r30)
	PPC_STORE_U8(ctx.r30.u32 + 46, ctx.r11.u8);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// stb r11,51(r30)
	PPC_STORE_U8(ctx.r30.u32 + 51, ctx.r11.u8);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// rlwinm r11,r11,15,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0xFF;
	// stb r11,49(r30)
	PPC_STORE_U8(ctx.r30.u32 + 49, ctx.r11.u8);
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// stb r11,48(r30)
	PPC_STORE_U8(ctx.r30.u32 + 48, ctx.r11.u8);
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// rlwinm r11,r11,0,0,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF80000;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,53(r30)
	PPC_STORE_U8(ctx.r30.u32 + 53, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D45D0"))) PPC_WEAK_FUNC(sub_828D45D0);
PPC_FUNC_IMPL(__imp__sub_828D45D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D45D8;
	__savegprlr_23(ctx, base);
	// clrlwi r29,r4,24
	ctx.r29.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// blt cr6,0x828d4d18
	if (cr6.lt) goto loc_828D4D18;
	// beq cr6,0x828d4ab4
	if (cr6.eq) goto loc_828D4AB4;
	// cmplwi cr6,r29,3
	cr6.compare<uint32_t>(ctx.r29.u32, 3, xer);
	// beq cr6,0x828d484c
	if (cr6.eq) goto loc_828D484C;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bne cr6,0x828d4f80
	if (!cr6.eq) goto loc_828D4F80;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r28,16(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r27,20(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r7,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,160
	ctx.r7.s64 = ctx.r7.s64 * 160;
	// mulli r9,r9,120
	ctx.r9.s64 = ctx.r9.s64 * 120;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r6,r6,17,0,14
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// subf r8,r6,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r6.s64;
	// rlwinm r6,r7,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r30,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r6,r6,160
	ctx.r6.s64 = ctx.r6.s64 * 160;
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r4,r4,90
	ctx.r4.s64 = ctx.r4.s64 * 90;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// subf r6,r6,r7
	ctx.r6.s64 = ctx.r7.s64 - ctx.r6.s64;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r7,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// subf r7,r4,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r4.s64;
	// rlwinm r10,r31,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// stw r6,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// rlwinm r26,r8,23,25,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwimi r7,r30,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r26,r26,90
	ctx.r26.s64 = ctx.r26.s64 * 90;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// rlwinm r4,r7,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// divwu r26,r26,r11
	ctx.r26.u32 = PPCDivide(ctx.r26.u32, ctx.r11.u32);
	// rlwinm r9,r28,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r27,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 15) & 0x7F;
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// rlwinm r26,r26,9,0,22
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwimi r10,r31,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// subf r6,r26,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r26.s64;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// subf r9,r9,r28
	ctx.r9.s64 = ctx.r28.s64 - ctx.r9.s64;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r9,r28,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// subf r7,r5,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r5.s64;
	// rlwinm r31,r9,15,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r10,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r4,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwimi r7,r27,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// mulli r28,r28,120
	ctx.r28.s64 = ctx.r28.s64 * 120;
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// rlwinm r30,r7,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r28,r28,25,0,6
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// rlwimi r6,r8,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// subf r8,r31,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r31.s64;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r31,r28,r10
	ctx.r31.s64 = ctx.r10.s64 - ctx.r28.s64;
	// subf r5,r5,r4
	ctx.r5.s64 = ctx.r4.s64 - ctx.r5.s64;
	// rlwinm r30,r30,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r31,r10,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r4,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwinm r10,r6,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// subf r4,r30,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r30.s64;
	// mulli r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 * 120;
	// rlwimi r4,r7,0,23,15
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r4.u64 & 0xFE00);
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r9,r5,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r4,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// rlwinm r28,r31,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r30,r8,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// mulli r7,r7,120
	ctx.r7.s64 = ctx.r7.s64 * 120;
	// mulli r28,r28,180
	ctx.r28.s64 = ctx.r28.s64 * 180;
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r10,r6,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwinm r30,r28,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// subf r10,r30,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r30.s64;
	// rlwimi r9,r5,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwimi r7,r4,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// rlwimi r10,r31,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r11,r8,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// b 0x828d4f7c
	goto loc_828D4F7C;
loc_828D484C:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r6,8(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r24,20(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// rlwimi r10,r8,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r8,r7,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r10,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// mulli r8,r8,80
	ctx.r8.s64 = ctx.r8.s64 * 80;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r9,r6,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r9,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r8,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// subf r7,r7,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r7.s64;
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// subf r8,r8,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r8.s64;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// divwu r10,r6,r11
	ctx.r10.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r8,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// mulli r6,r6,80
	ctx.r6.s64 = ctx.r6.s64 * 80;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r5,r31,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// divwu r9,r6,r11
	ctx.r9.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mulli r5,r5,80
	ctx.r5.s64 = ctx.r5.s64 * 80;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r30,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// divwu r6,r5,r11
	ctx.r6.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divwu r5,r4,r11
	ctx.r5.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// rlwimi r9,r8,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r8,r31,r11
	ctx.r8.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// subf r5,r5,r7
	ctx.r5.s64 = ctx.r7.s64 - ctx.r5.s64;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwimi r5,r7,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r4,r4,48
	ctx.r4.s64 = ctx.r4.s64 * 48;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// subf r8,r8,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r8.s64;
	// divwu r9,r4,r11
	ctx.r9.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r6,r6,r28
	ctx.r6.s64 = ctx.r28.s64 - ctx.r6.s64;
	// rlwinm r7,r27,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r24,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 15) & 0x7F;
	// rlwimi r8,r30,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// rlwimi r6,r28,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// rlwinm r4,r8,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// subf r4,r4,r8
	ctx.r4.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r4,r8,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// subf r8,r5,r24
	ctx.r8.s64 = ctx.r24.s64 - ctx.r5.s64;
	// rlwinm r5,r4,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwimi r8,r24,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r24.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// rlwinm r31,r8,23,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// subf r7,r7,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r7.s64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r7,r27,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// mulli r31,r31,60
	ctx.r31.s64 = ctx.r31.s64 * 60;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r28,r6,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r30,r7,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subf r5,r5,r4
	ctx.r5.s64 = ctx.r4.s64 - ctx.r5.s64;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// rlwinm r31,r31,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r9,r10,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r5,r4,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r4,r28,r11
	ctx.r4.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// subf r31,r31,r8
	ctx.r31.s64 = ctx.r8.s64 - ctx.r31.s64;
	// divwu r10,r30,r11
	ctx.r10.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r30,r9,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r31,r8,0,23,15
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r31.u64 & 0xFE00);
	// mulli r8,r30,60
	ctx.r8.s64 = ctx.r30.s64 * 60;
	// subf r4,r4,r6
	ctx.r4.s64 = ctx.r6.s64 - ctx.r4.s64;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r28,r5,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwimi r4,r6,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r30,r28,30
	ctx.r30.s64 = ctx.r28.s64 * 30;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r6,r31,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// rlwinm r28,r4,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r10,r7,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r28,r28,90
	ctx.r28.s64 = ctx.r28.s64 * 90;
	// rlwimi r8,r9,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// divwu r7,r30,r11
	ctx.r7.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// divwu r9,r28,r11
	ctx.r9.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r30,r10,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// rlwinm r8,r6,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r7,r7,r5
	ctx.r7.s64 = ctx.r5.s64 - ctx.r7.s64;
	// subf r8,r8,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r8.s64;
	// subf r9,r9,r4
	ctx.r9.s64 = ctx.r4.s64 - ctx.r9.s64;
	// rlwimi r7,r5,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r8,r31,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// stw r7,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// rlwimi r9,r4,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// b 0x828d4f78
	goto loc_828D4F78;
loc_828D4AB4:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,24(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r28,12(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r26,20(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwimi r10,r8,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r6,29,19,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FC0;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r4,r6,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r6,r7,r11
	ctx.r6.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r6,r6,17,0,14
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 17) & 0xFFFE0000;
	// add r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r8,r4,r31
	ctx.r8.u64 = ctx.r4.u64 + ctx.r31.u64;
	// rlwinm r5,r30,5,19,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0x1FC0;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwimi r8,r31,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r6,r9,0,15,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r6.u64 & 0xFE0000);
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r8,5,19,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0x1FC0;
	// rlwinm r31,r28,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r30,r6,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// mulli r28,r4,48
	ctx.r28.s64 = ctx.r4.s64 * 48;
	// add r4,r5,r10
	ctx.r4.u64 = ctx.r5.u64 + ctx.r10.u64;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// mulli r5,r30,48
	ctx.r5.s64 = ctx.r30.s64 * 48;
	// divwu r30,r28,r11
	ctx.r30.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r28,r31,r11
	ctx.r28.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r31,r30,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// add r25,r9,r8
	ctx.r25.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r4,r10,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r10,r28,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// add r28,r31,r7
	ctx.r28.u64 = ctx.r31.u64 + ctx.r7.u64;
	// rlwinm r30,r5,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r27,r27,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwimi r25,r8,0,31,23
	ctx.r25.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r25.u64 & 0xFE);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwimi r28,r7,0,23,15
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r28.u64 & 0xFE00);
	// stw r25,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r25.u32);
	// rlwinm r8,r26,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 15) & 0x7F;
	// add r5,r30,r6
	ctx.r5.u64 = ctx.r30.u64 + ctx.r6.u64;
	// stw r28,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r28.u32);
	// mulli r7,r27,48
	ctx.r7.s64 = ctx.r27.s64 * 48;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mulli r9,r8,48
	ctx.r9.s64 = ctx.r8.s64 * 48;
	// rlwimi r5,r6,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divwu r8,r7,r11
	ctx.r8.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// rlwinm r7,r10,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,30
	ctx.r7.s64 = ctx.r7.s64 * 30;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r30,r9,r11
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r9,r7,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// rlwimi r9,r10,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r8,r6,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r9,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r30,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 17) & 0xFFFE0000;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// add r7,r7,r26
	ctx.r7.u64 = ctx.r7.u64 + ctx.r26.u64;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r7,r26,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r26.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r31,r5,31,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// rlwimi r10,r9,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r28,r4,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// mulli r6,r6,30
	ctx.r6.s64 = ctx.r6.s64 * 30;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r30,r7,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// mulli r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 * 48;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r27,r9,r11
	ctx.r27.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r6,r10,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r28,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// rlwinm r31,r27,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r30,r30,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r31,r8
	ctx.r6.u64 = ctx.r31.u64 + ctx.r8.u64;
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// add r28,r9,r5
	ctx.r28.u64 = ctx.r9.u64 + ctx.r5.u64;
	// add r9,r30,r7
	ctx.r9.u64 = ctx.r30.u64 + ctx.r7.u64;
	// rlwimi r6,r8,0,15,7
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r6.u64 & 0xFE0000);
	// rlwimi r10,r4,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwinm r7,r6,31,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r9,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r4,r4,60
	ctx.r4.s64 = ctx.r4.s64 * 60;
	// mulli r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 * 48;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r11,r8,r11
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,25,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r4,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwimi r28,r5,0,31,23
	ctx.r28.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r28.u64 & 0xFE);
	// rlwimi r11,r9,0,7,31
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r10,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// stw r28,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r28.u32);
	// rlwimi r7,r6,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r7,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r7.u32);
	// b 0x828d4f80
	goto loc_828D4F80;
loc_828D4D18:
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r7,r8,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r27,16(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r26,20(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r7,r7,120
	ctx.r7.s64 = ctx.r7.s64 * 120;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r5,r5,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwinm r25,r10,15,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// add r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 + ctx.r8.u64;
	// divwu r7,r5,r11
	ctx.r7.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r5,r25,120
	ctx.r5.s64 = ctx.r25.s64 * 120;
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r7,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r7,r5,r11
	ctx.r7.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r5,r9,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r4,r8,31,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwinm r10,r5,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// mulli r5,r4,120
	ctx.r5.s64 = ctx.r4.s64 * 120;
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// rlwinm r30,r30,7,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r4,r4,90
	ctx.r4.s64 = ctx.r4.s64 * 90;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r28,r28,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r30,r30,90
	ctx.r30.s64 = ctx.r30.s64 * 90;
	// divwu r5,r4,r11
	ctx.r5.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// mulli r28,r28,120
	ctx.r28.s64 = ctx.r28.s64 * 120;
	// rlwinm r25,r10,23,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// add r24,r9,r8
	ctx.r24.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r4,r5,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r9,r30,r11
	ctx.r9.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r5,r28,r11
	ctx.r5.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// mulli r30,r25,90
	ctx.r30.s64 = ctx.r25.s64 * 90;
	// rlwinm r28,r27,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 7) & 0x7F;
	// rlwimi r24,r8,0,31,23
	ctx.r24.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r24.u64 & 0xFE);
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// add r27,r4,r7
	ctx.r27.u64 = ctx.r4.u64 + ctx.r7.u64;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// stw r24,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r24.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// mulli r28,r28,90
	ctx.r28.s64 = ctx.r28.s64 * 90;
	// rlwimi r27,r7,0,23,15
	ctx.r27.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r27.u64 & 0xFE00);
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// stw r27,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r27.u32);
	// rlwinm r7,r30,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r30,r28,r11
	ctx.r30.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// rlwinm r8,r30,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xFE000000;
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r30,r9,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// add r6,r8,r4
	ctx.r6.u64 = ctx.r8.u64 + ctx.r4.u64;
	// mulli r8,r30,60
	ctx.r8.s64 = ctx.r30.s64 * 60;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r30,r26,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r10,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// mulli r10,r30,90
	ctx.r10.s64 = ctx.r30.s64 * 90;
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// divwu r30,r10,r11
	ctx.r30.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r7,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// mulli r10,r10,90
	ctx.r10.s64 = ctx.r10.s64 * 90;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r28,r9,90
	ctx.r28.s64 = ctx.r9.s64 * 90;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r4,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r30,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// add r8,r10,r26
	ctx.r8.u64 = ctx.r10.u64 + ctx.r26.u64;
	// rlwinm r10,r9,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwimi r8,r26,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r26.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// divwu r4,r28,r11
	ctx.r4.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r31,r10,r11
	ctx.r31.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r30,r6,15,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r8,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r27,r5,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r4,r31,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r31,r30,120
	ctx.r31.s64 = ctx.r30.s64 * 120;
	// mulli r30,r28,120
	ctx.r30.s64 = ctx.r28.s64 * 120;
	// mulli r28,r27,90
	ctx.r28.s64 = ctx.r27.s64 * 90;
	// add r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwimi r4,r9,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// rlwimi r10,r7,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwinm r9,r30,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFFFE00;
	// stw r4,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// rlwinm r7,r28,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 25) & 0xFE000000;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r10,r31,r6
	ctx.r10.u64 = ctx.r31.u64 + ctx.r6.u64;
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r7,r5,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r10,r6,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwinm r8,r9,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r7,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r10,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r8,r8,90
	ctx.r8.s64 = ctx.r8.s64 * 90;
	// mulli r5,r5,120
	ctx.r5.s64 = ctx.r5.s64 * 120;
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r8,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r5,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r7,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
loc_828D4F78:
	// rlwimi r11,r10,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
loc_828D4F7C:
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D4F80:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bge cr6,0x828d51c0
	if (!cr6.lt) goto loc_828D51C0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,99
	ctx.r10.s64 = 99;
	// rlwinm r11,r11,0,16,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r11,50688
	cr6.compare<uint32_t>(ctx.r11.u32, 50688, xer);
	// ble cr6,0x828d4fa8
	if (!cr6.gt) goto loc_828D4FA8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828D4FA8:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r11,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r9,198
	cr6.compare<uint32_t>(ctx.r9.u32, 198, xer);
	// ble cr6,0x828d4fc0
	if (!cr6.gt) goto loc_828D4FC0;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_828D4FC0:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r11,198
	cr6.compare<uint32_t>(ctx.r11.u32, 198, xer);
	// ble cr6,0x828d4fdc
	if (!cr6.gt) goto loc_828D4FDC;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D4FDC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r8,-14848
	ctx.r8.s64 = -973078528;
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d4ffc
	if (!cr6.gt) goto loc_828D4FFC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D4FFC:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r9,198
	ctx.r9.s64 = 12976128;
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5018
	if (!cr6.gt) goto loc_828D5018;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D5018:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d5030
	if (!cr6.gt) goto loc_828D5030;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D5030:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d504c
	if (!cr6.gt) goto loc_828D504C;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D504C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5064
	if (!cr6.gt) goto loc_828D5064;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D5064:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d507c
	if (!cr6.gt) goto loc_828D507C;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D507C:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r7,r11,0,24,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r7,198
	cr6.compare<uint32_t>(ctx.r7.u32, 198, xer);
	// ble cr6,0x828d5094
	if (!cr6.gt) goto loc_828D5094;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D5094:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d50b0
	if (!cr6.gt) goto loc_828D50B0;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50B0:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d50c8
	if (!cr6.gt) goto loc_828D50C8;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50C8:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,16,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r7,50688
	cr6.compare<uint32_t>(ctx.r7.u32, 50688, xer);
	// ble cr6,0x828d50e0
	if (!cr6.gt) goto loc_828D50E0;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50E0:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r7,r11,0,24,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r7,198
	cr6.compare<uint32_t>(ctx.r7.u32, 198, xer);
	// ble cr6,0x828d50f8
	if (!cr6.gt) goto loc_828D50F8;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D50F8:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5114
	if (!cr6.gt) goto loc_828D5114;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D5114:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r7,r11,0,8,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d512c
	if (!cr6.gt) goto loc_828D512C;
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D512C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d5148
	if (!cr6.gt) goto loc_828D5148;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r10,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5148:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r11,0,16,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r9,50688
	cr6.compare<uint32_t>(ctx.r9.u32, 50688, xer);
	// ble cr6,0x828d5160
	if (!cr6.gt) goto loc_828D5160;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5160:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r11,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5178
	if (!cr6.gt) goto loc_828D5178;
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D5178:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r11,0,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// ble cr6,0x828d5190
	if (!cr6.gt) goto loc_828D5190;
	// rlwimi r11,r10,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D5190:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r11,0,16,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r9,50688
	cr6.compare<uint32_t>(ctx.r9.u32, 50688, xer);
	// ble cr6,0x828d51a8
	if (!cr6.gt) goto loc_828D51A8;
	// rlwimi r11,r10,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D51A8:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r9,r11,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r9,198
	cr6.compare<uint32_t>(ctx.r9.u32, 198, xer);
	// ble cr6,0x828d51c0
	if (!cr6.gt) goto loc_828D51C0;
	// rlwimi r11,r10,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D51C0:
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D51C4"))) PPC_WEAK_FUNC(sub_828D51C4);
PPC_FUNC_IMPL(__imp__sub_828D51C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D51C8"))) PPC_WEAK_FUNC(sub_828D51C8);
PPC_FUNC_IMPL(__imp__sub_828D51C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x828D51D0;
	__savegprlr_14(ctx, base);
	// lwz r24,20(r3)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// clrlwi r14,r4,24
	ctx.r14.u64 = ctx.r4.u32 & 0xFF;
	// lwz r25,16(r3)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r20,r24,15,25,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 15) & 0x7F;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r18,r25,7,25,31
	ctx.r18.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 7) & 0x7F;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r19,r25,15,25,31
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 15) & 0x7F;
	// lwz r16,12(r3)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r26,r10,31,25,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r15,24(r3)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r21,r24,23,25,31
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 23) & 0x7F;
	// rlwinm r23,r24,7,25,31
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 7) & 0x7F;
	// stw r25,-236(r1)
	PPC_STORE_U32(ctx.r1.u32 + -236, ctx.r25.u32);
	// stw r24,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r24.u32);
	// rlwinm r27,r15,31,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 31) & 0x7F;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// stw r9,-168(r1)
	PPC_STORE_U32(ctx.r1.u32 + -168, ctx.r9.u32);
	// rlwinm r17,r16,31,25,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 31) & 0x7F;
	// stw r3,20(r1)
	PPC_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// rlwinm r22,r15,7,25,31
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 7) & 0x7F;
	// stw r15,-248(r1)
	PPC_STORE_U32(ctx.r1.u32 + -248, ctx.r15.u32);
	// rlwinm r24,r15,23,25,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 23) & 0x7F;
	// stw r14,-240(r1)
	PPC_STORE_U32(ctx.r1.u32 + -240, ctx.r14.u32);
	// rlwinm r25,r25,31,25,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7F;
	// stw r11,-244(r1)
	PPC_STORE_U32(ctx.r1.u32 + -244, ctx.r11.u32);
	// rlwinm r28,r9,7,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// stw r16,-264(r1)
	PPC_STORE_U32(ctx.r1.u32 + -264, ctx.r16.u32);
	// rlwinm r29,r9,15,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// stb r26,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r26.u8);
	// rlwinm r30,r9,23,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// stb r27,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r27.u8);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// stb r17,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r17.u8);
	// rlwinm r31,r11,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// stb r18,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r18.u8);
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// stb r19,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r19.u8);
	// rlwinm r5,r11,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 23) & 0x7F;
	// stb r20,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r20.u8);
	// rlwinm r6,r11,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// stb r21,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r21.u8);
	// rlwinm r7,r16,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 7) & 0x7F;
	// stb r22,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r22.u8);
	// rlwinm r8,r16,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 15) & 0x7F;
	// stb r23,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r23.u8);
	// rlwinm r9,r16,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 23) & 0x7F;
	// stb r24,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r24.u8);
	// cmplwi cr6,r14,1
	cr6.compare<uint32_t>(ctx.r14.u32, 1, xer);
	// stb r25,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r25.u8);
	// blt cr6,0x828d5e94
	if (cr6.lt) goto loc_828D5E94;
	// beq cr6,0x828d5b48
	if (cr6.eq) goto loc_828D5B48;
	// cmplwi cr6,r14,3
	cr6.compare<uint32_t>(ctx.r14.u32, 3, xer);
	// blt cr6,0x828d5828
	if (cr6.lt) goto loc_828D5828;
	// beq cr6,0x828d5550
	if (cr6.eq) goto loc_828D5550;
	// cmplwi cr6,r14,5
	cr6.compare<uint32_t>(ctx.r14.u32, 5, xer);
	// bge cr6,0x828d61e8
	if (!cr6.lt) goto loc_828D61E8;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// stw r3,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r3.u32);
	// stw r11,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r11.u32);
	// mulli r11,r3,160
	ctx.r11.s64 = ctx.r3.s64 * 160;
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// rotlwi r27,r29,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// stw r30,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r30.u32);
	// rotlwi r25,r30,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// lwz r3,-256(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// mulli r29,r29,120
	ctx.r29.s64 = ctx.r29.s64 * 120;
	// stw r28,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r28.u32);
	// lwz r26,-308(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r29,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r29.u32);
	// mulli r30,r30,120
	ctx.r30.s64 = ctx.r30.s64 * 120;
	// lwz r29,-324(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r11,r28,120
	ctx.r11.s64 = ctx.r28.s64 * 120;
	// stw r10,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r10.u32);
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// lwz r11,-272(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// lwz r24,-280(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r7,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r7.u32);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lwz r22,-308(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stw r6,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// li r20,1000
	ctx.r20.s64 = 1000;
	// stw r31,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r31.u32);
	// li r21,1000
	ctx.r21.s64 = 1000;
	// stw r8,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r8.u32);
	// li r19,1000
	ctx.r19.s64 = 1000;
	// stw r5,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r5.u32);
	// mulli r14,r6,120
	ctx.r14.s64 = ctx.r6.s64 * 120;
	// lwz r23,-324(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lwz r30,-256(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// stw r9,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r9.u32);
	// stw r4,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r4.u32);
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// li r18,1000
	ctx.r18.s64 = 1000;
	// li r17,1000
	ctx.r17.s64 = 1000;
	// mulli r16,r4,180
	ctx.r16.s64 = ctx.r4.s64 * 180;
	// mulli r15,r5,90
	ctx.r15.s64 = ctx.r5.s64 * 90;
	// li r6,1000
	ctx.r6.s64 = 1000;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// divw r26,r26,r20
	ctx.r26.s32 = PPCDivide(ctx.r26.s32, ctx.r20.s32);
	// li r5,1000
	ctx.r5.s64 = 1000;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// mulli r31,r31,180
	ctx.r31.s64 = ctx.r31.s64 * 180;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// divw r10,r10,r21
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r21.s32);
	// divw r29,r29,r19
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r19.s32);
	// rotlwi r28,r28,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// divw r30,r30,r18
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r18.s32);
	// divw r24,r24,r17
	ctx.r24.s32 = PPCDivide(ctx.r24.s32, ctx.r17.s32);
	// divw r22,r22,r21
	ctx.r22.s32 = PPCDivide(ctx.r22.s32, ctx.r21.s32);
	// divw r7,r7,r6
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r6.s32);
	// divw r31,r31,r20
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r20.s32);
	// divw r21,r16,r19
	ctx.r21.s32 = PPCDivide(ctx.r16.s32, ctx.r19.s32);
	// divw r8,r8,r5
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r5.s32);
	// divw r9,r9,r4
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r4.s32);
	// subf r6,r26,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r26.s64;
	// divw r20,r15,r18
	ctx.r20.s32 = PPCDivide(ctx.r15.s32, ctx.r18.s32);
	// divw r19,r14,r17
	ctx.r19.s32 = PPCDivide(ctx.r14.s32, ctx.r17.s32);
	// subf r10,r10,r23
	ctx.r10.s64 = ctx.r23.s64 - ctx.r10.s64;
	// subf r5,r29,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r29.s64;
	// subf r4,r30,r28
	ctx.r4.s64 = ctx.r28.s64 - ctx.r30.s64;
	// subf r3,r24,r27
	ctx.r3.s64 = ctx.r27.s64 - ctx.r24.s64;
	// subf r28,r22,r25
	ctx.r28.s64 = ctx.r25.s64 - ctx.r22.s64;
	// lbz r25,-316(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// lwz r17,-300(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lbz r24,-311(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// subf r31,r31,r17
	ctx.r31.s64 = ctx.r17.s64 - ctx.r31.s64;
	// lwz r17,-324(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lbz r23,-313(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// stw r25,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r25.u32);
	// subf r21,r21,r17
	ctx.r21.s64 = ctx.r17.s64 - ctx.r21.s64;
	// lwz r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// mulli r25,r25,120
	ctx.r25.s64 = ctx.r25.s64 * 120;
	// stw r24,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r24.u32);
	// lbz r22,-315(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r29,-312(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// stb r31,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r31.u8);
	// stb r6,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r6.u8);
	// stw r22,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r22.u32);
	// subf r20,r20,r17
	ctx.r20.s64 = ctx.r17.s64 - ctx.r20.s64;
	// lwz r17,-308(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r23,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r23.u32);
	// divw r6,r25,r11
	ctx.r6.s32 = PPCDivide(ctx.r25.s32, ctx.r11.s32);
	// subf r19,r19,r17
	ctx.r19.s64 = ctx.r17.s64 - ctx.r19.s64;
	// lwz r17,-288(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// stw r18,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r18.u32);
	// mulli r24,r24,120
	ctx.r24.s64 = ctx.r24.s64 * 120;
	// stb r5,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r5.u8);
	// lbz r26,-310(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r30,-336(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lbz r27,-309(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// stb r4,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r4.u8);
	// stb r10,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r10.u8);
	// stb r3,-283(r1)
	PPC_STORE_U8(ctx.r1.u32 + -283, ctx.r3.u8);
	// subf r7,r7,r17
	ctx.r7.s64 = ctx.r17.s64 - ctx.r7.s64;
	// lwz r17,-272(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// lwz r31,-324(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// divw r5,r24,r11
	ctx.r5.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// subf r8,r8,r17
	ctx.r8.s64 = ctx.r17.s64 - ctx.r8.s64;
	// lwz r17,-256(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// lwz r31,-280(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// mulli r23,r23,120
	ctx.r23.s64 = ctx.r23.s64 * 120;
	// stb r7,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r7.u8);
	// stb r8,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r8.u8);
	// stb r21,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r21.u8);
	// stb r20,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r20.u8);
	// stb r19,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r19.u8);
	// stb r28,-284(r1)
	PPC_STORE_U8(ctx.r1.u32 + -284, ctx.r28.u8);
	// subf r9,r9,r17
	ctx.r9.s64 = ctx.r17.s64 - ctx.r9.s64;
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// lwz r31,-308(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// divw r4,r23,r11
	ctx.r4.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mulli r22,r22,180
	ctx.r22.s64 = ctx.r22.s64 * 180;
	// stb r10,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r10.u8);
	// mulli r17,r30,60
	ctx.r17.s64 = ctx.r30.s64 * 60;
	// mulli r16,r29,90
	ctx.r16.s64 = ctx.r29.s64 * 90;
	// mulli r15,r27,120
	ctx.r15.s64 = ctx.r27.s64 * 120;
	// mulli r14,r26,90
	ctx.r14.s64 = ctx.r26.s64 * 90;
	// subf r4,r4,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r4.s64;
	// lwz r31,-300(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// divw r3,r22,r11
	ctx.r3.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// divw r9,r17,r11
	ctx.r9.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r8,r16,r11
	ctx.r8.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r10,r15,r11
	ctx.r10.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r7,r14,r11
	ctx.r7.s32 = PPCDivide(ctx.r14.s32, ctx.r11.s32);
	// mulli r18,r18,120
	ctx.r18.s64 = ctx.r18.s64 * 120;
	// subf r25,r3,r31
	ctx.r25.s64 = ctx.r31.s64 - ctx.r3.s64;
	// lwz r3,-288(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// divw r11,r18,r11
	ctx.r11.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// subf r8,r8,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r8.s64;
	// subf r10,r10,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r10.s64;
	// subf r7,r7,r26
	ctx.r7.s64 = ctx.r26.s64 - ctx.r7.s64;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// clrlwi r17,r9,24
	ctx.r17.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r18,r8,24
	ctx.r18.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r19,r10,24
	ctx.r19.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r20,r7,24
	ctx.r20.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r21,r6,24
	ctx.r21.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r22,r5,24
	ctx.r22.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r23,r4,24
	ctx.r23.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// b 0x828d57d8
	goto loc_828D57D8;
loc_828D5550:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// mulli r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 * 80;
	// stw r3,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r3.u32);
	// stw r11,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r11.u32);
	// mulli r11,r3,80
	ctx.r11.s64 = ctx.r3.s64 * 80;
	// stw r11,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r11.u32);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mulli r11,r28,60
	ctx.r11.s64 = ctx.r28.s64 * 60;
	// stw r28,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r28.u32);
	// stw r30,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r30.u32);
	// lwz r3,-324(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r11,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r11.u32);
	// lwz r11,-280(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// lwz r26,-288(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// rotlwi r25,r30,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// mulli r30,r30,60
	ctx.r30.s64 = ctx.r30.s64 * 60;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rotlwi r27,r29,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// mulli r29,r29,60
	ctx.r29.s64 = ctx.r29.s64 * 60;
	// stw r29,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r29.u32);
	// lwz r30,-324(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r10,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r10.u32);
	// lwz r29,-256(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -256);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// li r21,1000
	ctx.r21.s64 = 1000;
	// stw r9,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r9.u32);
	// mulli r14,r5,48
	ctx.r14.s64 = ctx.r5.s64 * 48;
	// lwz r23,-308(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r31,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r31.u32);
	// li r20,1000
	ctx.r20.s64 = 1000;
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// lwz r24,-280(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r6,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r6.u32);
	// lwz r16,-324(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// li r19,1000
	ctx.r19.s64 = 1000;
	// stw r5,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r5.u32);
	// li r18,1000
	ctx.r18.s64 = 1000;
	// li r5,1000
	ctx.r5.s64 = 1000;
	// stw r7,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r7.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r8,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r8.u32);
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// li r22,1000
	ctx.r22.s64 = 1000;
	// mulli r10,r10,80
	ctx.r10.s64 = ctx.r10.s64 * 80;
	// li r17,1000
	ctx.r17.s64 = 1000;
	// divw r26,r26,r21
	ctx.r26.s32 = PPCDivide(ctx.r26.s32, ctx.r21.s32);
	// divw r29,r29,r20
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r20.s32);
	// mulli r31,r31,90
	ctx.r31.s64 = ctx.r31.s64 * 90;
	// rotlwi r28,r28,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// mulli r15,r4,90
	ctx.r15.s64 = ctx.r4.s64 * 90;
	// divw r30,r30,r19
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r19.s32);
	// divw r24,r24,r18
	ctx.r24.s32 = PPCDivide(ctx.r24.s32, ctx.r18.s32);
	// divw r9,r9,r5
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r5.s32);
	// divw r10,r10,r22
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r22.s32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 * 30;
	// divw r23,r23,r17
	ctx.r23.s32 = PPCDivide(ctx.r23.s32, ctx.r17.s32);
	// subf r5,r26,r3
	ctx.r5.s64 = ctx.r3.s64 - ctx.r26.s64;
	// divw r31,r31,r22
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r22.s32);
	// subf r3,r29,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r29.s64;
	// divw r22,r15,r21
	ctx.r22.s32 = PPCDivide(ctx.r15.s32, ctx.r21.s32);
	// subf r30,r30,r28
	ctx.r30.s64 = ctx.r28.s64 - ctx.r30.s64;
	// subf r29,r24,r27
	ctx.r29.s64 = ctx.r27.s64 - ctx.r24.s64;
	// lbz r27,-336(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// divw r21,r14,r20
	ctx.r21.s32 = PPCDivide(ctx.r14.s32, ctx.r20.s32);
	// divw r6,r6,r19
	ctx.r6.s32 = PPCDivide(ctx.r6.s32, ctx.r19.s32);
	// divw r7,r7,r18
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r18.s32);
	// divw r8,r8,r17
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r17.s32);
	// subf r10,r10,r16
	ctx.r10.s64 = ctx.r16.s64 - ctx.r10.s64;
	// subf r28,r23,r25
	ctx.r28.s64 = ctx.r25.s64 - ctx.r23.s64;
	// lbz r23,-316(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// subf r4,r22,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r22.s64;
	// lwz r17,-300(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lbz r22,-311(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// mulli r16,r27,30
	ctx.r16.s64 = ctx.r27.s64 * 30;
	// lbz r20,-313(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// lbz r19,-315(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r26,-312(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// lbz r24,-310(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r25,-309(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// stw r19,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r19.u32);
	// subf r31,r31,r17
	ctx.r31.s64 = ctx.r17.s64 - ctx.r31.s64;
	// lwz r17,-324(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r23,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r23.u32);
	// mulli r23,r23,60
	ctx.r23.s64 = ctx.r23.s64 * 60;
	// stb r31,-312(r1)
	PPC_STORE_U8(ctx.r1.u32 + -312, ctx.r31.u8);
	// stb r5,-295(r1)
	PPC_STORE_U8(ctx.r1.u32 + -295, ctx.r5.u8);
	// stb r10,-309(r1)
	PPC_STORE_U8(ctx.r1.u32 + -309, ctx.r10.u8);
	// stb r4,-314(r1)
	PPC_STORE_U8(ctx.r1.u32 + -314, ctx.r4.u8);
	// stb r3,-296(r1)
	PPC_STORE_U8(ctx.r1.u32 + -296, ctx.r3.u8);
	// stb r30,-310(r1)
	PPC_STORE_U8(ctx.r1.u32 + -310, ctx.r30.u8);
	// stb r29,-283(r1)
	PPC_STORE_U8(ctx.r1.u32 + -283, ctx.r29.u8);
	// subf r21,r21,r17
	ctx.r21.s64 = ctx.r17.s64 - ctx.r21.s64;
	// lwz r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// stw r22,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r22.u32);
	// mulli r22,r22,60
	ctx.r22.s64 = ctx.r22.s64 * 60;
	// stb r21,-315(r1)
	PPC_STORE_U8(ctx.r1.u32 + -315, ctx.r21.u8);
	// stb r28,-284(r1)
	PPC_STORE_U8(ctx.r1.u32 + -284, ctx.r28.u8);
	// subf r6,r6,r17
	ctx.r6.s64 = ctx.r17.s64 - ctx.r6.s64;
	// lwz r17,-308(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r20,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r20.u32);
	// mulli r20,r20,60
	ctx.r20.s64 = ctx.r20.s64 * 60;
	// stb r6,-313(r1)
	PPC_STORE_U8(ctx.r1.u32 + -313, ctx.r6.u8);
	// lwz r31,-324(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// subf r7,r7,r17
	ctx.r7.s64 = ctx.r17.s64 - ctx.r7.s64;
	// lwz r17,-288(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// stw r18,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r18.u32);
	// divw r6,r22,r11
	ctx.r6.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// stb r7,-311(r1)
	PPC_STORE_U8(ctx.r1.u32 + -311, ctx.r7.u8);
	// divw r7,r23,r11
	ctx.r7.s32 = PPCDivide(ctx.r23.s32, ctx.r11.s32);
	// subf r8,r8,r17
	ctx.r8.s64 = ctx.r17.s64 - ctx.r8.s64;
	// lwz r17,-272(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// lwz r31,-280(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// subf r9,r9,r17
	ctx.r9.s64 = ctx.r17.s64 - ctx.r9.s64;
	// stb r8,-316(r1)
	PPC_STORE_U8(ctx.r1.u32 + -316, ctx.r8.u8);
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// divw r5,r20,r11
	ctx.r5.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mulli r19,r19,90
	ctx.r19.s64 = ctx.r19.s64 * 90;
	// stb r10,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r10.u8);
	// lwz r31,-308(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// mulli r17,r26,48
	ctx.r17.s64 = ctx.r26.s64 * 48;
	// mulli r14,r24,48
	ctx.r14.s64 = ctx.r24.s64 * 48;
	// mulli r15,r25,60
	ctx.r15.s64 = ctx.r25.s64 * 60;
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// lwz r31,-300(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// divw r4,r19,r11
	ctx.r4.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// divw r9,r17,r11
	ctx.r9.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r16,r16,r11
	ctx.r16.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r8,r15,r11
	ctx.r8.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r10,r14,r11
	ctx.r10.s32 = PPCDivide(ctx.r14.s32, ctx.r11.s32);
	// mulli r18,r18,60
	ctx.r18.s64 = ctx.r18.s64 * 60;
	// subf r4,r4,r31
	ctx.r4.s64 = ctx.r31.s64 - ctx.r4.s64;
	// lwz r31,-288(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// divw r11,r18,r11
	ctx.r11.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// subf r10,r10,r24
	ctx.r10.s64 = ctx.r24.s64 - ctx.r10.s64;
	// subf r3,r16,r27
	ctx.r3.s64 = ctx.r27.s64 - ctx.r16.s64;
	// subf r9,r9,r26
	ctx.r9.s64 = ctx.r26.s64 - ctx.r9.s64;
	// subf r8,r8,r25
	ctx.r8.s64 = ctx.r25.s64 - ctx.r8.s64;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// clrlwi r17,r3,24
	ctx.r17.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r18,r9,24
	ctx.r18.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r19,r8,24
	ctx.r19.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r21,r7,24
	ctx.r21.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r22,r6,24
	ctx.r22.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r23,r5,24
	ctx.r23.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r24,r4,24
	ctx.r24.u64 = ctx.r4.u32 & 0xFF;
loc_828D57D8:
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// lbz r4,-314(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// lbz r31,-312(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// lwz r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// lbz r10,-309(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// lbz r26,-295(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -295);
	// lbz r27,-296(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + -296);
	// lbz r28,-310(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// lbz r29,-283(r1)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r1.u32 + -283);
	// lbz r30,-284(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + -284);
	// lbz r5,-315(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// lbz r6,-313(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// lbz r7,-311(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// lbz r8,-316(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// lbz r9,-336(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// b 0x828d61e8
	goto loc_828D61E8;
loc_828D5828:
	// lbz r25,-295(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -295);
	// clrlwi r3,r31,24
	ctx.r3.u64 = ctx.r31.u32 & 0xFF;
	// clrlwi r31,r10,24
	ctx.r31.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r3,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r3.u32);
	// stw r31,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r31.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r4,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r4.u32);
	// rotlwi r18,r4,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// stw r25,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r25.u32);
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// lbz r25,-336(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// stw r8,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r8.u32);
	// stb r25,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r25.u8);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r9,-296(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + -296);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// rotlwi r14,r8,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r11,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r11.u32);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r6,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r6.u32);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// rlwinm r31,r26,5,19,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0x1FE0;
	// stw r5,-256(r1)
	PPC_STORE_U32(ctx.r1.u32 + -256, ctx.r5.u32);
	// mulli r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 * 12;
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// stw r8,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r8.u32);
	// lwz r23,-324(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// lwz r26,-328(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// lwz r25,-332(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r4,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r4.u32);
	// mulli r24,r11,24
	ctx.r24.s64 = ctx.r11.s64 * 24;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r22,-280(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// rotlwi r17,r5,0
	ctx.r17.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// rotlwi r16,r6,0
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rotlwi r15,r7,0
	ctx.r15.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// mulli r5,r5,24
	ctx.r5.s64 = ctx.r5.s64 * 24;
	// stw r5,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r5.u32);
	// mulli r6,r6,24
	ctx.r6.s64 = ctx.r6.s64 * 24;
	// stw r6,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r6.u32);
	// mulli r7,r7,24
	ctx.r7.s64 = ctx.r7.s64 * 24;
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// divw r9,r31,r11
	ctx.r9.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// lwz r31,-332(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r26,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r26.u32);
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r28,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r28.u32);
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// rotlwi r21,r28,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r28.u32, 0);
	// stw r30,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r30.u32);
	// rotlwi r20,r29,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// rotlwi r19,r30,0
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// rlwinm r27,r27,5,19,26
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 5) & 0x1FE0;
	// mulli r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 * 12;
	// mulli r29,r29,30
	ctx.r29.s64 = ctx.r29.s64 * 30;
	// mulli r30,r30,24
	ctx.r30.s64 = ctx.r30.s64 * 24;
	// mulli r3,r3,30
	ctx.r3.s64 = ctx.r3.s64 * 30;
	// rlwinm r10,r10,5,19,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1FE0;
	// divw r7,r27,r11
	ctx.r7.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// lwz r27,-292(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r6,r28,r11
	ctx.r6.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// lwz r28,-304(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// divw r5,r29,r11
	ctx.r5.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-320(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r4,r30,r11
	ctx.r4.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-328(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r26,r24,r11
	ctx.r26.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// lwz r24,-332(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r3,r3,r11
	ctx.r3.s32 = PPCDivide(ctx.r3.s32, ctx.r11.s32);
	// divw r10,r10,r11
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r31,r31,r11
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// divw r29,r29,r11
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r28,r28,r11
	ctx.r28.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// divw r27,r27,r11
	ctx.r27.s32 = PPCDivide(ctx.r27.s32, ctx.r11.s32);
	// add r3,r3,r23
	ctx.r3.u64 = ctx.r3.u64 + ctx.r23.u64;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r3,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r3.u32);
	// add r7,r6,r21
	ctx.r7.u64 = ctx.r6.u64 + ctx.r21.u64;
	// lbz r21,-311(r1)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r1.u32 + -311);
	// add r6,r5,r20
	ctx.r6.u64 = ctx.r5.u64 + ctx.r20.u64;
	// lbz r20,-313(r1)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r1.u32 + -313);
	// add r5,r4,r19
	ctx.r5.u64 = ctx.r4.u64 + ctx.r19.u64;
	// lbz r19,-315(r1)
	ctx.r19.u64 = PPC_LOAD_U8(ctx.r1.u32 + -315);
	// add r4,r31,r18
	ctx.r4.u64 = ctx.r31.u64 + ctx.r18.u64;
	// lbz r18,-314(r1)
	ctx.r18.u64 = PPC_LOAD_U8(ctx.r1.u32 + -314);
	// add r31,r30,r17
	ctx.r31.u64 = ctx.r30.u64 + ctx.r17.u64;
	// lbz r24,-309(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + -309);
	// add r30,r29,r16
	ctx.r30.u64 = ctx.r29.u64 + ctx.r16.u64;
	// stw r21,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r21.u32);
	// add r29,r28,r15
	ctx.r29.u64 = ctx.r28.u64 + ctx.r15.u64;
	// stw r20,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r20.u32);
	// add r28,r27,r14
	ctx.r28.u64 = ctx.r27.u64 + ctx.r14.u64;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// add r27,r26,r22
	ctx.r27.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r22,-310(r1)
	ctx.r22.u64 = PPC_LOAD_U8(ctx.r1.u32 + -310);
	// add r9,r9,r25
	ctx.r9.u64 = ctx.r9.u64 + ctx.r25.u64;
	// lbz r25,-336(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// lbz r26,-316(r1)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r1.u32 + -316);
	// mulli r15,r20,24
	ctx.r15.s64 = ctx.r20.s64 * 24;
	// stw r19,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r19.u32);
	// std r14,-272(r1)
	PPC_STORE_U64(ctx.r1.u32 + -272, ctx.r14.u64);
	// stb r22,-336(r1)
	PPC_STORE_U8(ctx.r1.u32 + -336, ctx.r22.u8);
	// stw r27,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r27.u32);
	// stw r26,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r26.u32);
	// stw r18,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r18.u32);
	// stw r30,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r30.u32);
	// rotlwi r14,r19,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r19.u32, 0);
	// stw r29,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r29.u32);
	// mulli r19,r19,30
	ctx.r19.s64 = ctx.r19.s64 * 30;
	// stw r28,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r28.u32);
	// stw r19,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r19.u32);
	// rotlwi r27,r18,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r18.u32, 0);
	// mulli r18,r18,24
	ctx.r18.s64 = ctx.r18.s64 * 24;
	// stw r18,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r18.u32);
	// lbz r23,-336(r1)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r1.u32 + -336);
	// mr r22,r26
	ctx.r22.u64 = ctx.r26.u64;
	// mulli r16,r21,24
	ctx.r16.s64 = ctx.r21.s64 * 24;
	// rotlwi r22,r22,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// rotlwi r20,r20,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// rotlwi r21,r21,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// stw r20,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r20.u32);
	// mulli r30,r23,24
	ctx.r30.s64 = ctx.r23.s64 * 24;
	// stw r21,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r21.u32);
	// mulli r17,r25,12
	ctx.r17.s64 = ctx.r25.s64 * 12;
	// divw r19,r30,r11
	ctx.r19.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-332(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lbz r25,-312(r1)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r1.u32 + -312);
	// divw r22,r17,r11
	ctx.r22.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r17,r16,r11
	ctx.r17.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r16,r15,r11
	ctx.r16.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// divw r15,r30,r11
	ctx.r15.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-328(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// mulli r28,r25,24
	ctx.r28.s64 = ctx.r25.s64 * 24;
	// mulli r29,r24,30
	ctx.r29.s64 = ctx.r24.s64 * 30;
	// mulli r26,r26,30
	ctx.r26.s64 = ctx.r26.s64 * 30;
	// divw r21,r28,r11
	ctx.r21.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// divw r20,r29,r11
	ctx.r20.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-292(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r18,r26,r11
	ctx.r18.s32 = PPCDivide(ctx.r26.s32, ctx.r11.s32);
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-320(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r25,r21,r25
	ctx.r25.u64 = ctx.r21.u64 + ctx.r25.u64;
	// add r21,r18,r30
	ctx.r21.u64 = ctx.r18.u64 + ctx.r30.u64;
	// lwz r30,-304(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// add r22,r22,r3
	ctx.r22.u64 = ctx.r22.u64 + ctx.r3.u64;
	// lwz r3,20(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// add r29,r16,r29
	ctx.r29.u64 = ctx.r16.u64 + ctx.r29.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// add r28,r15,r14
	ctx.r28.u64 = ctx.r15.u64 + ctx.r14.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r24,r20,r24
	ctx.r24.u64 = ctx.r20.u64 + ctx.r24.u64;
	// add r23,r19,r23
	ctx.r23.u64 = ctx.r19.u64 + ctx.r23.u64;
	// add r30,r17,r30
	ctx.r30.u64 = ctx.r17.u64 + ctx.r30.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// clrlwi r26,r9,24
	ctx.r26.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-324(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// stw r31,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r31.u32);
	// clrlwi r18,r25,24
	ctx.r18.u64 = ctx.r25.u32 & 0xFF;
	// clrlwi r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// stw r30,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r30.u32);
	// clrlwi r30,r5,24
	ctx.r30.u64 = ctx.r5.u32 & 0xFF;
	// stw r29,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r29.u32);
	// clrlwi r29,r6,24
	ctx.r29.u64 = ctx.r6.u32 & 0xFF;
	// stw r28,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r28.u32);
	// clrlwi r28,r7,24
	ctx.r28.u64 = ctx.r7.u32 & 0xFF;
	// lwz r25,-328(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r17,r22,24
	ctx.r17.u64 = ctx.r22.u32 & 0xFF;
	// clrlwi r22,r25,24
	ctx.r22.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-320(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-280(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r20,r23,24
	ctx.r20.u64 = ctx.r23.u32 & 0xFF;
	// stw r11,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r11.u32);
	// clrlwi r6,r9,24
	ctx.r6.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-308(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// clrlwi r23,r25,24
	ctx.r23.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-304(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-300(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// clrlwi r27,r8,24
	ctx.r27.u64 = ctx.r8.u32 & 0xFF;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// clrlwi r19,r24,24
	ctx.r19.u64 = ctx.r24.u32 & 0xFF;
	// ld r14,-272(r1)
	ctx.r14.u64 = PPC_LOAD_U64(ctx.r1.u32 + -272);
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// lwz r9,-288(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-292(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// b 0x828d61e0
	goto loc_828D61E0;
loc_828D5B48:
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// std r24,-184(r1)
	PPC_STORE_U64(ctx.r1.u32 + -184, ctx.r24.u64);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// std r19,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r19.u64);
	// stw r28,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r28.u32);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// stw r29,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r29.u32);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stw r7,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r7.u32);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// std r18,-192(r1)
	PPC_STORE_U64(ctx.r1.u32 + -192, ctx.r18.u64);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// std r25,-200(r1)
	PPC_STORE_U64(ctx.r1.u32 + -200, ctx.r25.u64);
	// rotlwi r24,r7,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r4,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r4.u32);
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r5,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r5.u32);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// stw r6,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r6.u32);
	// rotlwi r19,r4,0
	ctx.r19.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// stw r31,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r31.u32);
	// rotlwi r18,r5,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// std r23,-208(r1)
	PPC_STORE_U64(ctx.r1.u32 + -208, ctx.r23.u64);
	// rotlwi r25,r6,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r30,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r30.u32);
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// stw r8,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r8.u32);
	// std r22,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.r22.u64);
	// stw r7,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r7.u32);
	// std r21,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.r21.u64);
	// std r3,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// std r20,-256(r1)
	PPC_STORE_U64(ctx.r1.u32 + -256, ctx.r20.u64);
	// std r17,-280(r1)
	PPC_STORE_U64(ctx.r1.u32 + -280, ctx.r17.u64);
	// mulli r4,r4,120
	ctx.r4.s64 = ctx.r4.s64 * 120;
	// lwz r16,-332(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// lwz r15,-328(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// stw r4,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r4.u32);
	// mulli r5,r5,90
	ctx.r5.s64 = ctx.r5.s64 * 90;
	// stw r5,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r5.u32);
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// stw r6,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r6.u32);
	// rotlwi r23,r8,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// stw r8,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r8.u32);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stw r9,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r9.u32);
	// rotlwi r22,r9,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mulli r9,r9,90
	ctx.r9.s64 = ctx.r9.s64 * 90;
	// stw r9,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r9.u32);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// rotlwi r14,r30,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// mulli r21,r10,120
	ctx.r21.s64 = ctx.r10.s64 * 120;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// mulli r29,r29,120
	ctx.r29.s64 = ctx.r29.s64 * 120;
	// mulli r30,r30,90
	ctx.r30.s64 = ctx.r30.s64 * 90;
	// clrlwi r26,r26,24
	ctx.r26.u64 = ctx.r26.u32 & 0xFF;
	// clrlwi r27,r27,24
	ctx.r27.u64 = ctx.r27.u32 & 0xFF;
	// divw r9,r21,r11
	ctx.r9.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-304(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// rotlwi r3,r31,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// divw r6,r28,r11
	ctx.r6.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// lwz r28,-320(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r5,r29,r11
	ctx.r5.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// lwz r29,-328(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r4,r30,r11
	ctx.r4.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r30,-332(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mulli r20,r26,120
	ctx.r20.s64 = ctx.r26.s64 * 120;
	// stw r16,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r16.u32);
	// stw r15,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r15.u32);
	// mulli r17,r27,120
	ctx.r17.s64 = ctx.r27.s64 * 120;
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// divw r16,r21,r11
	ctx.r16.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-292(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r31,r31,r11
	ctx.r31.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// divw r8,r20,r11
	ctx.r8.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// divw r7,r17,r11
	ctx.r7.s32 = PPCDivide(ctx.r17.s32, ctx.r11.s32);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// divw r29,r29,r11
	ctx.r29.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r28,r28,r11
	ctx.r28.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// stw r14,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r14.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r9,r8,r26
	ctx.r9.u64 = ctx.r8.u64 + ctx.r26.u64;
	// ld r20,-256(r1)
	ctx.r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -256);
	// add r8,r7,r27
	ctx.r8.u64 = ctx.r7.u64 + ctx.r27.u64;
	// lwz r7,-332(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r15,r21,r11
	ctx.r15.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// lwz r21,-324(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r6,-328(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r14,r21,r11
	ctx.r14.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// ld r17,-280(r1)
	ctx.r17.u64 = PPC_LOAD_U64(ctx.r1.u32 + -280);
	// add r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 + ctx.r6.u64;
	// ld r21,-176(r1)
	ctx.r21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// add r27,r14,r22
	ctx.r27.u64 = ctx.r14.u64 + ctx.r22.u64;
	// ld r22,-160(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// clrlwi r20,r20,24
	ctx.r20.u64 = ctx.r20.u32 & 0xFF;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// clrlwi r22,r22,24
	ctx.r22.u64 = ctx.r22.u32 & 0xFF;
	// stw r27,-272(r1)
	PPC_STORE_U32(ctx.r1.u32 + -272, ctx.r27.u32);
	// clrlwi r26,r9,24
	ctx.r26.u64 = ctx.r9.u32 & 0xFF;
	// stw r20,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r20.u32);
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r9,r20,90
	ctx.r9.s64 = ctx.r20.s64 * 90;
	// stw r21,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r21.u32);
	// lwz r5,-320(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r17,r17,24
	ctx.r17.u64 = ctx.r17.u32 & 0xFF;
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// add r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 + ctx.r5.u64;
	// add r4,r31,r3
	ctx.r4.u64 = ctx.r31.u64 + ctx.r3.u64;
	// add r3,r30,r19
	ctx.r3.u64 = ctx.r30.u64 + ctx.r19.u64;
	// ld r19,-216(r1)
	ctx.r19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// add r30,r28,r25
	ctx.r30.u64 = ctx.r28.u64 + ctx.r25.u64;
	// ld r25,-200(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -200);
	// add r31,r29,r18
	ctx.r31.u64 = ctx.r29.u64 + ctx.r18.u64;
	// ld r18,-192(r1)
	ctx.r18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -192);
	// add r29,r16,r24
	ctx.r29.u64 = ctx.r16.u64 + ctx.r24.u64;
	// ld r24,-184(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -184);
	// add r28,r15,r23
	ctx.r28.u64 = ctx.r15.u64 + ctx.r23.u64;
	// ld r23,-208(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -208);
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
	// stw r31,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r31.u32);
	// stw r28,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r28.u32);
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// stw r30,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r30.u32);
	// clrlwi r28,r7,24
	ctx.r28.u64 = ctx.r7.u32 & 0xFF;
	// stw r25,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r25.u32);
	// clrlwi r27,r8,24
	ctx.r27.u64 = ctx.r8.u32 & 0xFF;
	// stw r29,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r29.u32);
	// clrlwi r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	// stw r23,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r23.u32);
	// rotlwi r7,r20,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// stw r24,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r24.u32);
	// mulli r8,r22,90
	ctx.r8.s64 = ctx.r22.s64 * 90;
	// std r10,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r10.u64);
	// rotlwi r4,r22,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// rotlwi r20,r25,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r25.u32, 0);
	// clrlwi r30,r5,24
	ctx.r30.u64 = ctx.r5.u32 & 0xFF;
	// clrlwi r18,r18,24
	ctx.r18.u64 = ctx.r18.u32 & 0xFF;
	// clrlwi r19,r19,24
	ctx.r19.u64 = ctx.r19.u32 & 0xFF;
	// rotlwi r22,r24,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r24.u32, 0);
	// mulli r5,r23,90
	ctx.r5.s64 = ctx.r23.s64 * 90;
	// stw r22,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r22.u32);
	// mulli r15,r24,120
	ctx.r15.s64 = ctx.r24.s64 * 120;
	// mulli r25,r25,90
	ctx.r25.s64 = ctx.r25.s64 * 90;
	// stw r25,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r25.u32);
	// clrlwi r29,r6,24
	ctx.r29.u64 = ctx.r6.u32 & 0xFF;
	// rotlwi r6,r21,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// rotlwi r23,r23,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r23.u32, 0);
	// mulli r24,r17,60
	ctx.r24.s64 = ctx.r17.s64 * 60;
	// stw r23,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r23.u32);
	// mulli r16,r18,90
	ctx.r16.s64 = ctx.r18.s64 * 90;
	// mulli r10,r19,120
	ctx.r10.s64 = ctx.r19.s64 * 120;
	// mulli r21,r21,120
	ctx.r21.s64 = ctx.r21.s64 * 120;
	// divw r25,r24,r11
	ctx.r25.s32 = PPCDivide(ctx.r24.s32, ctx.r11.s32);
	// divw r24,r16,r11
	ctx.r24.s32 = PPCDivide(ctx.r16.s32, ctx.r11.s32);
	// divw r23,r10,r11
	ctx.r23.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// divw r22,r9,r11
	ctx.r22.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r21,r21,r11
	ctx.r21.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// stw r20,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r20.u32);
	// divw r20,r8,r11
	ctx.r20.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r15,r15,r11
	ctx.r15.s32 = PPCDivide(ctx.r15.s32, ctx.r11.s32);
	// lwz r8,-320(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// divw r16,r5,r11
	ctx.r16.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// divw r11,r9,r11
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-328(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// add r8,r15,r8
	ctx.r8.u64 = ctx.r15.u64 + ctx.r8.u64;
	// stw r8,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r8.u32);
	// add r22,r22,r7
	ctx.r22.u64 = ctx.r22.u64 + ctx.r7.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r25,r25,r17
	ctx.r25.u64 = ctx.r25.u64 + ctx.r17.u64;
	// add r10,r20,r4
	ctx.r10.u64 = ctx.r20.u64 + ctx.r4.u64;
	// add r9,r16,r9
	ctx.r9.u64 = ctx.r16.u64 + ctx.r9.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-288(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -288);
	// add r23,r23,r19
	ctx.r23.u64 = ctx.r23.u64 + ctx.r19.u64;
	// stw r9,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r9.u32);
	// clrlwi r17,r25,24
	ctx.r17.u64 = ctx.r25.u32 & 0xFF;
	// lwz r25,-332(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// clrlwi r19,r23,24
	ctx.r19.u64 = ctx.r23.u32 & 0xFF;
	// add r24,r24,r18
	ctx.r24.u64 = ctx.r24.u64 + ctx.r18.u64;
	// add r21,r21,r6
	ctx.r21.u64 = ctx.r21.u64 + ctx.r6.u64;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-272(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -272);
	// clrlwi r23,r25,24
	ctx.r23.u64 = ctx.r25.u32 & 0xFF;
	// lwz r7,-304(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// clrlwi r18,r24,24
	ctx.r18.u64 = ctx.r24.u32 & 0xFF;
	// lwz r25,-328(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r20,r22,24
	ctx.r20.u64 = ctx.r22.u32 & 0xFF;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r7,-280(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// ld r3,-224(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// clrlwi r5,r7,24
	ctx.r5.u64 = ctx.r7.u32 & 0xFF;
	// lwz r7,-308(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// stw r11,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r11.u32);
	// clrlwi r22,r10,24
	ctx.r22.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// lwz r7,-300(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// clrlwi r24,r25,24
	ctx.r24.u64 = ctx.r25.u32 & 0xFF;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// lwz r25,-320(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// ld r10,-216(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// b 0x828d61e4
	goto loc_828D61E4;
loc_828D5E94:
	// clrlwi r28,r28,24
	ctx.r28.u64 = ctx.r28.u32 & 0xFF;
	// std r25,-176(r1)
	PPC_STORE_U64(ctx.r1.u32 + -176, ctx.r25.u64);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// std r24,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.r24.u64);
	// stw r28,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r28.u32);
	// clrlwi r27,r27,24
	ctx.r27.u64 = ctx.r27.u32 & 0xFF;
	// stw r31,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r31.u32);
	// rotlwi r25,r31,0
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r31.u32, 0);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r27,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r27.u32);
	// mulli r31,r31,480
	ctx.r31.s64 = ctx.r31.s64 * 480;
	// std r23,-208(r1)
	PPC_STORE_U64(ctx.r1.u32 + -208, ctx.r23.u64);
	// stw r4,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r4.u32);
	// stw r31,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r31.u32);
	// std r22,-184(r1)
	PPC_STORE_U64(ctx.r1.u32 + -184, ctx.r22.u64);
	// std r21,-200(r1)
	PPC_STORE_U64(ctx.r1.u32 + -200, ctx.r21.u64);
	// std r20,-192(r1)
	PPC_STORE_U64(ctx.r1.u32 + -192, ctx.r20.u64);
	// std r3,-272(r1)
	PPC_STORE_U64(ctx.r1.u32 + -272, ctx.r3.u64);
	// std r19,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r19.u64);
	// rotlwi r24,r4,0
	ctx.r24.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// std r18,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r18.u64);
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// mulli r4,r4,480
	ctx.r4.s64 = ctx.r4.s64 * 480;
	// stw r5,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r5.u32);
	// lwz r15,-328(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r29,r29,24
	ctx.r29.u64 = ctx.r29.u32 & 0xFF;
	// stw r4,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r4.u32);
	// rotlwi r23,r5,0
	ctx.r23.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// mulli r5,r5,360
	ctx.r5.s64 = ctx.r5.s64 * 360;
	// stw r29,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r29.u32);
	// stw r5,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r5.u32);
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// stw r6,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r6.u32);
	// rotlwi r22,r6,0
	ctx.r22.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// stw r30,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r30.u32);
	// mulli r6,r6,360
	ctx.r6.s64 = ctx.r6.s64 * 360;
	// stw r7,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r7.u32);
	// stw r6,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r6.u32);
	// rotlwi r21,r7,0
	ctx.r21.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// mulli r7,r7,360
	ctx.r7.s64 = ctx.r7.s64 * 360;
	// stw r7,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r7.u32);
	// clrlwi r16,r10,24
	ctx.r16.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// li r11,1000
	ctx.r11.s64 = 1000;
	// mulli r9,r27,480
	ctx.r9.s64 = ctx.r27.s64 * 480;
	// rotlwi r14,r29,0
	ctx.r14.u64 = __builtin_rotateleft32(ctx.r29.u32, 0);
	// divw r5,r9,r11
	ctx.r5.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-332(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// mulli r29,r29,480
	ctx.r29.s64 = ctx.r29.s64 * 480;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// divw r31,r29,r11
	ctx.r31.s32 = PPCDivide(ctx.r29.s32, ctx.r11.s32);
	// divw r29,r9,r11
	ctx.r29.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-328(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// mulli r28,r28,240
	ctx.r28.s64 = ctx.r28.s64 * 240;
	// stw r15,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r15.u32);
	// stw r8,-288(r1)
	PPC_STORE_U32(ctx.r1.u32 + -288, ctx.r8.u32);
	// rotlwi r20,r8,0
	ctx.r20.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// divw r4,r28,r11
	ctx.r4.s32 = PPCDivide(ctx.r28.s32, ctx.r11.s32);
	// rotlwi r27,r27,0
	ctx.r27.u64 = __builtin_rotateleft32(ctx.r27.u32, 0);
	// stw r20,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r20.u32);
	// divw r28,r9,r11
	ctx.r28.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lwz r9,-320(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// mulli r20,r10,360
	ctx.r20.s64 = ctx.r10.s64 * 360;
	// stw r27,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r27.u32);
	// stw r14,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r14.u32);
	// clrlwi r26,r26,24
	ctx.r26.u64 = ctx.r26.u32 & 0xFF;
	// divw r27,r9,r11
	ctx.r27.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// divw r9,r20,r11
	ctx.r9.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// lwz r20,-304(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// rotlwi r3,r30,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r30.u32, 0);
	// mulli r19,r26,480
	ctx.r19.s64 = ctx.r26.s64 * 480;
	// mulli r30,r30,360
	ctx.r30.s64 = ctx.r30.s64 * 360;
	// mulli r18,r16,480
	ctx.r18.s64 = ctx.r16.s64 * 480;
	// divw r15,r20,r11
	ctx.r15.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// lwz r20,-292(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// divw r30,r30,r11
	ctx.r30.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// mulli r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 * 240;
	// divw r7,r18,r11
	ctx.r7.s32 = PPCDivide(ctx.r18.s32, ctx.r11.s32);
	// divw r6,r19,r11
	ctx.r6.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// add r30,r30,r3
	ctx.r30.u64 = ctx.r30.u64 + ctx.r3.u64;
	// ld r18,-224(r1)
	ctx.r18.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// add r3,r29,r25
	ctx.r3.u64 = ctx.r29.u64 + ctx.r25.u64;
	// ld r19,-216(r1)
	ctx.r19.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// add r29,r28,r24
	ctx.r29.u64 = ctx.r28.u64 + ctx.r24.u64;
	// ld r24,-160(r1)
	ctx.r24.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// add r28,r27,r23
	ctx.r28.u64 = ctx.r27.u64 + ctx.r23.u64;
	// ld r23,-208(r1)
	ctx.r23.u64 = PPC_LOAD_U64(ctx.r1.u32 + -208);
	// clrlwi r17,r17,24
	ctx.r17.u64 = ctx.r17.u32 & 0xFF;
	// ld r25,-176(r1)
	ctx.r25.u64 = PPC_LOAD_U64(ctx.r1.u32 + -176);
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// stw r28,-280(r1)
	PPC_STORE_U32(ctx.r1.u32 + -280, ctx.r28.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r6,r6,r26
	ctx.r6.u64 = ctx.r6.u64 + ctx.r26.u64;
	// lwz r26,-332(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// add r10,r15,r22
	ctx.r10.u64 = ctx.r15.u64 + ctx.r22.u64;
	// stw r17,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r17.u32);
	// clrlwi r18,r18,24
	ctx.r18.u64 = ctx.r18.u32 & 0xFF;
	// ld r22,-184(r1)
	ctx.r22.u64 = PPC_LOAD_U64(ctx.r1.u32 + -184);
	// mulli r15,r23,360
	ctx.r15.s64 = ctx.r23.s64 * 360;
	// stw r10,-308(r1)
	PPC_STORE_U32(ctx.r1.u32 + -308, ctx.r10.u32);
	// stw r18,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r18.u32);
	// stw r15,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r15.u32);
	// add r5,r5,r26
	ctx.r5.u64 = ctx.r5.u64 + ctx.r26.u64;
	// lwz r26,-328(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// divw r14,r20,r11
	ctx.r14.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// ld r20,-192(r1)
	ctx.r20.u64 = PPC_LOAD_U64(ctx.r1.u32 + -192);
	// add r4,r4,r26
	ctx.r4.u64 = ctx.r4.u64 + ctx.r26.u64;
	// lwz r26,-320(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r27,r14,r21
	ctx.r27.u64 = ctx.r14.u64 + ctx.r21.u64;
	// ld r21,-200(r1)
	ctx.r21.u64 = PPC_LOAD_U64(ctx.r1.u32 + -200);
	// add r31,r31,r26
	ctx.r31.u64 = ctx.r31.u64 + ctx.r26.u64;
	// lwz r26,-324(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// divw r8,r8,r11
	ctx.r8.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// stw r27,-300(r1)
	PPC_STORE_U32(ctx.r1.u32 + -300, ctx.r27.u32);
	// add r7,r7,r16
	ctx.r7.u64 = ctx.r7.u64 + ctx.r16.u64;
	// stw r29,-324(r1)
	PPC_STORE_U32(ctx.r1.u32 + -324, ctx.r29.u32);
	// clrlwi r19,r19,24
	ctx.r19.u64 = ctx.r19.u32 & 0xFF;
	// lwz r14,-240(r1)
	ctx.r14.u64 = PPC_LOAD_U32(ctx.r1.u32 + -240);
	// clrlwi r20,r20,24
	ctx.r20.u64 = ctx.r20.u32 & 0xFF;
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// stw r19,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r19.u32);
	// add r8,r8,r26
	ctx.r8.u64 = ctx.r8.u64 + ctx.r26.u64;
	// stw r20,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r20.u32);
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// stw r21,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r21.u32);
	// clrlwi r22,r22,24
	ctx.r22.u64 = ctx.r22.u32 & 0xFF;
	// clrlwi r26,r6,24
	ctx.r26.u64 = ctx.r6.u32 & 0xFF;
	// std r10,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r10.u64);
	// clrlwi r27,r5,24
	ctx.r27.u64 = ctx.r5.u32 & 0xFF;
	// stw r22,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r22.u32);
	// clrlwi r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	// mulli r6,r17,240
	ctx.r6.s64 = ctx.r17.s64 * 240;
	// mulli r5,r18,360
	ctx.r5.s64 = ctx.r18.s64 * 360;
	// rotlwi r7,r17,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r17.u32, 0);
	// rotlwi r4,r18,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r18.u32, 0);
	// clrlwi r29,r31,24
	ctx.r29.u64 = ctx.r31.u32 & 0xFF;
	// rotlwi r18,r20,0
	ctx.r18.u64 = __builtin_rotateleft32(ctx.r20.u32, 0);
	// rotlwi r17,r21,0
	ctx.r17.u64 = __builtin_rotateleft32(ctx.r21.u32, 0);
	// rotlwi r31,r19,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r19.u32, 0);
	// stw r18,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r18.u32);
	// rotlwi r16,r22,0
	ctx.r16.u64 = __builtin_rotateleft32(ctx.r22.u32, 0);
	// stw r17,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r17.u32);
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mulli r19,r19,480
	ctx.r19.s64 = ctx.r19.s64 * 480;
	// stw r16,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r16.u32);
	// std r30,-216(r1)
	PPC_STORE_U64(ctx.r1.u32 + -216, ctx.r30.u64);
	// mulli r20,r20,360
	ctx.r20.s64 = ctx.r20.s64 * 360;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
	// mulli r21,r21,480
	ctx.r21.s64 = ctx.r21.s64 * 480;
	// mulli r22,r22,360
	ctx.r22.s64 = ctx.r22.s64 * 360;
	// divw r15,r6,r11
	ctx.r15.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// lwz r6,-332(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// divw r17,r19,r11
	ctx.r17.s32 = PPCDivide(ctx.r19.s32, ctx.r11.s32);
	// divw r18,r20,r11
	ctx.r18.s32 = PPCDivide(ctx.r20.s32, ctx.r11.s32);
	// mulli r10,r24,480
	ctx.r10.s64 = ctx.r24.s64 * 480;
	// mulli r30,r25,360
	ctx.r30.s64 = ctx.r25.s64 * 360;
	// divw r16,r5,r11
	ctx.r16.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// divw r19,r21,r11
	ctx.r19.s32 = PPCDivide(ctx.r21.s32, ctx.r11.s32);
	// divw r20,r22,r11
	ctx.r20.s32 = PPCDivide(ctx.r22.s32, ctx.r11.s32);
	// divw r21,r6,r11
	ctx.r21.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// lwz r5,-328(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// add r6,r17,r31
	ctx.r6.u64 = ctx.r17.u64 + ctx.r31.u64;
	// lwz r31,-304(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// divw r22,r10,r11
	ctx.r22.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// add r10,r15,r7
	ctx.r10.u64 = ctx.r15.u64 + ctx.r7.u64;
	// stw r6,-328(r1)
	PPC_STORE_U32(ctx.r1.u32 + -328, ctx.r6.u32);
	// add r7,r16,r4
	ctx.r7.u64 = ctx.r16.u64 + ctx.r4.u64;
	// lwz r4,-320(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// add r31,r20,r31
	ctx.r31.u64 = ctx.r20.u64 + ctx.r31.u64;
	// lwz r15,-248(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + -248);
	// add r4,r19,r4
	ctx.r4.u64 = ctx.r19.u64 + ctx.r4.u64;
	// stw r7,-332(r1)
	PPC_STORE_U32(ctx.r1.u32 + -332, ctx.r7.u32);
	// stw r31,-292(r1)
	PPC_STORE_U32(ctx.r1.u32 + -292, ctx.r31.u32);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-324(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -324);
	// add r5,r18,r5
	ctx.r5.u64 = ctx.r18.u64 + ctx.r5.u64;
	// stw r4,-304(r1)
	PPC_STORE_U32(ctx.r1.u32 + -304, ctx.r4.u32);
	// clrlwi r17,r10,24
	ctx.r17.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-280(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -280);
	// lwz r10,-332(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -332);
	// clrlwi r18,r10,24
	ctx.r18.u64 = ctx.r10.u32 & 0xFF;
	// stw r5,-320(r1)
	PPC_STORE_U32(ctx.r1.u32 + -320, ctx.r5.u32);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-308(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -308);
	// divw r11,r30,r11
	ctx.r11.s32 = PPCDivide(ctx.r30.s32, ctx.r11.s32);
	// lwz r10,-328(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -328);
	// clrlwi r19,r10,24
	ctx.r19.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,-320(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -320);
	// clrlwi r20,r10,24
	ctx.r20.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// lwz r3,-300(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -300);
	// lwz r10,-304(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -304);
	// add r23,r21,r23
	ctx.r23.u64 = ctx.r21.u64 + ctx.r23.u64;
	// add r24,r22,r24
	ctx.r24.u64 = ctx.r22.u64 + ctx.r24.u64;
	// lwz r16,-264(r1)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r1.u32 + -264);
	// clrlwi r21,r10,24
	ctx.r21.u64 = ctx.r10.u32 & 0xFF;
	// lwz r10,-292(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -292);
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwz r11,-244(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -244);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// ld r3,-272(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -272);
	// clrlwi r22,r10,24
	ctx.r22.u64 = ctx.r10.u32 & 0xFF;
	// ld r10,-224(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// ld r30,-216(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -216);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r23,r23,24
	ctx.r23.u64 = ctx.r23.u32 & 0xFF;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
loc_828D61E0:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
loc_828D61E4:
	// clrlwi r25,r25,24
	ctx.r25.u64 = ctx.r25.u32 & 0xFF;
loc_828D61E8:
	// cmplwi cr6,r14,2
	cr6.compare<uint32_t>(ctx.r14.u32, 2, xer);
	// bge cr6,0x828d6350
	if (!cr6.lt) goto loc_828D6350;
	// clrlwi r14,r10,24
	ctx.r14.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6200
	if (!cr6.gt) goto loc_828D6200;
	// li r10,99
	ctx.r10.s64 = 99;
loc_828D6200:
	// clrlwi r14,r26,24
	ctx.r14.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6210
	if (!cr6.gt) goto loc_828D6210;
	// li r26,99
	ctx.r26.s64 = 99;
loc_828D6210:
	// clrlwi r14,r27,24
	ctx.r14.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6220
	if (!cr6.gt) goto loc_828D6220;
	// li r27,99
	ctx.r27.s64 = 99;
loc_828D6220:
	// clrlwi r14,r28,24
	ctx.r14.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6230
	if (!cr6.gt) goto loc_828D6230;
	// li r28,99
	ctx.r28.s64 = 99;
loc_828D6230:
	// clrlwi r14,r29,24
	ctx.r14.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6240
	if (!cr6.gt) goto loc_828D6240;
	// li r29,99
	ctx.r29.s64 = 99;
loc_828D6240:
	// clrlwi r14,r30,24
	ctx.r14.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6250
	if (!cr6.gt) goto loc_828D6250;
	// li r30,99
	ctx.r30.s64 = 99;
loc_828D6250:
	// clrlwi r14,r31,24
	ctx.r14.u64 = ctx.r31.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6260
	if (!cr6.gt) goto loc_828D6260;
	// li r31,99
	ctx.r31.s64 = 99;
loc_828D6260:
	// clrlwi r14,r4,24
	ctx.r14.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6270
	if (!cr6.gt) goto loc_828D6270;
	// li r4,99
	ctx.r4.s64 = 99;
loc_828D6270:
	// clrlwi r14,r5,24
	ctx.r14.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6280
	if (!cr6.gt) goto loc_828D6280;
	// li r5,99
	ctx.r5.s64 = 99;
loc_828D6280:
	// clrlwi r14,r6,24
	ctx.r14.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6290
	if (!cr6.gt) goto loc_828D6290;
	// li r6,99
	ctx.r6.s64 = 99;
loc_828D6290:
	// clrlwi r14,r7,24
	ctx.r14.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62a0
	if (!cr6.gt) goto loc_828D62A0;
	// li r7,99
	ctx.r7.s64 = 99;
loc_828D62A0:
	// clrlwi r14,r8,24
	ctx.r14.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62b0
	if (!cr6.gt) goto loc_828D62B0;
	// li r8,99
	ctx.r8.s64 = 99;
loc_828D62B0:
	// clrlwi r14,r9,24
	ctx.r14.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62c0
	if (!cr6.gt) goto loc_828D62C0;
	// li r9,99
	ctx.r9.s64 = 99;
loc_828D62C0:
	// clrlwi r14,r17,24
	ctx.r14.u64 = ctx.r17.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62d0
	if (!cr6.gt) goto loc_828D62D0;
	// li r17,99
	ctx.r17.s64 = 99;
loc_828D62D0:
	// clrlwi r14,r18,24
	ctx.r14.u64 = ctx.r18.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62e0
	if (!cr6.gt) goto loc_828D62E0;
	// li r18,99
	ctx.r18.s64 = 99;
loc_828D62E0:
	// clrlwi r14,r19,24
	ctx.r14.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d62f0
	if (!cr6.gt) goto loc_828D62F0;
	// li r19,99
	ctx.r19.s64 = 99;
loc_828D62F0:
	// clrlwi r14,r20,24
	ctx.r14.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6300
	if (!cr6.gt) goto loc_828D6300;
	// li r20,99
	ctx.r20.s64 = 99;
loc_828D6300:
	// clrlwi r14,r21,24
	ctx.r14.u64 = ctx.r21.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6310
	if (!cr6.gt) goto loc_828D6310;
	// li r21,99
	ctx.r21.s64 = 99;
loc_828D6310:
	// clrlwi r14,r22,24
	ctx.r14.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6320
	if (!cr6.gt) goto loc_828D6320;
	// li r22,99
	ctx.r22.s64 = 99;
loc_828D6320:
	// clrlwi r14,r23,24
	ctx.r14.u64 = ctx.r23.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6330
	if (!cr6.gt) goto loc_828D6330;
	// li r23,99
	ctx.r23.s64 = 99;
loc_828D6330:
	// clrlwi r14,r24,24
	ctx.r14.u64 = ctx.r24.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6340
	if (!cr6.gt) goto loc_828D6340;
	// li r24,99
	ctx.r24.s64 = 99;
loc_828D6340:
	// clrlwi r14,r25,24
	ctx.r14.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r14,99
	cr6.compare<uint32_t>(ctx.r14.u32, 99, xer);
	// ble cr6,0x828d6350
	if (!cr6.gt) goto loc_828D6350;
	// li r25,99
	ctx.r25.s64 = 99;
loc_828D6350:
	// std r3,-224(r1)
	PPC_STORE_U64(ctx.r1.u32 + -224, ctx.r3.u64);
	// mr r14,r9
	ctx.r14.u64 = ctx.r9.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// lwz r9,-236(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -236);
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// lis r12,-255
	ctx.r12.s64 = -16711680;
	// rlwimi r14,r8,8,17,23
	ctx.r14.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r14.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwimi r11,r31,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r31.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r3,-236(r1)
	PPC_STORE_U32(ctx.r1.u32 + -236, ctx.r3.u32);
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// lwz r3,-232(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stw r10,-232(r1)
	PPC_STORE_U32(ctx.r1.u32 + -232, ctx.r10.u32);
	// and r11,r11,r12
	ctx.r11.u64 = ctx.r11.u64 & ctx.r12.u64;
	// lis r12,-255
	ctx.r12.s64 = -16711680;
	// lwz r10,-168(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -168);
	// rlwimi r5,r4,8,17,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r4.u32, 8) & 0x7F00) | (ctx.r5.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwimi r16,r7,25,0,6
	ctx.r16.u64 = (__builtin_rotateleft32(ctx.r7.u32, 25) & 0xFE000000) | (ctx.r16.u64 & 0xFFFFFFFF01FFFFFF);
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// rlwinm r5,r5,8,9,23
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 8) & 0x7FFF00;
	// rlwimi r20,r23,8,16,23
	ctx.r20.u64 = (__builtin_rotateleft32(ctx.r23.u32, 8) & 0xFF00) | (ctx.r20.u64 & 0xFFFFFFFFFFFF00FF);
	// rlwinm r4,r14,8,9,23
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r14.u32 | (ctx.r14.u64 << 32), 8) & 0x7FFF00;
	// rlwimi r10,r28,25,0,6
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r28.u32, 25) & 0xFE000000) | (ctx.r10.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwinm r5,r5,0,17,15
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// clrlwi r6,r6,25
	ctx.r6.u64 = ctx.r6.u32 & 0x7F;
	// clrlwi r24,r24,24
	ctx.r24.u64 = ctx.r24.u32 & 0xFF;
	// rlwinm r4,r4,0,17,15
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// rlwinm r23,r20,8,8,23
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 8) & 0xFFFF00;
	// rlwimi r27,r24,8,17,23
	ctx.r27.u64 = (__builtin_rotateleft32(ctx.r24.u32, 8) & 0x7F00) | (ctx.r27.u64 & 0xFFFFFFFFFFFF80FF);
	// rlwinm r10,r10,0,23,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF01FF;
	// rlwimi r9,r18,25,0,6
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r18.u32, 25) & 0xFE000000) | (ctx.r9.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwinm r23,r23,0,17,15
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// clrlwi r21,r21,25
	ctx.r21.u64 = ctx.r21.u32 & 0x7F;
	// rlwinm r20,r19,16,9,15
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 16) & 0x7F0000;
	// lwz r8,-232(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -232);
	// clrlwi r25,r25,25
	ctx.r25.u64 = ctx.r25.u32 & 0x7F;
	// rlwimi r15,r22,25,0,6
	ctx.r15.u64 = (__builtin_rotateleft32(ctx.r22.u32, 25) & 0xFE000000) | (ctx.r15.u64 & 0xFFFFFFFF01FFFFFF);
	// rlwimi r26,r8,8,17,23
	ctx.r26.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r26.u64 & 0xFFFFFFFFFFFF80FF);
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r29,r17,25
	ctx.r29.u64 = ctx.r17.u32 & 0x7F;
	// rlwimi r30,r8,8,17,23
	ctx.r30.u64 = (__builtin_rotateleft32(ctx.r8.u32, 8) & 0x7F00) | (ctx.r30.u64 & 0xFFFFFFFFFFFF80FF);
	// or r8,r5,r6
	ctx.r8.u64 = ctx.r5.u64 | ctx.r6.u64;
	// rlwinm r31,r30,9,8,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 9) & 0xFFFE00;
	// and r30,r16,r12
	ctx.r30.u64 = ctx.r16.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// or r6,r4,r29
	ctx.r6.u64 = ctx.r4.u64 | ctx.r29.u64;
	// lwz r4,-236(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + -236);
	// ori r12,r12,511
	ctx.r12.u64 = ctx.r12.u64 | 511;
	// rlwinm r28,r27,1,16,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0xFFFE;
	// and r29,r3,r12
	ctx.r29.u64 = ctx.r3.u64 & ctx.r12.u64;
	// ld r3,-224(r1)
	ctx.r3.u64 = PPC_LOAD_U64(ctx.r1.u32 + -224);
	// rlwinm r10,r10,0,15,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFF01FFFF;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,0,16,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFFFFFEFFFF;
	// rlwinm r9,r9,0,31,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFF01;
	// or r7,r23,r21
	ctx.r7.u64 = ctx.r23.u64 | ctx.r21.u64;
	// or r5,r20,r25
	ctx.r5.u64 = ctx.r20.u64 | ctx.r25.u64;
	// rlwinm r27,r15,0,31,23
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 0) & 0xFFFFFFFFFFFFFF01;
	// or r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 | ctx.r11.u64;
	// or r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 | ctx.r10.u64;
	// rlwimi r4,r26,1,24,30
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r26.u32, 1) & 0xFE) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r28,r28,0,24,22
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFEFF;
	// rlwinm r27,r27,0,23,15
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFFFFFF01FF;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,0,15,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFF01FFFF;
	// rlwimi r4,r26,1,16,22
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r26.u32, 1) & 0xFE00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF01FF);
	// or r8,r6,r30
	ctx.r8.u64 = ctx.r6.u64 | ctx.r30.u64;
	// or r10,r7,r29
	ctx.r10.u64 = ctx.r7.u64 | ctx.r29.u64;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// or r11,r28,r27
	ctx.r11.u64 = ctx.r28.u64 | ctx.r27.u64;
	// stw r8,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// or r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 | ctx.r9.u64;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6494"))) PPC_WEAK_FUNC(sub_828D6494);
PPC_FUNC_IMPL(__imp__sub_828D6494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D6498"))) PPC_WEAK_FUNC(sub_828D6498);
PPC_FUNC_IMPL(__imp__sub_828D6498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r8,1000
	ctx.r8.s64 = 1000;
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// mulli r7,r7,60
	ctx.r7.s64 = ctx.r7.s64 * 60;
	// divwu r8,r7,r8
	ctx.r8.u32 = PPCDivide(ctx.r7.u32, ctx.r8.u32);
	// cmplwi cr6,r11,50
	cr6.compare<uint32_t>(ctx.r11.u32, 50, xer);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// blt cr6,0x828d64e4
	if (cr6.lt) goto loc_828D64E4;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subfic r11,r11,200
	xer.ca = ctx.r11.u32 <= 200;
	ctx.r11.s64 = 200 - ctx.r11.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x828d64e8
	goto loc_828D64E8;
loc_828D64E4:
	// li r11,100
	ctx.r11.s64 = 100;
loc_828D64E8:
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r5,20(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r4,r7,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// mullw r6,r6,r8
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// mullw r4,r4,r8
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r8.s32);
	// ori r11,r11,34464
	ctx.r11.u64 = ctx.r11.u64 | 34464;
	// mulli r6,r6,96
	ctx.r6.s64 = ctx.r6.s64 * 96;
	// mulli r4,r4,96
	ctx.r4.s64 = ctx.r4.s64 * 96;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r6,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// rlwinm r7,r5,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 15) & 0x7F;
	// rlwinm r31,r10,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// rlwinm r30,r4,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// mullw r9,r9,r8
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// mullw r31,r31,r8
	ctx.r31.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r8.s32);
	// mullw r8,r30,r8
	ctx.r8.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r8.s32);
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// mulli r7,r7,96
	ctx.r7.s64 = ctx.r7.s64 * 96;
	// mulli r31,r31,120
	ctx.r31.s64 = ctx.r31.s64 * 120;
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r11,r8,r11
	ctx.r11.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r8,r7,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r31,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// subf r8,r8,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r8.s64;
	// subf r7,r7,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r7.s64;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwimi r9,r6,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// rlwimi r8,r5,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r10,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// rlwimi r11,r4,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D65C4"))) PPC_WEAK_FUNC(sub_828D65C4);
PPC_FUNC_IMPL(__imp__sub_828D65C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D65C8"))) PPC_WEAK_FUNC(sub_828D65C8);
PPC_FUNC_IMPL(__imp__sub_828D65C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D65D0;
	__savegprlr_27(ctx, base);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x828d6808
	if (cr6.eq) goto loc_828D6808;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x828d6a54
	if (!cr6.eq) goto loc_828D6A54;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,100
	ctx.r11.s64 = 100;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r4,12(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,96
	ctx.r8.s64 = ctx.r8.s64 * 96;
	// lwz r30,20(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r7,r7,29,19,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FC0;
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r8,r6,r11
	ctx.r8.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// mulli r6,r6,96
	ctx.r6.s64 = ctx.r6.s64 * 96;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r10,r4,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 7) & 0x7F;
	// rlwimi r6,r9,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// rlwinm r9,r8,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// rlwimi r7,r31,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// mulli r9,r9,96
	ctx.r9.s64 = ctx.r9.s64 * 96;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r31,r7,5,19,25
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FC0;
	// rlwinm r5,r6,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// mulli r5,r5,96
	ctx.r5.s64 = ctx.r5.s64 * 96;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwimi r10,r4,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r31,r31,r7
	ctx.r31.s64 = ctx.r7.s64 - ctx.r31.s64;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwimi r31,r7,0,31,23
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r31.u64 & 0xFE);
	// subf r5,r5,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r5.s64;
	// mulli r8,r8,72
	ctx.r8.s64 = ctx.r8.s64 * 72;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// rlwinm r9,r30,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 15) & 0x7F;
	// rlwinm r7,r29,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mulli r9,r9,72
	ctx.r9.s64 = ctx.r9.s64 * 72;
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// mulli r7,r7,72
	ctx.r7.s64 = ctx.r7.s64 * 72;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r7,r7,r29
	ctx.r7.s64 = ctx.r29.s64 - ctx.r7.s64;
	// rlwimi r9,r30,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r29,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r31,r6,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r4,r7,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// mulli r5,r5,96
	ctx.r5.s64 = ctx.r5.s64 * 96;
	// mulli r31,r31,72
	ctx.r31.s64 = ctx.r31.s64 * 72;
	// mulli r10,r10,72
	ctx.r10.s64 = ctx.r10.s64 * 72;
	// mulli r4,r4,72
	ctx.r4.s64 = ctx.r4.s64 * 72;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r31,r31,25,0,6
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,17,0,14
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 17) & 0xFFFE0000;
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// subf r31,r31,r6
	ctx.r31.s64 = ctx.r6.s64 - ctx.r31.s64;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwimi r31,r6,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,15,7
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r4.u64 & 0xFE0000);
	// rlwimi r10,r8,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r8,r5,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r7,r31,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r10,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r8,r8,72
	ctx.r8.s64 = ctx.r8.s64 * 72;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// rlwinm r6,r4,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// mulli r9,r9,72
	ctx.r9.s64 = ctx.r9.s64 * 72;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// mulli r6,r6,72
	ctx.r6.s64 = ctx.r6.s64 * 72;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r8,r8,r5
	ctx.r8.s64 = ctx.r5.s64 - ctx.r8.s64;
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwimi r8,r5,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r7,r31,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r11,r4,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// b 0x828d6a40
	goto loc_828D6A40;
loc_828D6808:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,200
	ctx.r11.s64 = 200;
	// lwz r8,4(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mulli r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 * 24;
	// lwz r27,20(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mulli r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 * 18;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// mulli r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 * 24;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// rlwinm r10,r6,28,20,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 28) & 0xFE0;
	// rlwinm r6,r8,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// mulli r7,r7,24
	ctx.r7.s64 = ctx.r7.s64 * 24;
	// mulli r6,r6,24
	ctx.r6.s64 = ctx.r6.s64 * 24;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r7,r9,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// subf r6,r6,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r6.s64;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// rlwimi r6,r8,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwimi r10,r4,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r9,r7,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r5,r10,4,20,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFE0;
	// mulli r9,r9,24
	ctx.r9.s64 = ctx.r9.s64 * 24;
	// rlwinm r8,r6,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r4,r31,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// mulli r8,r8,24
	ctx.r8.s64 = ctx.r8.s64 * 24;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r4,r4,18
	ctx.r4.s64 = ctx.r4.s64 * 18;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r5,r5,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r5.s64;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwimi r5,r10,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r8,r8,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r8.s64;
	// stw r5,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// subf r10,r4,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r4.s64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// rlwimi r8,r6,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r9,r29,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r10,r31,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// stw r8,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r8.u32);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// rlwinm r7,r27,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 15) & 0x7F;
	// rlwinm r5,r10,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mulli r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 * 18;
	// mulli r7,r7,18
	ctx.r7.s64 = ctx.r7.s64 * 18;
	// mulli r5,r5,18
	ctx.r5.s64 = ctx.r5.s64 * 18;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// subf r7,r7,r27
	ctx.r7.s64 = ctx.r27.s64 - ctx.r7.s64;
	// subf r5,r5,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r5.s64;
	// subf r9,r9,r29
	ctx.r9.s64 = ctx.r29.s64 - ctx.r9.s64;
	// rlwimi r7,r27,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r27.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwimi r5,r10,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwimi r9,r29,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r31,r7,23,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r6,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r5,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r9,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// mulli r31,r31,24
	ctx.r31.s64 = ctx.r31.s64 * 24;
	// mulli r6,r6,18
	ctx.r6.s64 = ctx.r6.s64 * 18;
	// mulli r10,r10,18
	ctx.r10.s64 = ctx.r10.s64 * 18;
	// mulli r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 * 18;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r31,r31,9,0,22
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// subf r31,r31,r7
	ctx.r31.s64 = ctx.r7.s64 - ctx.r31.s64;
	// subf r6,r6,r4
	ctx.r6.s64 = ctx.r4.s64 - ctx.r6.s64;
	// subf r10,r10,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r10.s64;
	// subf r8,r8,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r8.s64;
	// rlwimi r31,r7,0,23,15
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r31.u64 & 0xFE00);
	// rlwimi r6,r4,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r10,r5,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r8,r9,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwinm r7,r31,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// rlwinm r4,r6,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r10,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwinm r5,r8,31,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// mulli r7,r7,18
	ctx.r7.s64 = ctx.r7.s64 * 18;
	// mulli r4,r4,30
	ctx.r4.s64 = ctx.r4.s64 * 30;
	// mulli r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 * 18;
	// mulli r5,r5,18
	ctx.r5.s64 = ctx.r5.s64 * 18;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r11,r5,r11
	ctx.r11.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r7,r7,25,0,6
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r4,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r7,r7,r31
	ctx.r7.s64 = ctx.r31.s64 - ctx.r7.s64;
	// subf r5,r5,r6
	ctx.r5.s64 = ctx.r6.s64 - ctx.r5.s64;
	// subf r11,r11,r8
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwimi r7,r31,0,7,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r7.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r6,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// rlwimi r11,r8,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r7,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r7.u32);
	// stw r5,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
loc_828D6A40:
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwimi r9,r10,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// stw r9,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
loc_828D6A54:
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6A58"))) PPC_WEAK_FUNC(sub_828D6A58);
PPC_FUNC_IMPL(__imp__sub_828D6A58) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D6A60;
	__savegprlr_27(ctx, base);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r31,12(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// lwz r30,20(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// subf r10,r6,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r6.s64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r6,r10,15,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// mulli r9,r9,60
	ctx.r9.s64 = ctx.r9.s64 * 60;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwinm r7,r7,29,19,25
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FC0;
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r8,r6,r11
	ctx.r8.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// mulli r6,r6,48
	ctx.r6.s64 = ctx.r6.s64 * 48;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwimi r6,r9,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwinm r10,r8,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r6,31,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r5,r31,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 7) & 0x7F;
	// mulli r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 * 48;
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r5,25,0,6
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r4,r7,5,19,25
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FC0;
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// rlwinm r27,r30,15,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 15) & 0x7F;
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// subf r5,r5,r31
	ctx.r5.s64 = ctx.r31.s64 - ctx.r5.s64;
	// rlwimi r10,r8,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwimi r9,r6,0,31,23
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r9.u64 & 0xFE);
	// mulli r8,r27,48
	ctx.r8.s64 = ctx.r27.s64 * 48;
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r5,r31,0,7,31
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0x1FFFFFF) | (ctx.r5.u64 & 0xFFFFFFFFFE000000);
	// divwu r10,r8,r11
	ctx.r10.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// rlwinm r9,r5,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 15) & 0x7F;
	// rlwinm r8,r29,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwimi r4,r7,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// mulli r9,r9,30
	ctx.r9.s64 = ctx.r9.s64 * 30;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mulli r8,r8,48
	ctx.r8.s64 = ctx.r8.s64 * 48;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r5
	ctx.r9.s64 = ctx.r5.s64 - ctx.r9.s64;
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// subf r8,r8,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r8.s64;
	// rlwimi r9,r5,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// rlwimi r10,r30,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// rlwimi r8,r29,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r7,r9,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r6,r10,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r4,r28,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 7) & 0x7F;
	// rlwinm r5,r8,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// mulli r7,r7,48
	ctx.r7.s64 = ctx.r7.s64 * 48;
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// mulli r4,r4,48
	ctx.r4.s64 = ctx.r4.s64 * 48;
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r7,r7,9,0,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,25,0,6
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r5,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// subf r6,r6,r10
	ctx.r6.s64 = ctx.r10.s64 - ctx.r6.s64;
	// subf r4,r4,r28
	ctx.r4.s64 = ctx.r28.s64 - ctx.r4.s64;
	// subf r5,r5,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r5.s64;
	// rlwimi r7,r9,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// rlwimi r6,r10,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// rlwimi r4,r28,0,7,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0x1FFFFFF) | (ctx.r4.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r5,r8,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwinm r10,r7,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// rlwinm r9,r6,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// rlwinm r8,r4,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 23) & 0x7F;
	// rlwinm r31,r5,31,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7F;
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// mulli r8,r8,60
	ctx.r8.s64 = ctx.r8.s64 * 60;
	// mulli r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r11,r31,r11
	ctx.r11.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// rlwinm r8,r8,9,0,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// subf r9,r9,r6
	ctx.r9.s64 = ctx.r6.s64 - ctx.r9.s64;
	// subf r8,r8,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r8.s64;
	// subf r11,r11,r5
	ctx.r11.s64 = ctx.r5.s64 - ctx.r11.s64;
	// rlwimi r10,r7,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwimi r9,r6,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r8,r4,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// rlwimi r11,r5,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D6C98"))) PPC_WEAK_FUNC(sub_828D6C98);
PPC_FUNC_IMPL(__imp__sub_828D6C98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D6CA0;
	__savegprlr_27(ctx, base);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r9,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r5,r8,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// lwz r31,20(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// rlwimi r10,r9,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r6,r6,29,19,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FC0;
	// divwu r9,r5,r11
	ctx.r9.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r5,r10,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r9,r9,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0xFE000000;
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r8,r5,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r7,r4,0,23,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r7.u64 & 0xFE00);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// stw r7,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwimi r8,r10,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// mulli r10,r7,60
	ctx.r10.s64 = ctx.r7.s64 * 60;
	// rlwinm r7,r8,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// mulli r5,r7,48
	ctx.r5.s64 = ctx.r7.s64 * 48;
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rotlwi r7,r4,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// rotlwi r28,r4,0
	ctx.r28.u64 = __builtin_rotateleft32(ctx.r4.u32, 0);
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r4,r4,5,19,25
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 5) & 0x1FC0;
	// rlwimi r10,r9,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// add r29,r5,r8
	ctx.r29.u64 = ctx.r5.u64 + ctx.r8.u64;
	// divwu r9,r4,r11
	ctx.r9.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r5,r6,5,19,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0x1FC0;
	// rlwinm r4,r10,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r29,r8,0,23,15
	ctx.r29.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r29.u64 & 0xFE00);
	// lwz r8,12(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r27,r4,48
	ctx.r27.s64 = ctx.r4.s64 * 48;
	// stw r29,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r29.u32);
	// add r4,r9,r7
	ctx.r4.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r7,r8,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r5,r27,r11
	ctx.r5.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// mulli r27,r7,48
	ctx.r27.s64 = ctx.r7.s64 * 48;
	// add r7,r9,r6
	ctx.r7.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r9,r5,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r5,r27,r11
	ctx.r5.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// rlwimi r7,r6,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// add r6,r9,r10
	ctx.r6.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r5,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r30,7,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mulli r5,r5,48
	ctx.r5.s64 = ctx.r5.s64 * 48;
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r28,0,31,23
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r4.u64 & 0xFE);
	// rlwinm r8,r9,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r31,15,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 15) & 0x7F;
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
	// mulli r8,r8,30
	ctx.r8.s64 = ctx.r8.s64 * 30;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// divwu r27,r8,r11
	ctx.r27.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r28,r28,48
	ctx.r28.s64 = ctx.r28.s64 * 48;
	// rlwinm r8,r5,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0xFE000000;
	// rlwinm r5,r27,17,0,14
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r6,r10,0,23,15
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r6.u64 & 0xFE00);
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// divwu r10,r28,r11
	ctx.r10.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwimi r5,r9,0,15,7
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r5.u64 & 0xFE0000);
	// rlwinm r9,r10,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r28,r5,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 23) & 0x7F;
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + ctx.r30.u64;
	// mulli r10,r28,48
	ctx.r10.s64 = ctx.r28.s64 * 48;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwimi r8,r30,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r30,r6,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// rlwimi r10,r5,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// rlwinm r5,r8,15,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r28,r10,31,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// mulli r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 * 48;
	// mulli r28,r28,30
	ctx.r28.s64 = ctx.r28.s64 * 30;
	// rlwimi r9,r31,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r31,r28,r11
	ctx.r31.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// mulli r5,r5,60
	ctx.r5.s64 = ctx.r5.s64 * 60;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r28,r9,23,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// divwu r27,r5,r11
	ctx.r27.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r31,r31,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r30,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mulli r28,r28,60
	ctx.r28.s64 = ctx.r28.s64 * 60;
	// add r31,r31,r10
	ctx.r31.u64 = ctx.r31.u64 + ctx.r10.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// rlwinm r30,r27,17,0,14
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 17) & 0xFFFE0000;
	// divwu r28,r28,r11
	ctx.r28.u32 = PPCDivide(ctx.r28.u32, ctx.r11.u32);
	// rlwinm r27,r7,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// rlwimi r31,r10,0,31,23
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r31.u64 & 0xFE);
	// rlwimi r5,r6,0,31,23
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r5.u64 & 0xFE);
	// add r10,r30,r8
	ctx.r10.u64 = ctx.r30.u64 + ctx.r8.u64;
	// stw r31,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r31.u32);
	// rlwinm r6,r28,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 9) & 0xFFFFFE00;
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// mulli r30,r27,48
	ctx.r30.s64 = ctx.r27.s64 * 48;
	// rlwimi r10,r8,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// add r8,r6,r9
	ctx.r8.u64 = ctx.r6.u64 + ctx.r9.u64;
	// divwu r6,r30,r11
	ctx.r6.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwimi r8,r9,0,23,15
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r8.u64 & 0xFE00);
	// rlwinm r9,r6,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// rlwinm r6,r8,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r30,r10,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// rlwimi r9,r7,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// mulli r7,r6,48
	ctx.r7.s64 = ctx.r6.s64 * 48;
	// rlwinm r6,r9,23,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// mulli r30,r30,48
	ctx.r30.s64 = ctx.r30.s64 * 48;
	// mulli r6,r6,60
	ctx.r6.s64 = ctx.r6.s64 * 60;
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// divwu r11,r6,r11
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r6,r7,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0xFE000000;
	// rlwinm r7,r30,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r11,9,0,22
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0xFFFFFE00;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwimi r7,r10,0,31,23
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r7.u64 & 0xFE);
	// rlwimi r6,r8,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r11,r9,0,23,15
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r11.u64 & 0xFE00);
	// stw r7,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r7.u32);
	// rlwinm r10,r4,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFE00;
	// stw r6,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r6.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// li r30,99
	ctx.r30.s64 = 99;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d6f10
	if (!cr6.gt) goto loc_828D6F10;
	// rlwimi r4,r30,9,16,22
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r4.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r4,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
loc_828D6F10:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,0,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r10,198
	cr6.compare<uint32_t>(ctx.r10.u32, 198, xer);
	// ble cr6,0x828d6f2c
	if (!cr6.gt) goto loc_828D6F2C;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwimi r10,r30,1,24,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_828D6F2C:
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r11,198
	cr6.compare<uint32_t>(ctx.r11.u32, 198, xer);
	// ble cr6,0x828d6f44
	if (!cr6.gt) goto loc_828D6F44;
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D6F44:
	// lis r9,-14848
	ctx.r9.s64 = -973078528;
	// rlwinm r11,r29,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d6f60
	if (!cr6.gt) goto loc_828D6F60;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F60:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,198
	ctx.r10.s64 = 12976128;
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d6f7c
	if (!cr6.gt) goto loc_828D6F7C;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F7C:
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d6f94
	if (!cr6.gt) goto loc_828D6F94;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
loc_828D6F94:
	// rlwinm r11,r5,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d6fac
	if (!cr6.gt) goto loc_828D6FAC;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FAC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d6fc4
	if (!cr6.gt) goto loc_828D6FC4;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FC4:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d6fdc
	if (!cr6.gt) goto loc_828D6FDC;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FDC:
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r11,0,24,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r8,198
	cr6.compare<uint32_t>(ctx.r8.u32, 198, xer);
	// ble cr6,0x828d6ff4
	if (!cr6.gt) goto loc_828D6FF4;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_828D6FF4:
	// rlwinm r11,r31,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d700c
	if (!cr6.gt) goto loc_828D700C;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D700C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d7024
	if (!cr6.gt) goto loc_828D7024;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D7024:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,16,22
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r8,50688
	cr6.compare<uint32_t>(ctx.r8.u32, 50688, xer);
	// ble cr6,0x828d703c
	if (!cr6.gt) goto loc_828D703C;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D703C:
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,0,24,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r8,198
	cr6.compare<uint32_t>(ctx.r8.u32, 198, xer);
	// ble cr6,0x828d7054
	if (!cr6.gt) goto loc_828D7054;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
loc_828D7054:
	// rlwinm r11,r7,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d706c
	if (!cr6.gt) goto loc_828D706C;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D706C:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r8,r11,0,8,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d7084
	if (!cr6.gt) goto loc_828D7084;
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D7084:
	// rlwinm r11,r6,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFE0000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x828d709c
	if (!cr6.gt) goto loc_828D709C;
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwimi r11,r30,17,8,14
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 17) & 0xFE0000) | (ctx.r11.u64 & 0xFFFFFFFFFF01FFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D709C:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r11,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d70b4
	if (!cr6.gt) goto loc_828D70B4;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D70B4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r11,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d70cc
	if (!cr6.gt) goto loc_828D70CC;
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D70CC:
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r11,0,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x828d70e4
	if (!cr6.gt) goto loc_828D70E4;
	// rlwimi r11,r30,25,0,6
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 25) & 0xFE000000) | (ctx.r11.u64 & 0xFFFFFFFF01FFFFFF);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
loc_828D70E4:
	// lwz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r11,0,16,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE00;
	// cmplwi cr6,r10,50688
	cr6.compare<uint32_t>(ctx.r10.u32, 50688, xer);
	// ble cr6,0x828d70fc
	if (!cr6.gt) goto loc_828D70FC;
	// rlwimi r11,r30,9,16,22
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 9) & 0xFE00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF01FF);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D70FC:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r11,0,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// cmplwi cr6,r10,198
	cr6.compare<uint32_t>(ctx.r10.u32, 198, xer);
	// ble cr6,0x828d7114
	if (!cr6.gt) goto loc_828D7114;
	// rlwimi r11,r30,1,24,30
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r30.u32, 1) & 0xFE) | (ctx.r11.u64 & 0xFFFFFFFFFFFFFF01);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
loc_828D7114:
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7118"))) PPC_WEAK_FUNC(sub_828D7118);
PPC_FUNC_IMPL(__imp__sub_828D7118) {
	PPC_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D7120;
	__savegprlr_27(ctx, base);
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1000
	ctx.r11.s64 = 1000;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r8,r10,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r6,r9,7,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// lwz r30,12(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r8,r8,160
	ctx.r8.s64 = ctx.r8.s64 * 160;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r29,16(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r28,20(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// mulli r6,r6,200
	ctx.r6.s64 = ctx.r6.s64 * 200;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// rlwinm r8,r8,25,0,6
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0xFE000000;
	// rlwinm r6,r6,25,0,6
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0xFE000000;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwimi r8,r10,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r6,r9,0,7,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1FFFFFF) | (ctx.r6.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r9,r8,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r7,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// mulli r9,r9,160
	ctx.r9.s64 = ctx.r9.s64 * 160;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// rlwinm r7,r6,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// mulli r10,r10,180
	ctx.r10.s64 = ctx.r10.s64 * 180;
	// rlwinm r9,r9,17,0,14
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 17) & 0xFFFE0000;
	// mulli r7,r7,200
	ctx.r7.s64 = ctx.r7.s64 * 200;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// rlwimi r9,r8,0,15,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r9.u64 & 0xFE0000);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r10,r10,9,0,22
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFFFFFE00;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// rlwinm r5,r9,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r4,0,23,15
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r10.u64 & 0xFE00);
	// subf r7,r7,r6
	ctx.r7.s64 = ctx.r6.s64 - ctx.r7.s64;
	// mulli r5,r5,160
	ctx.r5.s64 = ctx.r5.s64 * 160;
	// rlwimi r7,r6,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// rlwinm r8,r10,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// rlwinm r27,r30,7,25,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 7) & 0x7F;
	// mulli r8,r8,180
	ctx.r8.s64 = ctx.r8.s64 * 180;
	// rlwinm r4,r7,23,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r27,r27,120
	ctx.r27.s64 = ctx.r27.s64 * 120;
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// mulli r4,r4,120
	ctx.r4.s64 = ctx.r4.s64 * 120;
	// subf r5,r5,r9
	ctx.r5.s64 = ctx.r9.s64 - ctx.r5.s64;
	// divwu r27,r27,r11
	ctx.r27.u32 = PPCDivide(ctx.r27.u32, ctx.r11.u32);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwimi r5,r9,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// divwu r4,r4,r11
	ctx.r4.u32 = PPCDivide(ctx.r4.u32, ctx.r11.u32);
	// rlwinm r6,r31,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// stw r5,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// rlwinm r9,r27,25,0,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 25) & 0xFE000000;
	// subf r8,r8,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// rlwinm r4,r4,9,0,22
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 9) & 0xFFFFFE00;
	// mulli r6,r6,180
	ctx.r6.s64 = ctx.r6.s64 * 180;
	// subf r9,r9,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r9.s64;
	// rlwimi r8,r10,0,31,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r8.u64 & 0xFE);
	// subf r4,r4,r7
	ctx.r4.s64 = ctx.r7.s64 - ctx.r4.s64;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// rlwimi r9,r30,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r30.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r4,r7,0,23,15
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r4.u64 & 0xFE00);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r29,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 7) & 0x7F;
	// rlwinm r8,r28,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 15) & 0x7F;
	// rlwinm r7,r9,15,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// mulli r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 * 120;
	// mulli r8,r8,120
	ctx.r8.s64 = ctx.r8.s64 * 120;
	// mulli r7,r7,90
	ctx.r7.s64 = ctx.r7.s64 * 90;
	// rlwimi r6,r31,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r31.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// divwu r8,r8,r11
	ctx.r8.u32 = PPCDivide(ctx.r8.u32, ctx.r11.u32);
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r7,r7,r11
	ctx.r7.u32 = PPCDivide(ctx.r7.u32, ctx.r11.u32);
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// subf r8,r8,r28
	ctx.r8.s64 = ctx.r28.s64 - ctx.r8.s64;
	// subf r7,r7,r9
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// rlwinm r10,r10,25,0,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0xFE000000;
	// rlwimi r8,r28,0,15,7
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r28.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r8.u64 & 0xFE0000);
	// rlwimi r7,r9,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// subf r10,r10,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r10.s64;
	// rlwinm r5,r8,23,25,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r9,r7,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// rlwimi r10,r29,0,7,31
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r29.u32, 0) & 0x1FFFFFF) | (ctx.r10.u64 & 0xFFFFFFFFFE000000);
	// mulli r5,r5,160
	ctx.r5.s64 = ctx.r5.s64 * 160;
	// rlwinm r30,r6,7,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// mulli r9,r9,120
	ctx.r9.s64 = ctx.r9.s64 * 120;
	// rlwinm r31,r10,15,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// divwu r5,r5,r11
	ctx.r5.u32 = PPCDivide(ctx.r5.u32, ctx.r11.u32);
	// mulli r30,r30,160
	ctx.r30.s64 = ctx.r30.s64 * 160;
	// divwu r9,r9,r11
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mulli r31,r31,160
	ctx.r31.s64 = ctx.r31.s64 * 160;
	// rlwinm r5,r5,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r30,r30,r11
	ctx.r30.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// rlwinm r9,r9,9,0,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0xFFFFFE00;
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// subf r5,r5,r8
	ctx.r5.s64 = ctx.r8.s64 - ctx.r5.s64;
	// rlwinm r30,r30,25,0,6
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 25) & 0xFE000000;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// rlwinm r31,r31,17,0,14
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 17) & 0xFFFE0000;
	// rlwimi r5,r8,0,23,15
	ctx.r5.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r5.u64 & 0xFE00);
	// subf r8,r30,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r30.s64;
	// rlwimi r9,r7,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// subf r7,r31,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r31.s64;
	// rlwimi r8,r6,0,7,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0x1FFFFFF) | (ctx.r8.u64 & 0xFFFFFFFFFE000000);
	// rlwinm r6,r9,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7F;
	// rlwimi r7,r10,0,15,7
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r7.u64 & 0xFE0000);
	// mulli r6,r6,90
	ctx.r6.s64 = ctx.r6.s64 * 90;
	// rlwinm r10,r4,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7F;
	// rlwinm r31,r5,7,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 7) & 0x7F;
	// rlwinm r29,r8,23,25,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7F;
	// rlwinm r30,r7,31,25,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// mulli r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 * 160;
	// mulli r31,r31,160
	ctx.r31.s64 = ctx.r31.s64 * 160;
	// mulli r29,r29,200
	ctx.r29.s64 = ctx.r29.s64 * 200;
	// mulli r30,r30,160
	ctx.r30.s64 = ctx.r30.s64 * 160;
	// divwu r10,r10,r11
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r11.u32);
	// divwu r31,r31,r11
	ctx.r31.u32 = PPCDivide(ctx.r31.u32, ctx.r11.u32);
	// divwu r29,r29,r11
	ctx.r29.u32 = PPCDivide(ctx.r29.u32, ctx.r11.u32);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r11,r30,r11
	ctx.r11.u32 = PPCDivide(ctx.r30.u32, ctx.r11.u32);
	// subf r6,r6,r9
	ctx.r6.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r31,r31,25,0,6
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 25) & 0xFE000000;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r30,r29,9,0,22
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 9) & 0xFFFFFE00;
	// rlwimi r6,r9,0,31,23
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r6.u64 & 0xFE);
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// subf r31,r31,r5
	ctx.r31.s64 = ctx.r5.s64 - ctx.r31.s64;
	// stw r6,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r6.u32);
	// subf r9,r30,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r30.s64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwimi r10,r4,0,31,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r4.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r10.u64 & 0xFE);
	// rlwimi r31,r5,0,7,31
	ctx.r31.u64 = (__builtin_rotateleft32(ctx.r5.u32, 0) & 0x1FFFFFF) | (ctx.r31.u64 & 0xFFFFFFFFFE000000);
	// rlwimi r9,r8,0,23,15
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFF01FF) | (ctx.r9.u64 & 0xFE00);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// rlwimi r11,r7,0,31,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0xFFFFFFFFFFFFFF01) | (ctx.r11.u64 & 0xFE);
	// stw r31,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r31.u32);
	// stw r9,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7378"))) PPC_WEAK_FUNC(sub_828D7378);
PPC_FUNC_IMPL(__imp__sub_828D7378) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D7380;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r30,r11,-6448
	ctx.r30.s64 = ctx.r11.s64 + -6448;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r31,32532(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32532);
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
loc_828D73A0:
	// li r11,5
	ctx.r11.s64 = 5;
	// lbz r10,46(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 46);
	// lwz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfc r29,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r29.s64 = ctx.r8.s64 - ctx.r11.s64;
	// lwz r4,0(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// xoris r28,r10,32768
	ctx.r28.u64 = ctx.r10.u64 ^ 2147483648;
	// subfe r11,r5,r11
	temp.u8 = (~ctx.r5.u32 + ctx.r11.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r5.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addc r9,r9,r28
	temp.u8 = ctx.r9.u32 + ctx.r28.u32 < ctx.r9.u32;
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	xer.ca = temp.u8;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// and r5,r11,r8
	ctx.r5.u64 = ctx.r11.u64 & ctx.r8.u64;
	// and r29,r9,r10
	ctx.r29.u64 = ctx.r9.u64 & ctx.r10.u64;
	// bl 0x82278cb8
	ctx.lr = 0x828D73E4;
	sub_82278CB8(ctx, base);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// mulli r10,r10,292
	ctx.r10.s64 = ctx.r10.s64 * 292;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,71(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 71);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// add r5,r3,r11
	ctx.r5.u64 = ctx.r3.u64 + ctx.r11.u64;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bge cr6,0x828d7410
	if (!cr6.lt) goto loc_828D7410;
	// li r5,1
	ctx.r5.s64 = 1;
loc_828D7410:
	// cmpwi cr6,r5,99
	cr6.compare<int32_t>(ctx.r5.s32, 99, xer);
	// ble cr6,0x828d741c
	if (!cr6.gt) goto loc_828D741C;
	// li r5,99
	ctx.r5.s64 = 99;
loc_828D741C:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x822786c0
	ctx.lr = 0x828D7424;
	sub_822786C0(ctx, base);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r11,r30,20
	ctx.r11.s64 = ctx.r30.s64 + 20;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d73a0
	if (cr6.lt) goto loc_828D73A0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7440"))) PPC_WEAK_FUNC(sub_828D7440);
PPC_FUNC_IMPL(__imp__sub_828D7440) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,150
	ctx.r9.s64 = 150;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,300
	ctx.r11.s64 = ctx.r11.s64 * 300;
	// divw r3,r11,r9
	ctx.r3.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,300
	ctx.r11.s64 = ctx.r11.s64 + 300;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D747C"))) PPC_WEAK_FUNC(sub_828D747C);
PPC_FUNC_IMPL(__imp__sub_828D747C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7480"))) PPC_WEAK_FUNC(sub_828D7480);
PPC_FUNC_IMPL(__imp__sub_828D7480) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D749C"))) PPC_WEAK_FUNC(sub_828D749C);
PPC_FUNC_IMPL(__imp__sub_828D749C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D74A0"))) PPC_WEAK_FUNC(sub_828D74A0);
PPC_FUNC_IMPL(__imp__sub_828D74A0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,24(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D74C8"))) PPC_WEAK_FUNC(sub_828D74C8);
PPC_FUNC_IMPL(__imp__sub_828D74C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r9,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0x7F;
	// lwz r8,24(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// lwz r5,32(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r9,r6,7,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r11,r11,105
	ctx.r11.s64 = ctx.r11.s64 + 105;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r8,r5,28,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 28) & 0x3;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// addi r9,r9,5
	ctx.r9.s64 = ctx.r9.s64 + 5;
	// mulli r10,r8,5
	ctx.r10.s64 = ctx.r8.s64 * 5;
	// divw r11,r9,r7
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7528"))) PPC_WEAK_FUNC(sub_828D7528);
PPC_FUNC_IMPL(__imp__sub_828D7528) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// addi r10,r10,200
	ctx.r10.s64 = ctx.r10.s64 + 200;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r10,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7550"))) PPC_WEAK_FUNC(sub_828D7550);
PPC_FUNC_IMPL(__imp__sub_828D7550) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,150
	ctx.r9.s64 = ctx.r9.s64 + 150;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7580"))) PPC_WEAK_FUNC(sub_828D7580);
PPC_FUNC_IMPL(__imp__sub_828D7580) {
	PPC_FUNC_PROLOGUE();
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r11,r7,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,28,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x3;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// mulli r11,r10,5
	ctx.r11.s64 = ctx.r10.s64 * 5;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r8,r7,23,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 23) & 0x7F;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r7,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7F;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,255
	ctx.r9.s64 = ctx.r9.s64 + 255;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D75C4"))) PPC_WEAK_FUNC(sub_828D75C4);
PPC_FUNC_IMPL(__imp__sub_828D75C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D75C8"))) PPC_WEAK_FUNC(sub_828D75C8);
PPC_FUNC_IMPL(__imp__sub_828D75C8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r10,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
	// addi r9,r9,220
	ctx.r9.s64 = ctx.r9.s64 + 220;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7604"))) PPC_WEAK_FUNC(sub_828D7604);
PPC_FUNC_IMPL(__imp__sub_828D7604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7608"))) PPC_WEAK_FUNC(sub_828D7608);
PPC_FUNC_IMPL(__imp__sub_828D7608) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r7,5
	ctx.r7.s64 = 5;
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// rlwinm r8,r8,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// divwu r10,r8,r7
	ctx.r10.u32 = PPCDivide(ctx.r8.u32, ctx.r7.u32);
	// addi r9,r9,320
	ctx.r9.s64 = ctx.r9.s64 + 320;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7658"))) PPC_WEAK_FUNC(sub_828D7658);
PPC_FUNC_IMPL(__imp__sub_828D7658) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7674"))) PPC_WEAK_FUNC(sub_828D7674);
PPC_FUNC_IMPL(__imp__sub_828D7674) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7678"))) PPC_WEAK_FUNC(sub_828D7678);
PPC_FUNC_IMPL(__imp__sub_828D7678) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r10,23,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// divwu r10,r10,r8
	ctx.r10.u32 = PPCDivide(ctx.r10.u32, ctx.r8.u32);
	// addi r9,r9,45
	ctx.r9.s64 = ctx.r9.s64 + 45;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D76AC"))) PPC_WEAK_FUNC(sub_828D76AC);
PPC_FUNC_IMPL(__imp__sub_828D76AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D76B0"))) PPC_WEAK_FUNC(sub_828D76B0);
PPC_FUNC_IMPL(__imp__sub_828D76B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,16(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// divwu r10,r11,r8
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// divwu r11,r6,r8
	ctx.r11.u32 = PPCDivide(ctx.r6.u32, ctx.r8.u32);
	// rlwinm r8,r7,15,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,260
	ctx.r9.s64 = ctx.r9.s64 + 260;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D76FC"))) PPC_WEAK_FUNC(sub_828D76FC);
PPC_FUNC_IMPL(__imp__sub_828D76FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7700"))) PPC_WEAK_FUNC(sub_828D7700);
PPC_FUNC_IMPL(__imp__sub_828D7700) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r10,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r8,r11,200
	ctx.r8.s64 = ctx.r11.s64 + 200;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7724"))) PPC_WEAK_FUNC(sub_828D7724);
PPC_FUNC_IMPL(__imp__sub_828D7724) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7728"))) PPC_WEAK_FUNC(sub_828D7728);
PPC_FUNC_IMPL(__imp__sub_828D7728) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r9,r8,315
	ctx.r9.s64 = ctx.r8.s64 + 315;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7758"))) PPC_WEAK_FUNC(sub_828D7758);
PPC_FUNC_IMPL(__imp__sub_828D7758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r9,r11,128
	ctx.r9.s64 = ctx.r11.s64 + 128;
	// lwz r6,4(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r10,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// srawi r7,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r9.s32 >> 1;
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addze r7,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r7.s64 = temp.s64;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r8,r8,415
	ctx.r8.s64 = ctx.r8.s64 + 415;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D779C"))) PPC_WEAK_FUNC(sub_828D779C);
PPC_FUNC_IMPL(__imp__sub_828D779C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D77A0"))) PPC_WEAK_FUNC(sub_828D77A0);
PPC_FUNC_IMPL(__imp__sub_828D77A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lwz r8,8(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r8,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 15) & 0x7F;
	// lwz r7,28(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r8,r8,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0x7F;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r7,r7,17,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r7,10
	ctx.r10.s64 = ctx.r7.s64 * 10;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,135
	ctx.r9.s64 = ctx.r9.s64 + 135;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D77F0"))) PPC_WEAK_FUNC(sub_828D77F0);
PPC_FUNC_IMPL(__imp__sub_828D77F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r5,28(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r9,r9,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r9,r5,17,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 17) & 0x1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// rlwinm r10,r3,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 7) & 0x7F;
	// divw r11,r11,r7
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r7.s32);
	// addi r8,r8,210
	ctx.r8.s64 = ctx.r8.s64 + 210;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7868"))) PPC_WEAK_FUNC(sub_828D7868);
PPC_FUNC_IMPL(__imp__sub_828D7868) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,15,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// addi r11,r11,25
	ctx.r11.s64 = ctx.r11.s64 + 25;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// rlwinm r3,r10,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7888"))) PPC_WEAK_FUNC(sub_828D7888);
PPC_FUNC_IMPL(__imp__sub_828D7888) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r9,r10,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x7F;
	// rlwinm r10,r10,8,24,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFE;
	// addi r8,r11,305
	ctx.r8.s64 = ctx.r11.s64 + 305;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D78AC"))) PPC_WEAK_FUNC(sub_828D78AC);
PPC_FUNC_IMPL(__imp__sub_828D78AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D78B0"))) PPC_WEAK_FUNC(sub_828D78B0);
PPC_FUNC_IMPL(__imp__sub_828D78B0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r9,r10,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFE;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 + 480;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D78F0"))) PPC_WEAK_FUNC(sub_828D78F0);
PPC_FUNC_IMPL(__imp__sub_828D78F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lbz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r9,r11,128
	ctx.r9.s64 = ctx.r11.s64 + 128;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,23,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// addi r8,r11,200
	ctx.r8.s64 = ctx.r11.s64 + 200;
	// addze r11,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r11.s64 = temp.s64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7920"))) PPC_WEAK_FUNC(sub_828D7920);
PPC_FUNC_IMPL(__imp__sub_828D7920) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7934"))) PPC_WEAK_FUNC(sub_828D7934);
PPC_FUNC_IMPL(__imp__sub_828D7934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7938"))) PPC_WEAK_FUNC(sub_828D7938);
PPC_FUNC_IMPL(__imp__sub_828D7938) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// lwz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r10,r10,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r7,24(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r6,r8,17,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0x1;
	// rlwinm r8,r7,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r10,r6,15
	ctx.r10.s64 = ctx.r6.s64 * 15;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r10,r8,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r9,r9,140
	ctx.r9.s64 = ctx.r9.s64 + 140;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7990"))) PPC_WEAK_FUNC(sub_828D7990);
PPC_FUNC_IMPL(__imp__sub_828D7990) {
	PPC_FUNC_PROLOGUE();
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,100
	ctx.r5.s64 = 100;
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r7,15,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 15) & 0x7F;
	// lwz r8,0(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// lwz r31,24(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// rlwinm r6,r8,31,25,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r7,r7,7,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r31,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7F;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r11,r11,65
	ctx.r11.s64 = ctx.r11.s64 + 65;
	// addi r7,r9,3
	ctx.r7.s64 = ctx.r9.s64 + 3;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r11,r7,r6
	ctx.r11.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r6.s32);
	// divw r11,r11,r5
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r5.s32);
	// addi r8,r8,825
	ctx.r8.s64 = ctx.r8.s64 + 825;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7A08"))) PPC_WEAK_FUNC(sub_828D7A08);
PPC_FUNC_IMPL(__imp__sub_828D7A08) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r7,3
	ctx.r7.s64 = 3;
	// lwz r6,20(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r10,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r10,31,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r6,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r7
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r7.u32);
	// addi r9,r9,233
	ctx.r9.s64 = ctx.r9.s64 + 233;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// stw r9,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7A44"))) PPC_WEAK_FUNC(sub_828D7A44);
PPC_FUNC_IMPL(__imp__sub_828D7A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7A48"))) PPC_WEAK_FUNC(sub_828D7A48);
PPC_FUNC_IMPL(__imp__sub_828D7A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lis r6,-32768
	ctx.r6.s64 = -2147483648;
	// rlwinm r11,r10,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r5,0(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// rlwinm r8,r5,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x80000000;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// bne cr6,0x828d7ab8
	if (!cr6.eq) goto loc_828D7AB8;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfd f0,88(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 88);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
loc_828D7AB8:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7AC8"))) PPC_WEAK_FUNC(sub_828D7AC8);
PPC_FUNC_IMPL(__imp__sub_828D7AC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r8,5
	ctx.r8.s64 = 5;
	// lwz r7,20(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r10,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7F;
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r9,r10,23,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0x7F;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r7,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 7) & 0x7F;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// rlwinm. r8,r6,0,0,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,2
	ctx.r3.s64 = ctx.r11.s64 + 2;
	// bne 0x828d7b30
	if (!cr0.eq) goto loc_828D7B30;
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfd f0,88(r11)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 88);
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
loc_828D7B30:
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,220
	ctx.r11.s64 = ctx.r11.s64 + 220;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7B40"))) PPC_WEAK_FUNC(sub_828D7B40);
PPC_FUNC_IMPL(__imp__sub_828D7B40) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r9,12(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r11,r11,7,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// lwz r6,16(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r7,r9,23,25,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 23) & 0x7F;
	// lwz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r6,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7F;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// rlwinm r10,r6,31,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7F;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r8,r8,320
	ctx.r8.s64 = ctx.r8.s64 + 320;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stw r8,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,3
	ctx.r3.s64 = ctx.r11.s64 + 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7B88"))) PPC_WEAK_FUNC(sub_828D7B88);
PPC_FUNC_IMPL(__imp__sub_828D7B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D7B90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addi r30,r3,140
	ctx.r30.s64 = ctx.r3.s64 + 140;
	// li r29,4
	ctx.r29.s64 = 4;
loc_828D7BA4:
	// addi r30,r30,-16
	ctx.r30.s64 = ctx.r30.s64 + -16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d7eb0
	ctx.lr = 0x828D7BB0;
	sub_828D7EB0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x828d7ba4
	if (!cr0.lt) goto loc_828D7BA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228e7c0
	ctx.lr = 0x828D7BC0;
	sub_8228E7C0(ctx, base);
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d7bd8
	if (cr0.eq) goto loc_828D7BD8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d7bd8
	if (cr6.eq) goto loc_828D7BD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D7BD8;
	sub_82A10550(ctx, base);
loc_828D7BD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7BE4"))) PPC_WEAK_FUNC(sub_828D7BE4);
PPC_FUNC_IMPL(__imp__sub_828D7BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7BE8"))) PPC_WEAK_FUNC(sub_828D7BE8);
PPC_FUNC_IMPL(__imp__sub_828D7BE8) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20660(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20660);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d7c9c
	if (!cr6.eq) goto loc_828D7C9C;
	// li r3,140
	ctx.r3.s64 = 140;
	// bl 0x821b0158
	ctx.lr = 0x828D7C10;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d7c94
	if (cr0.eq) goto loc_828D7C94;
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r10,r10,24324
	ctx.r10.s64 = ctx.r10.s64 + 24324;
	// addi r9,r9,27932
	ctx.r9.s64 = ctx.r9.s64 + 27932;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r3,20
	ctx.r10.s64 = ctx.r3.s64 + 20;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D7C40:
	// stw r11,-12(r10)
	PPC_STORE_U32(ctx.r10.u32 + -12, ctx.r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828d7c40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D7C40;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r10,-20800
	ctx.r8.s64 = ctx.r10.s64 + -20800;
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D7C64:
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stwu r11,16(r10)
	ea = 16 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828d7c64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D7C64;
	// stw r11,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// addi r10,r3,40
	ctx.r10.s64 = ctx.r3.s64 + 40;
	// stw r11,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r11.u32);
	// stw r11,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r3,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r3.u32);
	// b 0x828d7c9c
	goto loc_828D7C9C;
loc_828D7C94:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r11.u32);
loc_828D7C9C:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D7CB0"))) PPC_WEAK_FUNC(sub_828D7CB0);
PPC_FUNC_IMPL(__imp__sub_828D7CB0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20660);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7CBC"))) PPC_WEAK_FUNC(sub_828D7CBC);
PPC_FUNC_IMPL(__imp__sub_828D7CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7CC0"))) PPC_WEAK_FUNC(sub_828D7CC0);
PPC_FUNC_IMPL(__imp__sub_828D7CC0) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-20660(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d7cfc
	if (cr6.eq) goto loc_828D7CFC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828D7CF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20660(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20660, ctx.r11.u32);
loc_828D7CFC:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D7D10"))) PPC_WEAK_FUNC(sub_828D7D10);
PPC_FUNC_IMPL(__imp__sub_828D7D10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D7D18;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,60
	ctx.r28.s64 = ctx.r3.s64 + 60;
	// li r27,5
	ctx.r27.s64 = 5;
loc_828D7D24:
	// lwz r31,4(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r30,0(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r31.u32, xer);
	// beq cr6,0x828d7d84
	if (cr6.eq) goto loc_828D7D84;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r31.u32, xer);
	// beq cr6,0x828d7d60
	if (cr6.eq) goto loc_828D7D60;
loc_828D7D40:
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D7D50;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1952
	ctx.r29.s64 = ctx.r29.s64 + 1952;
	// addi r30,r30,1952
	ctx.r30.s64 = ctx.r30.s64 + 1952;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// bne cr6,0x828d7d40
	if (!cr6.eq) goto loc_828D7D40;
loc_828D7D60:
	// lwz r10,4(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d7d80
	if (cr6.eq) goto loc_828D7D80;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828D7D74:
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d7d74
	if (!cr6.eq) goto loc_828D7D74;
loc_828D7D80:
	// stw r30,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r30.u32);
loc_828D7D84:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r28,r28,16
	ctx.r28.s64 = ctx.r28.s64 + 16;
	// bne 0x828d7d24
	if (!cr0.eq) goto loc_828D7D24;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7D98"))) PPC_WEAK_FUNC(sub_828D7D98);
PPC_FUNC_IMPL(__imp__sub_828D7D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r11,r4,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,1952
	ctx.r9.s64 = 1952;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r11,60
	ctx.r10.s64 = ctx.r11.s64 + 60;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// mulli r11,r5,1952
	ctx.r11.s64 = ctx.r5.s64 * 1952;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D7DDC"))) PPC_WEAK_FUNC(sub_828D7DDC);
PPC_FUNC_IMPL(__imp__sub_828D7DDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D7DE0"))) PPC_WEAK_FUNC(sub_828D7DE0);
PPC_FUNC_IMPL(__imp__sub_828D7DE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D7DE8;
	__savegprlr_29(ctx, base);
	// stwu r1,-2064(r1)
	ea = -2064 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828d7e08
	if (!cr6.eq) goto loc_828D7E08;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828d7e20
	goto loc_828D7E20;
loc_828D7E08:
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bne cr6,0x828d7e28
	if (!cr6.eq) goto loc_828D7E28;
loc_828D7E20:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x828d7e2c
	goto loc_828D7E2C;
loc_828D7E28:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_828D7E2C:
	// li r7,1952
	ctx.r7.s64 = 1952;
	// divwu. r30,r9,r7
	ctx.r30.u32 = PPCDivide(ctx.r9.u32, ctx.r7.u32);
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x828d7ea8
	if (cr0.eq) goto loc_828D7EA8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq cr6,0x828d7e54
	if (cr6.eq) goto loc_828D7E54;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d7e54
	if (cr6.eq) goto loc_828D7E54;
	// add r31,r8,r11
	ctx.r31.u64 = ctx.r8.u64 + ctx.r11.u64;
loc_828D7E54:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828d7ea8
	if (cr6.eq) goto loc_828D7EA8;
loc_828D7E5C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D7E6C;
	sub_82A12C20(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// addi r9,r10,10
	ctx.r9.s64 = ctx.r10.s64 + 10;
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r10,60
	ctx.r3.s64 = ctx.r10.s64 + 60;
	// lwzx r10,r11,r29
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r10.u32);
	// bl 0x828d7f18
	ctx.lr = 0x828D7E9C;
	sub_828D7F18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1952
	ctx.r31.s64 = ctx.r31.s64 + 1952;
	// bne 0x828d7e5c
	if (!cr0.eq) goto loc_828D7E5C;
loc_828D7EA8:
	// addi r1,r1,2064
	ctx.r1.s64 = ctx.r1.s64 + 2064;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D7EB0"))) PPC_WEAK_FUNC(sub_828D7EB0);
PPC_FUNC_IMPL(__imp__sub_828D7EB0) {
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
	// beq cr6,0x828d7ef4
	if (cr6.eq) goto loc_828D7EF4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x828d7ef0
	if (cr6.eq) goto loc_828D7EF0;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828D7EE4:
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828d7ee4
	if (!cr6.eq) goto loc_828D7EE4;
loc_828D7EF0:
	// bl 0x82a10550
	ctx.lr = 0x828D7EF4;
	sub_82A10550(ctx, base);
loc_828D7EF4:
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

__attribute__((alias("__imp__sub_828D7F18"))) PPC_WEAK_FUNC(sub_828D7F18);
PPC_FUNC_IMPL(__imp__sub_828D7F18) {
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
	// bge cr6,0x828d7f50
	if (!cr6.lt) goto loc_828D7F50;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828d7f54
	if (!cr6.gt) goto loc_828D7F54;
loc_828D7F50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D7F54:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x828d8000
	if (cr0.eq) goto loc_828D8000;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1952
	ctx.r11.s64 = 1952;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x828d7fe4
	if (!cr6.eq) goto loc_828D7FE4;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,33
	ctx.r7.s64 = 2162688;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,37601
	ctx.r7.u64 = ctx.r7.u64 | 37601;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x828d7f9c
	if (!cr6.gt) goto loc_828D7F9C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D7F9C;
	sub_82A0F810(ctx, base);
loc_828D7F9C:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d7fe4
	if (!cr6.gt) goto loc_828D7FE4;
	// lis r8,33
	ctx.r8.s64 = 2162688;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37602
	ctx.r8.u64 = ctx.r8.u64 | 37602;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d7fd0
	if (cr6.lt) goto loc_828D7FD0;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_828D7FD0:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d7fdc
	if (!cr6.lt) goto loc_828D7FDC;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_828D7FDC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d80b8
	ctx.lr = 0x828D7FE4;
	sub_828D80B8(ctx, base);
loc_828D7FE4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,1952
	ctx.r10.s64 = ctx.r30.s64 * 1952;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8090
	if (cr6.eq) goto loc_828D8090;
	// b 0x828d8088
	goto loc_828D8088;
loc_828D8000:
	// bne cr6,0x828d8078
	if (!cr6.eq) goto loc_828D8078;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,1952
	ctx.r11.s64 = 1952;
	// lis r7,33
	ctx.r7.s64 = 2162688;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,37601
	ctx.r7.u64 = ctx.r7.u64 | 37601;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x828d8030
	if (!cr6.gt) goto loc_828D8030;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D8030;
	sub_82A0F810(ctx, base);
loc_828D8030:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d8078
	if (!cr6.gt) goto loc_828D8078;
	// lis r8,33
	ctx.r8.s64 = 2162688;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37602
	ctx.r8.u64 = ctx.r8.u64 | 37602;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d8064
	if (cr6.lt) goto loc_828D8064;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_828D8064:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x828d8070
	if (!cr6.lt) goto loc_828D8070;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_828D8070:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d80b8
	ctx.lr = 0x828D8078;
	sub_828D80B8(ctx, base);
loc_828D8078:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8090
	if (cr6.eq) goto loc_828D8090;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_828D8088:
	// li r5,1952
	ctx.r5.s64 = 1952;
	// bl 0x82a12c20
	ctx.lr = 0x828D8090;
	sub_82A12C20(ctx, base);
loc_828D8090:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1952
	ctx.r11.s64 = ctx.r11.s64 + 1952;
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

__attribute__((alias("__imp__sub_828D80B4"))) PPC_WEAK_FUNC(sub_828D80B4);
PPC_FUNC_IMPL(__imp__sub_828D80B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D80B8"))) PPC_WEAK_FUNC(sub_828D80B8);
PPC_FUNC_IMPL(__imp__sub_828D80B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828D80C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,33
	ctx.r11.s64 = 2162688;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,37602
	ctx.r11.u64 = ctx.r11.u64 | 37602;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d80e4
	if (!cr6.gt) goto loc_828D80E4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x828D80E4;
	sub_82A0F810(ctx, base);
loc_828D80E4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,1952
	ctx.r25.s64 = 1952;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// bge cr6,0x828d81a0
	if (!cr6.lt) goto loc_828D81A0;
	// mulli r26,r4,1952
	ctx.r26.s64 = ctx.r4.s64 * 1952;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821b0158
	ctx.lr = 0x828D810C;
	sub_821B0158(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x828d8150
	if (cr6.eq) goto loc_828D8150;
loc_828D8128:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828d8140
	if (cr6.eq) goto loc_828D8140;
	// li r5,1952
	ctx.r5.s64 = 1952;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D8140;
	sub_82A12C20(ctx, base);
loc_828D8140:
	// addi r30,r30,1952
	ctx.r30.s64 = ctx.r30.s64 + 1952;
	// addi r29,r29,1952
	ctx.r29.s64 = ctx.r29.s64 + 1952;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x828d8128
	if (!cr6.eq) goto loc_828D8128;
loc_828D8150:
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
	// beq cr6,0x828d8188
	if (cr6.eq) goto loc_828D8188;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x828d8184
	if (cr6.eq) goto loc_828D8184;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_828D8178:
	// addi r10,r10,1952
	ctx.r10.s64 = ctx.r10.s64 + 1952;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828d8178
	if (!cr6.eq) goto loc_828D8178;
loc_828D8184:
	// bl 0x82a10550
	ctx.lr = 0x828D8188;
	sub_82A10550(ctx, base);
loc_828D8188:
	// mulli r11,r30,1952
	ctx.r11.s64 = ctx.r30.s64 * 1952;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// add r10,r26,r27
	ctx.r10.u64 = ctx.r26.u64 + ctx.r27.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_828D81A0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D81A8"))) PPC_WEAK_FUNC(sub_828D81A8);
PPC_FUNC_IMPL(__imp__sub_828D81A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mulli r11,r11,97
	ctx.r11.s64 = ctx.r11.s64 * 97;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D81C4"))) PPC_WEAK_FUNC(sub_828D81C4);
PPC_FUNC_IMPL(__imp__sub_828D81C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D81C8"))) PPC_WEAK_FUNC(sub_828D81C8);
PPC_FUNC_IMPL(__imp__sub_828D81C8) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// stb r11,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D81D8"))) PPC_WEAK_FUNC(sub_828D81D8);
PPC_FUNC_IMPL(__imp__sub_828D81D8) {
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
	// li r5,15660
	ctx.r5.s64 = 15660;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D81F8;
	sub_82A0FBE0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// addi r3,r31,15144
	ctx.r3.s64 = ctx.r31.s64 + 15144;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r7,50
	ctx.r7.s64 = 50;
loc_828D8210:
	// li r9,18
	ctx.r9.s64 = 18;
	// stbx r5,r3,r6
	PPC_STORE_U8(ctx.r3.u32 + ctx.r6.u32, ctx.r5.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// add r8,r4,r11
	ctx.r8.u64 = ctx.r4.u64 + ctx.r11.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8224:
	// stbx r5,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r5.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828d8224
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8224;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D823C:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stb r7,106(r9)
	PPC_STORE_U8(ctx.r9.u32 + 106, ctx.r7.u8);
	// bdnz 0x828d823c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D823C;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r10,24
	ctx.r10.s64 = 24;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D825C:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stbx r7,r9,r31
	PPC_STORE_U8(ctx.r9.u32 + ctx.r31.u32, ctx.r7.u8);
	// bdnz 0x828d825c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D825C;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8278:
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stb r7,107(r9)
	PPC_STORE_U8(ctx.r9.u32 + 107, ctx.r7.u8);
	// bdnz 0x828d8278
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8278;
	// addi r11,r11,7572
	ctx.r11.s64 = ctx.r11.s64 + 7572;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r11,15144
	cr6.compare<int32_t>(ctx.r11.s32, 15144, xer);
	// blt cr6,0x828d8210
	if (cr6.lt) goto loc_828D8210;
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828D82B0"))) PPC_WEAK_FUNC(sub_828D82B0);
PPC_FUNC_IMPL(__imp__sub_828D82B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D82B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,15660
	ctx.r3.s64 = 15660;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x828D82CC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d830c
	if (cr0.eq) goto loc_828D830C;
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r28,r31,276
	ctx.r28.s64 = ctx.r31.s64 + 276;
loc_828D82DC:
	// lis r11,-32114
	ctx.r11.s64 = -2104623104;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r6,r11,-32312
	ctx.r6.s64 = ctx.r11.s64 + -32312;
	// li r4,228
	ctx.r4.s64 = 228;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D82F4;
	sub_821B0070(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,7572
	ctx.r28.s64 = ctx.r28.s64 + 7572;
	// bge 0x828d82dc
	if (!cr0.lt) goto loc_828D82DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D8308;
	sub_828D81D8(ctx, base);
	// b 0x828d8310
	goto loc_828D8310;
loc_828D830C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828D8310:
	// li r5,15660
	ctx.r5.s64 = 15660;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828D8320;
	sub_82A12C20(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D8328;
	sub_828D81D8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
loc_828D832C:
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828D8338:
	// add r10,r6,r11
	ctx.r10.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r11,r11,32
	ctx.r11.s64 = ctx.r11.s64 + 32;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lhz r8,102(r9)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r9.u32 + 102);
	// sth r8,102(r10)
	PPC_STORE_U16(ctx.r10.u32 + 102, ctx.r8.u16);
	// lhz r9,104(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 104);
	// sth r9,104(r10)
	PPC_STORE_U16(ctx.r10.u32 + 104, ctx.r9.u16);
	// bdnz 0x828d8338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8338;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// li r5,32
	ctx.r5.s64 = 32;
loc_828D8364:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828D8370:
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r4,r9,r31
	ctx.r4.u64 = ctx.r9.u64 + ctx.r31.u64;
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r7,r11,276
	ctx.r7.s64 = ctx.r11.s64 + 276;
	// add r7,r8,r31
	ctx.r7.u64 = ctx.r8.u64 + ctx.r31.u64;
	// lbz r3,276(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 276);
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + ctx.r30.u64;
	// lbz r4,276(r4)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r4.u32 + 276);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// rlwimi r4,r3,0,28,31
	ctx.r4.u64 = (__builtin_rotateleft32(ctx.r3.u32, 0) & 0xF) | (ctx.r4.u64 & 0xFFFFFFFFFFFFFFF0);
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,276(r11)
	PPC_STORE_U8(ctx.r11.u32 + 276, ctx.r4.u8);
	// lhz r11,378(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 378);
	// sth r11,378(r8)
	PPC_STORE_U16(ctx.r8.u32 + 378, ctx.r11.u16);
	// lhz r11,380(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 380);
	// sth r11,380(r8)
	PPC_STORE_U16(ctx.r8.u32 + 380, ctx.r11.u16);
	// bdnz 0x828d8370
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8370;
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r9,r9,228
	ctx.r9.s64 = ctx.r9.s64 + 228;
	// bne 0x828d8364
	if (!cr0.eq) goto loc_828D8364;
	// addi r6,r6,7572
	ctx.r6.s64 = ctx.r6.s64 + 7572;
	// cmpwi cr6,r6,15144
	cr6.compare<int32_t>(ctx.r6.s32, 15144, xer);
	// blt cr6,0x828d832c
	if (cr6.lt) goto loc_828D832C;
	// mulli r11,r27,7572
	ctx.r11.s64 = ctx.r27.s64 * 7572;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r10,3
	ctx.r10.s64 = 3;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// sth r10,244(r11)
	PPC_STORE_U16(ctx.r11.u32 + 244, ctx.r10.u16);
	// sth r10,84(r11)
	PPC_STORE_U16(ctx.r11.u32 + 84, ctx.r10.u16);
	// beq cr6,0x828d83f0
	if (cr6.eq) goto loc_828D83F0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D83F0;
	sub_82A10550(ctx, base);
loc_828D83F0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D83F8"))) PPC_WEAK_FUNC(sub_828D83F8);
PPC_FUNC_IMPL(__imp__sub_828D83F8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20656(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8404"))) PPC_WEAK_FUNC(sub_828D8404);
PPC_FUNC_IMPL(__imp__sub_828D8404) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8408"))) PPC_WEAK_FUNC(sub_828D8408);
PPC_FUNC_IMPL(__imp__sub_828D8408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D8410;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r3,-20656(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d858c
	if (!cr6.eq) goto loc_828D858C;
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x828D842C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq 0x828d846c
	if (cr0.eq) goto loc_828D846C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stw r3,-20656(r27)
	PPC_STORE_U32(ctx.r27.u32 + -20656, ctx.r3.u32);
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// stw r28,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r28.u32);
	// stw r28,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r28.u32);
	// stw r28,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r28.u32);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// stb r28,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r28.u8);
	// stb r28,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r28.u8);
	// stb r28,10(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10, ctx.r28.u8);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// b 0x828d8474
	goto loc_828D8474;
loc_828D846C:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,-20656(r27)
	PPC_STORE_U32(ctx.r27.u32 + -20656, ctx.r28.u32);
loc_828D8474:
	// li r3,15660
	ctx.r3.s64 = 15660;
	// bl 0x821b0158
	ctx.lr = 0x828D847C;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d84c0
	if (cr0.eq) goto loc_828D84C0;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r30,r29,276
	ctx.r30.s64 = ctx.r29.s64 + 276;
loc_828D848C:
	// lis r11,-32114
	ctx.r11.s64 = -2104623104;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r6,r11,-32312
	ctx.r6.s64 = ctx.r11.s64 + -32312;
	// li r4,228
	ctx.r4.s64 = 228;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D84A4;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,7572
	ctx.r30.s64 = ctx.r30.s64 + 7572;
	// bge 0x828d848c
	if (!cr0.lt) goto loc_828D848C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d81d8
	ctx.lr = 0x828D84B8;
	sub_828D81D8(ctx, base);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// b 0x828d84c4
	goto loc_828D84C4;
loc_828D84C0:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_828D84C4:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D84D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828d84e8
	if (cr0.eq) goto loc_828D84E8;
	// bl 0x828dae40
	ctx.lr = 0x828D84E0;
	sub_828DAE40(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// b 0x828d84ec
	goto loc_828D84EC;
loc_828D84E8:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_828D84EC:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,3840
	ctx.r3.s64 = 3840;
	// stw r10,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r10.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D84FC;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8538
	if (cr0.eq) goto loc_828D8538;
	// li r5,3072
	ctx.r5.s64 = 3072;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8514;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3072
	ctx.r3.s64 = ctx.r31.s64 + 3072;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8524;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3456
	ctx.r3.s64 = ctx.r31.s64 + 3456;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8534;
	sub_82A0FBE0(ctx, base);
	// b 0x828d853c
	goto loc_828D853C;
loc_828D8538:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_828D853C:
	// lwz r11,-20656(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// li r3,5764
	ctx.r3.s64 = 5764;
	// stw r31,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x828D854C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8580
	if (cr0.eq) goto loc_828D8580;
	// addi r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 4;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// li r30,19
	ctx.r30.s64 = 19;
loc_828D8560:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82869d98
	ctx.lr = 0x828D8568;
	sub_82869D98(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,288
	ctx.r29.s64 = ctx.r29.s64 + 288;
	// bge 0x828d8560
	if (!cr0.lt) goto loc_828D8560;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// b 0x828d8584
	goto loc_828D8584;
loc_828D8580:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_828D8584:
	// lwz r3,-20656(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20656);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
loc_828D858C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D85A0"))) PPC_WEAK_FUNC(sub_828D85A0);
PPC_FUNC_IMPL(__imp__sub_828D85A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D85A8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r31,-20656(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20656);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bne 0x828d8644
	if (!cr0.eq) goto loc_828D8644;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d85e0
	if (cr6.eq) goto loc_828D85E0;
	// bl 0x82a10550
	ctx.lr = 0x828D85DC;
	sub_82A10550(ctx, base);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_828D85E0:
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828d8604
	if (cr6.eq) goto loc_828D8604;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828daf60
	ctx.lr = 0x828D85F4;
	sub_828DAF60(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D85FC;
	sub_82A10550(ctx, base);
	// lwz r31,-20656(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20656);
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
loc_828D8604:
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8618
	if (cr6.eq) goto loc_828D8618;
	// bl 0x82a10550
	ctx.lr = 0x828D8614;
	sub_82A10550(ctx, base);
	// stw r29,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r29.u32);
loc_828D8618:
	// lwz r3,24(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d862c
	if (cr6.eq) goto loc_828D862C;
	// bl 0x82a10550
	ctx.lr = 0x828D8628;
	sub_82A10550(ctx, base);
	// stw r29,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r29.u32);
loc_828D862C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,-20656(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20656, ctx.r29.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828d8644
	if (cr6.eq) goto loc_828D8644;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8644;
	sub_82A10550(ctx, base);
loc_828D8644:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D864C"))) PPC_WEAK_FUNC(sub_828D864C);
PPC_FUNC_IMPL(__imp__sub_828D864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8650"))) PPC_WEAK_FUNC(sub_828D8650);
PPC_FUNC_IMPL(__imp__sub_828D8650) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// subf r11,r11,r4
	ctx.r11.s64 = ctx.r4.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8664"))) PPC_WEAK_FUNC(sub_828D8664);
PPC_FUNC_IMPL(__imp__sub_828D8664) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8668"))) PPC_WEAK_FUNC(sub_828D8668);
PPC_FUNC_IMPL(__imp__sub_828D8668) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x828d8694
	if (cr6.eq) goto loc_828D8694;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x828d86cc
	if (!cr6.eq) goto loc_828D86CC;
loc_828D8694:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,12(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// bl 0x828d82b0
	ctx.lr = 0x828D86A0;
	sub_828D82B0(ctx, base);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// bl 0x828db070
	ctx.lr = 0x828D86A8;
	sub_828DB070(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// stb r11,8(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8, ctx.r11.u8);
	// beq cr6,0x828d86c8
	if (cr6.eq) goto loc_828D86C8;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// beq cr6,0x828d86c8
	if (cr6.eq) goto loc_828D86C8;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// bne cr6,0x828d86cc
	if (!cr6.eq) goto loc_828D86CC;
loc_828D86C8:
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
loc_828D86CC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D86E4"))) PPC_WEAK_FUNC(sub_828D86E4);
PPC_FUNC_IMPL(__imp__sub_828D86E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D86E8"))) PPC_WEAK_FUNC(sub_828D86E8);
PPC_FUNC_IMPL(__imp__sub_828D86E8) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stb r11,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r11.u8);
	// stb r11,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r11.u8);
	// bl 0x828d81d8
	ctx.lr = 0x828D871C;
	sub_828D81D8(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x828db070
	ctx.lr = 0x828D8724;
	sub_828DB070(ctx, base);
	// li r5,3072
	ctx.r5.s64 = 3072;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r31,20(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8738;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3072
	ctx.r3.s64 = ctx.r31.s64 + 3072;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8748;
	sub_82A0FBE0(ctx, base);
	// li r5,384
	ctx.r5.s64 = 384;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3456
	ctx.r3.s64 = ctx.r31.s64 + 3456;
	// bl 0x82a0fbe0
	ctx.lr = 0x828D8758;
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

__attribute__((alias("__imp__sub_828D876C"))) PPC_WEAK_FUNC(sub_828D876C);
PPC_FUNC_IMPL(__imp__sub_828D876C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8770"))) PPC_WEAK_FUNC(sub_828D8770);
PPC_FUNC_IMPL(__imp__sub_828D8770) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8778"))) PPC_WEAK_FUNC(sub_828D8778);
PPC_FUNC_IMPL(__imp__sub_828D8778) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,9(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 9);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8780"))) PPC_WEAK_FUNC(sub_828D8780);
PPC_FUNC_IMPL(__imp__sub_828D8780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d87a4
	goto loc_828D87A4;
loc_828D8790:
	// rlwinm r11,r11,0,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// beq cr6,0x828d87a0
	if (cr6.eq) goto loc_828D87A0;
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_828D87A0:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
loc_828D87A4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d8790
	if (!cr0.eq) goto loc_828D8790;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D87B0"))) PPC_WEAK_FUNC(sub_828D87B0);
PPC_FUNC_IMPL(__imp__sub_828D87B0) {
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
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d8850
	if (cr0.eq) goto loc_828D8850;
	// addi r11,r3,-2
	ctx.r11.s64 = ctx.r3.s64 + -2;
loc_828D87D4:
	// lbz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,127
	cr6.compare<uint32_t>(ctx.r8.u32, 127, xer);
	// bgt cr6,0x828d87f0
	if (cr6.gt) goto loc_828D87F0;
	// clrlwi r9,r8,24
	ctx.r9.u64 = ctx.r8.u32 & 0xFF;
	// b 0x828d8810
	goto loc_828D8810;
loc_828D87F0:
	// cmplwi cr6,r9,191
	cr6.compare<uint32_t>(ctx.r9.u32, 191, xer);
	// ble cr6,0x828d8840
	if (!cr6.gt) goto loc_828D8840;
	// cmplwi cr6,r9,223
	cr6.compare<uint32_t>(ctx.r9.u32, 223, xer);
	// bgt cr6,0x828d8818
	if (cr6.gt) goto loc_828D8818;
	// lbz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwimi r8,r9,6,21,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 6) & 0x7C0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF83F);
	// clrlwi r9,r8,21
	ctx.r9.u64 = ctx.r8.u32 & 0x7FF;
loc_828D8810:
	// sth r9,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r9.u16);
	// b 0x828d8840
	goto loc_828D8840;
loc_828D8818:
	// cmplwi cr6,r9,239
	cr6.compare<uint32_t>(ctx.r9.u32, 239, xer);
	// bgt cr6,0x828d8840
	if (cr6.gt) goto loc_828D8840;
	// lbz r7,3(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// lbzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r11.u32 = ea;
	// rlwimi r8,r9,6,0,25
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 6) & 0xFFFFFFC0) | (ctx.r8.u64 & 0xFFFFFFFF0000003F);
	// rlwimi r7,r8,6,0,25
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r8.u32, 6) & 0xFFFFFFC0) | (ctx.r7.u64 & 0xFFFFFFFF0000003F);
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// sth r7,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r7.u16);
	// cmplwi cr6,r9,65279
	cr6.compare<uint32_t>(ctx.r9.u32, 65279, xer);
	// beq cr6,0x828d8844
	if (cr6.eq) goto loc_828D8844;
loc_828D8840:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
loc_828D8844:
	// lbz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d87d4
	if (!cr0.eq) goto loc_828D87D4;
loc_828D8850:
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// sth r31,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r31.u16);
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
loc_828D8868:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x828d8888
	if (cr6.eq) goto loc_828D8888;
loc_828D8878:
	// lhzu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x828d8878
	if (!cr0.eq) goto loc_828D8878;
loc_828D8888:
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bge cr6,0x828d88c4
	if (!cr6.lt) goto loc_828D88C4;
	// lhz r3,0(r6)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r6.u32 + 0);
	// bl 0x828d8b50
	ctx.lr = 0x828D8898;
	sub_828D8B50(ctx, base);
	// rlwinm. r11,r3,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d88ac
	if (cr0.eq) goto loc_828D88AC;
	// rlwinm r11,r3,24,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_828D88AC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// b 0x828d8868
	goto loc_828D8868;
loc_828D88C4:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r31,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r31.u8);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D88E0"))) PPC_WEAK_FUNC(sub_828D88E0);
PPC_FUNC_IMPL(__imp__sub_828D88E0) {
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
	// stwu r1,-1120(r1)
	ea = -1120 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_828D8904:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d8904
	if (!cr6.eq) goto loc_828D8904;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi. r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d89ac
	if (cr0.eq) goto loc_828D89AC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r6,r11,-2
	ctx.r6.s64 = ctx.r11.s64 + -2;
loc_828D892C:
	// lbzx r3,r8,r7
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// rlwinm. r10,r3,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// bne 0x828d8948
	if (!cr0.eq) goto loc_828D8948;
loc_828D893C:
	// sth r3,2(r6)
	PPC_STORE_U16(ctx.r6.u32 + 2, ctx.r3.u16);
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// b 0x828d897c
	goto loc_828D897C;
loc_828D8948:
	// cmplwi cr6,r11,160
	cr6.compare<uint32_t>(ctx.r11.u32, 160, xer);
	// blt cr6,0x828d8960
	if (cr6.lt) goto loc_828D8960;
	// cmplwi cr6,r11,224
	cr6.compare<uint32_t>(ctx.r11.u32, 224, xer);
	// bge cr6,0x828d8960
	if (!cr6.lt) goto loc_828D8960;
	// bl 0x828d8a60
	ctx.lr = 0x828D895C;
	sub_828D8A60(ctx, base);
	// b 0x828d893c
	goto loc_828D893C;
loc_828D8960:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r11,r11,8,0,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0xFFFFFF00;
	// lbzx r10,r8,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x828d8a60
	ctx.lr = 0x828D8978;
	sub_828D8A60(ctx, base);
	// sthu r3,2(r6)
	ea = 2 + ctx.r6.u32;
	PPC_STORE_U16(ea, ctx.r3.u16);
	ctx.r6.u32 = ea;
loc_828D897C:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
loc_828D8988:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d8988
	if (!cr6.eq) goto loc_828D8988;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d892c
	if (cr6.lt) goto loc_828D892C;
loc_828D89AC:
	// rlwinm r9,r5,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// sthx r31,r9,r8
	PPC_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r31.u16);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x828d8a44
	if (cr0.eq) goto loc_828D8A44;
	// addi r9,r10,-2
	ctx.r9.s64 = ctx.r10.s64 + -2;
	// li r8,1
	ctx.r8.s64 = 1;
loc_828D89D4:
	// lhzu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// cmplwi cr6,r10,127
	cr6.compare<uint32_t>(ctx.r10.u32, 127, xer);
	// bgt cr6,0x828d89e8
	if (cr6.gt) goto loc_828D89E8;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// b 0x828d8a34
	goto loc_828D8A34;
loc_828D89E8:
	// cmplwi cr6,r10,2047
	cr6.compare<uint32_t>(ctx.r10.u32, 2047, xer);
	// bgt cr6,0x828d8a0c
	if (cr6.gt) goto loc_828D8A0C;
	// li r7,192
	ctx.r7.s64 = 192;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// rlwimi r7,r10,26,27,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0x1F) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFE0);
	// rlwimi r6,r8,7,0,25
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r8.u32, 7) & 0xFFFFFFC0) | (ctx.r6.u64 & 0xFFFFFFFF0000003F);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// stbu r6,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r6.u8);
	ctx.r11.u32 = ea;
	// b 0x828d8a34
	goto loc_828D8A34;
loc_828D8A0C:
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// bgt cr6,0x828d8a38
	if (cr6.gt) goto loc_828D8A38;
	// li r7,224
	ctx.r7.s64 = 224;
	// li r6,128
	ctx.r6.s64 = 128;
	// rlwimi r7,r10,20,28,31
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 20) & 0xF) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF0);
	// rlwimi r6,r10,26,26,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r10.u32, 26) & 0x3F) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFC0);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// rlwimi r10,r8,7,0,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 7) & 0xFFFFFFC0) | (ctx.r10.u64 & 0xFFFFFFFF0000003F);
	// stbu r6,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r6.u8);
	ctx.r11.u32 = ea;
	// stbu r10,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
loc_828D8A34:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_828D8A38:
	// lhz r10,2(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828d89d4
	if (!cr0.eq) goto loc_828D89D4;
loc_828D8A44:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// addi r1,r1,1120
	ctx.r1.s64 = ctx.r1.s64 + 1120;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8A60"))) PPC_WEAK_FUNC(sub_828D8A60);
PPC_FUNC_IMPL(__imp__sub_828D8A60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// rlwinm r10,r3,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 24) & 0xFF;
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,61504
	cr6.compare<uint32_t>(ctx.r11.u32, 61504, xer);
	// blt cr6,0x828d8a8c
	if (cr6.lt) goto loc_828D8A8C;
	// cmplwi cr6,r11,63996
	cr6.compare<uint32_t>(ctx.r11.u32, 63996, xer);
	// bgt cr6,0x828d8a8c
	if (cr6.gt) goto loc_828D8A8C;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-4160
	ctx.r11.s64 = ctx.r11.s64 + -4160;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// blr 
	return;
loc_828D8A8C:
	// cmplwi cr6,r11,60821
	cr6.compare<uint32_t>(ctx.r11.u32, 60821, xer);
	// bne cr6,0x828d8a9c
	if (!cr6.eq) goto loc_828D8A9C;
	// li r3,-1519
	ctx.r3.s64 = -1519;
	// blr 
	return;
loc_828D8A9C:
	// cmplwi cr6,r11,60871
	cr6.compare<uint32_t>(ctx.r11.u32, 60871, xer);
	// bne cr6,0x828d8aac
	if (!cr6.eq) goto loc_828D8AAC;
	// li r3,26706
	ctx.r3.s64 = 26706;
	// blr 
	return;
loc_828D8AAC:
	// cmplwi cr6,r11,61152
	cr6.compare<uint32_t>(ctx.r11.u32, 61152, xer);
	// bne cr6,0x828d8abc
	if (!cr6.eq) goto loc_828D8ABC;
	// li r3,-25895
	ctx.r3.s64 = -25895;
	// blr 
	return;
loc_828D8ABC:
	// or r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 | ctx.r10.u64;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm. r11,r10,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d8afc
	if (!cr0.eq) goto loc_828D8AFC;
	// cmplwi cr6,r9,160
	cr6.compare<uint32_t>(ctx.r9.u32, 160, xer);
	// blt cr6,0x828d8afc
	if (cr6.lt) goto loc_828D8AFC;
	// cmplwi cr6,r9,224
	cr6.compare<uint32_t>(ctx.r9.u32, 224, xer);
	// bge cr6,0x828d8afc
	if (!cr6.lt) goto loc_828D8AFC;
	// lis r11,-31956
	ctx.r11.s64 = -2094268416;
	// addi r10,r9,-161
	ctx.r10.s64 = ctx.r9.s64 + -161;
	// addi r11,r11,-1232
	ctx.r11.s64 = ctx.r11.s64 + -1232;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,3992
	ctx.r11.s64 = ctx.r11.s64 + 3992;
loc_828D8AF4:
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_828D8AFC:
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// ble cr6,0x828d8b2c
	if (!cr6.gt) goto loc_828D8B2C;
	// cmplwi cr6,r10,160
	cr6.compare<uint32_t>(ctx.r10.u32, 160, xer);
	// bge cr6,0x828d8b2c
	if (!cr6.lt) goto loc_828D8B2C;
	// mulli r11,r10,189
	ctx.r11.s64 = ctx.r10.s64 * 189;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addi r9,r11,-24445
	ctx.r9.s64 = ctx.r11.s64 + -24445;
	// addi r11,r10,-1232
	ctx.r11.s64 = ctx.r10.s64 + -1232;
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,-11720
	ctx.r11.s64 = ctx.r11.s64 + -11720;
	// b 0x828d8af4
	goto loc_828D8AF4;
loc_828D8B2C:
	// mulli r11,r10,189
	ctx.r11.s64 = ctx.r10.s64 * 189;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,-1232
	ctx.r10.s64 = ctx.r10.s64 + -1232;
	// addi r11,r11,23136
	ctx.r11.s64 = ctx.r11.s64 + 23136;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8B50"))) PPC_WEAK_FUNC(sub_828D8B50);
PPC_FUNC_IMPL(__imp__sub_828D8B50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// rlwinm. r10,r3,0,16,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// bne 0x828d8b88
	if (!cr0.eq) goto loc_828D8B88;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(ctx.r11.u32, 128, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(ctx.r11.u32, 256, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-128
	ctx.r9.s64 = ctx.r11.s64 + -128;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-3448
	ctx.r11.s64 = ctx.r11.s64 + -3448;
loc_828D8B7C:
	// rlwinm r10,r9,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// blr 
	return;
loc_828D8B88:
	// cmplwi cr6,r11,912
	cr6.compare<uint32_t>(ctx.r11.u32, 912, xer);
	// ble cr6,0x828d8bac
	if (!cr6.gt) goto loc_828D8BAC;
	// cmplwi cr6,r11,1105
	cr6.compare<uint32_t>(ctx.r11.u32, 1105, xer);
	// bgt cr6,0x828d8bac
	if (cr6.gt) goto loc_828D8BAC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-912
	ctx.r9.s64 = ctx.r11.s64 + -912;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-3192
	ctx.r11.s64 = ctx.r11.s64 + -3192;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BAC:
	// cmplwi cr6,r11,8208
	cr6.compare<uint32_t>(ctx.r11.u32, 8208, xer);
	// blt cr6,0x828d8bd0
	if (cr6.lt) goto loc_828D8BD0;
	// cmplwi cr6,r11,8978
	cr6.compare<uint32_t>(ctx.r11.u32, 8978, xer);
	// bgt cr6,0x828d8bd0
	if (cr6.gt) goto loc_828D8BD0;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-8208
	ctx.r9.s64 = ctx.r11.s64 + -8208;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-2800
	ctx.r11.s64 = ctx.r11.s64 + -2800;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BD0:
	// cmplwi cr6,r11,9472
	cr6.compare<uint32_t>(ctx.r11.u32, 9472, xer);
	// blt cr6,0x828d8bf4
	if (cr6.lt) goto loc_828D8BF4;
	// cmplwi cr6,r11,9839
	cr6.compare<uint32_t>(ctx.r11.u32, 9839, xer);
	// bgt cr6,0x828d8bf4
	if (cr6.gt) goto loc_828D8BF4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-9472
	ctx.r9.s64 = ctx.r11.s64 + -9472;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-1248
	ctx.r11.s64 = ctx.r11.s64 + -1248;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8BF4:
	// cmplwi cr6,r11,12288
	cr6.compare<uint32_t>(ctx.r11.u32, 12288, xer);
	// blt cr6,0x828d8c18
	if (cr6.lt) goto loc_828D8C18;
	// cmplwi cr6,r11,12542
	cr6.compare<uint32_t>(ctx.r11.u32, 12542, xer);
	// bgt cr6,0x828d8c18
	if (cr6.gt) goto loc_828D8C18;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r9,r11,-12288
	ctx.r9.s64 = ctx.r11.s64 + -12288;
	// addi r11,r10,10312
	ctx.r11.s64 = ctx.r10.s64 + 10312;
	// addi r11,r11,-512
	ctx.r11.s64 = ctx.r11.s64 + -512;
	// b 0x828d8b7c
	goto loc_828D8B7C;
loc_828D8C18:
	// cmplwi cr6,r11,19968
	cr6.compare<uint32_t>(ctx.r11.u32, 19968, xer);
	// blt cr6,0x828d8c38
	if (cr6.lt) goto loc_828D8C38;
	// cmplwi cr6,r11,40864
	cr6.compare<uint32_t>(ctx.r11.u32, 40864, xer);
	// bgt cr6,0x828d8c38
	if (cr6.gt) goto loc_828D8C38;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r11,r11,-19968
	ctx.r11.s64 = ctx.r11.s64 + -19968;
	// addi r10,r10,10312
	ctx.r10.s64 = ctx.r10.s64 + 10312;
	// b 0x828d8cb0
	goto loc_828D8CB0;
loc_828D8C38:
	// cmplwi cr6,r11,57344
	cr6.compare<uint32_t>(ctx.r11.u32, 57344, xer);
	// blt cr6,0x828d8c70
	if (cr6.lt) goto loc_828D8C70;
	// cmplwi cr6,r11,63743
	cr6.compare<uint32_t>(ctx.r11.u32, 63743, xer);
	// bgt cr6,0x828d8c70
	if (cr6.gt) goto loc_828D8C70;
	// addi r11,r11,8192
	ctx.r11.s64 = ctx.r11.s64 + 8192;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,2492
	cr6.compare<uint32_t>(ctx.r11.u32, 2492, xer);
	// ble cr6,0x828d8c5c
	if (!cr6.gt) goto loc_828D8C5C;
	// li r11,2492
	ctx.r11.s64 = 2492;
loc_828D8C5C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-4032
	ctx.r11.s64 = ctx.r11.s64 + -4032;
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// blr 
	return;
loc_828D8C70:
	// cmplwi cr6,r11,63744
	cr6.compare<uint32_t>(ctx.r11.u32, 63744, xer);
	// blt cr6,0x828d8c90
	if (cr6.lt) goto loc_828D8C90;
	// cmplwi cr6,r11,64255
	cr6.compare<uint32_t>(ctx.r11.u32, 64255, xer);
	// bgt cr6,0x828d8c90
	if (cr6.gt) goto loc_828D8C90;
	// cmplwi cr6,r11,64017
	cr6.compare<uint32_t>(ctx.r11.u32, 64017, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,-4715
	ctx.r3.s64 = -4715;
	// blr 
	return;
loc_828D8C90:
	// cmplwi cr6,r11,65280
	cr6.compare<uint32_t>(ctx.r11.u32, 65280, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmplwi cr6,r11,65509
	cr6.compare<uint32_t>(ctx.r11.u32, 65509, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r10,-31956
	ctx.r10.s64 = -2094268416;
	// addis r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -65536;
	// addi r10,r10,-13416
	ctx.r10.s64 = ctx.r10.s64 + -13416;
	// addi r11,r11,256
	ctx.r11.s64 = ctx.r11.s64 + 256;
loc_828D8CB0:
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D8CBC"))) PPC_WEAK_FUNC(sub_828D8CBC);
PPC_FUNC_IMPL(__imp__sub_828D8CBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8CC0"))) PPC_WEAK_FUNC(sub_828D8CC0);
PPC_FUNC_IMPL(__imp__sub_828D8CC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D8CC8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// ld r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821b0158
	ctx.lr = 0x828D8CDC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828d8d00
	if (!cr0.eq) goto loc_828D8D00;
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d84
	if (cr6.eq) goto loc_828D8D84;
	// bl 0x82a10550
	ctx.lr = 0x828D8CF4;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// b 0x828d8d84
	goto loc_828D8D84;
loc_828D8D00:
	// ld r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 32);
	// addi r30,r31,40
	ctx.r30.s64 = ctx.r31.s64 + 40;
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// li r29,0
	ctx.r29.s64 = 0;
	// ld r6,24(r31)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// std r11,40(r31)
	PPC_STORE_U64(ctx.r31.u32 + 40, ctx.r11.u64);
	// bne cr6,0x828d8d6c
	if (!cr6.eq) goto loc_828D8D6C;
	// bl 0x828e1350
	ctx.lr = 0x828D8D30;
	sub_828E1350(ctx, base);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821b0158
	ctx.lr = 0x828D8D3C;
	sub_821B0158(ctx, base);
	// ld r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 0);
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82a12c20
	ctx.lr = 0x828D8D50;
	sub_82A12C20(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d64
	if (cr6.eq) goto loc_828D8D64;
	// bl 0x82a10550
	ctx.lr = 0x828D8D60;
	sub_82A10550(ctx, base);
	// stw r29,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r29.u32);
loc_828D8D64:
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// b 0x828d8d70
	goto loc_828D8D70;
loc_828D8D6C:
	// bl 0x828e1498
	ctx.lr = 0x828D8D70;
	sub_828E1498(ctx, base);
loc_828D8D70:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d8d84
	if (cr6.eq) goto loc_828D8D84;
	// bl 0x82a10550
	ctx.lr = 0x828D8D80;
	sub_82A10550(ctx, base);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_828D8D84:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8D8C"))) PPC_WEAK_FUNC(sub_828D8D8C);
PPC_FUNC_IMPL(__imp__sub_828D8D8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8D90"))) PPC_WEAK_FUNC(sub_828D8D90);
PPC_FUNC_IMPL(__imp__sub_828D8D90) {
	PPC_FUNC_PROLOGUE();
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a38568
	sub_82A38568(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8D98"))) PPC_WEAK_FUNC(sub_828D8D98);
PPC_FUNC_IMPL(__imp__sub_828D8D98) {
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
	// bl 0x82309dc0
	ctx.lr = 0x828D8DB8;
	sub_82309DC0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d8dd0
	if (cr0.eq) goto loc_828D8DD0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828d8dd0
	if (cr6.eq) goto loc_828D8DD0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8DD0;
	sub_82A10550(ctx, base);
loc_828D8DD0:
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

__attribute__((alias("__imp__sub_828D8DEC"))) PPC_WEAK_FUNC(sub_828D8DEC);
PPC_FUNC_IMPL(__imp__sub_828D8DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8DF0"))) PPC_WEAK_FUNC(sub_828D8DF0);
PPC_FUNC_IMPL(__imp__sub_828D8DF0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828D8DF8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-20652(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20652);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x828d8ea8
	if (!cr6.eq) goto loc_828D8EA8;
	// lis r3,88
	ctx.r3.s64 = 5767168;
	// ori r3,r3,21840
	ctx.r3.u64 = ctx.r3.u64 | 21840;
	// bl 0x821b0158
	ctx.lr = 0x828D8E1C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828d8ea0
	if (cr0.eq) goto loc_828D8EA0;
	// li r10,21
	ctx.r10.s64 = 21;
	// addi r11,r31,104
	ctx.r11.s64 = ctx.r31.s64 + 104;
	// li r9,480
	ctx.r9.s64 = 480;
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828D8E3C:
	// sth r9,36(r11)
	PPC_STORE_U16(ctx.r11.u32 + 36, ctx.r9.u16);
	// sth r10,34(r11)
	PPC_STORE_U16(ctx.r11.u32 + 34, ctx.r10.u16);
	// sth r9,42(r11)
	PPC_STORE_U16(ctx.r11.u32 + 42, ctx.r9.u16);
	// sthu r10,40(r11)
	ea = 40 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x828d8e3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8E3C;
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x8252c0e0
	ctx.lr = 0x828D8E58;
	sub_8252C0E0(ctx, base);
	// addis r29,r31,74
	ctx.r29.s64 = ctx.r31.s64 + 4849664;
	// li r30,119
	ctx.r30.s64 = 119;
	// addi r29,r29,-7232
	ctx.r29.s64 = ctx.r29.s64 + -7232;
loc_828D8E64:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,312
	ctx.r4.s64 = 312;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D8E7C;
	sub_821B0070(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bge 0x828d8e64
	if (!cr0.lt) goto loc_828D8E64;
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x828d8f88
	ctx.lr = 0x828D8E98;
	sub_828D8F88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x828d8ea4
	goto loc_828D8EA4;
loc_828D8EA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828D8EA4:
	// stw r3,-20652(r28)
	PPC_STORE_U32(ctx.r28.u32 + -20652, ctx.r3.u32);
loc_828D8EA8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-20648
	ctx.r10.s64 = ctx.r10.s64 + -20648;
	// lwzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8EC8"))) PPC_WEAK_FUNC(sub_828D8EC8);
PPC_FUNC_IMPL(__imp__sub_828D8EC8) {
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
	ctx.lr = 0x828D8ED0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-20648
	ctx.r11.s64 = ctx.r11.s64 + -20648;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r28,-20652(r26)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20652);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// beq cr6,0x828d8f7c
	if (cr6.eq) goto loc_828D8F7C;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828D8F08:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// bdnz 0x828d8f08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828D8F08;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d8f7c
	if (cr0.eq) goto loc_828D8F7C;
	// addi r27,r28,104
	ctx.r27.s64 = ctx.r28.s64 + 104;
loc_828D8F2C:
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// li r31,21
	ctx.r31.s64 = 21;
loc_828D8F38:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d9140
	ctx.lr = 0x828D8F40;
	sub_828D9140(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// addi r30,r30,40
	ctx.r30.s64 = ctx.r30.s64 + 40;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// or r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 | ctx.r29.u64;
	// bne 0x828d8f38
	if (!cr0.eq) goto loc_828D8F38;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d8f2c
	if (!cr0.eq) goto loc_828D8F2C;
	// addi r3,r28,7072
	ctx.r3.s64 = ctx.r28.s64 + 7072;
	// bl 0x82288500
	ctx.lr = 0x828D8F6C;
	sub_82288500(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a10550
	ctx.lr = 0x828D8F74;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-20652(r26)
	PPC_STORE_U32(ctx.r26.u32 + -20652, ctx.r11.u32);
loc_828D8F7C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D8F84"))) PPC_WEAK_FUNC(sub_828D8F84);
PPC_FUNC_IMPL(__imp__sub_828D8F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D8F88"))) PPC_WEAK_FUNC(sub_828D8F88);
PPC_FUNC_IMPL(__imp__sub_828D8F88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828D8F90;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,944
	ctx.r30.s64 = ctx.r3.s64 + 944;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db740
	ctx.lr = 0x828D8FA4;
	sub_828DB740(ctx, base);
	// addi r3,r30,3424
	ctx.r3.s64 = ctx.r30.s64 + 3424;
	// bl 0x828db618
	ctx.lr = 0x828D8FAC;
	sub_828DB618(ctx, base);
	// addis r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 1048576;
	// li r29,480
	ctx.r29.s64 = 480;
	// addi r30,r30,6672
	ctx.r30.s64 = ctx.r30.s64 + 6672;
loc_828D8FB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828db868
	ctx.lr = 0x828D8FC0;
	sub_828DB868(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// bne 0x828d8fb8
	if (!cr0.eq) goto loc_828D8FB8;
	// addis r28,r31,74
	ctx.r28.s64 = ctx.r31.s64 + 4849664;
	// li r30,120
	ctx.r30.s64 = 120;
	// addi r28,r28,-7232
	ctx.r28.s64 = ctx.r28.s64 + -7232;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_828D8FDC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828db868
	ctx.lr = 0x828D8FE4;
	sub_828DB868(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bne 0x828d8fdc
	if (!cr0.eq) goto loc_828D8FDC;
	// addi r6,r31,104
	ctx.r6.s64 = ctx.r31.s64 + 104;
	// li r29,21
	ctx.r29.s64 = 21;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r8,0
	ctx.r8.s64 = 0;
loc_828D9008:
	// stwu r8,4(r30)
	ea = 4 + ctx.r30.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r30.u32 = ea;
	// li r5,480
	ctx.r5.s64 = 480;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x828d90c8
	ctx.lr = 0x828D9018;
	sub_828D90C8(ctx, base);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bne 0x828d9008
	if (!cr0.eq) goto loc_828D9008;
	// stw r6,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r6.u32);
	// addis r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 1048576;
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// li r5,480
	ctx.r5.s64 = 480;
	// addi r4,r4,7616
	ctx.r4.s64 = ctx.r4.s64 + 7616;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x828d90c8
	ctx.lr = 0x828D9040;
	sub_828D90C8(ctx, base);
	// li r5,120
	ctx.r5.s64 = 120;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x828d90c8
	ctx.lr = 0x828D9050;
	sub_828D90C8(ctx, base);
	// lis r11,88
	ctx.r11.s64 = 5767168;
	// lis r10,88
	ctx.r10.s64 = 5767168;
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// lis r9,88
	ctx.r9.s64 = 5767168;
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// lis r7,88
	ctx.r7.s64 = 5767168;
	// ori r11,r11,21824
	ctx.r11.u64 = ctx.r11.u64 | 21824;
	// ori r10,r10,21825
	ctx.r10.u64 = ctx.r10.u64 | 21825;
	// ori r9,r9,21826
	ctx.r9.u64 = ctx.r9.u64 | 21826;
	// ori r7,r7,21827
	ctx.r7.u64 = ctx.r7.u64 | 21827;
	// stbx r8,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r8.u8);
	// stbx r8,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r8.u8);
	// stbx r8,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u8);
	// stbx r8,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r8.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9090"))) PPC_WEAK_FUNC(sub_828D9090);
PPC_FUNC_IMPL(__imp__sub_828D9090) {
	PPC_FUNC_PROLOGUE();
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// add r9,r11,r4
	ctx.r9.u64 = ctx.r11.u64 + ctx.r4.u64;
	// sth r11,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r11.u16);
	// twllei r11,0
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// sth r9,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r9.u16);
	// twlgei r11,-1
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D90C4"))) PPC_WEAK_FUNC(sub_828D90C4);
PPC_FUNC_IMPL(__imp__sub_828D90C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D90C8"))) PPC_WEAK_FUNC(sub_828D90C8);
PPC_FUNC_IMPL(__imp__sub_828D90C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r10,-32612(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32612);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// std r11,16(r3)
	PPC_STORE_U64(ctx.r3.u32 + 16, ctx.r11.u64);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// bne cr6,0x828d90fc
	if (!cr6.eq) goto loc_828D90FC;
	// rlwinm r5,r5,31,17,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFF;
loc_828D90FC:
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// stb r11,30(r3)
	PPC_STORE_U8(ctx.r3.u32 + 30, ctx.r11.u8);
	// sth r5,-14(r1)
	PPC_STORE_U16(ctx.r1.u32 + -14, ctx.r5.u16);
	// divw r11,r9,r9
	ctx.r11.s32 = PPCDivide(ctx.r9.s32, ctx.r9.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// sth r11,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r11.u16);
	// twllei r9,0
	// lwz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// twlgei r10,-1
	// stw r11,26(r3)
	PPC_STORE_U32(ctx.r3.u32 + 26, ctx.r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D913C"))) PPC_WEAK_FUNC(sub_828D913C);
PPC_FUNC_IMPL(__imp__sub_828D913C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9140"))) PPC_WEAK_FUNC(sub_828D9140);
PPC_FUNC_IMPL(__imp__sub_828D9140) {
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
	// lbz r11,24(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d91c4
	if (cr0.eq) goto loc_828D91C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9178
	if (cr6.eq) goto loc_828D9178;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x828da0b8
	ctx.lr = 0x828D9178;
	sub_828DA0B8(ctx, base);
loc_828D9178:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d918c
	if (cr6.eq) goto loc_828D918C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D918C;
	sub_828DA2E0(ctx, base);
loc_828D918C:
	// lwz r3,8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d91a4
	if (cr6.eq) goto loc_828D91A4;
	// bl 0x82a10550
	ctx.lr = 0x828D91A0;
	sub_82A10550(ctx, base);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
loc_828D91A4:
	// lwz r3,12(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d91b8
	if (cr6.eq) goto loc_828D91B8;
	// bl 0x82a10550
	ctx.lr = 0x828D91B4;
	sub_82A10550(ctx, base);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
loc_828D91B8:
	// std r30,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r30.u64);
	// stb r30,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r30.u8);
	// stb r30,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r30.u8);
loc_828D91C4:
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

__attribute__((alias("__imp__sub_828D91E0"))) PPC_WEAK_FUNC(sub_828D91E0);
PPC_FUNC_IMPL(__imp__sub_828D91E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D91E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828d9140
	ctx.lr = 0x828D91F4;
	sub_828D9140(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d9204
	if (!cr0.eq) goto loc_828D9204;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d92a4
	goto loc_828D92A4;
loc_828D9204:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9244
	if (cr6.eq) goto loc_828D9244;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828d9244
	if (cr0.eq) goto loc_828D9244;
	// li r30,0
	ctx.r30.s64 = 0;
loc_828D9224:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// bl 0x828db868
	ctx.lr = 0x828D9230;
	sub_828DB868(ctx, base);
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x828d9224
	if (cr6.lt) goto loc_828D9224;
loc_828D9244:
	// lhz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// divw r6,r9,r7
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r7
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r9,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r9.u16);
	// lhz r9,34(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 34);
	// twllei r7,0
	// andc r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ~ctx.r10.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// mullw r9,r7,r9
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// twlgei r10,-1
	// sth r9,32(r31)
	PPC_STORE_U16(ctx.r31.u32 + 32, ctx.r9.u16);
	// twlgei r11,-1
	// stb r8,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r8.u8);
	// li r3,1
	ctx.r3.s64 = 1;
loc_828D92A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D92AC"))) PPC_WEAK_FUNC(sub_828D92AC);
PPC_FUNC_IMPL(__imp__sub_828D92AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D92B0"))) PPC_WEAK_FUNC(sub_828D92B0);
PPC_FUNC_IMPL(__imp__sub_828D92B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D92B8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// clrlwi r26,r6,16
	ctx.r26.u64 = ctx.r6.u32 & 0xFFFF;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// bge cr6,0x828d92ec
	if (!cr6.lt) goto loc_828D92EC;
	// subf r11,r26,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r26.s64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// clrlwi r27,r11,16
	ctx.r27.u64 = ctx.r11.u32 & 0xFFFF;
loc_828D92EC:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x828d91e0
	ctx.lr = 0x828D92F4;
	sub_828D91E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828d9304
	if (!cr0.eq) goto loc_828D9304;
loc_828D92FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828d94e8
	goto loc_828D94E8;
loc_828D9304:
	// lwz r11,8(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9384
	if (!cr6.eq) goto loc_828D9384;
	// lis r11,8
	ctx.r11.s64 = 524288;
	// clrlwi r31,r28,16
	ctx.r31.u64 = ctx.r28.u32 & 0xFFFF;
	// ori r11,r11,20205
	ctx.r11.u64 = ctx.r11.u64 | 20205;
	// mulli r3,r31,7888
	ctx.r3.s64 = ctx.r31.s64 * 7888;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// ble cr6,0x828d932c
	if (!cr6.gt) goto loc_828D932C;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_828D932C:
	// bl 0x821b0158
	ctx.lr = 0x828D9330;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828d936c
	if (cr0.eq) goto loc_828D936C;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// b 0x828d935c
	goto loc_828D935C;
loc_828D9340:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,25
	ctx.r5.s64 = 25;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,312
	ctx.r4.s64 = 312;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b0070
	ctx.lr = 0x828D9358;
	sub_821B0070(ctx, base);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
loc_828D935C:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bge 0x828d9340
	if (!cr0.lt) goto loc_828D9340;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x828d9370
	goto loc_828D9370;
loc_828D936C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D9370:
	// stw r11,8(r25)
	PPC_STORE_U32(ctx.r25.u32 + 8, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9388
	if (cr6.eq) goto loc_828D9388;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,24(r25)
	PPC_STORE_U8(ctx.r25.u32 + 24, ctx.r11.u8);
loc_828D9384:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828D9388:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828d92fc
	if (cr0.eq) goto loc_828D92FC;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8251ea48
	ctx.lr = 0x828D939C;
	sub_8251EA48(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// lwz r27,8(r24)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r24.u32 + 8);
	// clrlwi. r29,r28,16
	ctx.r29.u64 = ctx.r28.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r9,r31,r11
	ctx.r9.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// andc r8,r31,r11
	ctx.r8.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// twlgei r9,-1
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// twlgei r8,-1
	// beq 0x828d945c
	if (cr0.eq) goto loc_828D945C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_828D9408:
	// clrlwi r28,r11,16
	ctx.r28.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 8);
	// mulli r11,r30,7888
	ctx.r11.s64 = ctx.r30.s64 * 7888;
	// mulli r9,r28,7888
	ctx.r9.s64 = ctx.r28.s64 * 7888;
	// add r4,r9,r27
	ctx.r4.u64 = ctx.r9.u64 + ctx.r27.u64;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8252fe90
	ctx.lr = 0x828D9424;
	sub_8252FE90(ctx, base);
	// addi r10,r28,1
	ctx.r10.s64 = ctx.r28.s64 + 1;
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// clrlwi r30,r9,16
	ctx.r30.u64 = ctx.r9.u32 & 0xFFFF;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// twllei r31,0
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// blt cr6,0x828d9408
	if (cr6.lt) goto loc_828D9408;
loc_828D945C:
	// lwz r3,12(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828d9474
	if (cr6.eq) goto loc_828D9474;
	// bl 0x82a10550
	ctx.lr = 0x828D946C;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r25)
	PPC_STORE_U32(ctx.r25.u32 + 12, ctx.r11.u32);
loc_828D9474:
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// sth r23,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r23.u16);
	// sth r23,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r23.u16);
	// li r3,1
	ctx.r3.s64 = 1;
	// divw r10,r11,r26
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r26.s32);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mullw r10,r10,r26
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r26.s32);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r8,r9,r26
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r26.s32);
	// sth r10,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r10.u16);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// andc r10,r26,r10
	ctx.r10.u64 = ctx.r26.u64 & ~ctx.r10.u64;
	// mullw r8,r8,r26
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r26.s32);
	// twlgei r10,-1
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 & ~ctx.r11.u64;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// twllei r26,0
	// twlgei r11,-1
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// twllei r26,0
	// stw r10,26(r25)
	PPC_STORE_U32(ctx.r25.u32 + 26, ctx.r10.u32);
	// lbz r11,30(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 30);
	// stb r11,30(r25)
	PPC_STORE_U8(ctx.r25.u32 + 30, ctx.r11.u8);
	// stw r9,32(r25)
	PPC_STORE_U32(ctx.r25.u32 + 32, ctx.r9.u32);
loc_828D94E8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D94F0"))) PPC_WEAK_FUNC(sub_828D94F0);
PPC_FUNC_IMPL(__imp__sub_828D94F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d9504
	if (cr6.eq) goto loc_828D9504;
loc_828D94FC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_828D9504:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d94fc
	if (!cr6.eq) goto loc_828D94FC;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d94fc
	if (!cr6.eq) goto loc_828D94FC;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828d9530
	if (!cr6.eq) goto loc_828D9530;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828D9530:
	// lwz r11,26(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 26);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9548
	if (!cr0.eq) goto loc_828D9548;
	// lhz r11,-14(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
loc_828D9548:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// lfs f13,7800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f0,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d9580
	if (!cr6.eq) goto loc_828D9580;
	// li r11,0
	ctx.r11.s64 = 0;
loc_828D9580:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9588"))) PPC_WEAK_FUNC(sub_828D9588);
PPC_FUNC_IMPL(__imp__sub_828D9588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,26(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 26);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lhz r6,-14(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// bne 0x828d95c8
	if (!cr0.eq) goto loc_828D95C8;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x828d95d4
	goto loc_828D95D4;
loc_828D95C8:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828D95D4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lis r5,-32238
	ctx.r5.s64 = -2112749568;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r5,r5,-5728
	ctx.r5.s64 = ctx.r5.s64 + -5728;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// lfs f0,1568(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f13,7800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beqlr cr6
	if (cr6.eq) return;
	// lhz r8,26(r8)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + 26);
loc_828D9600:
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// clrlwi r3,r9,16
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFF;
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9620
	if (!cr6.eq) goto loc_828D9620;
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
loc_828D9620:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f13,7800(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d9600
	if (!cr6.eq) goto loc_828D9600;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9644"))) PPC_WEAK_FUNC(sub_828D9644);
PPC_FUNC_IMPL(__imp__sub_828D9644) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9648"))) PPC_WEAK_FUNC(sub_828D9648);
PPC_FUNC_IMPL(__imp__sub_828D9648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D9650;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// ori r29,r9,65535
	ctx.r29.u64 = ctx.r9.u64 | 65535;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x828d9680
	if (cr6.lt) goto loc_828D9680;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
loc_828D9680:
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// twllei r11,0
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// lwz r9,-30680(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r30,r8,16
	ctx.r30.u64 = ctx.r8.u32 & 0xFFFF;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// twlgei r11,-1
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bne cr6,0x828d96d8
	if (!cr6.eq) goto loc_828D96D8;
	// bl 0x8247bf30
	ctx.lr = 0x828D96D4;
	sub_8247BF30(ctx, base);
	// b 0x828d96dc
	goto loc_828D96DC;
loc_828D96D8:
	// bl 0x8247bf90
	ctx.lr = 0x828D96DC;
	sub_8247BF90(ctx, base);
loc_828D96DC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// lwz r10,-20652(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lwz r10,100(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	// addi r7,r8,-5728
	ctx.r7.s64 = ctx.r8.s64 + -5728;
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lfs f0,1568(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lfs f13,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x828d974c
	if (!cr6.eq) goto loc_828D974C;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
loc_828D9714:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9720
	if (!cr6.eq) goto loc_828D9720;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
loc_828D9720:
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x828d974c
	if (cr6.eq) goto loc_828D974C;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f13,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x828d9714
	if (cr6.eq) goto loc_828D9714;
loc_828D974C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9758"))) PPC_WEAK_FUNC(sub_828D9758);
PPC_FUNC_IMPL(__imp__sub_828D9758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x828D9760;
	__savegprlr_23(ctx, base);
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -88, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// mr r23,r10
	ctx.r23.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d97b4
	if (!cr6.eq) goto loc_828D97B4;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d97ac
	if (!cr6.eq) goto loc_828D97AC;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d97b4
	if (cr6.eq) goto loc_828D97B4;
loc_828D97AC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D97B4;
	sub_828DA2E0(ctx, base);
loc_828D97B4:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r9,26(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 26);
	// lbz r7,279(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 279);
	// mulli r30,r31,312
	ctx.r30.s64 = ctx.r31.s64 * 312;
	// addi r8,r11,-5728
	ctx.r8.s64 = ctx.r11.s64 + -5728;
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// mulli r10,r9,7888
	ctx.r10.s64 = ctx.r9.s64 * 7888;
	// lfs f31,1568(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1568);
	ctx.f31.f64 = double(temp.f32);
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// beq 0x828d9830
	if (cr0.eq) goto loc_828D9830;
	// lfs f0,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// add r31,r30,r11
	ctx.r31.u64 = ctx.r30.u64 + ctx.r11.u64;
	// stfsx f0,r30,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// li r5,280
	ctx.r5.s64 = 280;
	// lfs f0,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// sth r27,296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 296, ctx.r27.u16);
	// bl 0x82a12c20
	ctx.lr = 0x828D9810;
	sub_82A12C20(ctx, base);
	// lhz r11,262(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 262);
	// lbz r10,271(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 271);
	// stb r25,298(r31)
	PPC_STORE_U8(ctx.r31.u32 + 298, ctx.r25.u8);
	// stw r24,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r24.u32);
	// sth r23,304(r31)
	PPC_STORE_U16(ctx.r31.u32 + 304, ctx.r23.u16);
	// sth r11,306(r31)
	PPC_STORE_U16(ctx.r31.u32 + 306, ctx.r11.u16);
	// stb r10,299(r31)
	PPC_STORE_U8(ctx.r31.u32 + 299, ctx.r10.u8);
	// b 0x828d986c
	goto loc_828D986C;
loc_828D9830:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfsx f31,r30,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + ctx.r11.u32, temp.u32);
	// add r7,r30,r11
	ctx.r7.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r3,r7,16
	ctx.r3.s64 = ctx.r7.s64 + 16;
	// lfs f0,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f0,8(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// bl 0x8226ec80
	ctx.lr = 0x828D9850;
	sub_8226EC80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,296(r7)
	PPC_STORE_U16(ctx.r7.u32 + 296, ctx.r11.u16);
	// stb r11,298(r7)
	PPC_STORE_U8(ctx.r7.u32 + 298, ctx.r11.u8);
	// stb r11,299(r7)
	PPC_STORE_U8(ctx.r7.u32 + 299, ctx.r11.u8);
	// stw r11,300(r7)
	PPC_STORE_U32(ctx.r7.u32 + 300, ctx.r11.u32);
	// sth r11,304(r7)
	PPC_STORE_U16(ctx.r7.u32 + 304, ctx.r11.u16);
	// sth r11,306(r7)
	PPC_STORE_U16(ctx.r7.u32 + 306, ctx.r11.u16);
loc_828D986C:
	// lwz r11,26(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9884
	if (!cr0.eq) goto loc_828D9884;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_828D9884:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lwz r10,8(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x828d98f8
	if (cr6.eq) goto loc_828D98F8;
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// add r11,r9,r30
	ctx.r11.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lfs f10,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f0,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,-15396(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_828D98F8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9904"))) PPC_WEAK_FUNC(sub_828D9904);
PPC_FUNC_IMPL(__imp__sub_828D9904) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9908"))) PPC_WEAK_FUNC(sub_828D9908);
PPC_FUNC_IMPL(__imp__sub_828D9908) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828D9910;
	__savegprlr_24(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r25,r8
	ctx.r25.u64 = ctx.r8.u64;
	// mr r24,r9
	ctx.r24.u64 = ctx.r9.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d995c
	if (!cr6.eq) goto loc_828D995C;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828d9954
	if (!cr6.eq) goto loc_828D9954;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828d995c
	if (cr6.eq) goto loc_828D995C;
loc_828D9954:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828D995C;
	sub_828DA2E0(ctx, base);
loc_828D995C:
	// lhz r10,26(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 26);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// stfs f0,7800(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7800, temp.u32);
	// lfs f0,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,7804(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7804, temp.u32);
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,7808(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7808, temp.u32);
	// lfs f0,12(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,7824(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7824, temp.u32);
	// stfs f12,7828(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7828, temp.u32);
	// stfs f13,7832(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7832, temp.u32);
	// stfs f0,7836(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7836, temp.u32);
	// stb r27,7858(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7858, ctx.r27.u8);
	// bl 0x82a12c20
	ctx.lr = 0x828D99B8;
	sub_82A12C20(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r26,7856(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7856, ctx.r26.u8);
	// stb r25,7857(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7857, ctx.r25.u8);
	// bl 0x822c1328
	ctx.lr = 0x828D99CC;
	sub_822C1328(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r31,7840
	ctx.r4.s64 = ctx.r31.s64 + 7840;
	// lfs f12,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stfs f0,7840(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7840, temp.u32);
	// stfs f13,7844(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7844, temp.u32);
	// stfs f12,7848(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7848, temp.u32);
	// stfs f11,7852(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 7852, temp.u32);
	// bl 0x82a43d60
	ctx.lr = 0x828D99F8;
	sub_82A43D60(ctx, base);
	// lwz r11,26(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828d9a10
	if (!cr0.eq) goto loc_828D9A10;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_828D9A10:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// lfs f11,1568(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x828d9a88
	if (cr6.eq) goto loc_828D9A88;
	// lfs f11,0(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lfs f10,4(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// lfs f0,8(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f0,-15396(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15396);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_828D9A88:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9A90"))) PPC_WEAK_FUNC(sub_828D9A90);
PPC_FUNC_IMPL(__imp__sub_828D9A90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828D9A98;
	__savegprlr_29(ctx, base);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,-48(r1)
	PPC_STORE_U32(ctx.r1.u32 + -48, ctx.r11.u32);
	// lhz r9,-46(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + -46);
	// stw r11,-44(r1)
	PPC_STORE_U32(ctx.r1.u32 + -44, ctx.r11.u32);
	// lhz r8,-44(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -44);
	// lhz r11,-48(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -48);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// divw r11,r7,r9
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// lhz r29,-42(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + -42);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r11,r9
	ctx.r6.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr. r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r8,r6,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// twllei r9,0
	// clrlwi r30,r8,16
	ctx.r30.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// bne 0x828d9afc
	if (!cr0.eq) goto loc_828D9AFC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r29,16
	ctx.r10.u64 = ctx.r29.u32 & 0xFFFF;
	// ori r31,r11,65535
	ctx.r31.u64 = ctx.r11.u64 | 65535;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// b 0x828d9b08
	goto loc_828D9B08;
loc_828D9AFC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r31,r10,65535
	ctx.r31.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_828D9B08:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lhz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// mulli r6,r4,312
	ctx.r6.s64 = ctx.r4.s64 * 312;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r5,r10,7888
	ctx.r5.s64 = ctx.r10.s64 * 7888;
	// mulli r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 * 7888;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r9,-5728
	ctx.r4.s64 = ctx.r9.s64 + -5728;
	// add r9,r5,r11
	ctx.r9.u64 = ctx.r5.u64 + ctx.r11.u64;
	// lfsx f13,r5,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f7,1568(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 1568);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,8(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9be0
	if (cr6.eq) goto loc_828D9BE0;
	// lfs f10,592(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
loc_828D9B68:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// fmuls f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// fmuls f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f11,8(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// beq cr6,0x828d9be0
	if (cr6.eq) goto loc_828D9BE0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x828d9bb0
	if (!cr6.eq) goto loc_828D9BB0;
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x828d9bb4
	goto loc_828D9BB4;
loc_828D9BB0:
	// add r11,r8,r31
	ctx.r11.u64 = ctx.r8.u64 + ctx.r31.u64;
loc_828D9BB4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r7,r8,7888
	ctx.r7.s64 = ctx.r8.s64 * 7888;
	// add r10,r7,r6
	ctx.r10.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// bne cr6,0x828d9b68
	if (!cr6.eq) goto loc_828D9B68;
loc_828D9BE0:
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828D9BE4"))) PPC_WEAK_FUNC(sub_828D9BE4);
PPC_FUNC_IMPL(__imp__sub_828D9BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9BE8"))) PPC_WEAK_FUNC(sub_828D9BE8);
PPC_FUNC_IMPL(__imp__sub_828D9BE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r9,-14(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// stw r11,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r11.u32);
	// lhz r8,-12(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + -12);
	// lhz r11,-16(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// divw r11,r7,r9
	ctx.r11.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// lhz r31,-10(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + -10);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r11,r9
	ctx.r6.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mr. r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// subf r8,r6,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// twllei r9,0
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// bne 0x828d9c50
	if (!cr0.eq) goto loc_828D9C50;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// ori r5,r11,65535
	ctx.r5.u64 = ctx.r11.u64 | 65535;
	// add r11,r10,r5
	ctx.r11.u64 = ctx.r10.u64 + ctx.r5.u64;
	// b 0x828d9c5c
	goto loc_828D9C5C;
loc_828D9C50:
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r5,r10,65535
	ctx.r5.u64 = ctx.r10.u64 | 65535;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
loc_828D9C5C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// lhz r7,32(r3)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r7,r7,7888
	ctx.r7.s64 = ctx.r7.s64 * 7888;
	// mulli r11,r9,7888
	ctx.r11.s64 = ctx.r9.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r6,r8,-5728
	ctx.r6.s64 = ctx.r8.s64 + -5728;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r8,r10,7800
	ctx.r8.s64 = ctx.r10.s64 + 7800;
	// lfs f7,1568(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 1568);
	ctx.f7.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f12,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// beq cr6,0x828d9d28
	if (cr6.eq) goto loc_828D9D28;
	// lfs f10,592(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 592);
	ctx.f10.f64 = double(temp.f32);
	// clrlwi r8,r4,16
	ctx.r8.u64 = ctx.r4.u32 & 0xFFFF;
loc_828D9CB8:
	// fmuls f0,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f10.f64));
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// fmuls f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fadds f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// fadds f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// stfs f12,4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// fadds f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// stfs f11,8(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// beq cr6,0x828d9d28
	if (cr6.eq) goto loc_828D9D28;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x828d9cf8
	if (!cr6.eq) goto loc_828D9CF8;
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// b 0x828d9cfc
	goto loc_828D9CFC;
loc_828D9CF8:
	// add r11,r9,r5
	ctx.r11.u64 = ctx.r9.u64 + ctx.r5.u64;
loc_828D9CFC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// mulli r11,r9,7888
	ctx.r11.s64 = ctx.r9.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,7800
	ctx.r11.s64 = ctx.r11.s64 + 7800;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(ctx.f0.f64, ctx.f7.f64);
	// lfs f8,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// bne cr6,0x828d9cb8
	if (!cr6.eq) goto loc_828D9CB8;
loc_828D9D28:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9D30"))) PPC_WEAK_FUNC(sub_828D9D30);
PPC_FUNC_IMPL(__imp__sub_828D9D30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mulli r7,r4,312
	ctx.r7.s64 = ctx.r4.s64 * 312;
	// stw r11,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r11.u32);
	// lhz r11,-30(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -30);
	// lhz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -32);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r10,-32(r1)
	PPC_STORE_U16(ctx.r1.u32 + -32, ctx.r10.u16);
	// andc r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r5,r8,r11
	ctx.r5.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// twlgei r9,-1
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// twlgei r10,-1
	// lwz r10,-32(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -32);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f13,-15396(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f13.f64 = double(temp.f32);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// lhz r5,-30(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -30);
	// twllei r11,0
	// twllei r11,0
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// lfs f10,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f10.f64 = double(temp.f32);
loc_828D9DC4:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r9,r6,7888
	ctx.r9.s64 = ctx.r6.s64 * 7888;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// lfs f11,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9e34
	if (cr6.eq) goto loc_828D9E34;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r4,r4,7888
	ctx.r4.s64 = ctx.r4.s64 * 7888;
	// add r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 + ctx.r10.u64;
	// add r31,r10,r7
	ctx.r31.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r10,r4,r7
	ctx.r10.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r9,r31,r9
	ctx.r9.u64 = ctx.r31.u64 + ctx.r9.u64;
	// lfsx f9,r4,r7
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f9.f64));
	// lfs f9,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fsubs f11,f11,f8
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,0(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// fmuls f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,4(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fmuls f0,f11,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f0,8(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
loc_828D9E34:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// lhz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// divw r9,r6,r11
	ctx.r9.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// mullw r10,r9,r11
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// divw r30,r31,r5
	ctx.r30.s32 = PPCDivide(ctx.r31.s32, ctx.r5.s32);
	// rotlwi r8,r6,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// rotlwi r9,r31,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// subf r10,r10,r6
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// mullw r6,r30,r5
	ctx.r6.s64 = int64_t(ctx.r30.s32) * int64_t(ctx.r5.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r6,r6,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r6.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r31,r11,r8
	ctx.r31.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// andc r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 & ~ctx.r9.u64;
	// clrlwi r8,r6,16
	ctx.r8.u64 = ctx.r6.u32 & 0xFFFF;
	// twllei r11,0
	// twllei r5,0
	// twlgei r9,-1
	// twlgei r31,-1
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bne cr6,0x828d9dc4
	if (!cr6.eq) goto loc_828D9DC4;
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828D9EA4"))) PPC_WEAK_FUNC(sub_828D9EA4);
PPC_FUNC_IMPL(__imp__sub_828D9EA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828D9EA8"))) PPC_WEAK_FUNC(sub_828D9EA8);
PPC_FUNC_IMPL(__imp__sub_828D9EA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// stw r11,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lhz r11,-14(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// lhz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + -16);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r10,-16(r1)
	PPC_STORE_U16(ctx.r1.u32 + -16, ctx.r10.u16);
	// andc r9,r11,r8
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r6,r8,r11
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// twlgei r9,-1
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// twlgei r10,-1
	// lwz r10,-16(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -16);
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lhz r5,-14(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + -14);
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// lfs f13,-15396(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -15396);
	ctx.f13.f64 = double(temp.f32);
	// twllei r11,0
	// twllei r11,0
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// lfs f10,1568(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1568);
	ctx.f10.f64 = double(temp.f32);
loc_828D9F34:
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r6,r7,7888
	ctx.r6.s64 = ctx.r7.s64 * 7888;
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// addi r9,r10,7800
	ctx.r9.s64 = ctx.r10.s64 + 7800;
	// lfs f0,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// lfs f11,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// beq cr6,0x828d9fa4
	if (cr6.eq) goto loc_828D9FA4;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// lwz r9,8(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// addi r6,r10,7800
	ctx.r6.s64 = ctx.r10.s64 + 7800;
	// addi r6,r9,7800
	ctx.r6.s64 = ctx.r9.s64 + 7800;
	// lfs f9,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f0,f0,f9
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f9.f64));
	// lfs f9,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f12,f8
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f8.f64));
	// fsubs f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// stfs f0,7800(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7800, temp.u32);
	// fmuls f0,f12,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// stfs f0,7804(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7804, temp.u32);
	// fmuls f0,f11,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f0,7808(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 7808, temp.u32);
loc_828D9FA4:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lhz r6,32(r3)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// divw r9,r7,r11
	ctx.r9.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// addi r4,r10,1
	ctx.r4.s64 = ctx.r10.s64 + 1;
	// mullw r10,r9,r11
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// divw r31,r4,r5
	ctx.r31.s32 = PPCDivide(ctx.r4.s32, ctx.r5.s32);
	// rotlwi r8,r7,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// rotlwi r9,r4,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// mullw r7,r31,r5
	ctx.r7.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r5.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r4,r11,r8
	ctx.r4.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// andc r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 & ~ctx.r9.u64;
	// clrlwi r8,r7,16
	ctx.r8.u64 = ctx.r7.u32 & 0xFFFF;
	// twllei r11,0
	// twllei r5,0
	// twlgei r9,-1
	// twlgei r4,-1
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x828d9f34
	if (!cr6.eq) goto loc_828D9F34;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DA010"))) PPC_WEAK_FUNC(sub_828DA010);
PPC_FUNC_IMPL(__imp__sub_828DA010) {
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
	// lhz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 28);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,26(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 26);
	// twllei r11,0
	// lhz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x828da0a0
	if (!cr6.eq) goto loc_828DA0A0;
	// lbz r11,30(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 30);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da0a0
	if (cr0.eq) goto loc_828DA0A0;
	// bl 0x828da2e0
	ctx.lr = 0x828DA078;
	sub_828DA2E0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
loc_828DA07C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d9d30
	ctx.lr = 0x828DA088;
	sub_828D9D30(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// blt cr6,0x828da07c
	if (cr6.lt) goto loc_828DA07C;
	// bl 0x828d9ea8
	ctx.lr = 0x828DA098;
	sub_828D9EA8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r11.u8);
loc_828DA0A0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DA0B8"))) PPC_WEAK_FUNC(sub_828DA0B8);
PPC_FUNC_IMPL(__imp__sub_828DA0B8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828DA0C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da260
	if (!cr6.eq) goto loc_828DA260;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da108
	if (cr6.eq) goto loc_828DA108;
	// b 0x828da0f4
	goto loc_828DA0F4;
loc_828DA0E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA0F0;
	sub_82A38568(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
loc_828DA0F4:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da0e8
	if (!cr0.eq) goto loc_828DA0E8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828DA108;
	sub_828DA2E0(ctx, base);
loc_828DA108:
	// lbz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da260
	if (cr0.eq) goto loc_828DA260;
	// lhz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 28);
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r31,r11,32
	ctx.r31.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da1c0
	if (cr0.eq) goto loc_828DA1C0;
	// bne cr6,0x828da260
	if (!cr6.eq) goto loc_828DA260;
	// lwz r29,8(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828da260
	if (cr6.eq) goto loc_828DA260;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x828DA148;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da190
	if (cr0.eq) goto loc_828DA190;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r31,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r31.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r31,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r31.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r31,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r31.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da194
	goto loc_828DA194;
loc_828DA190:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_828DA194:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r11.u32);
	// stw r4,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r4.u32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r10,r10,-20784
	ctx.r10.s64 = ctx.r10.s64 + -20784;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r11,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r11.u32);
	// stw r10,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r3,-32596(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -32596);
	// bl 0x8230bc38
	ctx.lr = 0x828DA1BC;
	sub_8230BC38(ctx, base);
	// b 0x828da260
	goto loc_828DA260;
loc_828DA1C0:
	// bne cr6,0x828da24c
	if (!cr6.eq) goto loc_828DA24C;
	// lwz r29,8(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828da260
	if (cr6.eq) goto loc_828DA260;
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x828DA1D8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da21c
	if (cr0.eq) goto loc_828DA21C;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r29,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r29.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r31,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r31.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r31,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r31.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r31,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r31.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da220
	goto loc_828DA220;
loc_828DA21C:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_828DA220:
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA23C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828da258
	goto loc_828DA258;
loc_828DA240:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA248;
	sub_82A38568(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_828DA24C:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da240
	if (!cr0.eq) goto loc_828DA240;
loc_828DA258:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA260;
	sub_828DA268(ctx, base);
loc_828DA260:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA268"))) PPC_WEAK_FUNC(sub_828DA268);
PPC_FUNC_IMPL(__imp__sub_828DA268) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828da2cc
	if (cr6.eq) goto loc_828DA2CC;
	// lbz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da2c8
	if (!cr0.eq) goto loc_828DA2C8;
	// ld r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r3.u32 + 40);
	// li r4,1
	ctx.r4.s64 = 1;
	// std r11,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r11.u64);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA2B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x828da2cc
	goto loc_828DA2CC;
loc_828DA2C8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828DA2CC:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_828DA2E0"))) PPC_WEAK_FUNC(sub_828DA2E0);
PPC_FUNC_IMPL(__imp__sub_828DA2E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828DA2E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da40c
	if (!cr6.eq) goto loc_828DA40C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da32c
	if (cr6.eq) goto loc_828DA32C;
	// b 0x828da318
	goto loc_828DA318;
loc_828DA30C:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA314;
	sub_82A38568(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
loc_828DA318:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da30c
	if (!cr0.eq) goto loc_828DA30C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA32C;
	sub_828DA268(ctx, base);
loc_828DA32C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da3ac
	if (!cr6.eq) goto loc_828DA3AC;
	// lwz r27,12(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828da40c
	if (cr6.eq) goto loc_828DA40C;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r3,56
	ctx.r3.s64 = 56;
	// ld r28,16(r31)
	ctx.r28.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// bl 0x821b0158
	ctx.lr = 0x828DA360;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828da3bc
	if (cr0.eq) goto loc_828DA3BC;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r27,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r27.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// std r28,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r28.u64);
	// addi r11,r11,11332
	ctx.r11.s64 = ctx.r11.s64 + 11332;
	// std r30,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r30.u64);
	// addi r10,r10,-20728
	ctx.r10.s64 = ctx.r10.s64 + -20728;
	// std r30,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r30.u64);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r29,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r29.u8);
	// stw r29,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r29.u32);
	// stw r29,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r29.u32);
	// b 0x828da3c0
	goto loc_828DA3C0;
loc_828DA3A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a38568
	ctx.lr = 0x828DA3A8;
	sub_82A38568(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
loc_828DA3AC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da3a0
	if (!cr0.eq) goto loc_828DA3A0;
	// b 0x828da3e0
	goto loc_828DA3E0;
loc_828DA3BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_828DA3C0:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA3E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828DA3E0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// beq cr6,0x828da40c
	if (cr6.eq) goto loc_828DA40C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828DA408;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_828DA40C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA414"))) PPC_WEAK_FUNC(sub_828DA414);
PPC_FUNC_IMPL(__imp__sub_828DA414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA418"))) PPC_WEAK_FUNC(sub_828DA418);
PPC_FUNC_IMPL(__imp__sub_828DA418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA420;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da4f8
	if (!cr6.eq) goto loc_828DA4F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828da450
	if (cr6.eq) goto loc_828DA450;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828da4f8
	if (!cr0.eq) goto loc_828DA4F8;
	// bl 0x828da268
	ctx.lr = 0x828DA450;
	sub_828DA268(ctx, base);
loc_828DA450:
	// lwz r28,12(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x828da4f8
	if (cr6.eq) goto loc_828DA4F8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828da4f8
	if (!cr6.eq) goto loc_828DA4F8;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r3,56
	ctx.r3.s64 = 56;
	// ld r29,16(r31)
	ctx.r29.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// clrldi r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// bl 0x821b0158
	ctx.lr = 0x828DA480;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x828da4c8
	if (cr0.eq) goto loc_828DA4C8;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r28,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r28.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// std r29,24(r3)
	PPC_STORE_U64(ctx.r3.u32 + 24, ctx.r29.u64);
	// addi r10,r10,11332
	ctx.r10.s64 = ctx.r10.s64 + 11332;
	// std r30,32(r3)
	PPC_STORE_U64(ctx.r3.u32 + 32, ctx.r30.u64);
	// addi r9,r9,-20728
	ctx.r9.s64 = ctx.r9.s64 + -20728;
	// std r30,40(r3)
	PPC_STORE_U64(ctx.r3.u32 + 40, ctx.r30.u64);
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// b 0x828da4cc
	goto loc_828DA4CC;
loc_828DA4C8:
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_828DA4CC:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,-20760
	ctx.r9.s64 = ctx.r9.s64 + -20760;
	// stw r10,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r4,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r4.u32);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r10,48(r4)
	PPC_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// lwz r3,-32596(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -32596);
	// bl 0x8230bc38
	ctx.lr = 0x828DA4F8;
	sub_8230BC38(ctx, base);
loc_828DA4F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA500"))) PPC_WEAK_FUNC(sub_828DA500);
PPC_FUNC_IMPL(__imp__sub_828DA500) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x828DA508;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// blt cr6,0x828da530
	if (cr6.lt) goto loc_828DA530;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828da608
	goto loc_828DA608;
loc_828DA530:
	// mulli r11,r28,40
	ctx.r11.s64 = ctx.r28.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,104
	ctx.r29.s64 = ctx.r11.s64 + 104;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da2e0
	ctx.lr = 0x828DA548;
	sub_828DA2E0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d9588
	ctx.lr = 0x828DA550;
	sub_828D9588(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828da5b8
	if (cr0.eq) goto loc_828DA5B8;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x828da574
	if (!cr6.lt) goto loc_828DA574;
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lhz r6,132(r11)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + 132);
loc_828DA574:
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
	// clrlwi r10,r26,16
	ctx.r10.u64 = ctx.r26.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x828da588
	if (!cr6.lt) goto loc_828DA588;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
loc_828DA588:
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d92b0
	ctx.lr = 0x828DA59C;
	sub_828D92B0(ctx, base);
	// addi r11,r28,2
	ctx.r11.s64 = ctx.r28.s64 + 2;
	// addi r10,r30,2
	ctx.r10.s64 = ctx.r30.s64 + 2;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// stwx r11,r10,r31
	PPC_STORE_U32(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u32);
loc_828DA5B8:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828da604
	if (cr0.eq) goto loc_828DA604;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da0b8
	ctx.lr = 0x828DA5CC;
	sub_828DA0B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da610
	ctx.lr = 0x828DA5D4;
	sub_828DA610(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828da5f8
	if (!cr0.eq) goto loc_828DA5F8;
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828da0b8
	ctx.lr = 0x828DA5F0;
	sub_828DA0B8(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// b 0x828da600
	goto loc_828DA600;
loc_828DA5F8:
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
loc_828DA600:
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
loc_828DA604:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_828DA608:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA610"))) PPC_WEAK_FUNC(sub_828DA610);
PPC_FUNC_IMPL(__imp__sub_828DA610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA618;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r3,184
	ctx.r28.s64 = ctx.r3.s64 + 184;
	// li r29,19
	ctx.r29.s64 = 19;
loc_828DA62C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da268
	ctx.lr = 0x828DA634;
	sub_828DA268(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// or r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 | ctx.r10.u64;
	// addi r28,r28,40
	ctx.r28.s64 = ctx.r28.s64 + 40;
	// bne 0x828da62c
	if (!cr0.eq) goto loc_828DA62C;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828da680
	if (!cr0.eq) goto loc_828DA680;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x828da680
	if (cr6.eq) goto loc_828DA680;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828da0b8
	ctx.lr = 0x828DA674;
	sub_828DA0B8(ctx, base);
	// li r11,21
	ctx.r11.s64 = 21;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_828DA680:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA68C"))) PPC_WEAK_FUNC(sub_828DA68C);
PPC_FUNC_IMPL(__imp__sub_828DA68C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA690"))) PPC_WEAK_FUNC(sub_828DA690);
PPC_FUNC_IMPL(__imp__sub_828DA690) {
	PPC_FUNC_PROLOGUE();
	// lhz r10,130(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 130);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r3,944
	ctx.r3.s64 = ctx.r3.s64 + 944;
	// sth r10,948(r11)
	PPC_STORE_U16(ctx.r11.u32 + 948, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DA6A4"))) PPC_WEAK_FUNC(sub_828DA6A4);
PPC_FUNC_IMPL(__imp__sub_828DA6A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DA6A8"))) PPC_WEAK_FUNC(sub_828DA6A8);
PPC_FUNC_IMPL(__imp__sub_828DA6A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828DA6B0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,944
	ctx.r30.s64 = ctx.r3.s64 + 944;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,3424
	ctx.r5.s64 = 3424;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828DA6CC;
	sub_82A12C20(ctx, base);
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// addi r4,r29,3424
	ctx.r4.s64 = ctx.r29.s64 + 3424;
	// ori r5,r5,3248
	ctx.r5.u64 = ctx.r5.u64 | 3248;
	// addi r3,r30,3424
	ctx.r3.s64 = ctx.r30.s64 + 3424;
	// bl 0x82a12c20
	ctx.lr = 0x828DA6E0;
	sub_82A12C20(ctx, base);
	// subf r27,r30,r29
	ctx.r27.s64 = ctx.r29.s64 - ctx.r30.s64;
	// li r28,480
	ctx.r28.s64 = 480;
	// addis r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 1048576;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// addi r30,r30,6672
	ctx.r30.s64 = ctx.r30.s64 + 6672;
loc_828DA6F4:
	// add r4,r27,r30
	ctx.r4.u64 = ctx.r27.u64 + ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252fe90
	ctx.lr = 0x828DA700;
	sub_8252FE90(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,7888
	ctx.r30.s64 = ctx.r30.s64 + 7888;
	// bne 0x828da6f4
	if (!cr0.eq) goto loc_828DA6F4;
	// lbz r11,946(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 946);
	// addi r10,r31,130
	ctx.r10.s64 = ctx.r31.s64 + 130;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// bne cr6,0x828da75c
	if (!cr6.eq) goto loc_828DA75C;
	// lhz r8,130(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// li r9,240
	ctx.r9.s64 = 240;
	// addi r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 + 240;
	// sth r9,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r9.u16);
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// mulli r7,r7,240
	ctx.r7.s64 = ctx.r7.s64 * 240;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// sth r8,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r8.u16);
	// lhz r8,136(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 136);
	// addi r8,r8,240
	ctx.r8.s64 = ctx.r8.s64 + 240;
	// divw r7,r8,r9
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// sth r9,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r9.u16);
	// mulli r9,r7,240
	ctx.r9.s64 = ctx.r7.s64 * 240;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// b 0x828da790
	goto loc_828DA790;
loc_828DA75C:
	// lhz r9,130(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r28,132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 132, ctx.r28.u16);
	// addi r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 + 480;
	// divw r8,r9,r28
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r28.s32);
	// mulli r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 * 480;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// sth r9,130(r31)
	PPC_STORE_U16(ctx.r31.u32 + 130, ctx.r9.u16);
	// lhz r9,136(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 136);
	// addi r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 + 480;
	// divw r8,r9,r28
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r28.s32);
	// sth r28,138(r31)
	PPC_STORE_U16(ctx.r31.u32 + 138, ctx.r28.u16);
	// mulli r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 * 480;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
loc_828DA790:
	// sth r9,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r9.u16);
	// lhz r8,948(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 948);
	// lhz r7,2(r10)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// twllei r7,0
	// divw r6,r8,r7
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r7.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r6,r6,r7
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r7.s32);
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// lhz r8,2(r11)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// andc r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r9.u64;
	// twlgei r9,-1
	// lhz r9,948(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 948);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// andc r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r10.u64;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// twlgei r10,-1
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// sth r9,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// twllei r8,0
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x828da7fc
	if (!cr0.eq) goto loc_828DA7FC;
	// clrlwi r10,r8,16
	ctx.r10.u64 = ctx.r8.u32 & 0xFFFF;
loc_828DA7FC:
	// addis r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 65536;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA810"))) PPC_WEAK_FUNC(sub_828DA810);
PPC_FUNC_IMPL(__imp__sub_828DA810) {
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
	ctx.lr = 0x828DA818;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r28,r4,24
	ctx.r28.u64 = ctx.r4.u32 & 0xFF;
	// lwz r10,196(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 196);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r11,r28,89
	ctx.r11.s64 = ctx.r28.s64 + 89;
	// add r31,r28,r3
	ctx.r31.u64 = ctx.r28.u64 + ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stwx r10,r11,r3
	PPC_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u32);
	// lbz r11,191(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 191);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// lbz r11,180(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 180);
	// stb r11,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r11.u8);
	// lbz r11,56(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 56);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r8,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r8.u8);
	// stb r11,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r11.u8);
	// lbz r11,181(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 181);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828da87c
	if (cr0.eq) goto loc_828DA87C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r8,163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 163, ctx.r8.u8);
	// stb r11,323(r31)
	PPC_STORE_U8(ctx.r31.u32 + 323, ctx.r11.u8);
loc_828DA87C:
	// lbz r7,238(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 238);
	// rlwinm r11,r28,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0xFFFFFFE0;
	// li r10,32
	ctx.r10.s64 = 32;
	// add r9,r11,r29
	ctx.r9.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r9,r9,518
	ctx.r9.s64 = ctx.r9.s64 + 518;
	// stb r7,227(r31)
	PPC_STORE_U8(ctx.r31.u32 + 227, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DA89C:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// lbz r10,200(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 200);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828da89c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DA89C;
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828da914
	if (cr6.eq) goto loc_828DA914;
	// li r10,100
	ctx.r10.s64 = 100;
	// lwz r9,60(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// divw r8,r11,r10
	ctx.r8.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r9,r9,r8
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stb r9,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r9.u8);
	// twllei r8,0
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// lbz r9,237(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 237);
	// stb r9,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r9.u8);
	// twlgei r11,-1
	// lbz r11,67(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 67);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x828da900
	if (!cr6.gt) goto loc_828DA900;
	// stb r10,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r10.u8);
loc_828DA900:
	// lbz r11,99(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 99);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x828da920
	if (!cr6.gt) goto loc_828DA920;
	// stb r10,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r10.u8);
	// b 0x828da920
	goto loc_828DA920;
loc_828DA914:
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r8,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r8.u8);
	// stb r11,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r11.u8);
loc_828DA920:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82292c38
	ctx.lr = 0x828DA928;
	sub_82292C38(ctx, base);
	// stb r3,131(r31)
	PPC_STORE_U8(ctx.r31.u32 + 131, ctx.r3.u8);
	// lbz r11,239(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 239);
	// stb r11,195(r31)
	PPC_STORE_U8(ctx.r31.u32 + 195, ctx.r11.u8);
	// lbz r11,189(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 189);
	// stb r11,259(r31)
	PPC_STORE_U8(ctx.r31.u32 + 259, ctx.r11.u8);
	// lbz r10,57(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828da950
	if (!cr6.eq) goto loc_828DA950;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,259(r31)
	PPC_STORE_U8(ctx.r31.u32 + 259, ctx.r11.u8);
loc_828DA950:
	// lbz r10,190(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 190);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// addi r11,r30,64
	ctx.r11.s64 = ctx.r30.s64 + 64;
	// stb r10,291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 291, ctx.r10.u8);
	// lwz r10,32460(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32460);
	// lbz r9,236(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 236);
	// stb r9,484(r31)
	PPC_STORE_U8(ctx.r31.u32 + 484, ctx.r9.u8);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x828da97c
	if (cr6.eq) goto loc_828DA97C;
	// addi r11,r11,46
	ctx.r11.s64 = ctx.r11.s64 + 46;
loc_828DA97C:
	// addi r10,r28,386
	ctx.r10.s64 = ctx.r28.s64 + 386;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DA990"))) PPC_WEAK_FUNC(sub_828DA990);
PPC_FUNC_IMPL(__imp__sub_828DA990) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828DA998;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,516(r3)
	PPC_STORE_U8(ctx.r3.u32 + 516, ctx.r11.u8);
	// li r10,23
	ctx.r10.s64 = 23;
	// stb r11,517(r3)
	PPC_STORE_U8(ctx.r3.u32 + 517, ctx.r11.u8);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// sth r31,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r31.u16);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r8,32
	ctx.r8.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r5,r11,-20720
	ctx.r5.s64 = ctx.r11.s64 + -20720;
loc_828DA9D0:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// rlwinm r7,r9,5,19,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1FE0;
	// addi r6,r10,89
	ctx.r6.s64 = ctx.r10.s64 + 89;
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r7,r30
	ctx.r7.u64 = ctx.r7.u64 + ctx.r30.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r7,r7,518
	ctx.r7.s64 = ctx.r7.s64 + 518;
	// stwx r31,r3,r30
	PPC_STORE_U32(ctx.r3.u32 + ctx.r30.u32, ctx.r31.u32);
	// stb r31,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r31.u8);
	// stb r31,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r31.u8);
	// stb r4,163(r11)
	PPC_STORE_U8(ctx.r11.u32 + 163, ctx.r4.u8);
	// stb r31,323(r11)
	PPC_STORE_U8(ctx.r11.u32 + 323, ctx.r31.u8);
	// stb r31,227(r11)
	PPC_STORE_U8(ctx.r11.u32 + 227, ctx.r31.u8);
loc_828DAA0C:
	// li r3,70
	ctx.r3.s64 = 70;
	// stbx r3,r7,r6
	PPC_STORE_U8(ctx.r7.u32 + ctx.r6.u32, ctx.r3.u8);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// bdnz 0x828daa0c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAA0C;
	// addi r10,r10,386
	ctx.r10.s64 = ctx.r10.s64 + 386;
	// stb r31,99(r11)
	PPC_STORE_U8(ctx.r11.u32 + 99, ctx.r31.u8);
	// li r7,100
	ctx.r7.s64 = 100;
	// stb r31,131(r11)
	PPC_STORE_U8(ctx.r11.u32 + 131, ctx.r31.u8);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r31,259(r11)
	PPC_STORE_U8(ctx.r11.u32 + 259, ctx.r31.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r7,67(r11)
	PPC_STORE_U8(ctx.r11.u32 + 67, ctx.r7.u8);
	// stb r31,291(r11)
	PPC_STORE_U8(ctx.r11.u32 + 291, ctx.r31.u8);
	// stb r31,484(r11)
	PPC_STORE_U8(ctx.r11.u32 + 484, ctx.r31.u8);
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// stwx r5,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r5.u32);
	// blt cr6,0x828da9d0
	if (cr6.lt) goto loc_828DA9D0;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// stb r8,1678(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1678, ctx.r8.u8);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r31,1672(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1672, ctx.r31.u8);
	// li r8,8
	ctx.r8.s64 = 8;
	// sth r31,1676(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1676, ctx.r31.u16);
	// li r28,255
	ctx.r28.s64 = 255;
	// stb r11,1679(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1679, ctx.r11.u8);
	// stb r8,1683(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1683, ctx.r8.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r28,1680(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1680, ctx.r28.u8);
	// stb r31,1681(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1681, ctx.r31.u8);
	// addi r9,r30,1684
	ctx.r9.s64 = ctx.r30.s64 + 1684;
	// stb r31,1682(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1682, ctx.r31.u8);
	// addi r8,r30,1727
	ctx.r8.s64 = ctx.r30.s64 + 1727;
	// addi r10,r30,1759
	ctx.r10.s64 = ctx.r30.s64 + 1759;
loc_828DAA94:
	// stbx r4,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r4.u8);
	// stbx r31,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r31.u8);
	// stbx r31,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daa94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAA94;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r30,1716
	ctx.r9.s64 = ctx.r30.s64 + 1716;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAB8:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daab8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAB8;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r31,1792(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1792, ctx.r31.u8);
	// addi r29,r30,1792
	ctx.r29.s64 = ctx.r30.s64 + 1792;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAE0:
	// stbx r4,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r4.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daae0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAE0;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r29,12
	ctx.r9.s64 = ctx.r29.s64 + 12;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAAFC:
	// stbx r28,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828daafc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAAFC;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r31,14(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r28,15(r29)
	PPC_STORE_U8(ctx.r29.u32 + 15, ctx.r28.u8);
	// addi r9,r29,16
	ctx.r9.s64 = ctx.r29.s64 + 16;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAB20:
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828dab20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAB20;
	// addi r3,r29,20
	ctx.r3.s64 = ctx.r29.s64 + 20;
	// bl 0x8228f2c8
	ctx.lr = 0x828DAB34;
	sub_8228F2C8(ctx, base);
	// li r10,7
	ctx.r10.s64 = 7;
	// addi r11,r29,1276
	ctx.r11.s64 = ctx.r29.s64 + 1276;
	// stb r31,1276(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1276, ctx.r31.u8);
	// stb r31,1277(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1277, ctx.r31.u8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828DAB4C:
	// stb r28,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r28.u8);
	// stb r28,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r28.u8);
	// stb r28,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r28.u8);
	// stb r28,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r28.u8);
	// stbu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r31.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828dab4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAB4C;
	// addi r3,r30,3128
	ctx.r3.s64 = ctx.r30.s64 + 3128;
	// bl 0x82292e20
	ctx.lr = 0x828DAB6C;
	sub_82292E20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DAB74"))) PPC_WEAK_FUNC(sub_828DAB74);
PPC_FUNC_IMPL(__imp__sub_828DAB74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DAB78"))) PPC_WEAK_FUNC(sub_828DAB78);
PPC_FUNC_IMPL(__imp__sub_828DAB78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x828DAB80;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// bl 0x828da990
	ctx.lr = 0x828DAB90;
	sub_828DA990(ctx, base);
	// lhz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r24.u32 + 0);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// bl 0x8227a240
	ctx.lr = 0x828DAB9C;
	sub_8227A240(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// addi r4,r24,13484
	ctx.r4.s64 = ctx.r24.s64 + 13484;
	// li r5,1256
	ctx.r5.s64 = 1256;
	// addi r3,r31,1812
	ctx.r3.s64 = ctx.r31.s64 + 1812;
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// sth r30,1676(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1676, ctx.r30.u16);
	// bl 0x82a12c20
	ctx.lr = 0x828DABBC;
	sub_82A12C20(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi cr6,r30,65535
	cr6.compare<uint32_t>(ctx.r30.u32, 65535, xer);
	// beq cr6,0x828dac4c
	if (cr6.eq) goto loc_828DAC4C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82293680
	ctx.lr = 0x828DABD0;
	sub_82293680(ctx, base);
	// li r8,10
	ctx.r8.s64 = 10;
	// addi r10,r31,3128
	ctx.r10.s64 = ctx.r31.s64 + 3128;
	// stb r25,3148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3148, ctx.r25.u8);
	// addi r11,r3,80
	ctx.r11.s64 = ctx.r3.s64 + 80;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// addi r7,r10,21
	ctx.r7.s64 = ctx.r10.s64 + 21;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r6,r11,10
	ctx.r6.s64 = ctx.r11.s64 + 10;
	// addi r5,r11,20
	ctx.r5.s64 = ctx.r11.s64 + 20;
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
loc_828DABF8:
	// lbzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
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
	// bdnz 0x828dabf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DABF8;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r7,r11,30
	ctx.r7.s64 = ctx.r11.s64 + 30;
	// addi r6,r10,31
	ctx.r6.s64 = ctx.r10.s64 + 31;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// addi r11,r11,41
	ctx.r11.s64 = ctx.r11.s64 + 41;
	// addi r10,r10,42
	ctx.r10.s64 = ctx.r10.s64 + 42;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_828DAC34:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// lbzx r8,r11,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// stbx r8,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x828dac34
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DAC34;
loc_828DAC4C:
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// addi r26,r31,1840
	ctx.r26.s64 = ctx.r31.s64 + 1840;
loc_828DAC54:
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mulli r11,r4,376
	ctx.r11.s64 = ctx.r4.s64 * 376;
	// add r27,r11,r24
	ctx.r27.u64 = ctx.r11.u64 + ctx.r24.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// addic. r11,r27,4
	xer.ca = ctx.r27.u32 > 4294967291;
	ctx.r11.s64 = ctx.r27.s64 + 4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// bne 0x828dac74
	if (!cr0.eq) goto loc_828DAC74;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_828DAC74:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da810
	ctx.lr = 0x828DAC80;
	sub_828DA810(ctx, base);
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r10.u8);
	// lbz r10,181(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 181);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828daca8
	if (cr0.eq) goto loc_828DACA8;
	// stb r25,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r25.u8);
	// lbz r10,1678(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1678);
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// stb r10,1678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1678, ctx.r10.u8);
loc_828DACA8:
	// lbz r10,57(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 57);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// stb r10,1727(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1727, ctx.r10.u8);
	// lbz r10,58(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 58);
	// stb r10,1759(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1759, ctx.r10.u8);
	// lwz r11,204(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 204);
	// stwu r11,4(r26)
	ea = 4 + ctx.r26.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r26.u32 = ea;
	// blt cr6,0x828dac54
	if (cr6.lt) goto loc_828DAC54;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828DACD4"))) PPC_WEAK_FUNC(sub_828DACD4);
PPC_FUNC_IMPL(__imp__sub_828DACD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828DACD8"))) PPC_WEAK_FUNC(sub_828DACD8);
PPC_FUNC_IMPL(__imp__sub_828DACD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// lbz r11,1807(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// lbz r11,1804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1804);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dad54
	if (!cr6.lt) goto loc_828DAD54;
	// lbz r10,1985(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1985);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dad54
	if (!cr6.eq) goto loc_828DAD54;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r4.u8);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dad30
	if (cr6.eq) goto loc_828DAD30;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dad30
	if (!cr6.lt) goto loc_828DAD30;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r4,192(r10)
	PPC_STORE_U8(ctx.r10.u32 + 192, ctx.r4.u8);
loc_828DAD30:
	// lbz r10,1986(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1986);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// beq cr6,0x828dade0
	if (cr6.eq) goto loc_828DADE0;
	// lbz r9,15(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// stb r10,194(r11)
	PPC_STORE_U8(ctx.r11.u32 + 194, ctx.r10.u8);
	// b 0x828dade0
	goto loc_828DADE0;
loc_828DAD54:
	// cmplwi cr6,r8,2
	cr6.compare<uint32_t>(ctx.r8.u32, 2, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
	// lbz r10,1807(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x828dad70
	if (cr6.eq) goto loc_828DAD70;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
loc_828DAD70:
	// lbz r11,1805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1805);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// lbz r9,1986(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1986);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dade0
	if (!cr6.eq) goto loc_828DADE0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// bne cr6,0x828dad9c
	if (!cr6.eq) goto loc_828DAD9C;
	// lbz r10,1985(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1985);
	// b 0x828dada0
	goto loc_828DADA0;
loc_828DAD9C:
	// lbz r10,1984(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1984);
loc_828DADA0:
	// stb r10,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r10.u8);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dadc0
	if (cr6.eq) goto loc_828DADC0;
	// lbz r9,15(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// bge cr6,0x828dadc0
	if (!cr6.lt) goto loc_828DADC0;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stb r10,192(r9)
	PPC_STORE_U8(ctx.r9.u32 + 192, ctx.r10.u8);
loc_828DADC0:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r4.u8);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dade0
	if (cr6.eq) goto loc_828DADE0;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dade0
	if (!cr6.lt) goto loc_828DADE0;
	// stb r4,194(r11)
	PPC_STORE_U8(ctx.r11.u32 + 194, ctx.r4.u8);
loc_828DADE0:
	// lbz r11,1804(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1804);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x828dae30
	if (!cr6.lt) goto loc_828DAE30;
	// add r10,r8,r3
	ctx.r10.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r10,1984(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1984);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dae30
	if (!cr6.eq) goto loc_828DAE30;
	// lbz r11,1807(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1807);
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bne cr6,0x828dae30
	if (!cr6.eq) goto loc_828DAE30;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// stb r4,1804(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1804, ctx.r4.u8);
	// addi r11,r3,1792
	ctx.r11.s64 = ctx.r3.s64 + 1792;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x828dae30
	if (cr6.eq) goto loc_828DAE30;
	// lbz r10,15(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bge cr6,0x828dae30
	if (!cr6.lt) goto loc_828DAE30;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r4,192(r11)
	PPC_STORE_U8(ctx.r11.u32 + 192, ctx.r4.u8);
loc_828DAE30:
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// stb r4,1984(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1984, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828DAE3C"))) PPC_WEAK_FUNC(sub_828DAE3C);
PPC_FUNC_IMPL(__imp__sub_828DAE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

