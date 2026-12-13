#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82873BA4"))) PPC_WEAK_FUNC(sub_82873BA4);
PPC_FUNC_IMPL(__imp__sub_82873BA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82873BA8"))) PPC_WEAK_FUNC(sub_82873BA8);
PPC_FUNC_IMPL(__imp__sub_82873BA8) {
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
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82873bd0
	if (cr0.eq) goto loc_82873BD0;
	// bl 0x82744f18
	ctx.lr = 0x82873BC8;
	sub_82744F18(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82873bd4
	goto loc_82873BD4;
loc_82873BD0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82873BD4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82873c48
	ctx.lr = 0x82873BDC;
	sub_82873C48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82870448
	ctx.lr = 0x82873BE4;
	sub_82870448(ctx, base);
	// lbz r11,177(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 177);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82873c30
	if (!cr6.eq) goto loc_82873C30;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1836);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82873c1c
	if (cr6.eq) goto loc_82873C1C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82873c30
	if (!cr6.eq) goto loc_82873C30;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 492);
	// b 0x82873c24
	goto loc_82873C24;
loc_82873C1C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,496(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
loc_82873C24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82873C30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82873C30:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82873C44"))) PPC_WEAK_FUNC(sub_82873C44);
PPC_FUNC_IMPL(__imp__sub_82873C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82873C48"))) PPC_WEAK_FUNC(sub_82873C48);
PPC_FUNC_IMPL(__imp__sub_82873C48) {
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
	ctx.lr = 0x82873C50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lbz r11,1832(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82873ca4
	if (!cr6.eq) goto loc_82873CA4;
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// lbz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82873ca4
	if (!cr0.eq) goto loc_82873CA4;
	// lwz r11,-20920(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20920);
	// lwz r28,124(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bl 0x824f68e0
	ctx.lr = 0x82873C90;
	sub_824F68E0(ctx, base);
	// lwz r3,-20920(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20920);
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r11.u32, xer);
	// beq cr6,0x82873ca8
	if (cr6.eq) goto loc_82873CA8;
	// b 0x82873d04
	goto loc_82873D04;
loc_82873CA4:
	// lwz r3,-20920(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20920);
loc_82873CA8:
	// bl 0x82736f98
	ctx.lr = 0x82873CAC;
	sub_82736F98(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82873d04
	if (!cr0.eq) goto loc_82873D04;
	// lbz r11,757(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82873d04
	if (!cr0.eq) goto loc_82873D04;
	// lwz r3,-20920(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20920);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82873CD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r3,408
	ctx.r11.s64 = ctx.r3.s64 + 408;
	// stb r9,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r9.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82873CEC:
	// stb r10,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r10.u8);
	// stwu r10,56(r11)
	ea = 56 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82873cec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82873CEC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,340(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
loc_82873D04:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82873D18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82873D20"))) PPC_WEAK_FUNC(sub_82873D20);
PPC_FUNC_IMPL(__imp__sub_82873D20) {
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
	ctx.lr = 0x82873D28;
	__savegprlr_22(ctx, base);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824ec1b8
	ctx.lr = 0x82873D3C;
	sub_824EC1B8(ctx, base);
	// li r23,0
	ctx.r23.s64 = 0;
	// addi r26,r24,396
	ctx.r26.s64 = ctx.r24.s64 + 396;
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// li r27,2
	ctx.r27.s64 = 2;
	// li r22,1
	ctx.r22.s64 = 1;
loc_82873D58:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// addi r31,r11,15124
	ctx.r31.s64 = ctx.r11.s64 + 15124;
	// lbz r10,15125(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15125);
	// lbz r11,15124(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15124);
	// lbz r9,58(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 58);
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r30,r9
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r9.s32, xer);
	// ble cr6,0x82873dac
	if (!cr6.gt) goto loc_82873DAC;
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// addi r11,r1,222
	ctx.r11.s64 = ctx.r1.s64 + 222;
	// mulli r10,r10,61
	ctx.r10.s64 = ctx.r10.s64 * 61;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,61
	ctx.r5.s64 = 61;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82873D98;
	sub_82A12C20(ctx, base);
	// lbz r11,59(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 59);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// ble cr6,0x82873dac
	if (!cr6.gt) goto loc_82873DAC;
	// stb r22,185(r1)
	PPC_STORE_U8(ctx.r1.u32 + 185, ctx.r22.u8);
	// stb r30,59(r31)
	PPC_STORE_U8(ctx.r31.u32 + 59, ctx.r30.u8);
loc_82873DAC:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// stb r11,58(r31)
	PPC_STORE_U8(ctx.r31.u32 + 58, ctx.r11.u8);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// bne 0x82873d58
	if (!cr0.eq) goto loc_82873D58;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// addi r29,r11,-20792
	ctx.r29.s64 = ctx.r11.s64 + -20792;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82873DD4:
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82873de8
	if (!cr6.eq) goto loc_82873DE8;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// b 0x82873dec
	goto loc_82873DEC;
loc_82873DE8:
	// addi r11,r11,15188
	ctx.r11.s64 = ctx.r11.s64 + 15188;
loc_82873DEC:
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r9,r11,12
	ctx.r9.s64 = ctx.r11.s64 + 12;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82873DFC:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lbz r10,24(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 24);
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82873dfc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82873DFC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8291fb50
	ctx.lr = 0x82873E24;
	sub_8291FB50(ctx, base);
	// lwz r7,0(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lbz r11,71(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 71);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82873e7c
	if (cr6.eq) goto loc_82873E7C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82873eb8
	if (!cr6.eq) goto loc_82873EB8;
	// li r11,16
	ctx.r11.s64 = 16;
	// rlwinm r6,r31,1,23,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1FE;
	// addi r5,r1,218
	ctx.r5.s64 = ctx.r1.s64 + 218;
	// rlwinm r10,r31,4,20,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFF0;
	// addi r9,r1,186
	ctx.r9.s64 = ctx.r1.s64 + 186;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// sthx r22,r6,r5
	PPC_STORE_U16(ctx.r6.u32 + ctx.r5.u32, ctx.r22.u16);
loc_82873E60:
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// bdnz 0x82873e60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82873E60;
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// b 0x82873eb8
	goto loc_82873EB8;
loc_82873E7C:
	// li r11,16
	ctx.r11.s64 = 16;
	// rlwinm r8,r31,1,23,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1FE;
	// addi r6,r1,218
	ctx.r6.s64 = ctx.r1.s64 + 218;
	// rlwinm r10,r31,4,20,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFF0;
	// addi r9,r1,186
	ctx.r9.s64 = ctx.r1.s64 + 186;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// sthx r23,r8,r6
	PPC_STORE_U16(ctx.r8.u32 + ctx.r6.u32, ctx.r23.u16);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_82873EA4:
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82873ea4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82873EA4;
loc_82873EB8:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x82873ec4
	if (cr6.eq) goto loc_82873EC4;
	// stb r23,71(r7)
	PPC_STORE_U8(ctx.r7.u32 + 71, ctx.r23.u8);
loc_82873EC4:
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x82873dd4
	if (cr6.lt) goto loc_82873DD4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi. r10,r25,24
	ctx.r10.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// beq 0x82873f0c
	if (cr0.eq) goto loc_82873F0C;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824ef208
	ctx.lr = 0x82873EF4;
	sub_824EF208(ctx, base);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// lwz r10,188(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 188);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,140(r10)
	PPC_STORE_U32(ctx.r10.u32 + 140, ctx.r11.u32);
loc_82873F0C:
	// lwz r11,184(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 184);
	// li r29,3
	ctx.r29.s64 = 3;
	// lbz r11,1845(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1845);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82873f9c
	if (cr0.eq) goto loc_82873F9C;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,184(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 184);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r23,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r23.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r23,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r23.u8);
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// stb r22,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r22.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,23
	ctx.r8.s64 = 23;
	// lbz r10,1846(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1846);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r7,1847(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1847);
	// lbz r11,1848(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1848);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stb r10,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r10.u8);
	// stb r7,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r7.u8);
	// stb r11,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r11.u8);
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// bl 0x824ef0e8
	ctx.lr = 0x82873F74;
	sub_824EF0E8(ctx, base);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// lwz r9,188(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 188);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,140(r9)
	PPC_STORE_U32(ctx.r9.u32 + 140, ctx.r11.u32);
	// lwz r11,184(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 184);
	// stb r23,1845(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1845, ctx.r23.u8);
	// stb r22,82(r31)
	PPC_STORE_U8(ctx.r31.u32 + 82, ctx.r22.u8);
loc_82873F9C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// lwz r31,-20776(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20776);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82873fb4
	if (cr6.eq) goto loc_82873FB4;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82873FB4:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874014
	if (cr0.eq) goto loc_82874014;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x82873fd0
	if (cr6.eq) goto loc_82873FD0;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82873FD0:
	// stb r23,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8286a348
	ctx.lr = 0x82873FE4;
	sub_8286A348(ctx, base);
	// lhz r11,110(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 110);
	// lhz r10,108(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 108);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874014
	if (cr0.eq) goto loc_82874014;
	// li r10,5
	ctx.r10.s64 = 5;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874014
	if (!cr0.eq) goto loc_82874014;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82878090
	ctx.lr = 0x82874010;
	sub_82878090(ctx, base);
	// lwz r31,-20776(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20776);
loc_82874014:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x82874024
	if (cr6.eq) goto loc_82874024;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82874024:
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874114
	if (cr0.eq) goto loc_82874114;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x82874040
	if (cr6.eq) goto loc_82874040;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82874040:
	// stb r23,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8286a348
	ctx.lr = 0x82874054;
	sub_8286A348(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874074
	if (cr0.eq) goto loc_82874074;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// blt cr6,0x82874078
	if (cr6.lt) goto loc_82874078;
loc_82874074:
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
loc_82874078:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x828740e8
	if (cr0.eq) goto loc_828740E8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x8287408c
	if (cr6.lt) goto loc_8287408C;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_8287408C:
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
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828740d4
	if (!cr0.eq) goto loc_828740D4;
	// lhz r11,116(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r11.u16);
	// b 0x828740e8
	goto loc_828740E8;
loc_828740D4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828740e8
	if (!cr6.eq) goto loc_828740E8;
	// lhz r11,118(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, ctx.r11.u16);
loc_828740E8:
	// lhz r11,118(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 118);
	// lhz r10,116(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 116);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874114
	if (cr0.eq) goto loc_82874114;
	// divw r10,r11,r29
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874114
	if (!cr0.eq) goto loc_82874114;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82878090
	ctx.lr = 0x82874110;
	sub_82878090(ctx, base);
	// lwz r31,-20776(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20776);
loc_82874114:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x82874124
	if (cr6.eq) goto loc_82874124;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82874124:
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874180
	if (cr0.eq) goto loc_82874180;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// beq cr6,0x82874140
	if (cr6.eq) goto loc_82874140;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
loc_82874140:
	// stb r23,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r23.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8286a348
	ctx.lr = 0x82874154;
	sub_8286A348(ctx, base);
	// lhz r11,122(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 122);
	// lhz r10,120(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 120);
	// add. r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874180
	if (cr0.eq) goto loc_82874180;
	// srawi r10,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf. r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874180
	if (!cr0.eq) goto loc_82874180;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82878090
	ctx.lr = 0x82874180;
	sub_82878090(ctx, base);
loc_82874180:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82874188"))) PPC_WEAK_FUNC(sub_82874188);
PPC_FUNC_IMPL(__imp__sub_82874188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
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
	ctx.lr = 0x828741B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r8,r8,11
	ctx.r8.u64 = ctx.r8.u64 | 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lbz r10,759(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 759);
	// li r7,13
	ctx.r7.s64 = 13;
	// li r6,9
	ctx.r6.s64 = 9;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r6,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// bl 0x828782e0
	ctx.lr = 0x8287422C;
	sub_828782E0(ctx, base);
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

__attribute__((alias("__imp__sub_82874240"))) PPC_WEAK_FUNC(sub_82874240);
PPC_FUNC_IMPL(__imp__sub_82874240) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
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
	ctx.lr = 0x82874270;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r8,r8,11
	ctx.r8.u64 = ctx.r8.u64 | 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lbz r10,759(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 759);
	// li r7,13
	ctx.r7.s64 = 13;
	// li r6,2
	ctx.r6.s64 = 2;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r6,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// bl 0x828782e0
	ctx.lr = 0x828742E4;
	sub_828782E0(ctx, base);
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

__attribute__((alias("__imp__sub_828742F8"))) PPC_WEAK_FUNC(sub_828742F8);
PPC_FUNC_IMPL(__imp__sub_828742F8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r11,262(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 262);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874428
	if (cr0.eq) goto loc_82874428;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,184(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	// addi r31,r11,2176
	ctx.r31.s64 = ctx.r11.s64 + 2176;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82874350
	if (cr6.eq) goto loc_82874350;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874348;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874364
	if (!cr0.eq) goto loc_82874364;
loc_82874350:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82874440
	if (cr6.eq) goto loc_82874440;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
loc_82874364:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82874368:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874378
	if (cr0.eq) goto loc_82874378;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,262(r30)
	PPC_STORE_U8(ctx.r30.u32 + 262, ctx.r11.u8);
loc_82874378:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r3,2208(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2208);
	// addi r10,r10,26268
	ctx.r10.s64 = ctx.r10.s64 + 26268;
	// lbz r4,4(r10)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r10.u32 + 4);
	// bl 0x82881550
	ctx.lr = 0x8287438C;
	sub_82881550(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82874398
	if (!cr0.eq) goto loc_82874398;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82874398:
	// lbz r11,1234(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82874428
	if (!cr0.eq) goto loc_82874428;
	// lwz r3,2212(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2212);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r31.u32, xer);
	// bge cr6,0x82874428
	if (!cr6.lt) goto loc_82874428;
	// bl 0x824f4d38
	ctx.lr = 0x828743B4;
	sub_824F4D38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82874428
	if (!cr0.eq) goto loc_82874428;
	// bl 0x8278ffb8
	ctx.lr = 0x828743C0;
	sub_8278FFB8(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lha r11,2216(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 2216));
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r7,20
	ctx.r7.s64 = 20;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// divw r8,r11,r31
	ctx.r8.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// stw r7,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r8,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r8.u8);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twllei r31,0
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twlgei r11,-1
	// bl 0x824fbb40
	ctx.lr = 0x82874420;
	sub_824FBB40(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,1234(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1234, ctx.r11.u8);
loc_82874428:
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
loc_82874440:
	// lhz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 40);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsh. r11,r11
	ctx.r11.s64 = ctx.r11.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,40(r31)
	PPC_STORE_U16(ctx.r31.u32 + 40, ctx.r11.u16);
	// bgt 0x82874364
	if (cr0.gt) goto loc_82874364;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// sth r10,40(r31)
	PPC_STORE_U16(ctx.r31.u32 + 40, ctx.r10.u16);
	// b 0x82874368
	goto loc_82874368;
}

__attribute__((alias("__imp__sub_82874464"))) PPC_WEAK_FUNC(sub_82874464);
PPC_FUNC_IMPL(__imp__sub_82874464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874468"))) PPC_WEAK_FUNC(sub_82874468);
PPC_FUNC_IMPL(__imp__sub_82874468) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,514
	ctx.r9.s64 = 33685504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 16;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r3,r10,26072
	ctx.r3.s64 = ctx.r10.s64 + 26072;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x828744BC;
	sub_8287B660(ctx, base);
	// bl 0x824f6ac0
	ctx.lr = 0x828744C0;
	sub_824F6AC0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,424(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// li r10,5
	ctx.r10.s64 = 5;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,5712(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5712, ctx.r11.u8);
	// lwz r11,424(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// stb r10,5713(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5713, ctx.r10.u8);
	// lwz r11,388(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828744fc
	if (cr6.eq) goto loc_828744FC;
	// lwz r3,1512(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1512);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x828744fc
	if (cr6.eq) goto loc_828744FC;
	// bl 0x827c4000
	ctx.lr = 0x828744FC;
	sub_827C4000(ctx, base);
loc_828744FC:
	// lwz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// lbz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82874530
	if (!cr0.eq) goto loc_82874530;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874520;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874530
	if (!cr0.eq) goto loc_82874530;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82873528
	ctx.lr = 0x82874530;
	sub_82873528(ctx, base);
loc_82874530:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// addi r8,r10,26320
	ctx.r8.s64 = ctx.r10.s64 + 26320;
	// li r11,255
	ctx.r11.s64 = 255;
	// lbz r10,32(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// stb r11,1996(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1996, ctx.r11.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// sth r10,1998(r8)
	PPC_STORE_U16(ctx.r8.u32 + 1998, ctx.r10.u16);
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

__attribute__((alias("__imp__sub_82874568"))) PPC_WEAK_FUNC(sub_82874568);
PPC_FUNC_IMPL(__imp__sub_82874568) {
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
	// li r9,1
	ctx.r9.s64 = 1;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r7,r10,4584
	ctx.r7.s64 = ctx.r10.s64 + 4584;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// stb r9,84(r11)
	PPC_STORE_U8(ctx.r11.u32 + 84, ctx.r9.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// stb r9,73(r11)
	PPC_STORE_U8(ctx.r11.u32 + 73, ctx.r9.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// stb r31,70(r11)
	PPC_STORE_U8(ctx.r11.u32 + 70, ctx.r31.u8);
	// stw r31,36(r7)
	PPC_STORE_U32(ctx.r7.u32 + 36, ctx.r31.u32);
	// stb r9,34(r7)
	PPC_STORE_U8(ctx.r7.u32 + 34, ctx.r9.u8);
	// stb r31,40(r7)
	PPC_STORE_U8(ctx.r7.u32 + 40, ctx.r31.u8);
	// bl 0x824f5b10
	ctx.lr = 0x828745CC;
	sub_824F5B10(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r9,7
	ctx.r9.s64 = 7;
	// li r8,22
	ctx.r8.s64 = 22;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// li r7,12
	ctx.r7.s64 = 12;
	// stb r9,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r9.u8);
	// stb r31,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r31.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// stb r8,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r8.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// stb r7,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r7.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82874638"))) PPC_WEAK_FUNC(sub_82874638);
PPC_FUNC_IMPL(__imp__sub_82874638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,188(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82874668
	if (!cr6.gt) goto loc_82874668;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82874660
	if (!cr6.gt) goto loc_82874660;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x82874660
	if (cr6.eq) goto loc_82874660;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x82874668
	if (!cr6.eq) goto loc_82874668;
loc_82874660:
	// addi r3,r3,772
	ctx.r3.s64 = ctx.r3.s64 + 772;
	// b 0x829d7520
	sub_829D7520(ctx, base);
	return;
loc_82874668:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82874670"))) PPC_WEAK_FUNC(sub_82874670);
PPC_FUNC_IMPL(__imp__sub_82874670) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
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
	ctx.lr = 0x828746AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r10,759(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 759);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r8,r8,11
	ctx.r8.u64 = ctx.r8.u64 | 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// li r7,13
	ctx.r7.s64 = 13;
	// stfs f0,128(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// beq cr6,0x82874738
	if (cr6.eq) goto loc_82874738;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x82874734
	if (cr6.eq) goto loc_82874734;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// beq cr6,0x8287472c
	if (cr6.eq) goto loc_8287472C;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82874738
	goto loc_82874738;
loc_8287472C:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82874738
	goto loc_82874738;
loc_82874734:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82874738:
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828782e0
	ctx.lr = 0x82874744;
	sub_828782E0(ctx, base);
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

__attribute__((alias("__imp__sub_8287475C"))) PPC_WEAK_FUNC(sub_8287475C);
PPC_FUNC_IMPL(__imp__sub_8287475C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874760"))) PPC_WEAK_FUNC(sub_82874760);
PPC_FUNC_IMPL(__imp__sub_82874760) {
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
	ctx.lr = 0x82874768;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82874b64
	if (cr6.eq) goto loc_82874B64;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stb r9,1832(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1832, ctx.r9.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,80(r10)
	PPC_STORE_U8(ctx.r10.u32 + 80, ctx.r30.u8);
	// lfs f13,52(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,48(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lfs f12,56(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	ctx.f12.f64 = double(temp.f32);
	// li r26,2
	ctx.r26.s64 = 2;
	// lfs f11,60(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,-20784(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r11,r10,424
	ctx.r11.s64 = ctx.r10.s64 + 424;
	// lfs f31,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// addi r11,r11,144
	ctx.r11.s64 = ctx.r11.s64 + 144;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stfs f0,116(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,124(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bgt cr6,0x82874958
	if (cr6.gt) goto loc_82874958;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82874898
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874898;
	// bdzf 4*cr6+eq,0x82874898
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874898;
	// bdzf 4*cr6+eq,0x8287482c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8287482C;
	// bdzf 4*cr6+eq,0x82874904
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874904;
	// bdzf 4*cr6+eq,0x82874934
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874934;
	// bdzf 4*cr6+eq,0x82874924
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874924;
	// bdzf 4*cr6+eq,0x82874958
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82874958;
	// bne cr6,0x82874898
	if (!cr6.eq) goto loc_82874898;
loc_8287482C:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r8,4
	ctx.r8.s64 = 4;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// li r27,4
	ctx.r27.s64 = 4;
	// lwz r11,684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 684);
	// stb r30,84(r11)
	PPC_STORE_U8(ctx.r11.u32 + 84, ctx.r30.u8);
	// stb r30,1230(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1230, ctx.r30.u8);
	// stb r30,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r30.u8);
	// stb r8,1833(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1833, ctx.r8.u8);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,560(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 560);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874868;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287496c
	if (!cr6.eq) goto loc_8287496C;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82885950
	ctx.lr = 0x82874888;
	sub_82885950(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x8287496c
	if (!cr0.gt) goto loc_8287496C;
	// li r27,5
	ctx.r27.s64 = 5;
	// b 0x8287496c
	goto loc_8287496C;
loc_82874898:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x828748b8
	if (cr6.eq) goto loc_828748B8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x828748d4
	if (!cr6.eq) goto loc_828748D4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,2260(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2260);
	ctx.f13.f64 = double(temp.f32);
	// b 0x828748c4
	goto loc_828748C4;
loc_828748B8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,6916(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6916);
	ctx.f13.f64 = double(temp.f32);
loc_828748C4:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// stfs f13,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
loc_828748D4:
	// li r11,3
	ctx.r11.s64 = 3;
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// li r27,3
	ctx.r27.s64 = 3;
	// stb r11,1833(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1833, ctx.r11.u8);
	// ble cr6,0x828748f8
	if (!cr6.gt) goto loc_828748F8;
	// li r11,5
	ctx.r11.s64 = 5;
loc_828748EC:
	// li r10,12
	ctx.r10.s64 = 12;
loc_828748F0:
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// b 0x82874968
	goto loc_82874968;
loc_828748F8:
	// li r11,6
	ctx.r11.s64 = 6;
loc_828748FC:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x828748f0
	goto loc_828748F0;
loc_82874904:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,12
	ctx.r9.s64 = 12;
	// stb r11,1833(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1833, ctx.r11.u8);
	// li r27,1
	ctx.r27.s64 = 1;
	// stb r10,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r10.u8);
	// stb r9,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r9.u8);
	// b 0x8287496c
	goto loc_8287496C;
loc_82874924:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r27,5
	ctx.r27.s64 = 5;
	// b 0x82874964
	goto loc_82874964;
loc_82874934:
	// li r11,3
	ctx.r11.s64 = 3;
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
	// stb r11,1833(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1833, ctx.r11.u8);
	// ble cr6,0x82874950
	if (!cr6.gt) goto loc_82874950;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x828748fc
	goto loc_828748FC;
loc_82874950:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828748ec
	goto loc_828748EC;
loc_82874958:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82874964:
	// stb r10,1833(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1833, ctx.r10.u8);
loc_82874968:
	// stb r11,1840(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1840, ctx.r11.u8);
loc_8287496C:
	// lwz r10,-20784(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// li r8,7
	ctx.r8.s64 = 7;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r7,6
	ctx.r7.s64 = 6;
	// stb r8,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// li r6,3
	ctx.r6.s64 = 3;
	// stb r26,176(r10)
	PPC_STORE_U8(ctx.r10.u32 + 176, ctx.r26.u8);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// stb r30,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r30.u8);
	// stb r30,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r30.u8);
	// stb r30,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r30.u8);
	// stb r30,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r30.u8);
	// stb r30,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r30.u8);
	// stb r10,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r10.u8);
	// stb r6,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r6.u8);
	// stb r5,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r5.u8);
	// lbzx r9,r27,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r9.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// stb r30,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r30.u8);
	// stb r30,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r30.u8);
	// stb r30,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r30.u8);
	// stb r30,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r30.u8);
	// stb r30,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r30.u8);
	// stb r9,280(r31)
	PPC_STORE_U8(ctx.r31.u32 + 280, ctx.r9.u8);
	// stb r27,1836(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1836, ctx.r27.u8);
	// bl 0x824f5c20
	ctx.lr = 0x828749E8;
	sub_824F5C20(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r3,192(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	// bl 0x82749d40
	ctx.lr = 0x828749F4;
	sub_82749D40(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874A10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// stb r11,1872(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1872, ctx.r11.u8);
	// stb r11,1873(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1873, ctx.r11.u8);
	// lwz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82874a3c
	if (!cr6.eq) goto loc_82874A3C;
	// lfs f0,116(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82874a3c
	if (!cr6.lt) goto loc_82874A3C;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82874A3C:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// bne cr6,0x82874a74
	if (!cr6.eq) goto loc_82874A74;
	// lwz r10,528(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stb r10,651(r11)
	PPC_STORE_U8(ctx.r11.u32 + 651, ctx.r10.u8);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r11,484(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// stb r11,650(r10)
	PPC_STORE_U8(ctx.r10.u32 + 650, ctx.r11.u8);
	// b 0x82874a98
	goto loc_82874A98;
loc_82874A74:
	// lwz r10,484(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stb r10,651(r11)
	PPC_STORE_U8(ctx.r11.u32 + 651, ctx.r10.u8);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,528(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 528);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// stb r10,650(r11)
	PPC_STORE_U8(ctx.r11.u32 + 650, ctx.r10.u8);
loc_82874A98:
	// lbz r4,1840(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1840);
	// lbz r3,1833(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1833);
	// bl 0x824f0f58
	ctx.lr = 0x82874AA4;
	sub_824F0F58(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874AB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82874ae8
	if (!cr6.eq) goto loc_82874AE8;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82874ae8
	if (!cr6.eq) goto loc_82874AE8;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82874AE8;
	sub_828F8D30(ctx, base);
loc_82874AE8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x824edec0
	ctx.lr = 0x82874AF0;
	sub_824EDEC0(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874B04;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82874b48
	if (!cr6.eq) goto loc_82874B48;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874B24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82874bf8
	if (cr6.eq) goto loc_82874BF8;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874B40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beq cr6,0x82874bf8
	if (cr6.eq) goto loc_82874BF8;
loc_82874B48:
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874B60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82874bf8
	goto loc_82874BF8;
loc_82874B64:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// lbz r10,758(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 758);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82874bf8
	if (cr0.eq) goto loc_82874BF8;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// addi r9,r9,26320
	ctx.r9.s64 = ctx.r9.s64 + 26320;
	// li r30,0
	ctx.r30.s64 = 0;
	// lfs f0,540(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 540);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,9988(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,1856(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1856, temp.u32);
	// stfs f12,1864(r9)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1864, temp.u32);
	// lfs f13,1260(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1260);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,1860(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 1860, temp.u32);
	// lwz r10,396(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r9,400(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// beq cr6,0x82874bc4
	if (cr6.eq) goto loc_82874BC4;
	// stb r30,16756(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16756, ctx.r30.u8);
	// stw r30,16748(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16748, ctx.r30.u32);
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
loc_82874BC4:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82874bd8
	if (cr6.eq) goto loc_82874BD8;
	// stw r30,16748(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16748, ctx.r30.u32);
	// stb r30,16756(r9)
	PPC_STORE_U8(ctx.r9.u32 + 16756, ctx.r30.u8);
	// lwz r11,-20784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
loc_82874BD8:
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// stb r9,176(r11)
	PPC_STORE_U8(ctx.r11.u32 + 176, ctx.r9.u8);
	// stb r30,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r30.u8);
	// stb r30,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r30.u8);
	// stb r30,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r30.u8);
	// stb r30,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r30.u8);
	// stb r30,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r30.u8);
loc_82874BF8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82874C04"))) PPC_WEAK_FUNC(sub_82874C04);
PPC_FUNC_IMPL(__imp__sub_82874C04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874C08"))) PPC_WEAK_FUNC(sub_82874C08);
PPC_FUNC_IMPL(__imp__sub_82874C08) {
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
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,25288
	ctx.r8.s64 = ctx.r11.s64 + 25288;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r9,208(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
loc_82874C38:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r7,192(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// cmplwi cr6,r7,8
	cr6.compare<uint32_t>(ctx.r7.u32, 8, xer);
	// bge cr6,0x82874c7c
	if (!cr6.lt) goto loc_82874C7C;
	// lbz r11,220(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82874c68
	if (cr6.lt) goto loc_82874C68;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82874c74
	goto loc_82874C74;
loc_82874C68:
	// mulli r11,r11,24
	ctx.r11.s64 = ctx.r11.s64 * 24;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
loc_82874C74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874c8c
	if (!cr0.eq) goto loc_82874C8C;
loc_82874C7C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// blt cr6,0x82874c38
	if (cr6.lt) goto loc_82874C38;
	// b 0x82874c90
	goto loc_82874C90;
loc_82874C8C:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82874C90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874CA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874cdc
	if (cr0.eq) goto loc_82874CDC;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874CBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874CD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82874CDC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82874CF8"))) PPC_WEAK_FUNC(sub_82874CF8);
PPC_FUNC_IMPL(__imp__sub_82874CF8) {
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
	// bl 0x8227a2d0
	ctx.lr = 0x82874D10;
	sub_8227A2D0(ctx, base);
	// lwz r4,840(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82874d24
	if (!cr6.eq) goto loc_82874D24;
loc_82874D1C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82874d50
	goto loc_82874D50;
loc_82874D24:
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r7,r31,396
	ctx.r7.s64 = ctx.r31.s64 + 396;
loc_82874D2C:
	// lwz r3,0(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// bl 0x8287e710
	ctx.lr = 0x82874D34;
	sub_8287E710(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874d1c
	if (!cr0.eq) goto loc_82874D1C;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// blt cr6,0x82874d2c
	if (cr6.lt) goto loc_82874D2C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82874D50:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82874D64"))) PPC_WEAK_FUNC(sub_82874D64);
PPC_FUNC_IMPL(__imp__sub_82874D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874D68"))) PPC_WEAK_FUNC(sub_82874D68);
PPC_FUNC_IMPL(__imp__sub_82874D68) {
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
	// bl 0x8227a2d0
	ctx.lr = 0x82874D80;
	sub_8227A2D0(ctx, base);
	// lwz r5,840(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82874d94
	if (!cr6.eq) goto loc_82874D94;
loc_82874D8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82874e08
	goto loc_82874E08;
loc_82874D94:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r6,r31,396
	ctx.r6.s64 = ctx.r31.s64 + 396;
loc_82874D9C:
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r9,15124
	ctx.r11.s64 = ctx.r9.s64 + 15124;
	// lbz r7,15124(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 15124);
	// cmpwi r7,0
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble 0x82874de8
	if (!cr0.gt) goto loc_82874DE8;
loc_82874DB4:
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lbz r8,2(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// mulli r8,r8,464
	ctx.r8.s64 = ctx.r8.s64 * 464;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r8,312(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 312);
	// cmplw cr6,r8,r5
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r5.u32, xer);
	// beq cr6,0x82874e1c
	if (cr6.eq) goto loc_82874E1C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x82874db4
	if (cr6.lt) goto loc_82874DB4;
loc_82874DE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82874DEC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82874d8c
	if (!cr0.eq) goto loc_82874D8C;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// blt cr6,0x82874d9c
	if (cr6.lt) goto loc_82874D9C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82874E08:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82874E1C:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82874dec
	goto loc_82874DEC;
}

__attribute__((alias("__imp__sub_82874E24"))) PPC_WEAK_FUNC(sub_82874E24);
PPC_FUNC_IMPL(__imp__sub_82874E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874E28"))) PPC_WEAK_FUNC(sub_82874E28);
PPC_FUNC_IMPL(__imp__sub_82874E28) {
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
	// lbz r11,805(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 805);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82874e50
	if (cr0.eq) goto loc_82874E50;
	// bl 0x82874cf8
	ctx.lr = 0x82874E44;
	sub_82874CF8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq 0x82874e54
	if (cr0.eq) goto loc_82874E54;
loc_82874E50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82874E54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82874E64"))) PPC_WEAK_FUNC(sub_82874E64);
PPC_FUNC_IMPL(__imp__sub_82874E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874E68"))) PPC_WEAK_FUNC(sub_82874E68);
PPC_FUNC_IMPL(__imp__sub_82874E68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82874E70;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r27,r6
	ctx.r27.u64 = ctx.r6.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x82874fcc
	if (!cr6.eq) goto loc_82874FCC;
	// bl 0x8227a2d0
	ctx.lr = 0x82874EA4;
	sub_8227A2D0(ctx, base);
	// lwz r4,840(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82874fcc
	if (cr6.eq) goto loc_82874FCC;
	// addi r11,r31,99
	ctx.r11.s64 = ctx.r31.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8287e710
	ctx.lr = 0x82874EC0;
	sub_8287E710(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82874fcc
	if (cr0.eq) goto loc_82874FCC;
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829d7d60
	ctx.lr = 0x82874ED4;
	sub_829D7D60(ctx, base);
	// lwz r11,764(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 764);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82874ef4
	if (cr6.eq) goto loc_82874EF4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// lwz r3,764(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 764);
	// bl 0x82882198
	ctx.lr = 0x82874EF4;
	sub_82882198(ctx, base);
loc_82874EF4:
	// li r3,10412
	ctx.r3.s64 = 10412;
	// bl 0x821b0158
	ctx.lr = 0x82874EFC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82874f14
	if (cr0.eq) goto loc_82874F14;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82869f98
	ctx.lr = 0x82874F0C;
	sub_82869F98(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82874f18
	goto loc_82874F18;
loc_82874F14:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82874F18:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r31,192
	ctx.r4.s64 = ctx.r31.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82874F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,764(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 764);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r8,4(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// mulli r8,r8,18
	ctx.r8.s64 = ctx.r8.s64 * 18;
loc_82874F4C:
	// add r6,r8,r9
	ctx.r6.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r7,764(r30)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r30.u32 + 764);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r6,r6,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// addi r6,r7,24
	ctx.r6.s64 = ctx.r7.s64 + 24;
	// lwz r6,24(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 24);
	// stw r6,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r6.u32);
	// lwz r6,28(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 28);
	// stw r6,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// lwz r6,32(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 32);
	// stw r6,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r6.u32);
	// lwz r7,36(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 36);
	// stw r7,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r7.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x82874f4c
	if (!cr0.eq) goto loc_82874F4C;
	// stw r29,10396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10396, ctx.r29.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r28,10392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10392, ctx.r28.u32);
	// li r5,10412
	ctx.r5.s64 = 10412;
	// stw r27,10400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10400, ctx.r27.u32);
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// stw r26,10404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 10404, ctx.r26.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x82874FB4;
	sub_8287B5D8(ctx, base);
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
	ctx.lr = 0x82874FCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82874FCC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82874FD4"))) PPC_WEAK_FUNC(sub_82874FD4);
PPC_FUNC_IMPL(__imp__sub_82874FD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82874FD8"))) PPC_WEAK_FUNC(sub_82874FD8);
PPC_FUNC_IMPL(__imp__sub_82874FD8) {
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
	ctx.lr = 0x82874FE8;
	__savefpr_28(ctx, base);
	// stwu r1,-816(r1)
	ea = -816 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,-20920(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// addi r4,r11,816
	ctx.r4.s64 = ctx.r11.s64 + 816;
	// bl 0x82875078
	ctx.lr = 0x82875000;
	sub_82875078(ctx, base);
	// lfs f0,168(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f0.f64 = double(temp.f32);
	// lfs f11,156(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f10,164(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// lfs f13,144(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fmr f31,f13
	ctx.f31.f64 = ctx.f13.f64;
	// fmr f30,f12
	ctx.f30.f64 = ctx.f12.f64;
	// fadds f29,f13,f11
	ctx.f29.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fadds f28,f12,f0
	ctx.f28.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// bl 0x82777f88
	ctx.lr = 0x82875034;
	sub_82777F88(ctx, base);
	// fsubs f0,f29,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f29.f64 - ctx.f31.f64));
	// fsubs f13,f28,f30
	ctx.f13.f64 = double(float(ctx.f28.f64 - ctx.f30.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// neg r3,r11
	ctx.r3.s64 = -ctx.r11.s64;
	// bl 0x82881248
	ctx.lr = 0x8287505C;
	sub_82881248(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r1,r1,816
	ctx.r1.s64 = ctx.r1.s64 + 816;
	// addi r12,r1,-8
	ctx.r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a15914
	ctx.lr = 0x8287506C;
	__restfpr_28(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82875078"))) PPC_WEAK_FUNC(sub_82875078);
PPC_FUNC_IMPL(__imp__sub_82875078) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82875270
	ctx.lr = 0x82875098;
	sub_82875270(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r31,224
	ctx.r11.s64 = ctx.r31.s64 + 224;
	// addi r10,r10,-31288
	ctx.r10.s64 = ctx.r10.s64 + -31288;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x821babe8
	ctx.lr = 0x828750B8;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,29392
	ctx.r11.s64 = ctx.r11.s64 + 29392;
	// addi r10,r10,29424
	ctx.r10.s64 = ctx.r10.s64 + 29424;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// stw r10,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r10.u32);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r8,r11,30592
	ctx.r8.s64 = ctx.r11.s64 + 30592;
	// addi r11,r30,296
	ctx.r11.s64 = ctx.r30.s64 + 296;
	// addi r7,r10,29200
	ctx.r7.s64 = ctx.r10.s64 + 29200;
	// addi r4,r11,64
	ctx.r4.s64 = ctx.r11.s64 + 64;
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// addi r10,r31,296
	ctx.r10.s64 = ctx.r31.s64 + 296;
	// li r5,31
	ctx.r5.s64 = 31;
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// addi r9,r10,44
	ctx.r9.s64 = ctx.r10.s64 + 44;
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 260);
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// lfs f0,272(r30)
	ctx.fpscr.disableFlushMode();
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
	// lwz r11,284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// lwz r11,288(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	// stw r11,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r11.u32);
	// lwz r11,292(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 292);
	// stw r11,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r11.u32);
	// stw r8,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r8.u32);
	// lwz r11,300(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 300);
	// stw r11,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r11.u32);
	// lfs f0,304(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 304);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,304(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 304, temp.u32);
	// lfs f0,308(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 308);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,308(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 308, temp.u32);
	// lfs f0,312(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 312);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,312(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 312, temp.u32);
	// lfs f0,316(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,316(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 316, temp.u32);
	// lfs f0,320(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,320(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 320, temp.u32);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lwz r11,332(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// lwz r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// stw r7,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r7.u32);
	// lwz r11,340(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// stw r11,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r11.u32);
	// lwz r11,344(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// lwz r11,348(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 348);
	// stw r11,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r11.u32);
	// lwz r11,352(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 352);
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// lwz r11,356(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 356);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x828751D0;
	sub_82A12C20(ctx, base);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// addi r4,r30,400
	ctx.r4.s64 = ctx.r30.s64 + 400;
	// bl 0x82875270
	ctx.lr = 0x828751DC;
	sub_82875270(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,628(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 628);
	// stw r11,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r11.u32);
	// lwz r11,632(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 632);
	// stw r11,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r11.u32);
	// lbz r11,636(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 636);
	// stb r11,636(r31)
	PPC_STORE_U8(ctx.r31.u32 + 636, ctx.r11.u8);
	// stw r10,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r10.u32);
	// lwz r11,640(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 640);
	// stw r11,640(r31)
	PPC_STORE_U32(ctx.r31.u32 + 640, ctx.r11.u32);
	// lbz r11,644(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 644);
	// stb r11,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r11.u8);
	// lbz r11,645(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 645);
	// stb r11,645(r31)
	PPC_STORE_U8(ctx.r31.u32 + 645, ctx.r11.u8);
	// lwz r11,648(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 648);
	// stw r11,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r11.u32);
	// lwz r11,652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 652);
	// stw r11,652(r31)
	PPC_STORE_U32(ctx.r31.u32 + 652, ctx.r11.u32);
	// lwz r11,656(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 656);
	// stw r11,656(r31)
	PPC_STORE_U32(ctx.r31.u32 + 656, ctx.r11.u32);
	// lwz r11,660(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 660);
	// stw r11,660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 660, ctx.r11.u32);
	// lwz r11,664(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 664);
	// stw r11,664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 664, ctx.r11.u32);
	// lwz r11,668(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 668);
	// stw r11,668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 668, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82875270"))) PPC_WEAK_FUNC(sub_82875270);
PPC_FUNC_IMPL(__imp__sub_82875270) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821c4e58
	ctx.lr = 0x82875290;
	sub_821C4E58(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-1368
	ctx.r11.s64 = ctx.r11.s64 + -1368;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lbz r11,192(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 192);
	// stb r11,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r11.u8);
	// lfs f0,196(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,196(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// lfs f0,200(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// lfs f0,204(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,204(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// lfs f0,208(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 208);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,208(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// lfs f0,212(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 212);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,212(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// lfs f0,216(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 216);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,216(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828752F0"))) PPC_WEAK_FUNC(sub_828752F0);
PPC_FUNC_IMPL(__imp__sub_828752F0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,860(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 860);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828752F8"))) PPC_WEAK_FUNC(sub_828752F8);
PPC_FUNC_IMPL(__imp__sub_828752F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,860(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 860);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82875354
	if (cr0.eq) goto loc_82875354;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32468(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82875354
	if (cr0.eq) goto loc_82875354;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82875344
	if (cr6.eq) goto loc_82875344;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82875340
	if (cr6.eq) goto loc_82875340;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82875340
	if (cr6.eq) goto loc_82875340;
	// lbz r11,52(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 52);
	// b 0x82875344
	goto loc_82875344;
loc_82875340:
	// lbz r11,54(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 54);
loc_82875344:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_82875354:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287535C"))) PPC_WEAK_FUNC(sub_8287535C);
PPC_FUNC_IMPL(__imp__sub_8287535C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82875360"))) PPC_WEAK_FUNC(sub_82875360);
PPC_FUNC_IMPL(__imp__sub_82875360) {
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
	// bl 0x8227a2d0
	ctx.lr = 0x82875370;
	sub_8227A2D0(ctx, base);
	// lwz r11,852(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 852);
	// cmplwi cr6,r11,59
	cr6.compare<uint32_t>(ctx.r11.u32, 59, xer);
	// beq cr6,0x82875388
	if (cr6.eq) goto loc_82875388;
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8287538c
	if (!cr6.eq) goto loc_8287538C;
loc_82875388:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287538C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287539C"))) PPC_WEAK_FUNC(sub_8287539C);
PPC_FUNC_IMPL(__imp__sub_8287539C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828753A0"))) PPC_WEAK_FUNC(sub_828753A0);
PPC_FUNC_IMPL(__imp__sub_828753A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828753BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828753D4"))) PPC_WEAK_FUNC(sub_828753D4);
PPC_FUNC_IMPL(__imp__sub_828753D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828753D8"))) PPC_WEAK_FUNC(sub_828753D8);
PPC_FUNC_IMPL(__imp__sub_828753D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82875410
	if (cr6.eq) goto loc_82875410;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875410
	if (cr6.eq) goto loc_82875410;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82875410
	if (cr6.eq) goto loc_82875410;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82875410
	if (cr6.eq) goto loc_82875410;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82875414
	if (!cr6.eq) goto loc_82875414;
loc_82875410:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82875414:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875424
	if (!cr0.eq) goto loc_82875424;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82875424:
	// lbz r11,757(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 757);
	// li r7,8
	ctx.r7.s64 = 8;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82875444
	if (cr0.eq) goto loc_82875444;
	// lbz r11,759(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 759);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82875490
	goto loc_82875490;
loc_82875444:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
loc_82875454:
	// addi r11,r10,21
	ctx.r11.s64 = ctx.r10.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lbz r9,192(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// bge cr6,0x82875480
	if (!cr6.lt) goto loc_82875480;
	// clrlwi r6,r7,24
	ctx.r6.u64 = ctx.r7.u32 & 0xFF;
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// bge cr6,0x82875480
	if (!cr6.lt) goto loc_82875480;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_82875480:
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82875454
	if (cr6.lt) goto loc_82875454;
loc_82875490:
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828754A8"))) PPC_WEAK_FUNC(sub_828754A8);
PPC_FUNC_IMPL(__imp__sub_828754A8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x828753d8
	ctx.lr = 0x828754C4;
	sub_828753D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828754f0
	if (cr0.eq) goto loc_828754F0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,768(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 768);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828754f0
	if (cr6.eq) goto loc_828754F0;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_828754F0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82875504"))) PPC_WEAK_FUNC(sub_82875504);
PPC_FUNC_IMPL(__imp__sub_82875504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82875508"))) PPC_WEAK_FUNC(sub_82875508);
PPC_FUNC_IMPL(__imp__sub_82875508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82875510;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,212(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 212);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// lbz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 136);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875700
	if (!cr0.eq) goto loc_82875700;
	// lwz r11,216(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82875540
	if (cr6.eq) goto loc_82875540;
	// lbz r11,6224(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6224);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875700
	if (!cr0.eq) goto loc_82875700;
loc_82875540:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm. r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875700
	if (!cr0.eq) goto loc_82875700;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// addi r24,r11,26320
	ctx.r24.s64 = ctx.r11.s64 + 26320;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r11,56(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 56);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828755ac
	if (!cr6.eq) goto loc_828755AC;
	// lwz r11,-20784(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x828755ac
	if (!cr6.eq) goto loc_828755AC;
	// lbz r11,280(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 280);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828755a8
	if (cr6.lt) goto loc_828755A8;
	// beq cr6,0x828755a0
	if (cr6.eq) goto loc_828755A0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x828755ac
	if (!cr6.eq) goto loc_828755AC;
loc_828755A0:
	// li r22,2
	ctx.r22.s64 = 2;
	// b 0x828755ac
	goto loc_828755AC;
loc_828755A8:
	// li r22,1
	ctx.r22.s64 = 1;
loc_828755AC:
	// li r29,0
	ctx.r29.s64 = 0;
loc_828755B0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_828755B4:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d820
	ctx.lr = 0x828755C4;
	sub_8248D820(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828755f4
	if (cr0.eq) goto loc_828755F4;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(ctx.r22.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x828755ec
	if (!cr6.eq) goto loc_828755EC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82548690
	ctx.lr = 0x828755E0;
	sub_82548690(ctx, base);
	// li r11,128
	ctx.r11.s64 = 128;
	// stb r11,576(r31)
	PPC_STORE_U8(ctx.r31.u32 + 576, ctx.r11.u8);
	// b 0x828755f4
	goto loc_828755F4;
loc_828755EC:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82548dd8
	ctx.lr = 0x828755F4;
	sub_82548DD8(ctx, base);
loc_828755F4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x828755b4
	if (cr6.lt) goto loc_828755B4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x828755b0
	if (cr6.lt) goto loc_828755B0;
	// li r25,0
	ctx.r25.s64 = 0;
loc_82875610:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82875614:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x8248d820
	ctx.lr = 0x82875624;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82875638
	if (cr0.eq) goto loc_82875638;
	// bl 0x8254a008
	ctx.lr = 0x82875630;
	sub_8254A008(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828756e8
	if (cr0.eq) goto loc_828756E8;
loc_82875638:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x824f4cc0
	ctx.lr = 0x82875648;
	sub_824F4CC0(ctx, base);
	// lwz r27,1704(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1704);
	// addi r10,r24,130
	ctx.r10.s64 = ctx.r24.s64 + 130;
	// lbz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 556);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828756e8
	if (!cr6.eq) goto loc_828756E8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lbz r29,1553(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1553);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r28,r11,1
	ctx.r28.u64 = ctx.r11.u64 ^ 1;
	// beq 0x828756e8
	if (cr0.eq) goto loc_828756E8;
	// cmpwi cr6,r22,2
	cr6.compare<int32_t>(ctx.r22.s32, 2, xer);
	// beq cr6,0x828756e8
	if (cr6.eq) goto loc_828756E8;
	// lwz r11,208(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 208);
	// cmplwi cr6,r11,1792
	cr6.compare<uint32_t>(ctx.r11.u32, 1792, xer);
	// ble cr6,0x828756e8
	if (!cr6.gt) goto loc_828756E8;
	// li r11,20
	ctx.r11.s64 = 20;
	// li r31,1
	ctx.r31.s64 = 1;
	// stb r11,576(r3)
	PPC_STORE_U8(ctx.r3.u32 + 576, ctx.r11.u8);
	// lwz r30,-20784(r21)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_828756B0:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248d820
	ctx.lr = 0x828756C0;
	sub_8248D820(ctx, base);
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x828756e0
	if (cr6.eq) goto loc_828756E0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x828756b0
	if (cr6.lt) goto loc_828756B0;
	// b 0x828756e8
	goto loc_828756E8;
loc_828756E0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82548cb0
	ctx.lr = 0x828756E8;
	sub_82548CB0(ctx, base);
loc_828756E8:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,11
	cr6.compare<int32_t>(ctx.r26.s32, 11, xer);
	// blt cr6,0x82875614
	if (cr6.lt) goto loc_82875614;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x82875610
	if (cr6.lt) goto loc_82875610;
loc_82875700:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82875708"))) PPC_WEAK_FUNC(sub_82875708);
PPC_FUNC_IMPL(__imp__sub_82875708) {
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
	ctx.lr = 0x82875710;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r29,r3,396
	ctx.r29.s64 = ctx.r3.s64 + 396;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82875720:
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8287576c
	if (cr6.eq) goto loc_8287576C;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82875730:
	// li r11,32
	ctx.r11.s64 = 32;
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
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82875760
	if (cr6.eq) goto loc_82875760;
	// bl 0x82549c00
	ctx.lr = 0x82875760;
	sub_82549C00(ctx, base);
loc_82875760:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82875730
	if (cr6.lt) goto loc_82875730;
loc_8287576C:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82875720
	if (!cr0.eq) goto loc_82875720;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287578C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828757bc
	if (!cr0.eq) goto loc_828757BC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82875798:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828723a8
	ctx.lr = 0x828757A4;
	sub_828723A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828757b0
	if (cr0.eq) goto loc_828757B0;
	// bl 0x82549c00
	ctx.lr = 0x828757B0;
	sub_82549C00(ctx, base);
loc_828757B0:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x82875798
	if (cr6.lt) goto loc_82875798;
loc_828757BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828757C4"))) PPC_WEAK_FUNC(sub_828757C4);
PPC_FUNC_IMPL(__imp__sub_828757C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828757C8"))) PPC_WEAK_FUNC(sub_828757C8);
PPC_FUNC_IMPL(__imp__sub_828757C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// bne 0x828757ec
	if (!cr0.eq) goto loc_828757EC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82875800
	goto loc_82875800;
loc_828757EC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828757fc
	if (!cr6.eq) goto loc_828757FC;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x82875800
	goto loc_82875800;
loc_828757FC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82875800:
	// lhz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmpwi cr6,r11,103
	cr6.compare<int32_t>(ctx.r11.s32, 103, xer);
	// bgt cr6,0x82875850
	if (cr6.gt) goto loc_82875850;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// bge cr6,0x82875888
	if (!cr6.lt) goto loc_82875888;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82875888
	if (!cr6.gt) goto loc_82875888;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,50
	cr6.compare<int32_t>(ctx.r11.s32, 50, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// blr 
	return;
loc_82875850:
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,109
	cr6.compare<int32_t>(ctx.r11.s32, 109, xer);
	// ble cr6,0x82875888
	if (!cr6.gt) goto loc_82875888;
	// cmpwi cr6,r11,116
	cr6.compare<int32_t>(ctx.r11.s32, 116, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,117
	cr6.compare<int32_t>(ctx.r11.s32, 117, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,121
	cr6.compare<int32_t>(ctx.r11.s32, 121, xer);
	// ble cr6,0x82875888
	if (!cr6.gt) goto loc_82875888;
	// cmpwi cr6,r11,125
	cr6.compare<int32_t>(ctx.r11.s32, 125, xer);
	// beq cr6,0x82875888
	if (cr6.eq) goto loc_82875888;
	// cmpwi cr6,r11,181
	cr6.compare<int32_t>(ctx.r11.s32, 181, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_82875888:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82875890"))) PPC_WEAK_FUNC(sub_82875890);
PPC_FUNC_IMPL(__imp__sub_82875890) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82875898;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x828758A8;
	sub_8227A2D0(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x828758c4
	if (cr6.lt) goto loc_828758C4;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bgt cr6,0x828758c4
	if (cr6.gt) goto loc_828758C4;
	// rlwinm r11,r30,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x828758c8
	goto loc_828758C8;
loc_828758C4:
	// li r11,3
	ctx.r11.s64 = 3;
loc_828758C8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82875974
	if (cr6.lt) goto loc_82875974;
	// beq cr6,0x82875964
	if (cr6.eq) goto loc_82875964;
	// lwz r11,856(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 856);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82875948
	if (cr6.eq) goto loc_82875948;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82875948
	if (cr6.eq) goto loc_82875948;
	// bl 0x8227a2d0
	ctx.lr = 0x828758F0;
	sub_8227A2D0(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82875974
	if (!cr6.eq) goto loc_82875974;
	// xori r31,r30,1
	ctx.r31.u64 = ctx.r30.u64 ^ 1;
	// bl 0x8227a2d0
	ctx.lr = 0x82875904;
	sub_8227A2D0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82875920
	if (cr6.lt) goto loc_82875920;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bgt cr6,0x82875920
	if (cr6.gt) goto loc_82875920;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x82875924
	goto loc_82875924;
loc_82875920:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82875924:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82875940
	if (cr6.eq) goto loc_82875940;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828757c8
	ctx.lr = 0x82875938;
	sub_828757C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875978
	if (cr0.eq) goto loc_82875978;
loc_82875940:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82875978
	goto loc_82875978;
loc_82875948:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x828757c8
	ctx.lr = 0x82875958;
	sub_828757C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875978
	if (cr0.eq) goto loc_82875978;
	// b 0x82875974
	goto loc_82875974;
loc_82875964:
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r29,1
	ctx.r29.s64 = 1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82875978
	if (cr6.eq) goto loc_82875978;
loc_82875974:
	// li r29,2
	ctx.r29.s64 = 2;
loc_82875978:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82875984"))) PPC_WEAK_FUNC(sub_82875984);
PPC_FUNC_IMPL(__imp__sub_82875984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82875988"))) PPC_WEAK_FUNC(sub_82875988);
PPC_FUNC_IMPL(__imp__sub_82875988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82875990;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r28,3
	ctx.r28.s64 = 3;
	// lbz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828759b8
	if (cr6.lt) goto loc_828759B8;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828759B8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r27,r11,r3
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// bl 0x82875890
	ctx.lr = 0x828759D4;
	sub_82875890(ctx, base);
	// lbz r11,556(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 556);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cmpw cr6,r10,r31
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r31.s32, xer);
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// cntlzw r8,r10
	ctx.r8.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r10,r10,4920
	ctx.r10.s64 = ctx.r10.s64 + 4920;
	// xori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 ^ 1;
	// addi r7,r10,40
	ctx.r7.s64 = ctx.r10.s64 + 40;
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// lhax r9,r9,r7
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r7.u32));
	// addi r7,r10,40
	ctx.r7.s64 = ctx.r10.s64 + 40;
	// lhax r8,r8,r7
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32));
	// bne cr6,0x82875a88
	if (!cr6.eq) goto loc_82875A88;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x82875a3c
	if (!cr6.gt) goto loc_82875A3C;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82875ad8
	goto loc_82875AD8;
loc_82875A3C:
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// addi r7,r10,40
	ctx.r7.s64 = ctx.r10.s64 + 40;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// lhax r10,r9,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32));
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// lhax r8,r8,r7
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32));
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// b 0x82875ad8
	goto loc_82875AD8;
loc_82875A88:
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// ble cr6,0x82875a98
	if (!cr6.gt) goto loc_82875A98;
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x82875ad8
	goto loc_82875AD8;
loc_82875A98:
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 ^ 1;
	// addi r7,r10,40
	ctx.r7.s64 = ctx.r10.s64 + 40;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// mulli r9,r9,828
	ctx.r9.s64 = ctx.r9.s64 * 828;
	// lhax r10,r9,r10
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r10.u32));
	// mulli r8,r8,828
	ctx.r8.s64 = ctx.r8.s64 * 828;
	// lhax r8,r8,r7
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + ctx.r7.u32));
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82875AD8:
	// lbz r10,2208(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2208);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82875bd4
	if (cr6.lt) goto loc_82875BD4;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bge cr6,0x82875c6c
	if (!cr6.lt) goto loc_82875C6C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x82875b94
	if (cr6.eq) goto loc_82875B94;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82875b3c
	if (cr6.eq) goto loc_82875B3C;
loc_82875B10:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// bne cr6,0x82875c54
	if (!cr6.eq) goto loc_82875C54;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875b2c
	if (cr6.eq) goto loc_82875B2C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875B2C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875b60
	if (!cr0.eq) goto loc_82875B60;
loc_82875B34:
	// li r28,23
	ctx.r28.s64 = 23;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875B3C:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// bne cr6,0x82875b68
	if (!cr6.eq) goto loc_82875B68;
loc_82875B48:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875b58
	if (cr6.eq) goto loc_82875B58;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875B58:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875bcc
	if (!cr0.eq) goto loc_82875BCC;
loc_82875B60:
	// li r28,24
	ctx.r28.s64 = 24;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875B68:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875b78
	if (cr6.eq) goto loc_82875B78;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875B78:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875b88
	if (!cr0.eq) goto loc_82875B88;
loc_82875B80:
	// li r28,31
	ctx.r28.s64 = 31;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875B88:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82875c68
	if (!cr6.eq) goto loc_82875C68;
	// b 0x82875b80
	goto loc_82875B80;
loc_82875B94:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875b48
	if (cr6.eq) goto loc_82875B48;
loc_82875BA0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875bb0
	if (cr6.eq) goto loc_82875BB0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875BB0:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875c68
	if (cr0.eq) goto loc_82875C68;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r28,r11,29
	ctx.r28.s64 = ctx.r11.s64 + 29;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875BCC:
	// li r28,25
	ctx.r28.s64 = 25;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875BD4:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x82875b10
	if (cr6.eq) goto loc_82875B10;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82875c30
	if (cr6.eq) goto loc_82875C30;
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// bne cr6,0x82875c54
	if (!cr6.eq) goto loc_82875C54;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875c10
	if (cr6.eq) goto loc_82875C10;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875C10:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875b34
	if (cr0.eq) goto loc_82875B34;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r28,r11,23
	ctx.r28.s64 = ctx.r11.s64 + 23;
	// b 0x82875c6c
	goto loc_82875C6C;
loc_82875C30:
	// cmpw cr6,r11,r31
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r31.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// bne cr6,0x82875ba0
	if (!cr6.eq) goto loc_82875BA0;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875c4c
	if (cr6.eq) goto loc_82875C4C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875C4C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82875b60
	goto loc_82875B60;
loc_82875C54:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875c64
	if (cr6.eq) goto loc_82875C64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875c6c
	if (!cr6.eq) goto loc_82875C6C;
loc_82875C64:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82875C68:
	// li r28,29
	ctx.r28.s64 = 29;
loc_82875C6C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82875C78"))) PPC_WEAK_FUNC(sub_82875C78);
PPC_FUNC_IMPL(__imp__sub_82875C78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82875C80;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r28,3
	ctx.r28.s64 = 3;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lbz r11,122(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 122);
	// rlwinm r31,r11,30,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x1;
	// bl 0x82875890
	ctx.lr = 0x82875CAC;
	sub_82875890(ctx, base);
	// subfic r10,r31,1
	xer.ca = ctx.r31.u32 <= 1;
	ctx.r10.s64 = 1 - ctx.r31.s64;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// addi r10,r9,4920
	ctx.r10.s64 = ctx.r9.s64 + 4920;
	// mulli r9,r8,828
	ctx.r9.s64 = ctx.r8.s64 * 828;
	// addi r8,r10,40
	ctx.r8.s64 = ctx.r10.s64 + 40;
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// mulli r7,r31,828
	ctx.r7.s64 = ctx.r31.s64 * 828;
	// lhax r9,r9,r8
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r8.u32));
	// lhax r8,r7,r10
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r7.u32 + ctx.r10.u32));
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r30.s32, xer);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// beq cr6,0x82875d10
	if (cr6.eq) goto loc_82875D10;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// ble cr6,0x82875cf8
	if (!cr6.gt) goto loc_82875CF8;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82875d2c
	goto loc_82875D2C;
loc_82875CF8:
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// b 0x82875d2c
	goto loc_82875D2C;
loc_82875D10:
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x82875d20
	if (!cr6.gt) goto loc_82875D20;
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x82875d2c
	goto loc_82875D2C;
loc_82875D20:
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_82875D2C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lbz r10,2208(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82875e34
	if (cr6.lt) goto loc_82875E34;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bge cr6,0x82875ef0
	if (!cr6.lt) goto loc_82875EF0;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82875e00
	if (cr6.eq) goto loc_82875E00;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82875da4
	if (cr6.eq) goto loc_82875DA4;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875d8c
	if (cr6.eq) goto loc_82875D8C;
loc_82875D6C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875d7c
	if (cr6.eq) goto loc_82875D7C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875D7C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875dc8
	if (!cr0.eq) goto loc_82875DC8;
loc_82875D84:
	// li r28,23
	ctx.r28.s64 = 23;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875D8C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875d9c
	if (cr6.eq) goto loc_82875D9C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875D9C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82875e24
	goto loc_82875E24;
loc_82875DA4:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875dd0
	if (cr6.eq) goto loc_82875DD0;
loc_82875DB0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875dc0
	if (cr6.eq) goto loc_82875DC0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875DC0:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875e2c
	if (!cr0.eq) goto loc_82875E2C;
loc_82875DC8:
	// li r28,24
	ctx.r28.s64 = 24;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875DD0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875de0
	if (cr6.eq) goto loc_82875DE0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875DE0:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875df0
	if (!cr0.eq) goto loc_82875DF0;
	// li r28,27
	ctx.r28.s64 = 27;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875DF0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82875e24
	if (!cr6.eq) goto loc_82875E24;
loc_82875DF8:
	// li r28,28
	ctx.r28.s64 = 28;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875E00:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// bne cr6,0x82875db0
	if (!cr6.eq) goto loc_82875DB0;
loc_82875E0C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875e1c
	if (cr6.eq) goto loc_82875E1C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875E1C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875ee0
	if (!cr0.eq) goto loc_82875EE0;
loc_82875E24:
	// li r28,26
	ctx.r28.s64 = 26;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875E2C:
	// li r28,25
	ctx.r28.s64 = 25;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875E34:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82875ed0
	if (cr6.eq) goto loc_82875ED0;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82875e84
	if (cr6.eq) goto loc_82875E84;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875d8c
	if (cr6.eq) goto loc_82875D8C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875e64
	if (cr6.eq) goto loc_82875E64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875E64:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875d84
	if (cr0.eq) goto loc_82875D84;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r28,r11,23
	ctx.r28.s64 = ctx.r11.s64 + 23;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875E84:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875ea8
	if (cr6.eq) goto loc_82875EA8;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875ea0
	if (cr6.eq) goto loc_82875EA0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875EA0:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x82875dc8
	goto loc_82875DC8;
loc_82875EA8:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875eb8
	if (cr6.eq) goto loc_82875EB8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82875ef0
	if (!cr6.eq) goto loc_82875EF0;
loc_82875EB8:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875df8
	if (cr0.eq) goto loc_82875DF8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82875e24
	if (!cr6.eq) goto loc_82875E24;
	// li r28,30
	ctx.r28.s64 = 30;
	// b 0x82875ef0
	goto loc_82875EF0;
loc_82875ED0:
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// beq cr6,0x82875e0c
	if (cr6.eq) goto loc_82875E0C;
	// b 0x82875d6c
	goto loc_82875D6C;
loc_82875EE0:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r28,r11,26
	ctx.r28.s64 = ctx.r11.s64 + 26;
loc_82875EF0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82875EFC"))) PPC_WEAK_FUNC(sub_82875EFC);
PPC_FUNC_IMPL(__imp__sub_82875EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82875F00"))) PPC_WEAK_FUNC(sub_82875F00);
PPC_FUNC_IMPL(__imp__sub_82875F00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82875F08;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r29,176(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 176);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82875F24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82875f34
	if (!cr0.eq) goto loc_82875F34;
loc_82875F2C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82876074
	goto loc_82876074;
loc_82875F34:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82875F50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
	// lwz r3,-20916(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20916);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82875F70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0bf0
	ctx.lr = 0x82875F80;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x82875F90;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x827b0bf0
	ctx.lr = 0x82875FA0;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30600(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30600);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82875f2c
	if (cr6.eq) goto loc_82875F2C;
	// lbz r11,812(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 812);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875f2c
	if (!cr0.eq) goto loc_82875F2C;
	// lbz r11,813(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 813);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82875fdc
	if (cr0.eq) goto loc_82875FDC;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82875f2c
	if (cr6.eq) goto loc_82875F2C;
loc_82875FDC:
	// lbz r11,814(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 814);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875f2c
	if (!cr0.eq) goto loc_82875F2C;
	// lbz r11,815(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 815);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875f2c
	if (!cr0.eq) goto loc_82875F2C;
	// lbz r11,2560(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2560);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82875f2c
	if (!cr0.eq) goto loc_82875F2C;
	// lbz r11,2562(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2562);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82876018
	if (cr0.eq) goto loc_82876018;
	// lbz r11,2561(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2561);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
loc_82876018:
	// lbz r11,176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8287602c
	if (cr6.eq) goto loc_8287602C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82876030
	goto loc_82876030;
loc_8287602C:
	// bl 0x82561100
	ctx.lr = 0x82876030;
	sub_82561100(ctx, base);
loc_82876030:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287604c
	if (!cr0.eq) goto loc_8287604C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20772);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
loc_8287604C:
	// lwz r3,212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82876064
	if (cr6.eq) goto loc_82876064;
	// bl 0x82522838
	ctx.lr = 0x8287605C;
	sub_82522838(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82875f2c
	if (cr0.eq) goto loc_82875F2C;
loc_82876064:
	// bl 0x823085b8
	ctx.lr = 0x82876068;
	sub_823085B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82876074:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287607C"))) PPC_WEAK_FUNC(sub_8287607C);
PPC_FUNC_IMPL(__imp__sub_8287607C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82876080"))) PPC_WEAK_FUNC(sub_82876080);
PPC_FUNC_IMPL(__imp__sub_82876080) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,-52(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + -52);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// stb r11,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r11.u8);
	// stb r11,98(r1)
	PPC_STORE_U8(ctx.r1.u32 + 98, ctx.r11.u8);
	// stb r11,99(r1)
	PPC_STORE_U8(ctx.r1.u32 + 99, ctx.r11.u8);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// stb r11,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r11.u8);
	// stb r11,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r11.u8);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// beq cr6,0x828760f4
	if (cr6.eq) goto loc_828760F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x828760F4;
	sub_821B14C8(ctx, base);
loc_828760F4:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// lbz r10,97(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 97);
	// lbz r9,98(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 98);
	// lbz r8,99(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 99);
	// lbz r7,100(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// lbz r6,101(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// lbz r5,102(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 102);
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,108(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	// stb r11,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r11.u8);
	// stb r10,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r10.u8);
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// stb r8,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r8.u8);
	// stb r7,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r7.u8);
	// stb r6,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r6.u8);
	// stb r5,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r5.u8);
	// stw r4,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r4.u32);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// bl 0x82305bc8
	ctx.lr = 0x82876140;
	sub_82305BC8(ctx, base);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x82305bc8
	ctx.lr = 0x8287614C;
	sub_82305BC8(ctx, base);
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82876168"))) PPC_WEAK_FUNC(sub_82876168);
PPC_FUNC_IMPL(__imp__sub_82876168) {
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
	// lbz r8,0(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r3,2456
	ctx.r10.s64 = ctx.r3.s64 + 2456;
	// addi r11,r4,8
	ctx.r11.s64 = ctx.r4.s64 + 8;
	// stb r8,776(r3)
	PPC_STORE_U8(ctx.r3.u32 + 776, ctx.r8.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lbz r9,1(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 1);
	// stb r9,777(r3)
	PPC_STORE_U8(ctx.r3.u32 + 777, ctx.r9.u8);
	// lbz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 4);
	// stb r9,780(r3)
	PPC_STORE_U8(ctx.r3.u32 + 780, ctx.r9.u8);
	// lbz r9,5(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 5);
	// stb r9,781(r3)
	PPC_STORE_U8(ctx.r3.u32 + 781, ctx.r9.u8);
	// lbz r9,2(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// stb r9,778(r3)
	PPC_STORE_U8(ctx.r3.u32 + 778, ctx.r9.u8);
	// lbz r9,3(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// stb r9,779(r3)
	PPC_STORE_U8(ctx.r3.u32 + 779, ctx.r9.u8);
	// lbz r9,7(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 7);
	// stb r9,782(r3)
	PPC_STORE_U8(ctx.r3.u32 + 782, ctx.r9.u8);
	// lbz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 8);
	// stb r9,783(r3)
	PPC_STORE_U8(ctx.r3.u32 + 783, ctx.r9.u8);
loc_828761D4:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828761d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828761D4;
	// bl 0x8273bf08
	ctx.lr = 0x828761E4;
	sub_8273BF08(ctx, base);
	// lwz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// stw r11,2472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2472, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82876204"))) PPC_WEAK_FUNC(sub_82876204);
PPC_FUNC_IMPL(__imp__sub_82876204) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82876208"))) PPC_WEAK_FUNC(sub_82876208);
PPC_FUNC_IMPL(__imp__sub_82876208) {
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
	ctx.lr = 0x82876210;
	__savegprlr_24(ctx, base);
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,796
	ctx.r4.s64 = ctx.r3.s64 + 796;
	// addis r3,r26,1
	ctx.r3.s64 = ctx.r26.s64 + 65536;
	// addi r3,r3,-832
	ctx.r3.s64 = ctx.r3.s64 + -832;
	// bl 0x82871620
	ctx.lr = 0x82876230;
	sub_82871620(ctx, base);
	// addi r29,r31,312
	ctx.r29.s64 = ctx.r31.s64 + 312;
	// addi r31,r26,360
	ctx.r31.s64 = ctx.r26.s64 + 360;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r30,2
	ctx.r30.s64 = 2;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r28,32
	ctx.r28.s64 = 32;
loc_82876248:
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_82876250:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r7,r8,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfc r6,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r6.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// subfe r7,r7,r5
	temp.u8 = (~ctx.r7.u32 + ctx.r5.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r28,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0x1;
	// and r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 & ctx.r8.u64;
	// subfc r5,r28,r7
	xer.ca = ctx.r7.u32 >= ctx.r28.u32;
	ctx.r5.s64 = ctx.r7.s64 - ctx.r28.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r5,r7
	ctx.r7.u64 = ctx.r5.u64 & ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lbz r7,14972(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 14972);
	// subfc r11,r11,r7
	xer.ca = ctx.r7.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// rlwinm r5,r7,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// subfe r11,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ctx.r7.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r9,1344(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1344);
	// stb r9,-10(r10)
	PPC_STORE_U8(ctx.r10.u32 + -10, ctx.r9.u8);
	// stb r24,1344(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1344, ctx.r24.u8);
	// lbz r9,-10(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + -10);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82876324
	if (cr0.eq) goto loc_82876324;
	// lwz r6,1352(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1352);
	// addi r7,r11,1348
	ctx.r7.s64 = ctx.r11.s64 + 1348;
	// addi r9,r10,10
	ctx.r9.s64 = ctx.r10.s64 + 10;
	// subf r7,r10,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r10.s64;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r5,r7,8
	ctx.r5.s64 = ctx.r7.s64 + 8;
	// stw r6,-4(r10)
	PPC_STORE_U32(ctx.r10.u32 + -4, ctx.r6.u32);
	// lwz r7,1356(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1356);
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lbz r7,1360(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1360);
	// stb r7,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r7.u8);
	// lbz r7,1364(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1364);
	// stb r7,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r7.u8);
	// lbz r11,1365(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1365);
	// stb r11,9(r10)
	PPC_STORE_U8(ctx.r10.u32 + 9, ctx.r11.u8);
loc_828762F8:
	// li r11,5
	ctx.r11.s64 = 5;
	// add r7,r5,r9
	ctx.r7.u64 = ctx.r5.u64 + ctx.r9.u64;
	// addi r6,r9,-1
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287630C:
	// lbzu r11,1(r7)
	ea = 1 + ctx.r7.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r7.u32 = ea;
	// stbu r11,1(r6)
	ea = 1 + ctx.r6.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r6.u32 = ea;
	// bdnz 0x8287630c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287630C;
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r9,r9,5
	ctx.r9.s64 = ctx.r9.s64 + 5;
	// bne 0x828762f8
	if (!cr0.eq) goto loc_828762F8;
loc_82876324:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,848
	ctx.r10.s64 = ctx.r10.s64 + 848;
	// cmpwi cr6,r8,11
	cr6.compare<int32_t>(ctx.r8.s32, 11, xer);
	// blt cr6,0x82876250
	if (cr6.lt) goto loc_82876250;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r31,r31,27136
	ctx.r31.s64 = ctx.r31.s64 + 27136;
	// bne 0x82876248
	if (!cr0.eq) goto loc_82876248;
	// bl 0x827b69a8
	ctx.lr = 0x82876348;
	sub_827B69A8(ctx, base);
	// li r25,1
	ctx.r25.s64 = 1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82876368
	if (cr0.eq) goto loc_82876368;
	// bl 0x827b69a8
	ctx.lr = 0x82876358;
	sub_827B69A8(ctx, base);
	// bl 0x827b6a08
	ctx.lr = 0x8287635C;
	sub_827B6A08(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// bne 0x8287636c
	if (!cr0.eq) goto loc_8287636C;
loc_82876368:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8287636C:
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// ori r10,r10,838
	ctx.r10.u64 = ctx.r10.u64 | 838;
	// li r4,0
	ctx.r4.s64 = 0;
	// stbx r11,r26,r10
	PPC_STORE_U8(ctx.r26.u32 + ctx.r10.u32, ctx.r11.u8);
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// bl 0x82871928
	ctx.lr = 0x82876388;
	sub_82871928(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,836
	ctx.r11.u64 = ctx.r11.u64 | 836;
	// li r4,1
	ctx.r4.s64 = 1;
	// stbx r3,r26,r11
	PPC_STORE_U8(ctx.r26.u32 + ctx.r11.u32, ctx.r3.u8);
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// bl 0x82871928
	ctx.lr = 0x828763A0;
	sub_82871928(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// ori r11,r11,837
	ctx.r11.u64 = ctx.r11.u64 | 837;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lfs f13,28072(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28072);
	ctx.f13.f64 = double(temp.f32);
	// stbx r3,r26,r11
	PPC_STORE_U8(ctx.r26.u32 + ctx.r11.u32, ctx.r3.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f31,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// addi r4,r11,25788
	ctx.r4.s64 = ctx.r11.s64 + 25788;
loc_828763CC:
	// li r10,11
	ctx.r10.s64 = 11;
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mulli r6,r9,11
	ctx.r6.s64 = ctx.r9.s64 * 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828763E0:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,0(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f31.f64;
	// subfc r3,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r31,r10,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// subfe r8,r8,r31
	temp.u8 = (~ctx.r8.u32 + ctx.r31.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r3,r28,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r31,r28,r8
	xer.ca = ctx.r8.u32 >= ctx.r28.u32;
	ctx.r31.s64 = ctx.r8.s64 - ctx.r28.s64;
	// subfe r31,r31,r31
	temp.u8 = (~ctx.r31.u32 + ctx.r31.u32 < ~ctx.r31.u32) | (~ctx.r31.u32 + ctx.r31.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r31.u64 + ctx.r31.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r31,r8
	ctx.r8.u64 = ctx.r31.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r31,r8,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r31,r3
	temp.u8 = (~ctx.r31.u32 + ctx.r3.u32 < ~ctx.r31.u32) | (~ctx.r31.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r31.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828764a8
	if (cr6.eq) goto loc_828764A8;
	// lbz r3,556(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// lbz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// rlwinm r8,r3,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFE0;
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// mulli r31,r10,40
	ctx.r31.s64 = ctx.r10.s64 * 40;
	// addi r8,r8,-32
	ctx.r8.s64 = ctx.r8.s64 + -32;
	// clrlwi r3,r3,27
	ctx.r3.u64 = ctx.r3.u32 & 0x1F;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r10,r8,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// mulli r8,r3,464
	ctx.r8.s64 = ctx.r3.s64 * 464;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// extsw r3,r31
	ctx.r3.s64 = ctx.r31.s32;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r3,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r3.u64);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwa r10,568(r10)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r10.u32 + 568));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
loc_828764A8:
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// fctidz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// lis r9,0
	ctx.r9.s64 = 0;
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r9,r9,64765
	ctx.r9.u64 = ctx.r9.u64 | 64765;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + ctx.r26.u64;
	// ori r8,r8,64721
	ctx.r8.u64 = ctx.r8.u64 | 64721;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r25,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r25.u8);
	// lbz r9,103(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 103);
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
	// bdnz 0x828763e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828763E0;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// blt cr6,0x828763cc
	if (cr6.lt) goto loc_828763CC;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_828764F8:
	// li r11,11
	ctx.r11.s64 = 11;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mulli r5,r9,11
	ctx.r5.s64 = ctx.r9.s64 * 11;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287650C:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r9,0(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f31.f64;
	// subfc r7,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r3,r11,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// subfe r8,r8,r3
	temp.u8 = (~ctx.r8.u32 + ctx.r3.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r7,r28,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0x1;
	// and r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 & ctx.r10.u64;
	// subfc r3,r28,r8
	xer.ca = ctx.r8.u32 >= ctx.r28.u32;
	ctx.r3.s64 = ctx.r8.s64 - ctx.r28.s64;
	// subfe r3,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r3,r8
	ctx.r8.u64 = ctx.r3.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r11,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwinm r3,r8,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r11,r3,r7
	temp.u8 = (~ctx.r3.u32 + ctx.r7.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r3.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828765f8
	if (cr6.eq) goto loc_828765F8;
	// lbz r9,556(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r8,r9,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// addi r3,r8,-32
	ctx.r3.s64 = ctx.r8.s64 + -32;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// rlwinm r8,r7,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFE0;
	// cntlzw r7,r3
	ctx.r7.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// addi r7,r7,99
	ctx.r7.s64 = ctx.r7.s64 + 99;
	// addi r8,r8,-32
	ctx.r8.s64 = ctx.r8.s64 + -32;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// lwzx r7,r7,r9
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// addi r8,r8,99
	ctx.r8.s64 = ctx.r8.s64 + 99;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + ctx.r11.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwa r7,300(r7)
	ctx.r7.s64 = int32_t(PPC_LOAD_U32(ctx.r7.u32 + 300));
	// std r7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwa r11,176(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 176));
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f12.f64));
loc_828765F8:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// fctidz f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// lis r9,0
	ctx.r9.s64 = 0;
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r8,87(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// lis r7,0
	ctx.r7.s64 = 0;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// ori r9,r9,64787
	ctx.r9.u64 = ctx.r9.u64 | 64787;
	// ori r7,r7,64743
	ctx.r7.u64 = ctx.r7.u64 | 64743;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stbx r25,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r25.u8);
	// stbx r8,r11,r7
	PPC_STORE_U8(ctx.r11.u32 + ctx.r7.u32, ctx.r8.u8);
	// bdnz 0x8287650c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287650C;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// blt cr6,0x828764f8
	if (cr6.lt) goto loc_828764F8;
	// addis r28,r26,1
	ctx.r28.s64 = ctx.r26.s64 + 65536;
	// addis r29,r26,1
	ctx.r29.s64 = ctx.r26.s64 + 65536;
	// addis r30,r26,1
	ctx.r30.s64 = ctx.r26.s64 + 65536;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r28,r28,1244
	ctx.r28.s64 = ctx.r28.s64 + 1244;
	// addi r29,r29,1248
	ctx.r29.s64 = ctx.r29.s64 + 1248;
	// addi r30,r30,1240
	ctx.r30.s64 = ctx.r30.s64 + 1240;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// stfs f31,0(r28)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stb r24,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r24.u8);
	// stb r24,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r24.u8);
	// lbz r11,263(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82876804
	if (!cr0.eq) goto loc_82876804;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82876690
	if (cr6.eq) goto loc_82876690;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// b 0x82876694
	goto loc_82876694;
loc_82876690:
	// bl 0x82561100
	ctx.lr = 0x82876694;
	sub_82561100(ctx, base);
loc_82876694:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876804
	if (cr0.eq) goto loc_82876804;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r31,208(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq cr6,0x82876804
	if (cr6.eq) goto loc_82876804;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x827d1428
	ctx.lr = 0x828766B4;
	sub_827D1428(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x827daf28
	ctx.lr = 0x828766C0;
	sub_827DAF28(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x828766d4
	if (cr6.lt) goto loc_828766D4;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_828766D4:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82876804
	if (cr6.eq) goto loc_82876804;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// blt cr6,0x82876804
	if (cr6.lt) goto loc_82876804;
	// cmpwi cr6,r10,22
	cr6.compare<int32_t>(ctx.r10.s32, 22, xer);
	// bgt cr6,0x82876804
	if (cr6.gt) goto loc_82876804;
	// lwz r11,184(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 184);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876804
	if (cr0.eq) goto loc_82876804;
	// li r11,8
	ctx.r11.s64 = 8;
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82876718:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82876744
	if (cr6.eq) goto loc_82876744;
	// lbz r7,213(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// lbz r6,128(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 128);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bne cr6,0x82876744
	if (!cr6.eq) goto loc_82876744;
	// lbz r8,190(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 190);
loc_82876744:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82876718
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82876718;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876804
	if (cr0.eq) goto loc_82876804;
	// stb r25,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r25.u8);
	// lbz r11,128(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 128);
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
	// lbz r11,889(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 889);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828767c0
	if (cr6.eq) goto loc_828767C0;
	// lwz r11,184(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 184);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828767a4
	if (!cr0.eq) goto loc_828767A4;
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828767a4
	if (!cr0.eq) goto loc_828767A4;
	// rlwinm. r10,r11,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828767a4
	if (!cr0.eq) goto loc_828767A4;
	// rlwinm. r11,r11,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828767a4
	if (!cr0.eq) goto loc_828767A4;
	// lhz r11,168(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 168);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f11,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// b 0x828767d0
	goto loc_828767D0;
loc_828767A4:
	// lhz r11,196(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 196);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// b 0x828767d8
	goto loc_828767D8;
loc_828767C0:
	// lhz r11,890(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 890);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f11,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
loc_828767D0:
	// fcfid f11,f11
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
loc_828767D8:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f13,332(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f0,492(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 492);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,32(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82876800
	if (!cr6.gt) goto loc_82876800;
	// fsubs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
loc_82876800:
	// stfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
loc_82876804:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287681C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82876850
	if (!cr6.eq) goto loc_82876850;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287683C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82876850
	if (!cr6.eq) goto loc_82876850;
	// stfs f31,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stb r24,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r24.u8);
	// stb r24,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r24.u8);
loc_82876850:
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82876864;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,816
	ctx.r11.u64 = ctx.r11.u64 | 816;
	// stwx r3,r26,r11
	PPC_STORE_U32(ctx.r26.u32 + ctx.r11.u32, ctx.r3.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287687C"))) PPC_WEAK_FUNC(sub_8287687C);
PPC_FUNC_IMPL(__imp__sub_8287687C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82876880"))) PPC_WEAK_FUNC(sub_82876880);
PPC_FUNC_IMPL(__imp__sub_82876880) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,2561(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2561, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82876894"))) PPC_WEAK_FUNC(sub_82876894);
PPC_FUNC_IMPL(__imp__sub_82876894) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82876898"))) PPC_WEAK_FUNC(sub_82876898);
PPC_FUNC_IMPL(__imp__sub_82876898) {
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
	ctx.lr = 0x828768A0;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a158b8
	ctx.lr = 0x828768A8;
	__savefpr_24(ctx, base);
	// stwu r1,-2384(r1)
	ea = -2384 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// ori r11,r11,1252
	ctx.r11.u64 = ctx.r11.u64 | 1252;
	// li r16,0
	ctx.r16.s64 = 0;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r15,r3
	ctx.r15.u64 = ctx.r3.u64;
	// stb r16,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r16.u8);
	// stb r16,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r16.u8);
	// lwzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// lwzx r3,r14,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r14.u32 + ctx.r11.u32);
	// bl 0x82736230
	ctx.lr = 0x828768DC;
	sub_82736230(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// fmr f26,f1
	ctx.fpscr.disableFlushMode();
	ctx.f26.f64 = ctx.f1.f64;
	// ori r11,r11,64720
	ctx.r11.u64 = ctx.r11.u64 | 64720;
	// lbzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828776e4
	if (cr0.eq) goto loc_828776E4;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8287b1c8
	ctx.lr = 0x828768FC;
	sub_8287B1C8(ctx, base);
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lis r11,0
	ctx.r11.s64 = 0;
	// addi r25,r10,28296
	ctx.r25.s64 = ctx.r10.s64 + 28296;
	// ori r11,r11,64704
	ctx.r11.u64 = ctx.r11.u64 | 64704;
	// addi r20,r15,312
	ctx.r20.s64 = ctx.r15.s64 + 312;
	// add r21,r26,r11
	ctx.r21.u64 = ctx.r26.u64 + ctx.r11.u64;
	// add r22,r14,r11
	ctx.r22.u64 = ctx.r14.u64 + ctx.r11.u64;
	// lfs f24,22892(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 22892);
	ctx.f24.f64 = double(temp.f32);
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
	// fsubs f25,f24,f26
	ctx.f25.f64 = double(float(ctx.f24.f64 - ctx.f26.f64));
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// li r19,32
	ctx.r19.s64 = 32;
	// lfs f0,372(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 372);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,376(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 376);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,380(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 380);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f26.f64));
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f26.f64));
	// lfs f11,372(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 372);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,376(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 376);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,380(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 380);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f0,f0,f25
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// fmadds f0,f11,f26,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f26.f64 + ctx.f0.f64));
	// stfs f0,868(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 868, temp.u32);
	// fmadds f0,f10,f25,f13
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f25.f64 + ctx.f13.f64));
	// stfs f0,872(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 872, temp.u32);
	// fmadds f0,f9,f25,f12
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f25.f64 + ctx.f12.f64));
	// stfs f0,876(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 876, temp.u32);
loc_82876968:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
loc_8287696C:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// subfc r7,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828769fc
	if (cr6.eq) goto loc_828769FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828769D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828769fc
	if (cr0.eq) goto loc_828769FC;
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mulli r11,r11,848
	ctx.r11.s64 = ctx.r11.s64 * 848;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r11,350(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 350);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828769fc
	if (cr0.eq) goto loc_828769FC;
	// bl 0x82547a60
	ctx.lr = 0x828769FC;
	sub_82547A60(ctx, base);
loc_828769FC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8287696c
	if (cr6.lt) goto loc_8287696C;
	// addi r29,r29,32
	ctx.r29.s64 = ctx.r29.s64 + 32;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r29,64
	cr6.compare<int32_t>(ctx.r29.s32, 64, xer);
	// blt cr6,0x82876968
	if (cr6.lt) goto loc_82876968;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r30,r20
	ctx.r30.u64 = ctx.r20.u64;
	// li r29,2
	ctx.r29.s64 = 2;
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_82876A28:
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
loc_82876A2C:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// subfc r7,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82876ac8
	if (cr6.eq) goto loc_82876AC8;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lbz r10,128(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// ori r11,r11,1248
	ctx.r11.u64 = ctx.r11.u64 | 1248;
	// lbzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82876abc
	if (!cr6.eq) goto loc_82876ABC;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,1244
	ctx.r11.u64 = ctx.r11.u64 | 1244;
	// ori r10,r10,1240
	ctx.r10.u64 = ctx.r10.u64 | 1240;
	// lfsx f1,r26,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	ctx.f1.f64 = double(temp.f32);
	// lbzx r4,r26,r10
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r10.u32);
	// b 0x82876ac4
	goto loc_82876AC4;
loc_82876ABC:
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_82876AC4:
	// bl 0x82547ce8
	ctx.lr = 0x82876AC8;
	sub_82547CE8(ctx, base);
loc_82876AC8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82876a2c
	if (cr6.lt) goto loc_82876A2C;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82876a28
	if (!cr0.eq) goto loc_82876A28;
	// lfs f0,648(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 648);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,652(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 652);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f25
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64));
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f26.f64));
	// addi r18,r11,-5728
	ctx.r18.s64 = ctx.r11.s64 + -5728;
	// lfs f12,648(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 648);
	ctx.f12.f64 = double(temp.f32);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
	// lfs f11,652(r21)
	temp.u32 = PPC_LOAD_U32(ctx.r21.u32 + 652);
	ctx.f11.f64 = double(temp.f32);
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// lfs f28,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f30.f64 = double(temp.f32);
	// lfs f27,4744(r18)
	temp.u32 = PPC_LOAD_U32(ctx.r18.u32 + 4744);
	ctx.f27.f64 = double(temp.f32);
	// fmadds f0,f12,f26,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f26.f64 + ctx.f0.f64));
	// stfs f0,1144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1144, temp.u32);
	// fmadds f0,f11,f25,f13
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f25.f64 + ctx.f13.f64));
	// stfs f0,1148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 1148, temp.u32);
loc_82876B28:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// mulli r30,r11,11
	ctx.r30.s64 = ctx.r11.s64 * 11;
loc_82876B34:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// subfc r7,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82876be0
	if (cr6.eq) goto loc_82876BE0;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82876BA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82876be0
	if (cr0.eq) goto loc_82876BE0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b1a28
	ctx.lr = 0x82876BB4;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876be0
	if (cr0.eq) goto loc_82876BE0;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827b46d8
	ctx.lr = 0x82876BD4;
	sub_827B46D8(ctx, base);
	// lfs f30,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
loc_82876BE0:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// add r8,r11,r30
	ctx.r8.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// ori r10,r9,64721
	ctx.r10.u64 = ctx.r9.u64 | 64721;
	// add r7,r11,r21
	ctx.r7.u64 = ctx.r11.u64 + ctx.r21.u64;
	// add r6,r11,r26
	ctx.r6.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mulli r9,r8,12
	ctx.r9.s64 = ctx.r8.s64 * 12;
	// lbz r8,61(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 61);
	// lbzx r7,r6,r10
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// addi r10,r1,604
	ctx.r10.s64 = ctx.r1.s64 + 604;
	// addi r6,r1,557
	ctx.r6.s64 = ctx.r1.s64 + 557;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r9,r1,513
	ctx.r9.s64 = ctx.r1.s64 + 513;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// stfs f30,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f29,4(r10)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f28,8(r10)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stbx r8,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r8.u8);
	// stbx r7,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r7.u8);
	// blt cr6,0x82876b34
	if (cr6.lt) goto loc_82876B34;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82876b28
	if (cr6.lt) goto loc_82876B28;
	// lfs f28,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f28.f64 = double(temp.f32);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
	// lfs f29,100(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f29.f64 = double(temp.f32);
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
	// lfs f30,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f30.f64 = double(temp.f32);
loc_82876C60:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// mulli r30,r11,11
	ctx.r30.s64 = ctx.r11.s64 * 11;
loc_82876C6C:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// subfc r7,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82876d18
	if (cr6.eq) goto loc_82876D18;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82876CDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82876d18
	if (cr0.eq) goto loc_82876D18;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b1a28
	ctx.lr = 0x82876CEC;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876d18
	if (cr0.eq) goto loc_82876D18;
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f27
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f27.f64;
	// li r5,14
	ctx.r5.s64 = 14;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827b46d8
	ctx.lr = 0x82876D0C;
	sub_827B46D8(ctx, base);
	// lfs f30,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lfs f29,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
loc_82876D18:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r8,r1,604
	ctx.r8.s64 = ctx.r1.s64 + 604;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r11,r10,r30
	ctx.r11.u64 = ctx.r10.u64 + ctx.r30.u64;
	// mulli r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 * 12;
	// add r9,r11,r21
	ctx.r9.u64 = ctx.r11.u64 + ctx.r21.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// addi r8,r1,579
	ctx.r8.s64 = ctx.r1.s64 + 579;
	// addi r7,r1,535
	ctx.r7.s64 = ctx.r1.s64 + 535;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lbz r6,83(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 83);
	// lbz r9,39(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 39);
	// stfs f30,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f29,4(r10)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// stfs f28,8(r10)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stbx r6,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r6.u8);
	// stbx r9,r11,r7
	PPC_STORE_U8(ctx.r11.u32 + ctx.r7.u32, ctx.r9.u8);
	// blt cr6,0x82876c6c
	if (cr6.lt) goto loc_82876C6C;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82876c60
	if (cr6.lt) goto loc_82876C60;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
loc_82876D7C:
	// li r11,11
	ctx.r11.s64 = 11;
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// mulli r8,r9,11
	ctx.r8.s64 = ctx.r9.s64 * 11;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82876D90:
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// addi r6,r1,2100
	ctx.r6.s64 = ctx.r1.s64 + 2100;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r5,r1,2122
	ctx.r5.s64 = ctx.r1.s64 + 2122;
	// add r9,r11,r21
	ctx.r9.u64 = ctx.r11.u64 + ctx.r21.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lbz r4,1604(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1604);
	// lbz r9,1626(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1626);
	// stbx r4,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r4.u8);
	// stbx r9,r11,r5
	PPC_STORE_U8(ctx.r11.u32 + ctx.r5.u32, ctx.r9.u8);
	// bdnz 0x82876d90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82876D90;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x82876d7c
	if (cr6.lt) goto loc_82876D7C;
	// addis r17,r14,1
	ctx.r17.s64 = ctx.r14.s64 + 65536;
	// lfs f27,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	ctx.f27.f64 = double(temp.f32);
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// addi r17,r17,836
	ctx.r17.s64 = ctx.r17.s64 + 836;
	// lis r24,-31920
	ctx.r24.s64 = -2091909120;
loc_82876DE0:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mr r31,r16
	ctx.r31.u64 = ctx.r16.u64;
	// mulli r25,r11,11
	ctx.r25.s64 = ctx.r11.s64 * 11;
loc_82876DEC:
	// li r11,11
	ctx.r11.s64 = 11;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// subfc r7,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82876f30
	if (cr6.eq) goto loc_82876F30;
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// addi r29,r30,116
	ctx.r29.s64 = ctx.r30.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82876E6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x82876f30
	if (cr0.eq) goto loc_82876F30;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827b1a28
	ctx.lr = 0x82876E7C;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876f30
	if (cr0.eq) goto loc_82876F30;
	// lwz r11,32468(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32468);
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r11,70(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 70);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82876ea8
	if (!cr0.eq) goto loc_82876EA8;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r5,14
	ctx.r5.s64 = 14;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x82876ed4
	goto loc_82876ED4;
loc_82876EA8:
	// lwz r11,2168(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2168);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f27.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82876ED4:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x827b46d8
	ctx.lr = 0x82876EDC;
	sub_827B46D8(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f28,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// lfs f30,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbzx r29,r27,r17
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r17.u32);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82876F00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,2168(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82876f30
	if (cr0.eq) goto loc_82876F30;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82876f30
	if (!cr6.eq) goto loc_82876F30;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r27,r11
	PPC_STORE_U8(ctx.r27.u32 + ctx.r11.u32, ctx.r10.u8);
loc_82876F30:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// addi r10,r1,880
	ctx.r10.s64 = ctx.r1.s64 + 880;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// stfs f30,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f29,4(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f28,8(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// blt cr6,0x82876dec
	if (cr6.lt) goto loc_82876DEC;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82876de0
	if (cr6.lt) goto loc_82876DE0;
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
loc_82876F70:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mulli r26,r11,48
	ctx.r26.s64 = ctx.r11.s64 * 48;
	// add r31,r26,r21
	ctx.r31.u64 = ctx.r26.u64 + ctx.r21.u64;
	// add r25,r26,r22
	ctx.r25.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r28,657(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 657);
	// lbz r30,656(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 656);
	// lbz r7,658(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 658);
	// extsb. r11,r28
	ctx.r11.s64 = ctx.r28.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r10,659(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 659);
	// stb r28,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r28.u8);
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// stb r7,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r7.u8);
	// stb r10,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r10.u8);
	// blt 0x828770ac
	if (cr0.lt) goto loc_828770AC;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bge cr6,0x828770ac
	if (!cr6.lt) goto loc_828770AC;
	// extsb r10,r30
	ctx.r10.s64 = ctx.r30.s8;
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// subfc r9,r19,r11
	xer.ca = ctx.r11.u32 >= ctx.r19.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r19.s64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// addi r10,r10,78
	ctx.r10.s64 = ctx.r10.s64 + 78;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// rlwinm r7,r19,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// lwzx r11,r8,r15
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r15.u32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r10,r8,r7
	temp.u8 = (~ctx.r8.u32 + ctx.r7.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828770a4
	if (cr6.eq) goto loc_828770A4;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82877020;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828770a4
	if (cr0.eq) goto loc_828770A4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b1a28
	ctx.lr = 0x82877030;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828770a4
	if (cr0.eq) goto loc_828770A4;
	// lwz r11,32468(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32468);
	// addi r7,r1,151
	ctx.r7.s64 = ctx.r1.s64 + 151;
	// lbz r11,70(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 70);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287705c
	if (!cr0.eq) goto loc_8287705C;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r5,14
	ctx.r5.s64 = 14;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82877088
	goto loc_82877088;
loc_8287705C:
	// lwz r11,2168(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2168);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f27.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82877088:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b46d8
	ctx.lr = 0x82877090;
	sub_827B46D8(ctx, base);
	// lfs f28,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// lbz r30,112(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// lfs f30,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lbz r28,113(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
loc_828770A4:
	// lbz r7,114(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// b 0x828770b8
	goto loc_828770B8;
loc_828770AC:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
loc_828770B8:
	// lfs f0,688(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 688);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,692(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 692);
	// fmuls f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64));
	// lfs f13,688(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 688);
	ctx.f13.f64 = double(temp.f32);
	// lbz r9,693(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 693);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// lbz r8,694(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 694);
	// fmadds f0,f13,f25,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f25.f64 + ctx.f0.f64));
	// bne cr6,0x828770f8
	if (!cr6.eq) goto loc_828770F8;
	// fcmpu cr6,f29,f31
	cr6.compare(ctx.f29.f64, ctx.f31.f64);
	// bne cr6,0x828770f8
	if (!cr6.eq) goto loc_828770F8;
	// fcmpu cr6,f28,f31
	cr6.compare(ctx.f28.f64, ctx.f31.f64);
	// bne cr6,0x828770f8
	if (!cr6.eq) goto loc_828770F8;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r7,3
	ctx.r7.s64 = 3;
loc_828770F8:
	// addi r11,r1,1152
	ctx.r11.s64 = ctx.r1.s64 + 1152;
	// lbz r6,115(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// lbz r5,151(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 151);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// cmpwi cr6,r27,8
	cr6.compare<int32_t>(ctx.r27.s32, 8, xer);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stb r28,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r28.u8);
	// stb r7,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r7.u8);
	// stb r6,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r6.u8);
	// stfs f30,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f29,20(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f28,24(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stfs f24,28(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stb r10,36(r11)
	PPC_STORE_U8(ctx.r11.u32 + 36, ctx.r10.u8);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stb r9,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r9.u8);
	// stb r8,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r8.u8);
	// stb r5,39(r11)
	PPC_STORE_U8(ctx.r11.u32 + 39, ctx.r5.u8);
	// blt cr6,0x82876f70
	if (cr6.lt) goto loc_82876F70;
	// mr r27,r16
	ctx.r27.u64 = ctx.r16.u64;
loc_8287714C:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// mulli r26,r11,48
	ctx.r26.s64 = ctx.r11.s64 * 48;
	// add r31,r26,r21
	ctx.r31.u64 = ctx.r26.u64 + ctx.r21.u64;
	// add r25,r26,r22
	ctx.r25.u64 = ctx.r26.u64 + ctx.r22.u64;
	// lbz r28,1041(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1041);
	// lbz r30,1040(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1040);
	// lbz r7,1042(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1042);
	// extsb. r11,r28
	ctx.r11.s64 = ctx.r28.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lbz r10,1043(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1043);
	// stb r28,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r28.u8);
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// stb r7,114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 114, ctx.r7.u8);
	// stb r10,115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 115, ctx.r10.u8);
	// blt 0x82877288
	if (cr0.lt) goto loc_82877288;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bge cr6,0x82877288
	if (!cr6.lt) goto loc_82877288;
	// extsb r10,r30
	ctx.r10.s64 = ctx.r30.s8;
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// subfc r9,r19,r11
	xer.ca = ctx.r11.u32 >= ctx.r19.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r19.s64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// addi r10,r10,78
	ctx.r10.s64 = ctx.r10.s64 + 78;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// rlwinm r7,r19,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// lwzx r11,r8,r15
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r15.u32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r10,r8,r7
	temp.u8 = (~ctx.r8.u32 + ctx.r7.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82877280
	if (cr6.eq) goto loc_82877280;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828771FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82877280
	if (cr0.eq) goto loc_82877280;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b1a28
	ctx.lr = 0x8287720C;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877280
	if (cr0.eq) goto loc_82877280;
	// lwz r11,32468(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32468);
	// addi r7,r1,151
	ctx.r7.s64 = ctx.r1.s64 + 151;
	// lbz r11,70(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 70);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82877238
	if (!cr0.eq) goto loc_82877238;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r5,14
	ctx.r5.s64 = 14;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82877264
	goto loc_82877264;
loc_82877238:
	// lwz r11,2168(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2168);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f27.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82877264:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x827b46d8
	ctx.lr = 0x8287726C;
	sub_827B46D8(ctx, base);
	// lfs f28,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
	// lfs f29,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f29.f64 = double(temp.f32);
	// lbz r30,112(r1)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r1.u32 + 112);
	// lfs f30,0(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lbz r28,113(r1)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r1.u32 + 113);
loc_82877280:
	// lbz r7,114(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 114);
	// b 0x82877294
	goto loc_82877294;
loc_82877288:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f31.f64;
	// fmr f29,f31
	ctx.f29.f64 = ctx.f31.f64;
	// fmr f28,f31
	ctx.f28.f64 = ctx.f31.f64;
loc_82877294:
	// lfs f0,1072(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 1072);
	ctx.f0.f64 = double(temp.f32);
	// lbz r10,1076(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1076);
	// fmuls f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64));
	// lfs f13,1072(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1072);
	ctx.f13.f64 = double(temp.f32);
	// lbz r9,1077(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1077);
	// fcmpu cr6,f30,f31
	cr6.compare(ctx.f30.f64, ctx.f31.f64);
	// lbz r8,1078(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1078);
	// fmadds f0,f13,f25,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f25.f64 + ctx.f0.f64));
	// bne cr6,0x828772d4
	if (!cr6.eq) goto loc_828772D4;
	// fcmpu cr6,f29,f31
	cr6.compare(ctx.f29.f64, ctx.f31.f64);
	// bne cr6,0x828772d4
	if (!cr6.eq) goto loc_828772D4;
	// fcmpu cr6,f28,f31
	cr6.compare(ctx.f28.f64, ctx.f31.f64);
	// bne cr6,0x828772d4
	if (!cr6.eq) goto loc_828772D4;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// li r28,-1
	ctx.r28.s64 = -1;
	// li r7,3
	ctx.r7.s64 = 3;
loc_828772D4:
	// addi r11,r1,1536
	ctx.r11.s64 = ctx.r1.s64 + 1536;
	// lbz r6,115(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 115);
	// lbz r5,151(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 151);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// stb r28,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r28.u8);
	// stb r7,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r7.u8);
	// stb r6,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r6.u8);
	// stfs f30,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f29,20(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f28,24(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stfs f24,28(r11)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stb r10,36(r11)
	PPC_STORE_U8(ctx.r11.u32 + 36, ctx.r10.u8);
	// stfs f0,32(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stb r9,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r9.u8);
	// stb r8,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r8.u8);
	// stb r5,39(r11)
	PPC_STORE_U8(ctx.r11.u32 + 39, ctx.r5.u8);
	// blt cr6,0x8287714c
	if (cr6.lt) goto loc_8287714C;
	// lhz r10,1136(r21)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r21.u32 + 1136);
	// addi r11,r1,192
	ctx.r11.s64 = ctx.r1.s64 + 192;
	// lbz r9,1138(r21)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1138);
	// addi r23,r15,-84
	ctx.r23.s64 = ctx.r15.s64 + -84;
	// lhz r8,1140(r21)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r21.u32 + 1140);
	// subf r11,r22,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r22.s64;
	// lbz r7,1142(r21)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1142);
	// addi r6,r1,496
	ctx.r6.s64 = ctx.r1.s64 + 496;
	// lbz r5,1139(r21)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1139);
	// subf r27,r21,r22
	ctx.r27.s64 = ctx.r22.s64 - ctx.r21.s64;
	// lbz r4,1143(r21)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1143);
	// lfs f31,1976(r18)
	temp.u32 = PPC_LOAD_U32(ctx.r18.u32 + 1976);
	ctx.f31.f64 = double(temp.f32);
	// lbz r3,1144(r21)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r21.u32 + 1144);
	// mr r25,r16
	ctx.r25.u64 = ctx.r16.u64;
	// addi r24,r23,396
	ctx.r24.s64 = ctx.r23.s64 + 396;
	// sth r10,1632(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1632, ctx.r10.u16);
	// mr r26,r20
	ctx.r26.u64 = ctx.r20.u64;
	// stb r9,1634(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1634, ctx.r9.u8);
	// addi r30,r21,1148
	ctx.r30.s64 = ctx.r21.s64 + 1148;
	// sth r8,1636(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1636, ctx.r8.u16);
	// addi r28,r11,-1148
	ctx.r28.s64 = ctx.r11.s64 + -1148;
	// stb r7,1638(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1638, ctx.r7.u8);
	// subf r22,r21,r6
	ctx.r22.s64 = ctx.r6.s64 - ctx.r21.s64;
	// stb r5,1635(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1635, ctx.r5.u8);
	// stb r4,1639(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1639, ctx.r4.u8);
	// stb r3,1640(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1640, ctx.r3.u8);
loc_8287738C:
	// li r10,11
	ctx.r10.s64 = 11;
	// add r31,r27,r30
	ctx.r31.u64 = ctx.r27.u64 + ctx.r30.u64;
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// addi r4,r11,124
	ctx.r4.s64 = ctx.r11.s64 + 124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r9,r31,144
	ctx.r9.s64 = ctx.r31.s64 + 144;
	// subf r29,r30,r31
	ctx.r29.s64 = ctx.r31.s64 - ctx.r30.s64;
	// add r5,r27,r28
	ctx.r5.u64 = ctx.r27.u64 + ctx.r28.u64;
	// subf r3,r31,r30
	ctx.r3.s64 = ctx.r30.s64 - ctx.r31.s64;
loc_828773B8:
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	ctx.f0.f64 = double(temp.f32);
	// add r7,r29,r11
	ctx.r7.u64 = ctx.r29.u64 + ctx.r11.u64;
	// lfs f13,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r29,r11
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f12,f11,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f12.f64));
	// fcmpu cr6,f12,f31
	cr6.compare(ctx.f12.f64, ctx.f31.f64);
	// bge cr6,0x82877420
	if (!cr6.lt) goto loc_82877420;
	// lfs f12,-4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f26.f64));
	// lfs f11,0(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f25
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f25.f64));
	// fmuls f11,f11,f26
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f26.f64));
	// add r6,r5,r11
	ctx.r6.u64 = ctx.r5.u64 + ctx.r11.u64;
	// lfs f10,-4(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f0,f0,f25,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f25.f64 + ctx.f13.f64));
	// stfsx f0,r28,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + ctx.r10.u32, temp.u32);
	// fmadds f0,f10,f26,f12
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f26.f64 + ctx.f12.f64));
	// stfs f0,-4(r6)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r6.u32 + -4, temp.u32);
	// fmadds f0,f9,f25,f11
	ctx.f0.f64 = double(float(ctx.f9.f64 * ctx.f25.f64 + ctx.f11.f64));
	// stfsx f0,r5,r11
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + ctx.r11.u32, temp.u32);
	// b 0x82877438
	goto loc_82877438;
loc_82877420:
	// add r7,r5,r11
	ctx.r7.u64 = ctx.r5.u64 + ctx.r11.u64;
	// lfs f13,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfsx f0,r28,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + ctx.r10.u32, temp.u32);
	// stfsx f12,r5,r11
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + ctx.r11.u32, temp.u32);
	// stfs f13,-4(r7)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + -4, temp.u32);
loc_82877438:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lbzx r7,r4,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r4.u32 + ctx.r8.u32);
	// fmuls f0,f26,f0
	ctx.f0.f64 = double(float(ctx.f26.f64 * ctx.f0.f64));
	// addi r6,r1,324
	ctx.r6.s64 = ctx.r1.s64 + 324;
	// lfsx f13,r3,r9
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stbx r7,r8,r6
	PPC_STORE_U8(ctx.r8.u32 + ctx.r6.u32, ctx.r7.u8);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// fmadds f0,f13,f25,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f25.f64 + ctx.f0.f64));
	// stfsx f0,r28,r9
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + ctx.r9.u32, temp.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x828773b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828773B8;
	// lbzx r11,r25,r17
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r17.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82877574
	if (cr0.eq) goto loc_82877574;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82877574
	if (!cr6.lt) goto loc_82877574;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82877498
	if (cr6.lt) goto loc_82877498;
	// addi r11,r11,245
	ctx.r11.s64 = ctx.r11.s64 + 245;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82877498:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r7,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// subfe r8,r8,r6
	temp.u8 = (~ctx.r8.u32 + ctx.r6.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r7,r19,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// subfc r8,r19,r9
	xer.ca = ctx.r9.u32 >= ctx.r19.u32;
	ctx.r8.s64 = ctx.r9.s64 - ctx.r19.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,14972(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 14972);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r7
	temp.u8 = (~ctx.r8.u32 + ctx.r7.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82877574
	if (cr6.eq) goto loc_82877574;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287750C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82877574
	if (cr0.eq) goto loc_82877574;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827b1a28
	ctx.lr = 0x8287751C;
	sub_827B1A28(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877574
	if (cr0.eq) goto loc_82877574;
	// lwz r11,2168(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2168);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lbz r11,7(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7);
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f0,f0,f27
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f27.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// bl 0x827b46d8
	ctx.lr = 0x8287755C;
	sub_827B46D8(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,392(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 392, temp.u32);
	// stfs f13,396(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// stfs f12,400(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 400, temp.u32);
loc_82877574:
	// lfs f0,192(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,188(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64));
	// fmuls f13,f13,f25
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f25.f64));
	// lfs f11,192(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,188(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r30,188
	ctx.r11.s64 = ctx.r30.s64 + 188;
	// lbzx r10,r25,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r10.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// fmadds f0,f11,f25,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f25.f64 + ctx.f0.f64));
	// stfs f0,384(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 384, temp.u32);
	// fmadds f0,f12,f26,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f26.f64 + ctx.f13.f64));
	// stfs f0,380(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// bne cr6,0x828775b8
	if (!cr6.eq) goto loc_828775B8;
	// stw r16,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r16.u32);
	// b 0x828775c0
	goto loc_828775C0;
loc_828775B8:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r10,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r10.u32);
loc_828775C0:
	// lbz r7,24(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// li r9,4
	ctx.r9.s64 = 4;
	// lbz r6,25(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// lbz r5,26(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 26);
	// addi r8,r11,27
	ctx.r8.s64 = ctx.r11.s64 + 27;
	// stb r7,404(r1)
	PPC_STORE_U8(ctx.r1.u32 + 404, ctx.r7.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r6,405(r1)
	PPC_STORE_U8(ctx.r1.u32 + 405, ctx.r6.u8);
	// stb r5,406(r1)
	PPC_STORE_U8(ctx.r1.u32 + 406, ctx.r5.u8);
loc_828775E8:
	// lbzx r9,r10,r8
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// addi r7,r1,407
	ctx.r7.s64 = ctx.r1.s64 + 407;
	// stbx r9,r10,r7
	PPC_STORE_U8(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828775e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828775E8;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287760C:
	// lbzx r9,r10,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addi r8,r1,411
	ctx.r8.s64 = ctx.r1.s64 + 411;
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8287760c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287760C;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// add r3,r22,r30
	ctx.r3.u64 = ctx.r22.u64 + ctx.r30.u64;
	// bl 0x825217f8
	ctx.lr = 0x8287762C;
	sub_825217F8(ctx, base);
	// lwz r10,0(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82877640
	if (!cr6.eq) goto loc_82877640;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// b 0x8287766c
	goto loc_8287766C;
loc_82877640:
	// lbz r9,404(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 404);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// rlwinm r8,r19,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 1) & 0x1;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_8287766C:
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82877680;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,2168(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2168);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287769c
	if (cr6.eq) goto loc_8287769C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287769C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8287769C:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// addi r28,r28,-228
	ctx.r28.s64 = ctx.r28.s64 + -228;
	// addi r30,r30,228
	ctx.r30.s64 = ctx.r30.s64 + 228;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x8287738c
	if (cr6.lt) goto loc_8287738C;
	// lwz r11,1648(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 1648);
	// lwz r3,32(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32);
	// stb r16,508(r1)
	PPC_STORE_U8(ctx.r1.u32 + 508, ctx.r16.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,2144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2144, ctx.r11.u32);
	// beq cr6,0x828776d8
	if (cr6.eq) goto loc_828776D8;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// bl 0x821b14c8
	ctx.lr = 0x828776D8;
	sub_821B14C8(ctx, base);
loc_828776D8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r11.u32);
loc_828776E4:
	// lbz r11,2478(r15)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r15.u32 + 2478);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287773c
	if (cr0.eq) goto loc_8287773C;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,838
	ctx.r11.u64 = ctx.r11.u64 | 838;
	// lbzx r11,r14,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r14.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287773c
	if (cr0.eq) goto loc_8287773C;
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r1,432
	ctx.r11.s64 = ctx.r1.s64 + 432;
	// stw r16,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r16.u32);
	// mr r9,r16
	ctx.r9.u64 = ctx.r16.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82877718:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82877718
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82877718;
	// lis r11,-32121
	ctx.r11.s64 = -2105081856;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,26752
	ctx.r11.s64 = ctx.r11.s64 + 26752;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// stw r11,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r11.u32);
	// lwz r3,-20780(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20780);
	// bl 0x82879998
	ctx.lr = 0x8287773C;
	sub_82879998(ctx, base);
loc_8287773C:
	// addi r1,r1,2384
	ctx.r1.s64 = ctx.r1.s64 + 2384;
	// addi r12,r1,-152
	ctx.r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a15904
	ctx.lr = 0x82877748;
	__restfpr_24(ctx, base);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287774C"))) PPC_WEAK_FUNC(sub_8287774C);
PPC_FUNC_IMPL(__imp__sub_8287774C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877750"))) PPC_WEAK_FUNC(sub_82877750);
PPC_FUNC_IMPL(__imp__sub_82877750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,4(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
}

__attribute__((alias("__imp__sub_82877770"))) PPC_WEAK_FUNC(sub_82877770);
PPC_FUNC_IMPL(__imp__sub_82877770) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82877778;
	__savegprlr_29(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,104
	ctx.r31.s64 = ctx.r3.s64 + 104;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828777ec
	if (cr0.eq) goto loc_828777EC;
	// bl 0x822dca78
	ctx.lr = 0x82877798;
	sub_822DCA78(ctx, base);
	// ld r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 16);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// ld r8,24(r31)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r31.u32 + 24);
	// ld r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(ctx.r11.s64, 0, xer);
	// bgt cr6,0x828777e4
	if (cr6.gt) goto loc_828777E4;
	// li r11,5000
	ctx.r11.s64 = 5000;
	// stb r30,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r30.u8);
	// std r30,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r30.u64);
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// bl 0x822dca78
	ctx.lr = 0x828777D4;
	sub_822DCA78(ctx, base);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// std r10,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r10.u64);
	// b 0x828777f0
	goto loc_828777F0;
loc_828777E4:
	// std r10,16(r31)
	PPC_STORE_U64(ctx.r31.u32 + 16, ctx.r10.u64);
	// std r30,24(r31)
	PPC_STORE_U64(ctx.r31.u32 + 24, ctx.r30.u64);
loc_828777EC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828777F0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82877838
	if (!cr0.eq) goto loc_82877838;
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287780C:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8287780c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287780C;
	// lwz r11,136(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	// lis r10,-32121
	ctx.r10.s64 = -2105081856;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r10,r10,30544
	ctx.r10.s64 = ctx.r10.s64 + 30544;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r3,-20780(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20780);
	// bl 0x82879a10
	ctx.lr = 0x82877838;
	sub_82879A10(ctx, base);
loc_82877838:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82877840"))) PPC_WEAK_FUNC(sub_82877840);
PPC_FUNC_IMPL(__imp__sub_82877840) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// addi r6,r3,761
	ctx.r6.s64 = ctx.r3.s64 + 761;
loc_82877850:
	// li r7,32
	ctx.r7.s64 = 32;
	// stw r8,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lbzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r11.u32);
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// stbx r5,r11,r4
	PPC_STORE_U8(ctx.r11.u32 + ctx.r4.u32, ctx.r5.u8);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82877868:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// slw r5,r8,r9
	ctx.r5.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// or r7,r5,r7
	ctx.r7.u64 = ctx.r5.u64 | ctx.r7.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// bdnz 0x82877868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82877868;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82877850
	if (cr6.lt) goto loc_82877850;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r8,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r8.u8);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828778A0:
	// lbz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 2);
	// slw r9,r8,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,2(r4)
	PPC_STORE_U8(ctx.r4.u32 + 2, ctx.r10.u8);
	// bdnz 0x828778a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828778A0;
	// lbz r11,789(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 789);
	// lbz r10,3(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 3);
	// rlwimi r10,r11,6,25,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 6) & 0x40) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r11.u8);
	// lbz r11,788(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 788);
	// rlwimi r10,r11,7,0,24
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 7) & 0xFFFFFF80) | (ctx.r10.u64 & 0xFFFFFFFF0000007F);
	// rlwinm r11,r10,0,24,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xC0;
	// stb r11,3(r4)
	PPC_STORE_U8(ctx.r4.u32 + 3, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828778E8"))) PPC_WEAK_FUNC(sub_828778E8);
PPC_FUNC_IMPL(__imp__sub_828778E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828778F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r3,396
	ctx.r4.s64 = ctx.r3.s64 + 396;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r7,4
	ctx.r5.s64 = ctx.r7.s64 + 4;
	// addi r3,r3,761
	ctx.r3.s64 = ctx.r3.s64 + 761;
loc_8287790C:
	// lbzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r7.u32);
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// stbx r9,r3,r8
	PPC_STORE_U8(ctx.r3.u32 + ctx.r8.u32, ctx.r9.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82877920:
	// lwz r10,0(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// srw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r11.u8 & 0x3F));
	// clrlwi r6,r10,31
	ctx.r6.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8287795c
	if (cr6.eq) goto loc_8287795C;
	// li r10,32
	ctx.r10.s64 = 32;
	// rlwinm r30,r11,1,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r29,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r29.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r30,r10
	temp.u8 = (~ctx.r30.u32 + ctx.r10.u32 < ~ctx.r30.u32) | (~ctx.r30.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r30.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_8287795C:
	// addi r10,r6,0
	ctx.r10.s64 = ctx.r6.s64 + 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addic r6,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// subfe r10,r6,r10
	temp.u8 = (~ctx.r6.u32 + ctx.r10.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r6.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r10,677(r9)
	PPC_STORE_U8(ctx.r9.u32 + 677, ctx.r10.u8);
	// bdnz 0x82877920
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82877920;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// blt cr6,0x8287790c
	if (cr6.lt) goto loc_8287790C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8287798C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r8,2(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2);
	// clrlwi r6,r4,24
	ctx.r6.u64 = ctx.r4.u32 & 0xFF;
	// bl 0x828723a8
	ctx.lr = 0x8287799C;
	sub_828723A8(ctx, base);
	// srw r11,r8,r6
	ctx.r11.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r6.u8 & 0x3F));
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// stb r11,677(r3)
	PPC_STORE_U8(ctx.r3.u32 + 677, ctx.r11.u8);
	// blt cr6,0x8287798c
	if (cr6.lt) goto loc_8287798C;
	// lbz r11,3(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3);
	// rlwinm r11,r11,26,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x1;
	// stb r11,789(r31)
	PPC_STORE_U8(ctx.r31.u32 + 789, ctx.r11.u8);
	// lbz r11,3(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// stb r11,788(r31)
	PPC_STORE_U8(ctx.r31.u32 + 788, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828779D4"))) PPC_WEAK_FUNC(sub_828779D4);
PPC_FUNC_IMPL(__imp__sub_828779D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828779D8"))) PPC_WEAK_FUNC(sub_828779D8);
PPC_FUNC_IMPL(__imp__sub_828779D8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// lwz r4,204(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// bl 0x82a12c20
	ctx.lr = 0x82877A0C;
	sub_82A12C20(ctx, base);
	// lbz r11,757(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 757);
	// stb r11,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r11.u8);
	// lbz r11,758(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 758);
	// stb r11,41(r31)
	PPC_STORE_U8(ctx.r31.u32 + 41, ctx.r11.u8);
	// lbz r11,759(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 759);
	// stb r11,42(r31)
	PPC_STORE_U8(ctx.r31.u32 + 42, ctx.r11.u8);
	// lbz r11,760(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 760);
	// stb r11,43(r31)
	PPC_STORE_U8(ctx.r31.u32 + 43, ctx.r11.u8);
	// lwz r11,2564(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2564);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// lwz r11,816(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 816);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// lbz r11,852(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 852);
	// stb r11,52(r31)
	PPC_STORE_U8(ctx.r31.u32 + 52, ctx.r11.u8);
	// lwz r11,856(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 856);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82877A64"))) PPC_WEAK_FUNC(sub_82877A64);
PPC_FUNC_IMPL(__imp__sub_82877A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877A68"))) PPC_WEAK_FUNC(sub_82877A68);
PPC_FUNC_IMPL(__imp__sub_82877A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82877A70;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// li r5,36
	ctx.r5.s64 = 36;
	// lwz r31,-20784(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r3,204(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// bl 0x82a12c20
	ctx.lr = 0x82877A90;
	sub_82A12C20(ctx, base);
	// lbz r11,40(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,757(r31)
	PPC_STORE_U8(ctx.r31.u32 + 757, ctx.r11.u8);
	// lbz r11,41(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 41);
	// stb r11,758(r31)
	PPC_STORE_U8(ctx.r31.u32 + 758, ctx.r11.u8);
	// lbz r11,42(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r11,759(r31)
	PPC_STORE_U8(ctx.r31.u32 + 759, ctx.r11.u8);
	// bne 0x82877ab8
	if (!cr0.eq) goto loc_82877AB8;
	// stb r10,759(r31)
	PPC_STORE_U8(ctx.r31.u32 + 759, ctx.r10.u8);
loc_82877AB8:
	// lbz r11,43(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 43);
	// stb r11,760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 760, ctx.r11.u8);
	// lwz r11,44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// stw r11,2564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2564, ctx.r11.u32);
	// lwz r11,48(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// stw r11,816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 816, ctx.r11.u32);
	// lbz r11,52(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 52);
	// stb r11,852(r31)
	PPC_STORE_U8(ctx.r31.u32 + 852, ctx.r11.u8);
	// lwz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 56);
	// stw r11,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r11.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r9,852(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 852);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82877b14
	if (!cr0.eq) goto loc_82877B14;
	// lwz r9,856(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 856);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82877b14
	if (!cr6.eq) goto loc_82877B14;
	// stb r10,852(r11)
	PPC_STORE_U8(ctx.r11.u32 + 852, ctx.r10.u8);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,184(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// lbz r10,2208(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stw r10,856(r11)
	PPC_STORE_U32(ctx.r11.u32 + 856, ctx.r10.u32);
loc_82877B14:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82877B20"))) PPC_WEAK_FUNC(sub_82877B20);
PPC_FUNC_IMPL(__imp__sub_82877B20) {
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
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 236);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82877B48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bl 0x82870448
	ctx.lr = 0x82877B50;
	sub_82870448(ctx, base);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,820(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 820);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82877B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lwz r31,-20784(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82877bac
	if (cr6.eq) goto loc_82877BAC;
	// lwz r3,220(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82877bac
	if (cr6.eq) goto loc_82877BAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82526958
	ctx.lr = 0x82877B90;
	sub_82526958(ctx, base);
	// lwz r3,220(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 220);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82877BA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82873528
	ctx.lr = 0x82877BAC;
	sub_82873528(ctx, base);
loc_82877BAC:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82877BC0"))) PPC_WEAK_FUNC(sub_82877BC0);
PPC_FUNC_IMPL(__imp__sub_82877BC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// b 0x82870448
	sub_82870448(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82877BCC"))) PPC_WEAK_FUNC(sub_82877BCC);
PPC_FUNC_IMPL(__imp__sub_82877BCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877BD0"))) PPC_WEAK_FUNC(sub_82877BD0);
PPC_FUNC_IMPL(__imp__sub_82877BD0) {
	PPC_FUNC_PROLOGUE();
	// stb r4,763(r3)
	PPC_STORE_U8(ctx.r3.u32 + 763, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82877BD8"))) PPC_WEAK_FUNC(sub_82877BD8);
PPC_FUNC_IMPL(__imp__sub_82877BD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82877BE0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r31,r11,26320
	ctx.r31.s64 = ctx.r11.s64 + 26320;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r9,-20784(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// lbz r11,2168(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2168);
	// bne cr6,0x82877c74
	if (!cr6.eq) goto loc_82877C74;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82877c74
	if (!cr0.eq) goto loc_82877C74;
	// lbz r11,52(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82877c38
	if (cr6.lt) goto loc_82877C38;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82877C38:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r7,r31,2172
	ctx.r7.s64 = ctx.r31.s64 + 2172;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbzx r11,r10,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82877dfc
	if (!cr0.eq) goto loc_82877DFC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r10,2169(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2169, ctx.r10.u8);
	// stb r11,2168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2168, ctx.r11.u8);
loc_82877C74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877c90
	if (cr0.eq) goto loc_82877C90;
	// lwz r11,424(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82877c90
	if (cr6.eq) goto loc_82877C90;
	// li r8,1
	ctx.r8.s64 = 1;
loc_82877C90:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877dfc
	if (cr0.eq) goto loc_82877DFC;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r9,19
	ctx.r9.s64 = 19;
	// addi r8,r11,6544
	ctx.r8.s64 = ctx.r11.s64 + 6544;
loc_82877CA4:
	// mulli r10,r9,68
	ctx.r10.s64 = ctx.r9.s64 * 68;
	// addi r11,r8,116
	ctx.r11.s64 = ctx.r8.s64 + 116;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82877ce4
	if (cr6.eq) goto loc_82877CE4;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// ble cr6,0x82877cf4
	if (!cr6.gt) goto loc_82877CF4;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bgt cr6,0x82877cf4
	if (cr6.gt) goto loc_82877CF4;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82877cf4
	if (cr0.eq) goto loc_82877CF4;
	// lwz r28,20(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x82877cf4
	goto loc_82877CF4;
loc_82877CE4:
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82877cf4
	if (!cr6.eq) goto loc_82877CF4;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82877CF4:
	// addi r11,r9,-1
	ctx.r11.s64 = ctx.r9.s64 + -1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr. r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge 0x82877ca4
	if (!cr0.lt) goto loc_82877CA4;
	// bl 0x82561100
	ctx.lr = 0x82877D08;
	sub_82561100(ctx, base);
	// lbz r6,2169(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2169);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82877d58
	if (!cr0.eq) goto loc_82877D58;
	// lbz r11,1833(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1833);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82877d48
	if (!cr6.eq) goto loc_82877D48;
	// addi r3,r31,1872
	ctx.r3.s64 = ctx.r31.s64 + 1872;
	// bl 0x8273c200
	ctx.lr = 0x82877D28;
	sub_8273C200(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82877d60
	if (!cr6.eq) goto loc_82877D60;
loc_82877D48:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877d60
	if (cr0.eq) goto loc_82877D60;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x82877d64
	goto loc_82877D64;
loc_82877D58:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82877d64
	if (!cr0.eq) goto loc_82877D64;
loc_82877D60:
	// li r27,1
	ctx.r27.s64 = 1;
loc_82877D64:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877dd4
	if (cr0.eq) goto loc_82877DD4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82877dd0
	if (cr6.gt) goto loc_82877DD0;
	// lbz r11,263(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82877dd0
	if (!cr0.eq) goto loc_82877DD0;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x82877DA0;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877dd4
	if (cr0.eq) goto loc_82877DD4;
	// addi r3,r31,1881
	ctx.r3.s64 = ctx.r31.s64 + 1881;
	// bl 0x8273c200
	ctx.lr = 0x82877DB0;
	sub_8273C200(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82877dd4
	if (cr6.eq) goto loc_82877DD4;
loc_82877DD0:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82877DD4:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82877df4
	if (!cr0.eq) goto loc_82877DF4;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82877dfc
	if (cr0.eq) goto loc_82877DFC;
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// addi r9,r31,2172
	ctx.r9.s64 = ctx.r31.s64 + 2172;
	// li r8,1
	ctx.r8.s64 = 1;
	// stbx r8,r10,r9
	PPC_STORE_U8(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u8);
loc_82877DF4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,2168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2168, ctx.r11.u8);
loc_82877DFC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82877E04"))) PPC_WEAK_FUNC(sub_82877E04);
PPC_FUNC_IMPL(__imp__sub_82877E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877E08"))) PPC_WEAK_FUNC(sub_82877E08);
PPC_FUNC_IMPL(__imp__sub_82877E08) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-31324
	ctx.r3.s64 = ctx.r11.s64 + -31324;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82877E14"))) PPC_WEAK_FUNC(sub_82877E14);
PPC_FUNC_IMPL(__imp__sub_82877E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877E18"))) PPC_WEAK_FUNC(sub_82877E18);
PPC_FUNC_IMPL(__imp__sub_82877E18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x82877840
	sub_82877840(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82877E2C"))) PPC_WEAK_FUNC(sub_82877E2C);
PPC_FUNC_IMPL(__imp__sub_82877E2C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82877E30"))) PPC_WEAK_FUNC(sub_82877E30);
PPC_FUNC_IMPL(__imp__sub_82877E30) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82877e50
	if (cr6.eq) goto loc_82877E50;
	// bl 0x828778e8
	ctx.lr = 0x82877E50;
	sub_828778E8(ctx, base);
loc_82877E50:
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

__attribute__((alias("__imp__sub_82877E64"))) PPC_WEAK_FUNC(sub_82877E64);
PPC_FUNC_IMPL(__imp__sub_82877E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877E68"))) PPC_WEAK_FUNC(sub_82877E68);
PPC_FUNC_IMPL(__imp__sub_82877E68) {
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
	// lbz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82877f6c
	if (!cr0.eq) goto loc_82877F6C;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r4,704(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 704);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lwz r3,-20868(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20868);
	// beq cr6,0x82877f18
	if (cr6.eq) goto loc_82877F18;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82877eb0
	if (cr0.eq) goto loc_82877EB0;
	// bl 0x82787798
	ctx.lr = 0x82877EAC;
	sub_82787798(ctx, base);
	// lwz r3,-20868(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20868);
loc_82877EB0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,-20852(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20852);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82877f18
	if (cr0.eq) goto loc_82877F18;
	// lwz r8,704(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 704);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stw r8,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// beq cr6,0x82877f18
	if (cr6.eq) goto loc_82877F18;
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r7,8(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x82877f08
	if (cr6.eq) goto loc_82877F08;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// rotlwi r9,r7,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// b 0x82877f00
	goto loc_82877F00;
loc_82877EF0:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82877f18
	if (cr6.eq) goto loc_82877F18;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_82877F00:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82877ef0
	if (cr6.lt) goto loc_82877EF0;
loc_82877F08:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x828a3358
	ctx.lr = 0x82877F14;
	sub_828A3358(ctx, base);
	// lwz r3,-20868(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20868);
loc_82877F18:
	// lwz r11,700(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 700);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82877f40
	if (cr6.eq) goto loc_82877F40;
	// lwz r4,148(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82877f40
	if (cr6.eq) goto loc_82877F40;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82877f40
	if (cr0.eq) goto loc_82877F40;
	// bl 0x82787798
	ctx.lr = 0x82877F3C;
	sub_82787798(ctx, base);
	// lwz r3,-20868(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20868);
loc_82877F40:
	// lwz r11,696(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82877f64
	if (cr6.eq) goto loc_82877F64;
	// lwz r4,152(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82877f64
	if (cr6.eq) goto loc_82877F64;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82877f64
	if (cr0.eq) goto loc_82877F64;
	// bl 0x82787798
	ctx.lr = 0x82877F64;
	sub_82787798(ctx, base);
loc_82877F64:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,140(r30)
	PPC_STORE_U8(ctx.r30.u32 + 140, ctx.r11.u8);
loc_82877F6C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82877F84"))) PPC_WEAK_FUNC(sub_82877F84);
PPC_FUNC_IMPL(__imp__sub_82877F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82877F88"))) PPC_WEAK_FUNC(sub_82877F88);
PPC_FUNC_IMPL(__imp__sub_82877F88) {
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
	// lbz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82878078
	if (!cr6.eq) goto loc_82878078;
	// lwz r3,704(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 704);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82877ff0
	if (cr6.eq) goto loc_82877FF0;
	// bl 0x82787718
	ctx.lr = 0x82877FC0;
	sub_82787718(ctx, base);
	// lwz r3,-20868(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82877fd8
	if (cr0.eq) goto loc_82877FD8;
	// lwz r4,704(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 704);
	// bl 0x82787808
	ctx.lr = 0x82877FD8;
	sub_82787808(ctx, base);
loc_82877FD8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20852(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20852);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82877ff0
	if (cr0.eq) goto loc_82877FF0;
	// lwz r4,704(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 704);
	// bl 0x8278c4d8
	ctx.lr = 0x82877FF0;
	sub_8278C4D8(ctx, base);
loc_82877FF0:
	// lwz r11,700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 700);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82878030
	if (cr6.eq) goto loc_82878030;
	// lwz r3,148(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287800c
	if (cr6.eq) goto loc_8287800C;
	// bl 0x82787718
	ctx.lr = 0x8287800C;
	sub_82787718(ctx, base);
loc_8287800C:
	// lwz r11,700(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 700);
	// lwz r4,148(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82878030
	if (cr6.eq) goto loc_82878030;
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82878030
	if (cr0.eq) goto loc_82878030;
	// bl 0x82787808
	ctx.lr = 0x82878030;
	sub_82787808(ctx, base);
loc_82878030:
	// lwz r11,696(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82878070
	if (cr6.eq) goto loc_82878070;
	// lwz r3,152(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287804c
	if (cr6.eq) goto loc_8287804C;
	// bl 0x82787718
	ctx.lr = 0x8287804C;
	sub_82787718(ctx, base);
loc_8287804C:
	// lwz r11,696(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 696);
	// lwz r4,152(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82878070
	if (cr6.eq) goto loc_82878070;
	// lwz r11,-20868(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20868);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82878070
	if (cr0.eq) goto loc_82878070;
	// bl 0x82787808
	ctx.lr = 0x82878070;
	sub_82787808(ctx, base);
loc_82878070:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
loc_82878078:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878090"))) PPC_WEAK_FUNC(sub_82878090);
PPC_FUNC_IMPL(__imp__sub_82878090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82878098;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82878140
	if (!cr6.eq) goto loc_82878140;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82878140
	if (cr0.eq) goto loc_82878140;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r31,r11,84
	ctx.r31.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r29,0
	ctx.r29.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82878140
	if (cr0.eq) goto loc_82878140;
	// li r30,0
	ctx.r30.s64 = 0;
loc_828780E4:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x828780EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878104
	if (cr0.eq) goto loc_82878104;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x82878368
	ctx.lr = 0x828780FC;
	sub_82878368(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82878108
	goto loc_82878108;
loc_82878104:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82878108:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82878120
	if (cr6.eq) goto loc_82878120;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,44
	ctx.r5.s64 = 44;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x827876a8
	ctx.lr = 0x82878120;
	sub_827876A8(ctx, base);
loc_82878120:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// blt cr6,0x828780e4
	if (cr6.lt) goto loc_828780E4;
loc_82878140:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82878148"))) PPC_WEAK_FUNC(sub_82878148);
PPC_FUNC_IMPL(__imp__sub_82878148) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82878150;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x828782d4
	if (!cr6.eq) goto loc_828782D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82544a70
	ctx.lr = 0x8287816C;
	sub_82544A70(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828781ec
	if (cr0.eq) goto loc_828781EC;
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0158
	ctx.lr = 0x8287817C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878194
	if (cr0.eq) goto loc_82878194;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8279dc50
	ctx.lr = 0x8287818C;
	sub_8279DC50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82878198
	goto loc_82878198;
loc_82878194:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82878198:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828781bc
	if (!cr6.eq) goto loc_828781BC;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828781B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828781ec
	goto loc_828781EC;
loc_828781BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828781D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x828781E0;
	sub_8279D7F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x828781EC;
	sub_8246B908(ctx, base);
loc_828781EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x828785c0
	ctx.lr = 0x828781F4;
	sub_828785C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82878218
	if (cr0.eq) goto loc_82878218;
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x8287820C;
	sub_8279D7F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82878218;
	sub_8246B908(ctx, base);
loc_82878218:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828785c0
	ctx.lr = 0x82878220;
	sub_828785C0(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82878244
	if (cr0.eq) goto loc_82878244;
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x82878238;
	sub_8279D7F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82878244;
	sub_8246B908(ctx, base);
loc_82878244:
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82544a70
	ctx.lr = 0x8287824C;
	sub_82544A70(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828782cc
	if (cr0.eq) goto loc_828782CC;
	// li r3,128
	ctx.r3.s64 = 128;
	// bl 0x821b0158
	ctx.lr = 0x8287825C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878274
	if (cr0.eq) goto loc_82878274;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8279fdc0
	ctx.lr = 0x8287826C;
	sub_8279FDC0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82878278
	goto loc_82878278;
loc_82878274:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82878278:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8287829c
	if (!cr6.eq) goto loc_8287829C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82878298;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828782cc
	goto loc_828782CC;
loc_8287829C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828782B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r31.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8279d7f0
	ctx.lr = 0x828782C0;
	sub_8279D7F0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x828782CC;
	sub_8246B908(ctx, base);
loc_828782CC:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_828782D4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828782E0"))) PPC_WEAK_FUNC(sub_828782E0);
PPC_FUNC_IMPL(__imp__sub_828782E0) {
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
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// ori r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 | 11;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82878350
	if (!cr6.eq) goto loc_82878350;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x821b0158
	ctx.lr = 0x82878314;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82878350
	if (cr0.eq) goto loc_82878350;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287832C;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,200(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82878350;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82878350:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878368"))) PPC_WEAK_FUNC(sub_82878368);
PPC_FUNC_IMPL(__imp__sub_82878368) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r9,4(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// lbz r9,12(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r9,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r9.u8);
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// lbz r11,25(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 25);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// lbz r11,26(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 26);
	// stb r11,26(r3)
	PPC_STORE_U8(ctx.r3.u32 + 26, ctx.r11.u8);
	// lbz r11,27(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 27);
	// stb r11,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r11.u8);
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// sth r11,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r11.u16);
	// lhz r11,30(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 30);
	// sth r11,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r11.u16);
	// lhz r11,32(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 32);
	// sth r11,32(r3)
	PPC_STORE_U16(ctx.r3.u32 + 32, ctx.r11.u16);
	// lhz r11,34(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 34);
	// sth r11,34(r3)
	PPC_STORE_U16(ctx.r3.u32 + 34, ctx.r11.u16);
	// lhz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 36);
	// sth r11,36(r3)
	PPC_STORE_U16(ctx.r3.u32 + 36, ctx.r11.u16);
	// lhz r11,38(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 38);
	// sth r11,38(r3)
	PPC_STORE_U16(ctx.r3.u32 + 38, ctx.r11.u16);
	// lhz r11,40(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 40);
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// lhz r11,42(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 42);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878418"))) PPC_WEAK_FUNC(sub_82878418);
PPC_FUNC_IMPL(__imp__sub_82878418) {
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
	ctx.lr = 0x82878420;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,16060(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828386a0
	ctx.lr = 0x82878430;
	sub_828386A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17028, ctx.r3.u32);
	// bne 0x82878444
	if (!cr0.eq) goto loc_82878444;
loc_8287843C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828785b8
	goto loc_828785B8;
loc_82878444:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x8287844C;
	sub_8246B908(ctx, base);
	// lwz r10,17028(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// lwz r11,180(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287847c
	if (cr6.eq) goto loc_8287847C;
	// addi r7,r10,116
	ctx.r7.s64 = ctx.r10.s64 + 116;
	// addi r9,r31,14964
	ctx.r9.s64 = ctx.r31.s64 + 14964;
	// addi r8,r31,15188
	ctx.r8.s64 = ctx.r31.s64 + 15188;
	// stw r7,696(r11)
	PPC_STORE_U32(ctx.r11.u32 + 696, ctx.r7.u32);
	// addi r10,r10,160
	ctx.r10.s64 = ctx.r10.s64 + 160;
	// stw r9,688(r11)
	PPC_STORE_U32(ctx.r11.u32 + 688, ctx.r9.u32);
	// stw r8,692(r11)
	PPC_STORE_U32(ctx.r11.u32 + 692, ctx.r8.u32);
	// stw r10,700(r11)
	PPC_STORE_U32(ctx.r11.u32 + 700, ctx.r10.u32);
loc_8287847C:
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,16888
	ctx.r30.s64 = ctx.r31.s64 + 16888;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r28,r31,116
	ctx.r28.s64 = ctx.r31.s64 + 116;
	// subfe r27,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r27.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82878494:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// clrlwi r4,r29,24
	ctx.r4.u64 = ctx.r29.u32 & 0xFF;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82864e50
	ctx.lr = 0x828784A4;
	sub_82864E50(ctx, base);
	// stw r3,-124(r30)
	PPC_STORE_U32(ctx.r30.u32 + -124, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r3.u32);
	// beq 0x8287843c
	if (cr0.eq) goto loc_8287843C;
	// stw r3,1704(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1704, ctx.r3.u32);
	// lwz r4,-124(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828784cc
	if (cr6.eq) goto loc_828784CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x828784CC;
	sub_821B1B88(ctx, base);
loc_828784CC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-124(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -124);
	// bl 0x8246b908
	ctx.lr = 0x828784D8;
	sub_8246B908(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwzu r3,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r3.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// bl 0x8246b908
	ctx.lr = 0x828784E4;
	sub_8246B908(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,464
	ctx.r28.s64 = ctx.r28.s64 + 464;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x82878494
	if (cr6.lt) goto loc_82878494;
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,3
	ctx.r3.s64 = 3;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82864e50
	ctx.lr = 0x8287850C;
	sub_82864E50(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x8287851c
	if (!cr0.eq) goto loc_8287851C;
loc_82878514:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82878580
	goto loc_82878580;
loc_8287851C:
	// li r3,160
	ctx.r3.s64 = 160;
	// bl 0x821b0158
	ctx.lr = 0x82878524;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878540
	if (cr0.eq) goto loc_82878540;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8273a800
	ctx.lr = 0x82878538;
	sub_8273A800(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82878544
	goto loc_82878544;
loc_82878540:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82878544:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82878568
	if (!cr6.eq) goto loc_82878568;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82878564;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82878514
	goto loc_82878514;
loc_82878568:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287857C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82878580:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,17024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17024, ctx.r3.u32);
	// bne cr6,0x82878594
	if (!cr6.eq) goto loc_82878594;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828785ac
	goto loc_828785AC;
loc_82878594:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8273a9d8
	ctx.lr = 0x8287859C;
	sub_8273A9D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,17024(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17024);
	// bl 0x8246b908
	ctx.lr = 0x828785A8;
	sub_8246B908(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_828785AC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_828785B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828785C0"))) PPC_WEAK_FUNC(sub_828785C0);
PPC_FUNC_IMPL(__imp__sub_828785C0) {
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
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x82544a70
	ctx.lr = 0x828785EC;
	sub_82544A70(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x828785fc
	if (!cr0.eq) goto loc_828785FC;
loc_828785F4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82878660
	goto loc_82878660;
loc_828785FC:
	// li r3,148
	ctx.r3.s64 = 148;
	// bl 0x821b0158
	ctx.lr = 0x82878604;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878620
	if (cr0.eq) goto loc_82878620;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8279de68
	ctx.lr = 0x82878618;
	sub_8279DE68(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82878624
	goto loc_82878624;
loc_82878620:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82878624:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82878648
	if (!cr6.eq) goto loc_82878648;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82878644;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828785f4
	goto loc_828785F4;
loc_82878648:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287865C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82878660:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878678"))) PPC_WEAK_FUNC(sub_82878678);
PPC_FUNC_IMPL(__imp__sub_82878678) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x8286a9d0
	sub_8286A9D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82878680"))) PPC_WEAK_FUNC(sub_82878680);
PPC_FUNC_IMPL(__imp__sub_82878680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82878688;
	__savegprlr_24(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,1264
	ctx.r5.u64 = ctx.r5.u64 | 1264;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828786A0;
	sub_82A0FBE0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821b6b28
	ctx.lr = 0x828786A8;
	sub_821B6B28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,516
	ctx.r10.s64 = 33816576;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r30,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r30.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r10.u32);
	// stw r11,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r11.u32);
	// addis r31,r29,1
	ctx.r31.s64 = ctx.r29.s64 + 65536;
	// stb r9,332(r1)
	PPC_STORE_U8(ctx.r1.u32 + 332, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r30.u32);
	// addi r31,r31,-1184
	ctx.r31.s64 = ctx.r31.s64 + -1184;
	// stb r30,340(r1)
	PPC_STORE_U8(ctx.r1.u32 + 340, ctx.r30.u8);
	// li r5,352
	ctx.r5.s64 = 352;
	// stb r30,341(r1)
	PPC_STORE_U8(ctx.r1.u32 + 341, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r30.u32);
	// stw r30,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r30.u32);
	// stw r30,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r30.u32);
	// stw r30,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r30.u32);
	// stw r30,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r30.u32);
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8287870C;
	sub_82A12C20(ctx, base);
	// li r5,352
	ctx.r5.s64 = 352;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287871C;
	sub_82A0FBE0(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lbz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// lbz r8,83(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r10,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r10.u8);
	// stb r9,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r9.u8);
	// stb r8,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r8.u8);
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// bl 0x82735dc8
	ctx.lr = 0x82878750;
	sub_82735DC8(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// lwz r8,328(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 328);
	// addi r10,r31,288
	ctx.r10.s64 = ctx.r31.s64 + 288;
	// lbz r7,332(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 332);
	// addi r9,r1,364
	ctx.r9.s64 = ctx.r1.s64 + 364;
	// lwz r6,336(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 336);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// lbz r5,340(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 340);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lbz r4,341(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 341);
	// lwz r3,344(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 344);
	// stw r8,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r8.u32);
	// stb r7,252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 252, ctx.r7.u8);
	// stw r6,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r6.u32);
	// stb r5,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r5.u8);
	// stb r4,261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 261, ctx.r4.u8);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// lwz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 324);
	// lwz r28,348(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 348);
	// lwz r27,352(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r26,356(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 356);
	// lwz r25,360(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 360);
	// lwz r24,364(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 364);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// stw r28,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r28.u32);
	// stw r27,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r27.u32);
	// stw r26,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r26.u32);
	// stw r25,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r25.u32);
	// stw r24,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r24.u32);
loc_828787C4:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828787c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828787C4;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828787DC:
	// addi r10,r1,400
	ctx.r10.s64 = ctx.r1.s64 + 400;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// stw r10,320(r9)
	PPC_STORE_U32(ctx.r9.u32 + 320, ctx.r10.u32);
	// bdnz 0x828787dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828787DC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,64356
	ctx.r11.u64 = ctx.r11.u64 | 64356;
	// stwx r30,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.r30.u32);
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82878808"))) PPC_WEAK_FUNC(sub_82878808);
PPC_FUNC_IMPL(__imp__sub_82878808) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82878810;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,63
	ctx.r31.s64 = 63;
loc_82878820:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82878938
	ctx.lr = 0x82878828;
	sub_82878938(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x82878820
	if (!cr0.lt) goto loc_82878820;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r29,r29,-11264
	ctx.r29.s64 = ctx.r29.s64 + -11264;
loc_82878840:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82878938
	ctx.lr = 0x82878848;
	sub_82878938(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x82878840
	if (!cr0.lt) goto loc_82878840;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// li r31,1
	ctx.r31.s64 = 1;
	// addi r29,r29,-7872
	ctx.r29.s64 = ctx.r29.s64 + -7872;
loc_82878860:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82878938
	ctx.lr = 0x82878868;
	sub_82878938(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x82878860
	if (!cr0.lt) goto loc_82878860;
	// addis r29,r30,1
	ctx.r29.s64 = ctx.r30.s64 + 65536;
	// li r31,4
	ctx.r31.s64 = 4;
	// addi r29,r29,-6176
	ctx.r29.s64 = ctx.r29.s64 + -6176;
loc_82878880:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82878938
	ctx.lr = 0x82878888;
	sub_82878938(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x82878880
	if (!cr0.lt) goto loc_82878880;
	// addis r31,r30,1
	ctx.r31.s64 = ctx.r30.s64 + 65536;
	// addi r31,r31,-1184
	ctx.r31.s64 = ctx.r31.s64 + -1184;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// bl 0x821b6b28
	ctx.lr = 0x828788A4;
	sub_821B6B28(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r9.u32);
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// addis r3,r30,1
	ctx.r3.s64 = ctx.r30.s64 + 65536;
	// stb r8,252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 252, ctx.r8.u8);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// addi r3,r3,-832
	ctx.r3.s64 = ctx.r3.s64 + -832;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// stb r11,261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 261, ctx.r11.u8);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// bl 0x8287b1c8
	ctx.lr = 0x828788FC;
	sub_8287B1C8(ctx, base);
	// addis r31,r30,1
	ctx.r31.s64 = ctx.r30.s64 + 65536;
	// li r5,24
	ctx.r5.s64 = 24;
	// addi r31,r31,848
	ctx.r31.s64 = ctx.r31.s64 + 848;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82878914;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,24
	ctx.r3.s64 = ctx.r31.s64 + 24;
	// li r5,36
	ctx.r5.s64 = 36;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82878924;
	sub_82A0FBE0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82878680
	ctx.lr = 0x8287892C;
	sub_82878680(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82878938"))) PPC_WEAK_FUNC(sub_82878938);
PPC_FUNC_IMPL(__imp__sub_82878938) {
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
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r3,352
	ctx.r3.s64 = ctx.r3.s64 + 352;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,320(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 320, temp.u32);
	// sth r11,316(r31)
	PPC_STORE_U16(ctx.r31.u32 + 316, ctx.r11.u16);
	// sth r11,318(r31)
	PPC_STORE_U16(ctx.r31.u32 + 318, ctx.r11.u16);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// bl 0x82521768
	ctx.lr = 0x82878978;
	sub_82521768(ctx, base);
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

__attribute__((alias("__imp__sub_82878990"))) PPC_WEAK_FUNC(sub_82878990);
PPC_FUNC_IMPL(__imp__sub_82878990) {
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
	// addi r31,r3,28
	ctx.r31.s64 = ctx.r3.s64 + 28;
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828789dc
	if (cr6.eq) goto loc_828789DC;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x828789d8
	if (cr6.eq) goto loc_828789D8;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828789CC:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828789cc
	if (!cr6.eq) goto loc_828789CC;
loc_828789D8:
	// bl 0x82a10550
	ctx.lr = 0x828789DC;
	sub_82A10550(ctx, base);
loc_828789DC:
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x828f2fa0
	ctx.lr = 0x828789F4;
	sub_828F2FA0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878A0C"))) PPC_WEAK_FUNC(sub_82878A0C);
PPC_FUNC_IMPL(__imp__sub_82878A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82878A10"))) PPC_WEAK_FUNC(sub_82878A10);
PPC_FUNC_IMPL(__imp__sub_82878A10) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,12804
	ctx.r11.s64 = ctx.r11.s64 + 12804;
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// beqlr cr6
	if (cr6.eq) return;
	// b 0x828792a8
	sub_828792A8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82878A30"))) PPC_WEAK_FUNC(sub_82878A30);
PPC_FUNC_IMPL(__imp__sub_82878A30) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82878A34"))) PPC_WEAK_FUNC(sub_82878A34);
PPC_FUNC_IMPL(__imp__sub_82878A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82878A38"))) PPC_WEAK_FUNC(sub_82878A38);
PPC_FUNC_IMPL(__imp__sub_82878A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82878A40;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x828f2ee8
	ctx.lr = 0x82878A4C;
	sub_828F2EE8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r31,36(r26)
	PPC_STORE_U32(ctx.r26.u32 + 36, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x82878A5C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878cd8
	if (cr0.eq) goto loc_82878CD8;
	// stw r3,32(r26)
	PPC_STORE_U32(ctx.r26.u32 + 32, ctx.r3.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,32(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// li r3,52
	ctx.r3.s64 = 52;
	// stw r9,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r9.u32);
	// lwz r9,32(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// stw r9,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r9.u32);
	// lwz r9,32(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// stb r11,20(r9)
	PPC_STORE_U8(ctx.r9.u32 + 20, ctx.r11.u8);
	// lwz r9,32(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// stb r11,21(r9)
	PPC_STORE_U8(ctx.r9.u32 + 21, ctx.r11.u8);
	// stw r26,-20780(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20780, ctx.r26.u32);
	// bl 0x821b0158
	ctx.lr = 0x82878AA0;
	sub_821B0158(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82878b00
	if (cr0.eq) goto loc_82878B00;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828f2ee8
	ctx.lr = 0x82878AB0;
	sub_828F2EE8(ctx, base);
	// stw r31,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r31.u32);
	// stw r31,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r31.u32);
	// li r3,424
	ctx.r3.s64 = 424;
	// stw r31,36(r29)
	PPC_STORE_U32(ctx.r29.u32 + 36, ctx.r31.u32);
	// addi r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 + 28;
	// bl 0x821b0158
	ctx.lr = 0x82878AC8;
	sub_821B0158(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r28,2
	ctx.r28.s64 = 2;
loc_82878AD0:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82879cd0
	ctx.lr = 0x82878ADC;
	sub_82879CD0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82878ad0
	if (!cr0.eq) goto loc_82878AD0;
	// stw r31,44(r29)
	PPC_STORE_U32(ctx.r29.u32 + 44, ctx.r31.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// stw r31,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r31.u32);
	// beq cr6,0x82878b04
	if (cr6.eq) goto loc_82878B04;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x82878AFC;
	sub_82A10550(ctx, base);
	// b 0x82878b04
	goto loc_82878B04;
loc_82878B00:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82878B04:
	// stw r29,52(r26)
	PPC_STORE_U32(ctx.r26.u32 + 52, ctx.r29.u32);
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82878B10;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82878b30
	if (cr0.eq) goto loc_82878B30;
	// li r4,128
	ctx.r4.s64 = 128;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82879c20
	ctx.lr = 0x82878B24;
	sub_82879C20(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r31.u32);
	// b 0x82878b34
	goto loc_82878B34;
loc_82878B30:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82878B34:
	// stw r11,56(r26)
	PPC_STORE_U32(ctx.r26.u32 + 56, ctx.r11.u32);
	// li r3,52
	ctx.r3.s64 = 52;
	// bl 0x821b0158
	ctx.lr = 0x82878B40;
	sub_821B0158(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ori r25,r11,1264
	ctx.r25.u64 = ctx.r11.u64 | 1264;
	// beq 0x82878bc0
	if (cr0.eq) goto loc_82878BC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828f2ee8
	ctx.lr = 0x82878B58;
	sub_828F2EE8(ctx, base);
	// stw r31,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r31.u32);
	// stw r31,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r31.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r31,36(r29)
	PPC_STORE_U32(ctx.r29.u32 + 36, ctx.r31.u32);
	// addi r30,r29,28
	ctx.r30.s64 = ctx.r29.s64 + 28;
	// bl 0x821b0158
	ctx.lr = 0x82878B70;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878b84
	if (cr0.eq) goto loc_82878B84;
	// bl 0x82878808
	ctx.lr = 0x82878B7C;
	sub_82878808(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x82878b88
	goto loc_82878B88;
loc_82878B84:
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_82878B88:
	// li r28,5
	ctx.r28.s64 = 5;
loc_82878B8C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82879e70
	ctx.lr = 0x82878B98;
	sub_82879E70(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bne 0x82878b8c
	if (!cr0.eq) goto loc_82878B8C;
	// stw r31,44(r29)
	PPC_STORE_U32(ctx.r29.u32 + 44, ctx.r31.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// stw r31,48(r29)
	PPC_STORE_U32(ctx.r29.u32 + 48, ctx.r31.u32);
	// beq cr6,0x82878bc4
	if (cr6.eq) goto loc_82878BC4;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82879050
	ctx.lr = 0x82878BBC;
	sub_82879050(ctx, base);
	// b 0x82878bc4
	goto loc_82878BC4;
loc_82878BC0:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82878BC4:
	// stw r29,60(r26)
	PPC_STORE_U32(ctx.r26.u32 + 60, ctx.r29.u32);
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x821b0158
	ctx.lr = 0x82878BD0;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82878bf0
	if (cr0.eq) goto loc_82878BF0;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82879c20
	ctx.lr = 0x82878BE4;
	sub_82879C20(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r31,52(r30)
	PPC_STORE_U32(ctx.r30.u32 + 52, ctx.r31.u32);
	// b 0x82878bf4
	goto loc_82878BF4;
loc_82878BF0:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82878BF4:
	// stw r11,64(r26)
	PPC_STORE_U32(ctx.r26.u32 + 64, ctx.r11.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stb r31,68(r26)
	PPC_STORE_U8(ctx.r26.u32 + 68, ctx.r31.u8);
	// bl 0x821b0158
	ctx.lr = 0x82878C04;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878c14
	if (cr0.eq) goto loc_82878C14;
	// bl 0x82878808
	ctx.lr = 0x82878C10;
	sub_82878808(ctx, base);
	// b 0x82878c18
	goto loc_82878C18;
loc_82878C14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82878C18:
	// stw r3,72(r26)
	PPC_STORE_U32(ctx.r26.u32 + 72, ctx.r3.u32);
	// li r3,424
	ctx.r3.s64 = 424;
	// bl 0x821b0158
	ctx.lr = 0x82878C24;
	sub_821B0158(ctx, base);
	// stw r3,76(r26)
	PPC_STORE_U32(ctx.r26.u32 + 76, ctx.r3.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0158
	ctx.lr = 0x82878C30;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878c40
	if (cr0.eq) goto loc_82878C40;
	// bl 0x82878808
	ctx.lr = 0x82878C3C;
	sub_82878808(ctx, base);
	// b 0x82878c44
	goto loc_82878C44;
loc_82878C40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82878C44:
	// stw r3,80(r26)
	PPC_STORE_U32(ctx.r26.u32 + 80, ctx.r3.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821b0158
	ctx.lr = 0x82878C50;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878c60
	if (cr0.eq) goto loc_82878C60;
	// bl 0x82878808
	ctx.lr = 0x82878C5C;
	sub_82878808(ctx, base);
	// b 0x82878c64
	goto loc_82878C64;
loc_82878C60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82878C64:
	// stw r3,84(r26)
	PPC_STORE_U32(ctx.r26.u32 + 84, ctx.r3.u32);
	// li r3,424
	ctx.r3.s64 = 424;
	// bl 0x821b0158
	ctx.lr = 0x82878C70;
	sub_821B0158(ctx, base);
	// stw r3,88(r26)
	PPC_STORE_U32(ctx.r26.u32 + 88, ctx.r3.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x82878C7C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878c98
	if (cr0.eq) goto loc_82878C98;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x82878c9c
	goto loc_82878C9C;
loc_82878C98:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82878C9C:
	// stw r11,44(r26)
	PPC_STORE_U32(ctx.r26.u32 + 44, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x82878CA8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82878cc4
	if (cr0.eq) goto loc_82878CC4;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// b 0x82878cc8
	goto loc_82878CC8;
loc_82878CC4:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82878CC8:
	// stw r11,48(r26)
	PPC_STORE_U32(ctx.r26.u32 + 48, ctx.r11.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82878CD8:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x82878CF0;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_82878CF0"))) PPC_WEAK_FUNC(sub_82878CF0);
PPC_FUNC_IMPL(__imp__sub_82878CF0) {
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
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r11,68(r3)
	PPC_STORE_U8(ctx.r3.u32 + 68, ctx.r11.u8);
	// bl 0x82879360
	ctx.lr = 0x82878D10;
	sub_82879360(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878d28
	if (cr6.eq) goto loc_82878D28;
	// bl 0x8288c7f0
	ctx.lr = 0x82878D20;
	sub_8288C7F0(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// bl 0x8288cc00
	ctx.lr = 0x82878D28;
	sub_8288CC00(ctx, base);
loc_82878D28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828794d8
	ctx.lr = 0x82878D30;
	sub_828794D8(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878d48
	if (cr6.eq) goto loc_82878D48;
	// bl 0x8288caa0
	ctx.lr = 0x82878D40;
	sub_8288CAA0(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// bl 0x8288cc00
	ctx.lr = 0x82878D48;
	sub_8288CC00(ctx, base);
loc_82878D48:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_82878D5C"))) PPC_WEAK_FUNC(sub_82878D5C);
PPC_FUNC_IMPL(__imp__sub_82878D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82878D60"))) PPC_WEAK_FUNC(sub_82878D60);
PPC_FUNC_IMPL(__imp__sub_82878D60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82878D68;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x82878d88
	goto loc_82878D88;
loc_82878D74:
	// lwz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// bl 0x828792a8
	ctx.lr = 0x82878D88;
	sub_828792A8(ctx, base);
loc_82878D88:
	// lwz r11,36(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82878d74
	if (!cr6.eq) goto loc_82878D74;
	// lwz r30,52(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 52);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82878df8
	if (cr6.eq) goto loc_82878DF8;
	// lwz r3,28(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// addi r31,r30,28
	ctx.r31.s64 = ctx.r30.s64 + 28;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878dd8
	if (cr6.eq) goto loc_82878DD8;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82878dd4
	if (cr6.eq) goto loc_82878DD4;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82878DC8:
	// addi r11,r11,424
	ctx.r11.s64 = ctx.r11.s64 + 424;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82878dc8
	if (!cr6.eq) goto loc_82878DC8;
loc_82878DD4:
	// bl 0x82a10550
	ctx.lr = 0x82878DD8;
	sub_82A10550(ctx, base);
loc_82878DD8:
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// bl 0x828f2fa0
	ctx.lr = 0x82878DEC;
	sub_828F2FA0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x82878DF4;
	sub_82A10550(ctx, base);
	// stw r27,52(r28)
	PPC_STORE_U32(ctx.r28.u32 + 52, ctx.r27.u32);
loc_82878DF8:
	// lwz r31,56(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82878e18
	if (cr6.eq) goto loc_82878E18;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82878990
	ctx.lr = 0x82878E0C;
	sub_82878990(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82878E14;
	sub_82A10550(ctx, base);
	// stw r27,56(r28)
	PPC_STORE_U32(ctx.r28.u32 + 56, ctx.r27.u32);
loc_82878E18:
	// lwz r31,60(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 60);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82878e84
	if (cr6.eq) goto loc_82878E84;
	// lwz r30,28(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82878e64
	if (cr6.eq) goto loc_82878E64;
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// b 0x82878e4c
	goto loc_82878E4C;
loc_82878E38:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82879050
	ctx.lr = 0x82878E44;
	sub_82879050(ctx, base);
	// addis r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 65536;
	// addi r30,r30,1264
	ctx.r30.s64 = ctx.r30.s64 + 1264;
loc_82878E4C:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82878e38
	if (!cr6.eq) goto loc_82878E38;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878e64
	if (cr6.eq) goto loc_82878E64;
	// bl 0x82a10550
	ctx.lr = 0x82878E64;
	sub_82A10550(ctx, base);
loc_82878E64:
	// stw r27,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
	// stw r27,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r27.u32);
	// bl 0x828f2fa0
	ctx.lr = 0x82878E78;
	sub_828F2FA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82878E80;
	sub_82A10550(ctx, base);
	// stw r27,60(r28)
	PPC_STORE_U32(ctx.r28.u32 + 60, ctx.r27.u32);
loc_82878E84:
	// lwz r31,64(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 64);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82878ea4
	if (cr6.eq) goto loc_82878EA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82878990
	ctx.lr = 0x82878E98;
	sub_82878990(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82878EA0;
	sub_82A10550(ctx, base);
	// stw r27,64(r28)
	PPC_STORE_U32(ctx.r28.u32 + 64, ctx.r27.u32);
loc_82878EA4:
	// lwz r3,72(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878ebc
	if (cr6.eq) goto loc_82878EBC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82879050
	ctx.lr = 0x82878EB8;
	sub_82879050(ctx, base);
	// stw r27,72(r28)
	PPC_STORE_U32(ctx.r28.u32 + 72, ctx.r27.u32);
loc_82878EBC:
	// lwz r3,76(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 76);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878ed0
	if (cr6.eq) goto loc_82878ED0;
	// bl 0x82a10550
	ctx.lr = 0x82878ECC;
	sub_82A10550(ctx, base);
	// stw r27,76(r28)
	PPC_STORE_U32(ctx.r28.u32 + 76, ctx.r27.u32);
loc_82878ED0:
	// lwz r3,80(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878ee8
	if (cr6.eq) goto loc_82878EE8;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82879050
	ctx.lr = 0x82878EE4;
	sub_82879050(ctx, base);
	// stw r27,80(r28)
	PPC_STORE_U32(ctx.r28.u32 + 80, ctx.r27.u32);
loc_82878EE8:
	// lwz r3,84(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878f00
	if (cr6.eq) goto loc_82878F00;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82879050
	ctx.lr = 0x82878EFC;
	sub_82879050(ctx, base);
	// stw r27,84(r28)
	PPC_STORE_U32(ctx.r28.u32 + 84, ctx.r27.u32);
loc_82878F00:
	// lwz r3,88(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878f14
	if (cr6.eq) goto loc_82878F14;
	// bl 0x82a10550
	ctx.lr = 0x82878F10;
	sub_82A10550(ctx, base);
	// stw r27,88(r28)
	PPC_STORE_U32(ctx.r28.u32 + 88, ctx.r27.u32);
loc_82878F14:
	// lwz r31,44(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 44);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82878f68
	if (cr6.eq) goto loc_82878F68;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878f50
	if (cr6.eq) goto loc_82878F50;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82878f4c
	if (cr6.eq) goto loc_82878F4C;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82878F40:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82878f40
	if (!cr6.eq) goto loc_82878F40;
loc_82878F4C:
	// bl 0x82a10550
	ctx.lr = 0x82878F50;
	sub_82A10550(ctx, base);
loc_82878F50:
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// bl 0x82a10550
	ctx.lr = 0x82878F64;
	sub_82A10550(ctx, base);
	// stw r27,44(r28)
	PPC_STORE_U32(ctx.r28.u32 + 44, ctx.r27.u32);
loc_82878F68:
	// lwz r31,48(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 48);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82878fbc
	if (cr6.eq) goto loc_82878FBC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82878fa4
	if (cr6.eq) goto loc_82878FA4;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x82878fa0
	if (cr6.eq) goto loc_82878FA0;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82878F94:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82878f94
	if (!cr6.eq) goto loc_82878F94;
loc_82878FA0:
	// bl 0x82a10550
	ctx.lr = 0x82878FA4;
	sub_82A10550(ctx, base);
loc_82878FA4:
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// bl 0x82a10550
	ctx.lr = 0x82878FB8;
	sub_82A10550(ctx, base);
	// stw r27,48(r28)
	PPC_STORE_U32(ctx.r28.u32 + 48, ctx.r27.u32);
loc_82878FBC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r31,r28,28
	ctx.r31.s64 = ctx.r28.s64 + 28;
	// stw r27,-20780(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20780, ctx.r27.u32);
	// lwz r11,32(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lbz r11,21(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 21);
	// b 0x82879008
	goto loc_82879008;
loc_82878FE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,8(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// bl 0x821bea40
	ctx.lr = 0x82878FEC;
	sub_821BEA40(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwz r29,0(r29)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// beq cr6,0x82879000
	if (cr6.eq) goto loc_82879000;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x82879000;
	sub_82A10550(ctx, base);
loc_82879000:
	// lbz r11,21(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 21);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82879008:
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82878fe0
	if (cr0.eq) goto loc_82878FE0;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// beq 0x8287903c
	if (cr0.eq) goto loc_8287903C;
	// bl 0x82a10550
	ctx.lr = 0x8287903C;
	sub_82A10550(ctx, base);
loc_8287903C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828f2fa0
	ctx.lr = 0x82879044;
	sub_828F2FA0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287904C"))) PPC_WEAK_FUNC(sub_8287904C);
PPC_FUNC_IMPL(__imp__sub_8287904C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82879050"))) PPC_WEAK_FUNC(sub_82879050);
PPC_FUNC_IMPL(__imp__sub_82879050) {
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
	// lis r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addis r7,r3,1
	ctx.r7.s64 = ctx.r3.s64 + 65536;
	// ori r8,r10,64704
	ctx.r8.u64 = ctx.r10.u64 | 64704;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r6,r9,-1336
	ctx.r6.s64 = ctx.r9.s64 + -1336;
	// addi r7,r7,-1184
	ctx.r7.s64 = ctx.r7.s64 + -1184;
	// li r10,5
	ctx.r10.s64 = 5;
	// addis r9,r3,1
	ctx.r9.s64 = ctx.r3.s64 + 65536;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r9,r9,-1936
	ctx.r9.s64 = ctx.r9.s64 + -1936;
	// stwx r11,r3,r8
	PPC_STORE_U32(ctx.r3.u32 + ctx.r8.u32, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,240(r7)
	PPC_STORE_U32(ctx.r7.u32 + 240, ctx.r11.u32);
	// addi r9,r9,352
	ctx.r9.s64 = ctx.r9.s64 + 352;
	// stw r6,16(r7)
	PPC_STORE_U32(ctx.r7.u32 + 16, ctx.r6.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828790A4:
	// stwu r11,-848(r9)
	ea = -848 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x828790a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828790A4;
	// li r9,2
	ctx.r9.s64 = 2;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,-6176
	ctx.r10.s64 = ctx.r10.s64 + -6176;
	// addi r10,r10,352
	ctx.r10.s64 = ctx.r10.s64 + 352;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828790C0:
	// stwu r11,-848(r10)
	ea = -848 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828790c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828790C0;
	// li r9,4
	ctx.r9.s64 = 4;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,-7872
	ctx.r10.s64 = ctx.r10.s64 + -7872;
	// addi r10,r10,352
	ctx.r10.s64 = ctx.r10.s64 + 352;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828790DC:
	// stwu r11,-848(r10)
	ea = -848 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828790dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828790DC;
	// li r9,64
	ctx.r9.s64 = 64;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// addi r10,r10,-11264
	ctx.r10.s64 = ctx.r10.s64 + -11264;
	// addi r10,r10,352
	ctx.r10.s64 = ctx.r10.s64 + 352;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828790F8:
	// stwu r11,-848(r10)
	ea = -848 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828790f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828790F8;
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82879110
	if (cr0.eq) goto loc_82879110;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82879110;
	sub_82A10550(ctx, base);
loc_82879110:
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

__attribute__((alias("__imp__sub_82879128"))) PPC_WEAK_FUNC(sub_82879128);
PPC_FUNC_IMPL(__imp__sub_82879128) {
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
	ctx.lr = 0x82879130;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x828f3000
	ctx.lr = 0x82879140;
	sub_828F3000(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// bne cr6,0x82879164
	if (!cr6.eq) goto loc_82879164;
loc_82879148:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879284
	if (cr6.eq) goto loc_82879284;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// b 0x82879278
	goto loc_82879278;
loc_82879164:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828791a4
	if (cr6.eq) goto loc_828791A4;
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x8287919c
	goto loc_8287919C;
loc_82879180:
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82879148
	if (cr6.eq) goto loc_82879148;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x82879194;
	sub_82739228(ctx, base);
	// lwz r10,32(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_8287919C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82879180
	if (!cr6.eq) goto loc_82879180;
loc_828791A4:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828791B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r3,24
	ctx.r3.s64 = 24;
	// addi r30,r31,28
	ctx.r30.s64 = ctx.r31.s64 + 28;
	// bl 0x821b0158
	ctx.lr = 0x828791C8;
	sub_821B0158(ctx, base);
	// mr. r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8287928c
	if (cr0.eq) goto loc_8287928C;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r27,0
	ctx.r27.s64 = 0;
	// addic. r10,r7,12
	xer.ca = ctx.r7.u32 > 4294967283;
	ctx.r10.s64 = ctx.r7.s64 + 12;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r11.u32);
	// stb r27,20(r7)
	PPC_STORE_U8(ctx.r7.u32 + 20, ctx.r27.u8);
	// stb r27,21(r7)
	PPC_STORE_U8(ctx.r7.u32 + 21, ctx.r27.u8);
	// beq 0x82879204
	if (cr0.eq) goto loc_82879204;
	// stw r29,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r29.u32);
	// stw r28,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r28.u32);
loc_82879204:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82879254
	if (!cr0.eq) goto loc_82879254;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
loc_82879224:
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r5,r9,31
	ctx.r5.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x82879244
	if (cr0.eq) goto loc_82879244;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82879248
	goto loc_82879248;
loc_82879244:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_82879248:
	// lbz r9,21(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82879224
	if (cr0.eq) goto loc_82879224;
loc_82879254:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828d1818
	ctx.lr = 0x82879260;
	sub_828D1818(ctx, base);
	// stw r31,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r31.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879284
	if (cr6.eq) goto loc_82879284;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r27,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r27.u32);
loc_82879278:
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82fb1a00
	ctx.lr = 0x82879284;
	sub_82FB1A00(ctx, base);
loc_82879284:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
loc_8287928C:
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,13020
	ctx.r11.s64 = ctx.r11.s64 + 13020;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x821b13e0
	ctx.lr = 0x828792A8;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_828792A8"))) PPC_WEAK_FUNC(sub_828792A8);
PPC_FUNC_IMPL(__imp__sub_828792A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828792B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828f3000
	ctx.lr = 0x828792C0;
	sub_828F3000(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x828792e4
	if (!cr6.eq) goto loc_828792E4;
loc_828792C8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879358
	if (cr6.eq) goto loc_82879358;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// b 0x8287934c
	goto loc_8287934C;
loc_828792E4:
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828792c8
	if (cr6.eq) goto loc_828792C8;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// b 0x82879320
	goto loc_82879320;
loc_82879304:
	// lwz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x8287932c
	if (cr6.eq) goto loc_8287932C;
	// bl 0x82739228
	ctx.lr = 0x82879318;
	sub_82739228(ctx, base);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82879320:
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82879304
	if (!cr6.eq) goto loc_82879304;
	// b 0x82879338
	goto loc_82879338;
loc_8287932C:
	// stw r29,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// addi r4,r31,28
	ctx.r4.s64 = ctx.r31.s64 + 28;
	// bl 0x828d0a78
	ctx.lr = 0x82879338;
	sub_828D0A78(ctx, base);
loc_82879338:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879358
	if (cr6.eq) goto loc_82879358;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// stw r29,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r29.u32);
loc_8287934C:
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82fb1a00
	ctx.lr = 0x82879358;
	sub_82FB1A00(ctx, base);
loc_82879358:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82879360"))) PPC_WEAK_FUNC(sub_82879360);
PPC_FUNC_IMPL(__imp__sub_82879360) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82879368;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,48(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x82879464
	goto loc_82879464;
loc_8287937C:
	// lwz r31,56(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 56);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828f3000
	ctx.lr = 0x82879388;
	sub_828F3000(ctx, base);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r30,r31,28
	ctx.r30.s64 = ctx.r31.s64 + 28;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x828793c8
	if (cr6.lt) goto loc_828793C8;
	// lwz r11,48(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subfic r11,r11,1
	xer.ca = ctx.r11.u32 <= 1;
	ctx.r11.s64 = 1 - ctx.r11.s64;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x8287a350
	ctx.lr = 0x828793C8;
	sub_8287A350(ctx, base);
loc_828793C8:
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// divwu r8,r9,r11
	ctx.r8.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// twllei r11,0
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82879400;
	sub_82A12C20(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// beq cr6,0x82879438
	if (cr6.eq) goto loc_82879438;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879438
	if (cr6.eq) goto loc_82879438;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x82a3b2d8
	ctx.lr = 0x82879438;
	sub_82A3B2D8(ctx, base);
loc_82879438:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287945c
	if (cr6.eq) goto loc_8287945C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x8287945C;
	sub_82FB1A00(ctx, base);
loc_8287945C:
	// lwz r30,48(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 48);
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
loc_82879464:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x8287937c
	if (!cr6.eq) goto loc_8287937C;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rotlwi r31,r11,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// beq cr6,0x828794d0
	if (cr6.eq) goto loc_828794D0;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r31.u32, xer);
	// beq cr6,0x828794ac
	if (cr6.eq) goto loc_828794AC;
loc_8287948C:
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287949C;
	sub_82A12C20(ctx, base);
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r31.u32, xer);
	// bne cr6,0x8287948c
	if (!cr6.eq) goto loc_8287948C;
loc_828794AC:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// beq cr6,0x828794cc
	if (cr6.eq) goto loc_828794CC;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_828794C0:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x828794c0
	if (!cr6.eq) goto loc_828794C0;
loc_828794CC:
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
loc_828794D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828794D8"))) PPC_WEAK_FUNC(sub_828794D8);
PPC_FUNC_IMPL(__imp__sub_828794D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828794E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,44(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// b 0x828795cc
	goto loc_828795CC;
loc_828794F4:
	// lwz r31,64(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 64);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828f3000
	ctx.lr = 0x82879500;
	sub_828F3000(ctx, base);
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// addi r30,r31,28
	ctx.r30.s64 = ctx.r31.s64 + 28;
	// b 0x82879520
	goto loc_82879520;
loc_82879510:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246d6f0
	ctx.lr = 0x82879518;
	sub_8246D6F0(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
loc_82879520:
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lwz r8,48(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x82879510
	if (!cr6.lt) goto loc_82879510;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// twllei r11,0
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,64
	ctx.r5.s64 = 64;
	// divwu r8,r9,r11
	ctx.r8.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mullw r11,r8,r11
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82879568;
	sub_82A12C20(ctx, base);
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// beq cr6,0x828795a0
	if (cr6.eq) goto loc_828795A0;
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828795a0
	if (cr6.eq) goto loc_828795A0;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x82a3b2d8
	ctx.lr = 0x828795A0;
	sub_82A3B2D8(ctx, base);
loc_828795A0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828795c4
	if (cr6.eq) goto loc_828795C4;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x828795C4;
	sub_82FB1A00(ctx, base);
loc_828795C4:
	// lwz r30,44(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + 44);
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
loc_828795CC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x828794f4
	if (!cr6.eq) goto loc_828794F4;
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// rotlwi r31,r11,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// beq cr6,0x82879638
	if (cr6.eq) goto loc_82879638;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r31.u32, xer);
	// beq cr6,0x82879614
	if (cr6.eq) goto loc_82879614;
loc_828795F4:
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82879604;
	sub_82A12C20(ctx, base);
	// addi r28,r28,64
	ctx.r28.s64 = ctx.r28.s64 + 64;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// cmplw cr6,r28,r31
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r31.u32, xer);
	// bne cr6,0x828795f4
	if (!cr6.eq) goto loc_828795F4;
loc_82879614:
	// lwz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// beq cr6,0x82879634
	if (cr6.eq) goto loc_82879634;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_82879628:
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82879628
	if (!cr6.eq) goto loc_82879628;
loc_82879634:
	// stw r29,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r29.u32);
loc_82879638:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82879640"))) PPC_WEAK_FUNC(sub_82879640);
PPC_FUNC_IMPL(__imp__sub_82879640) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82879648;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,424
	ctx.r5.s64 = 424;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,88(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// bl 0x82a0fbe0
	ctx.lr = 0x82879660;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,88(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// bl 0x828f3000
	ctx.lr = 0x8287966C;
	sub_828F3000(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828796b4
	if (cr6.eq) goto loc_828796B4;
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x828796ac
	goto loc_828796AC;
loc_82879688:
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828796A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x828796A8;
	sub_82739228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828796AC:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82879688
	if (!cr6.eq) goto loc_82879688;
loc_828796B4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828796d8
	if (cr6.eq) goto loc_828796D8;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x828796D8;
	sub_82FB1A00(ctx, base);
loc_828796D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82879360
	ctx.lr = 0x828796E0;
	sub_82879360(ctx, base);
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828796f0
	if (cr6.eq) goto loc_828796F0;
	// bl 0x8288c7f0
	ctx.lr = 0x828796F0;
	sub_8288C7F0(ctx, base);
loc_828796F0:
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879704
	if (cr6.eq) goto loc_82879704;
	// lwz r4,88(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// bl 0x8288cd28
	ctx.lr = 0x82879704;
	sub_8288CD28(ctx, base);
loc_82879704:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287970C"))) PPC_WEAK_FUNC(sub_8287970C);
PPC_FUNC_IMPL(__imp__sub_8287970C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82879710"))) PPC_WEAK_FUNC(sub_82879710);
PPC_FUNC_IMPL(__imp__sub_82879710) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82879718;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,424
	ctx.r5.s64 = 424;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,76(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// bl 0x82a0fbe0
	ctx.lr = 0x82879730;
	sub_82A0FBE0(ctx, base);
	// lwz r3,52(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879744
	if (cr6.eq) goto loc_82879744;
	// lwz r4,76(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// bl 0x8288c6f8
	ctx.lr = 0x82879744;
	sub_8288C6F8(ctx, base);
loc_82879744:
	// lwz r3,56(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 56);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879754
	if (cr6.eq) goto loc_82879754;
	// bl 0x8288cc00
	ctx.lr = 0x82879754;
	sub_8288CC00(ctx, base);
loc_82879754:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,76(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// bl 0x828f3000
	ctx.lr = 0x82879760;
	sub_828F3000(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828797a8
	if (cr6.eq) goto loc_828797A8;
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x828797a0
	goto loc_828797A0;
loc_8287977C:
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82879794;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x8287979C;
	sub_82739228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_828797A0:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x8287977c
	if (!cr6.eq) goto loc_8287977C;
loc_828797A8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828797cc
	if (cr6.eq) goto loc_828797CC;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x828797CC;
	sub_82FB1A00(ctx, base);
loc_828797CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828797D4"))) PPC_WEAK_FUNC(sub_828797D4);
PPC_FUNC_IMPL(__imp__sub_828797D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828797D8"))) PPC_WEAK_FUNC(sub_828797D8);
PPC_FUNC_IMPL(__imp__sub_828797D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828797E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,72(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 72);
	// bl 0x82878680
	ctx.lr = 0x828797F0;
	sub_82878680(ctx, base);
	// bl 0x822dca78
	ctx.lr = 0x828797F4;
	sub_822DCA78(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lwz r10,72(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// ori r11,r11,1252
	ctx.r11.u64 = ctx.r11.u64 | 1252;
	// stwx r3,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,72(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x828f3000
	ctx.lr = 0x82879810;
	sub_828F3000(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879858
	if (cr6.eq) goto loc_82879858;
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82879850
	goto loc_82879850;
loc_8287982C:
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82879844;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x8287984C;
	sub_82739228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82879850:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x8287982c
	if (!cr6.eq) goto loc_8287982C;
loc_82879858:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287987c
	if (cr6.eq) goto loc_8287987C;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x8287987C;
	sub_82FB1A00(ctx, base);
loc_8287987C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828794d8
	ctx.lr = 0x82879884;
	sub_828794D8(ctx, base);
	// lwz r3,64(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879894
	if (cr6.eq) goto loc_82879894;
	// bl 0x8288caa0
	ctx.lr = 0x82879894;
	sub_8288CAA0(ctx, base);
loc_82879894:
	// lwz r3,60(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828798a8
	if (cr6.eq) goto loc_828798A8;
	// lwz r4,72(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// bl 0x8288ce38
	ctx.lr = 0x828798A8;
	sub_8288CE38(ctx, base);
loc_828798A8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828798B0"))) PPC_WEAK_FUNC(sub_828798B0);
PPC_FUNC_IMPL(__imp__sub_828798B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828798B8;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x822dca78
	ctx.lr = 0x828798C4;
	sub_822DCA78(ctx, base);
	// lwz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 64);
	// addi r29,r3,-33
	ctx.r29.s64 = ctx.r3.s64 + -33;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828798dc
	if (cr6.eq) goto loc_828798DC;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8288cc00
	ctx.lr = 0x828798DC;
	sub_8288CC00(ctx, base);
loc_828798DC:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879990
	if (cr6.eq) goto loc_82879990;
	// lwz r3,80(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82878680
	ctx.lr = 0x828798F0;
	sub_82878680(ctx, base);
	// lwz r3,84(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// bl 0x82878680
	ctx.lr = 0x828798F8;
	sub_82878680(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// lwz r5,84(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r4,80(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r3,60(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x8288c970
	ctx.lr = 0x8287990C;
	sub_8288C970(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r28,84(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r27,80(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x828f3000
	ctx.lr = 0x8287991C;
	sub_828F3000(ctx, base);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287996c
	if (cr6.eq) goto loc_8287996C;
	// lwz r30,32(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82879964
	goto loc_82879964;
loc_82879938:
	// lwz r3,16(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82879958;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82739228
	ctx.lr = 0x82879960;
	sub_82739228(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82879964:
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82879938
	if (!cr6.eq) goto loc_82879938;
loc_8287996C:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82879990
	if (cr6.eq) goto loc_82879990;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r10,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x82fb1a00
	ctx.lr = 0x82879990;
	sub_82FB1A00(ctx, base);
loc_82879990:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82879998"))) PPC_WEAK_FUNC(sub_82879998);
PPC_FUNC_IMPL(__imp__sub_82879998) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828799cc
	if (!cr0.eq) goto loc_828799CC;
	// bl 0x8247bf30
	ctx.lr = 0x828799C4;
	sub_8247BF30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828799e0
	if (cr0.eq) goto loc_828799E0;
loc_828799CC:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828799DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828799f8
	goto loc_828799F8;
loc_828799E0:
	// bl 0x8247bf90
	ctx.lr = 0x828799E4;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828799f8
	if (cr0.eq) goto loc_828799F8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,48(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	// bl 0x82879a88
	ctx.lr = 0x828799F8;
	sub_82879A88(ctx, base);
loc_828799F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82879A10"))) PPC_WEAK_FUNC(sub_82879A10);
PPC_FUNC_IMPL(__imp__sub_82879A10) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82879a60
	if (!cr0.eq) goto loc_82879A60;
	// bl 0x8247bf30
	ctx.lr = 0x82879A3C;
	sub_8247BF30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82879a54
	if (cr0.eq) goto loc_82879A54;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,44(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	// bl 0x82879a88
	ctx.lr = 0x82879A50;
	sub_82879A88(ctx, base);
	// b 0x82879a70
	goto loc_82879A70;
loc_82879A54:
	// bl 0x8247bf90
	ctx.lr = 0x82879A58;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82879a70
	if (cr0.eq) goto loc_82879A70;
loc_82879A60:
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82879A70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82879A70:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82879A88"))) PPC_WEAK_FUNC(sub_82879A88);
PPC_FUNC_IMPL(__imp__sub_82879A88) {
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
	// bge cr6,0x82879ac0
	if (!cr6.lt) goto loc_82879AC0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82879ac4
	if (!cr6.gt) goto loc_82879AC4;
loc_82879AC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82879AC4:
	// lwz r9,8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq 0x82879b6c
	if (cr0.eq) goto loc_82879B6C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r8,r11,r30
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// srawi r30,r8,6
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r8.s32 >> 6;
	// bne cr6,0x82879b50
	if (!cr6.eq) goto loc_82879B50;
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
	// ble cr6,0x82879b08
	if (!cr6.gt) goto loc_82879B08;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879B08;
	sub_82A0F810(ctx, base);
loc_82879B08:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879b50
	if (!cr6.gt) goto loc_82879B50;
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
	// blt cr6,0x82879b3c
	if (cr6.lt) goto loc_82879B3C;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82879B3C:
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x82879b48
	if (!cr6.lt) goto loc_82879B48;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
loc_82879B48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82879fe8
	ctx.lr = 0x82879B50;
	sub_82879FE8(ctx, base);
loc_82879B50:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879bf8
	if (cr6.eq) goto loc_82879BF8;
	// b 0x82879bf0
	goto loc_82879BF0;
loc_82879B6C:
	// bne cr6,0x82879be0
	if (!cr6.eq) goto loc_82879BE0;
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
	// ble cr6,0x82879b98
	if (!cr6.gt) goto loc_82879B98;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879B98;
	sub_82A0F810(ctx, base);
loc_82879B98:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// srawi r11,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879be0
	if (!cr6.gt) goto loc_82879BE0;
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
	// blt cr6,0x82879bcc
	if (cr6.lt) goto loc_82879BCC;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82879BCC:
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x82879bd8
	if (!cr6.lt) goto loc_82879BD8;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
loc_82879BD8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82879fe8
	ctx.lr = 0x82879BE0;
	sub_82879FE8(ctx, base);
loc_82879BE0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879bf8
	if (cr6.eq) goto loc_82879BF8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82879BF0:
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82879BF8;
	sub_82A12C20(ctx, base);
loc_82879BF8:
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

__attribute__((alias("__imp__sub_82879C1C"))) PPC_WEAK_FUNC(sub_82879C1C);
PPC_FUNC_IMPL(__imp__sub_82879C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82879C20"))) PPC_WEAK_FUNC(sub_82879C20);
PPC_FUNC_IMPL(__imp__sub_82879C20) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82879C28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828f2ee8
	ctx.lr = 0x82879C38;
	sub_828F2EE8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r3,64
	ctx.r3.s64 = 64;
	// stw r31,28(r27)
	PPC_STORE_U32(ctx.r27.u32 + 28, ctx.r31.u32);
	// addi r28,r27,28
	ctx.r28.s64 = ctx.r27.s64 + 28;
	// stw r31,32(r27)
	PPC_STORE_U32(ctx.r27.u32 + 32, ctx.r31.u32);
	// stw r31,36(r27)
	PPC_STORE_U32(ctx.r27.u32 + 36, ctx.r31.u32);
	// bl 0x821b0158
	ctx.lr = 0x82879C54;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82879c88
	if (cr0.eq) goto loc_82879C88;
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r31,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r31.u32);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82879C74:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82879c74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82879C74;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r31,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r31.u32);
	// b 0x82879c8c
	goto loc_82879C8C;
loc_82879C88:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_82879C8C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82879ca8
	if (cr6.eq) goto loc_82879CA8;
loc_82879C94:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82879a88
	ctx.lr = 0x82879CA0;
	sub_82879A88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82879c94
	if (!cr0.eq) goto loc_82879C94;
loc_82879CA8:
	// stw r31,44(r27)
	PPC_STORE_U32(ctx.r27.u32 + 44, ctx.r31.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r31,48(r27)
	PPC_STORE_U32(ctx.r27.u32 + 48, ctx.r31.u32);
	// beq cr6,0x82879cc0
	if (cr6.eq) goto loc_82879CC0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x82879CC0;
	sub_82A10550(ctx, base);
loc_82879CC0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82879CCC"))) PPC_WEAK_FUNC(sub_82879CCC);
PPC_FUNC_IMPL(__imp__sub_82879CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82879CD0"))) PPC_WEAK_FUNC(sub_82879CD0);
PPC_FUNC_IMPL(__imp__sub_82879CD0) {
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
	// bge cr6,0x82879d08
	if (!cr6.lt) goto loc_82879D08;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82879d0c
	if (!cr6.gt) goto loc_82879D0C;
loc_82879D08:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82879D0C:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x82879db8
	if (cr0.eq) goto loc_82879DB8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,424
	ctx.r11.s64 = 424;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x82879d9c
	if (!cr6.eq) goto loc_82879D9C;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,154
	ctx.r7.s64 = 10092544;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,37094
	ctx.r7.u64 = ctx.r7.u64 | 37094;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x82879d54
	if (!cr6.gt) goto loc_82879D54;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879D54;
	sub_82A0F810(ctx, base);
loc_82879D54:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879d9c
	if (!cr6.gt) goto loc_82879D9C;
	// lis r8,154
	ctx.r8.s64 = 10092544;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37095
	ctx.r8.u64 = ctx.r8.u64 | 37095;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82879d88
	if (cr6.lt) goto loc_82879D88;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82879D88:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82879d94
	if (!cr6.lt) goto loc_82879D94;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82879D94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287a108
	ctx.lr = 0x82879D9C;
	sub_8287A108(ctx, base);
loc_82879D9C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,424
	ctx.r10.s64 = ctx.r30.s64 * 424;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879e48
	if (cr6.eq) goto loc_82879E48;
	// b 0x82879e40
	goto loc_82879E40;
loc_82879DB8:
	// bne cr6,0x82879e30
	if (!cr6.eq) goto loc_82879E30;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,424
	ctx.r11.s64 = 424;
	// lis r7,154
	ctx.r7.s64 = 10092544;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,37094
	ctx.r7.u64 = ctx.r7.u64 | 37094;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x82879de8
	if (!cr6.gt) goto loc_82879DE8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879DE8;
	sub_82A0F810(ctx, base);
loc_82879DE8:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879e30
	if (!cr6.gt) goto loc_82879E30;
	// lis r8,154
	ctx.r8.s64 = 10092544;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,37095
	ctx.r8.u64 = ctx.r8.u64 | 37095;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82879e1c
	if (cr6.lt) goto loc_82879E1C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82879E1C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82879e28
	if (!cr6.lt) goto loc_82879E28;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82879E28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287a108
	ctx.lr = 0x82879E30;
	sub_8287A108(ctx, base);
loc_82879E30:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879e48
	if (cr6.eq) goto loc_82879E48;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82879E40:
	// li r5,424
	ctx.r5.s64 = 424;
	// bl 0x82a12c20
	ctx.lr = 0x82879E48;
	sub_82A12C20(ctx, base);
loc_82879E48:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,424
	ctx.r11.s64 = ctx.r11.s64 + 424;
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

__attribute__((alias("__imp__sub_82879E6C"))) PPC_WEAK_FUNC(sub_82879E6C);
PPC_FUNC_IMPL(__imp__sub_82879E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82879E70"))) PPC_WEAK_FUNC(sub_82879E70);
PPC_FUNC_IMPL(__imp__sub_82879E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82879E78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82879ea0
	if (!cr6.lt) goto loc_82879EA0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x82879ea4
	if (!cr6.gt) goto loc_82879EA4;
loc_82879EA0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82879EA4:
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq 0x82879f4c
	if (cr0.eq) goto loc_82879F4C;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// ori r31,r8,1264
	ctx.r31.u64 = ctx.r8.u64 | 1264;
	// subf r8,r11,r29
	ctx.r8.s64 = ctx.r29.s64 - ctx.r11.s64;
	// divw r29,r8,r31
	ctx.r29.s32 = PPCDivide(ctx.r8.s32, ctx.r31.s32);
	// bne cr6,0x82879f30
	if (!cr6.eq) goto loc_82879F30;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r31
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// cmplwi cr6,r10,64294
	cr6.compare<uint32_t>(ctx.r10.u32, 64294, xer);
	// ble cr6,0x82879ee8
	if (!cr6.gt) goto loc_82879EE8;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879EE8;
	sub_82A0F810(ctx, base);
loc_82879EE8:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// divw r11,r11,r31
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879f30
	if (!cr6.gt) goto loc_82879F30;
	// lis r8,0
	ctx.r8.s64 = 0;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,64295
	ctx.r8.u64 = ctx.r8.u64 | 64295;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82879f1c
	if (cr6.lt) goto loc_82879F1C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82879F1C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82879f28
	if (!cr6.lt) goto loc_82879F28;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82879F28:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8287a228
	ctx.lr = 0x82879F30;
	sub_8287A228(ctx, base);
loc_82879F30:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879fd4
	if (cr6.eq) goto loc_82879FD4;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mullw r10,r29,r31
	ctx.r10.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r31.s32);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82879fd0
	goto loc_82879FD0;
loc_82879F4C:
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r31,r11,1264
	ctx.r31.u64 = ctx.r11.u64 | 1264;
	// bne cr6,0x82879fc0
	if (!cr6.eq) goto loc_82879FC0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r31
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// cmplwi cr6,r10,64294
	cr6.compare<uint32_t>(ctx.r10.u32, 64294, xer);
	// ble cr6,0x82879f78
	if (!cr6.gt) goto loc_82879F78;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82879F78;
	sub_82A0F810(ctx, base);
loc_82879F78:
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// divw r11,r11,r31
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82879fc0
	if (!cr6.gt) goto loc_82879FC0;
	// lis r8,0
	ctx.r8.s64 = 0;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,64295
	ctx.r8.u64 = ctx.r8.u64 | 64295;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82879fac
	if (cr6.lt) goto loc_82879FAC;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82879FAC:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82879fb8
	if (!cr6.lt) goto loc_82879FB8;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82879FB8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8287a228
	ctx.lr = 0x82879FC0;
	sub_8287A228(ctx, base);
loc_82879FC0:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82879fd4
	if (cr6.eq) goto loc_82879FD4;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
loc_82879FD0:
	// bl 0x8287a468
	ctx.lr = 0x82879FD4;
	sub_8287A468(ctx, base);
loc_82879FD4:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82879FE8"))) PPC_WEAK_FUNC(sub_82879FE8);
PPC_FUNC_IMPL(__imp__sub_82879FE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82879FF0;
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
	// ble cr6,0x8287a018
	if (!cr6.gt) goto loc_8287A018;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x8287A018;
	sub_82A0F810(ctx, base);
loc_8287A018:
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
	// bge cr6,0x8287a0e0
	if (!cr6.lt) goto loc_8287A0E0;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8287a04c
	if (cr6.eq) goto loc_8287A04C;
	// rlwinm r3,r26,6,0,25
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 6) & 0xFFFFFFC0;
	// bl 0x821b0158
	ctx.lr = 0x8287A044;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x8287a0e8
	if (cr0.eq) goto loc_8287A0E8;
loc_8287A04C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// beq cr6,0x8287a08c
	if (cr6.eq) goto loc_8287A08C;
loc_8287A064:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8287a07c
	if (cr6.eq) goto loc_8287A07C;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287A07C;
	sub_82A12C20(ctx, base);
loc_8287A07C:
	// addi r30,r30,64
	ctx.r30.s64 = ctx.r30.s64 + 64;
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x8287a064
	if (!cr6.eq) goto loc_8287A064;
loc_8287A08C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r10,r3,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r3.s64;
	// srawi r30,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r30.s64 = ctx.r10.s32 >> 6;
	// beq cr6,0x8287a0c4
	if (cr6.eq) goto loc_8287A0C4;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287a0c0
	if (cr6.eq) goto loc_8287A0C0;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_8287A0B4:
	// addi r10,r10,64
	ctx.r10.s64 = ctx.r10.s64 + 64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8287a0b4
	if (!cr6.eq) goto loc_8287A0B4;
loc_8287A0C0:
	// bl 0x82a10550
	ctx.lr = 0x8287A0C4;
	sub_82A10550(ctx, base);
loc_8287A0C4:
	// rlwinm r11,r26,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_8287A0E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_8287A0E8:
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
	ctx.lr = 0x8287A104;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8287A104"))) PPC_WEAK_FUNC(sub_8287A104);
PPC_FUNC_IMPL(__imp__sub_8287A104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287A108"))) PPC_WEAK_FUNC(sub_8287A108);
PPC_FUNC_IMPL(__imp__sub_8287A108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8287A110;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,154
	ctx.r11.s64 = 10092544;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,37095
	ctx.r11.u64 = ctx.r11.u64 | 37095;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x8287a138
	if (!cr6.gt) goto loc_8287A138;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x8287A138;
	sub_82A0F810(ctx, base);
loc_8287A138:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,424
	ctx.r25.s64 = 424;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x8287a204
	if (!cr6.lt) goto loc_8287A204;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x8287a170
	if (cr6.eq) goto loc_8287A170;
	// mulli r3,r26,424
	ctx.r3.s64 = ctx.r26.s64 * 424;
	// bl 0x821b0158
	ctx.lr = 0x8287A168;
	sub_821B0158(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x8287a20c
	if (cr0.eq) goto loc_8287A20C;
loc_8287A170:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lwz r28,4(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x8287a1b0
	if (cr6.eq) goto loc_8287A1B0;
loc_8287A188:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8287a1a0
	if (cr6.eq) goto loc_8287A1A0;
	// li r5,424
	ctx.r5.s64 = 424;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287A1A0;
	sub_82A12C20(ctx, base);
loc_8287A1A0:
	// addi r30,r30,424
	ctx.r30.s64 = ctx.r30.s64 + 424;
	// addi r29,r29,424
	ctx.r29.s64 = ctx.r29.s64 + 424;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// bne cr6,0x8287a188
	if (!cr6.eq) goto loc_8287A188;
loc_8287A1B0:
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
	// beq cr6,0x8287a1e8
	if (cr6.eq) goto loc_8287A1E8;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287a1e4
	if (cr6.eq) goto loc_8287A1E4;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
loc_8287A1D8:
	// addi r10,r10,424
	ctx.r10.s64 = ctx.r10.s64 + 424;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8287a1d8
	if (!cr6.eq) goto loc_8287A1D8;
loc_8287A1E4:
	// bl 0x82a10550
	ctx.lr = 0x8287A1E8;
	sub_82A10550(ctx, base);
loc_8287A1E8:
	// mulli r11,r26,424
	ctx.r11.s64 = ctx.r26.s64 * 424;
	// stw r27,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r27.u32);
	// mulli r10,r30,424
	ctx.r10.s64 = ctx.r30.s64 * 424;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_8287A204:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_8287A20C:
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
	ctx.lr = 0x8287A228;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8287A228"))) PPC_WEAK_FUNC(sub_8287A228);
PPC_FUNC_IMPL(__imp__sub_8287A228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8287A230;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,64295
	cr6.compare<uint32_t>(ctx.r4.u32, 64295, xer);
	// ble cr6,0x8287a250
	if (!cr6.gt) goto loc_8287A250;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x8287A250;
	sub_82A0F810(ctx, base);
loc_8287A250:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r9,8(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// ori r31,r10,1264
	ctx.r31.u64 = ctx.r10.u64 | 1264;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// divw r11,r11,r31
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r31.s32);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// bge cr6,0x8287a328
	if (!cr6.lt) goto loc_8287A328;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8287a28c
	if (cr6.eq) goto loc_8287A28C;
	// mullw r3,r25,r31
	ctx.r3.s64 = int64_t(ctx.r25.s32) * int64_t(ctx.r31.s32);
	// bl 0x821b0158
	ctx.lr = 0x8287A284;
	sub_821B0158(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq 0x8287a330
	if (cr0.eq) goto loc_8287A330;
loc_8287A28C:
	// lwz r29,0(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// lwz r26,4(r30)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8287a2b8
	goto loc_8287A2B8;
loc_8287A29C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8287a2b0
	if (cr6.eq) goto loc_8287A2B0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8287a468
	ctx.lr = 0x8287A2B0;
	sub_8287A468(ctx, base);
loc_8287A2B0:
	// add r29,r29,r31
	ctx.r29.u64 = ctx.r29.u64 + ctx.r31.u64;
	// add r28,r28,r31
	ctx.r28.u64 = ctx.r28.u64 + ctx.r31.u64;
loc_8287A2B8:
	// cmplw cr6,r29,r26
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r26.u32, xer);
	// bne cr6,0x8287a29c
	if (!cr6.eq) goto loc_8287A29C;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r29,4(r30)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// subf r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	// divw r26,r10,r31
	ctx.r26.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// beq cr6,0x8287a30c
	if (cr6.eq) goto loc_8287A30C;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8287a2fc
	if (cr6.eq) goto loc_8287A2FC;
loc_8287A2E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82879050
	ctx.lr = 0x8287A2F0;
	sub_82879050(ctx, base);
	// add r28,r28,r31
	ctx.r28.u64 = ctx.r28.u64 + ctx.r31.u64;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r29.u32, xer);
	// bne cr6,0x8287a2e4
	if (!cr6.eq) goto loc_8287A2E4;
loc_8287A2FC:
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287a30c
	if (cr6.eq) goto loc_8287A30C;
	// bl 0x82a10550
	ctx.lr = 0x8287A30C;
	sub_82A10550(ctx, base);
loc_8287A30C:
	// mullw r11,r25,r31
	ctx.r11.s64 = int64_t(ctx.r25.s32) * int64_t(ctx.r31.s32);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// mullw r10,r26,r31
	ctx.r10.s64 = int64_t(ctx.r26.s32) * int64_t(ctx.r31.s32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + ctx.r27.u64;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// stw r10,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r10.u32);
loc_8287A328:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_8287A330:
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
	ctx.lr = 0x8287A34C;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_8287A34C"))) PPC_WEAK_FUNC(sub_8287A34C);
PPC_FUNC_IMPL(__imp__sub_8287A34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287A350"))) PPC_WEAK_FUNC(sub_8287A350);
PPC_FUNC_IMPL(__imp__sub_8287A350) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8287A358;
	__savegprlr_24(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r24,r3,28
	ctx.r24.s64 = ctx.r3.s64 + 28;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r31,r11,6
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3F) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 6;
	// cmplw cr6,r4,r31
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r31.u32, xer);
	// ble cr6,0x8287a460
	if (!cr6.gt) goto loc_8287A460;
	// lwz r8,44(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// li r11,14
	ctx.r11.s64 = 14;
	// lwz r7,48(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// li r9,0
	ctx.r9.s64 = 0;
	// divwu r10,r8,r31
	ctx.r10.u32 = PPCDivide(ctx.r8.u32, ctx.r31.u32);
	// divwu r6,r7,r31
	ctx.r6.u32 = PPCDivide(ctx.r7.u32, ctx.r31.u32);
	// mullw r5,r10,r31
	ctx.r5.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mullw r11,r6,r31
	ctx.r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r31.s32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// subf r25,r11,r7
	ctx.r25.s64 = ctx.r7.s64 - ctx.r11.s64;
	// twllei r31,0
	// twllei r31,0
	// subf r26,r31,r4
	ctx.r26.s64 = ctx.r4.s64 - ctx.r31.s64;
	// subf r27,r5,r8
	ctx.r27.s64 = ctx.r8.s64 - ctx.r5.s64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8287A3C4:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8287a3c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287A3C4;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// beq cr6,0x8287a3f0
	if (cr6.eq) goto loc_8287A3F0;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
loc_8287A3DC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82879a88
	ctx.lr = 0x8287A3E8;
	sub_82879A88(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x8287a3dc
	if (!cr0.eq) goto loc_8287A3DC;
loc_8287A3F0:
	// subf. r11,r25,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r25.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287a430
	if (cr0.eq) goto loc_8287A430;
	// rlwinm r29,r31,6,0,25
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r30,r30,6,0,25
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
loc_8287A404:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r5,64
	ctx.r5.s64 = 64;
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// addi r4,r10,-64
	ctx.r4.s64 = ctx.r10.s64 + -64;
	// addi r3,r11,-64
	ctx.r3.s64 = ctx.r11.s64 + -64;
	// bl 0x82a12c20
	ctx.lr = 0x8287A420;
	sub_82A12C20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,-64
	ctx.r30.s64 = ctx.r30.s64 + -64;
	// addi r29,r29,-64
	ctx.r29.s64 = ctx.r29.s64 + -64;
	// bne 0x8287a404
	if (!cr0.eq) goto loc_8287A404;
loc_8287A430:
	// add r11,r26,r25
	ctx.r11.u64 = ctx.r26.u64 + ctx.r25.u64;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// bge cr6,0x8287a458
	if (!cr6.lt) goto loc_8287A458;
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r9,0(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r10,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 6;
loc_8287A44C:
	// add r27,r10,r27
	ctx.r27.u64 = ctx.r10.u64 + ctx.r27.u64;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x8287a44c
	if (cr6.lt) goto loc_8287A44C;
loc_8287A458:
	// stw r11,48(r28)
	PPC_STORE_U32(ctx.r28.u32 + 48, ctx.r11.u32);
	// stw r27,44(r28)
	PPC_STORE_U32(ctx.r28.u32 + 44, ctx.r27.u32);
loc_8287A460:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287A468"))) PPC_WEAK_FUNC(sub_8287A468);
PPC_FUNC_IMPL(__imp__sub_8287A468) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8287A470;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r28,63
	ctx.r28.s64 = 63;
	// subf r27,r4,r3
	ctx.r27.s64 = ctx.r3.s64 - ctx.r4.s64;
loc_8287A488:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r27,r29
	ctx.r3.u64 = ctx.r27.u64 + ctx.r29.u64;
	// bl 0x8287a750
	ctx.lr = 0x8287A494;
	sub_8287A750(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x8287a488
	if (!cr0.lt) goto loc_8287A488;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r28,3
	ctx.r28.s64 = 3;
	// ori r11,r11,54272
	ctx.r11.u64 = ctx.r11.u64 | 54272;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// subf r27,r11,r10
	ctx.r27.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8287A4C0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r27,r29
	ctx.r3.u64 = ctx.r27.u64 + ctx.r29.u64;
	// bl 0x8287a750
	ctx.lr = 0x8287A4CC;
	sub_8287A750(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x8287a4c0
	if (!cr0.lt) goto loc_8287A4C0;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// ori r11,r11,57664
	ctx.r11.u64 = ctx.r11.u64 | 57664;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// subf r27,r11,r10
	ctx.r27.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8287A4F8:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r27,r29
	ctx.r3.u64 = ctx.r27.u64 + ctx.r29.u64;
	// bl 0x8287a750
	ctx.lr = 0x8287A504;
	sub_8287A750(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x8287a4f8
	if (!cr0.lt) goto loc_8287A4F8;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r28,4
	ctx.r28.s64 = 4;
	// ori r11,r11,59360
	ctx.r11.u64 = ctx.r11.u64 | 59360;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// subf r27,r11,r10
	ctx.r27.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8287A530:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r27,r29
	ctx.r3.u64 = ctx.r27.u64 + ctx.r29.u64;
	// bl 0x8287a750
	ctx.lr = 0x8287A53C;
	sub_8287A750(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,848
	ctx.r29.s64 = ctx.r29.s64 + 848;
	// bge 0x8287a530
	if (!cr0.lt) goto loc_8287A530;
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r28,9
	ctx.r28.s64 = 9;
	// ori r11,r11,63600
	ctx.r11.u64 = ctx.r11.u64 | 63600;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// subf r27,r11,r10
	ctx.r27.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8287A568:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r27,r29
	ctx.r3.u64 = ctx.r27.u64 + ctx.r29.u64;
	// bl 0x8287a8c0
	ctx.lr = 0x8287A574;
	sub_8287A8C0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,64
	ctx.r29.s64 = ctx.r29.s64 + 64;
	// bge 0x8287a568
	if (!cr0.lt) goto loc_8287A568;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r11,r11,-1296
	ctx.r11.s64 = ctx.r11.s64 + -1296;
	// subf r7,r31,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r31.s64;
	// subf r8,r30,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r30.s64;
	// addi r10,r11,-16
	ctx.r10.s64 = ctx.r11.s64 + -16;
	// add r11,r8,r31
	ctx.r11.u64 = ctx.r8.u64 + ctx.r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_8287A5A4:
	// lfs f0,28(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f0.f64 = double(temp.f32);
	// lfsx f13,r11,r7
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,16(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,-8(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// stfs f12,-4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f0,32(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lfs f0,36(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lfs f0,40(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,16(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// lbz r9,44(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 44);
	// stb r9,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r9.u8);
	// lbz r9,45(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 45);
	// stb r9,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r9.u8);
	// lbz r9,46(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 46);
	// stb r9,22(r11)
	PPC_STORE_U8(ctx.r11.u32 + 22, ctx.r9.u8);
	// lbz r9,47(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// stb r9,23(r11)
	PPC_STORE_U8(ctx.r11.u32 + 23, ctx.r9.u8);
	// lwzu r9,48(r10)
	ea = 48 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stw r9,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r9.u32);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bdnz 0x8287a5a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287A5A4;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,64336
	ctx.r11.u64 = ctx.r11.u64 | 64336;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// ori r11,r10,64352
	ctx.r11.u64 = ctx.r10.u64 | 64352;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbzx r10,r30,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r8.u32);
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// stbx r10,r31,r8
	PPC_STORE_U8(ctx.r31.u32 + ctx.r8.u32, ctx.r10.u8);
	// bl 0x8287a948
	ctx.lr = 0x8287A638;
	sub_8287A948(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,64704
	ctx.r11.u64 = ctx.r11.u64 | 64704;
	// add r29,r30,r11
	ctx.r29.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r28,r31,r11
	ctx.r28.u64 = ctx.r31.u64 + ctx.r11.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8287aa78
	ctx.lr = 0x8287A654;
	sub_8287AA78(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r5,60
	ctx.r5.s64 = 60;
	// ori r11,r11,848
	ctx.r11.u64 = ctx.r11.u64 | 848;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lwz r11,1664(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1664);
	// stw r11,1664(r28)
	PPC_STORE_U32(ctx.r28.u32 + 1664, ctx.r11.u32);
	// lhz r11,1668(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 1668);
	// sth r11,1668(r28)
	PPC_STORE_U16(ctx.r28.u32 + 1668, ctx.r11.u16);
	// lbz r11,1670(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1670);
	// stb r11,1670(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1670, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287A684;
	sub_82A12C20(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,908
	ctx.r11.u64 = ctx.r11.u64 | 908;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r9,r10,909
	ctx.r9.u64 = ctx.r10.u64 | 909;
	// ori r10,r11,910
	ctx.r10.u64 = ctx.r11.u64 | 910;
	// ori r11,r6,912
	ctx.r11.u64 = ctx.r6.u64 | 912;
	// li r5,324
	ctx.r5.s64 = 324;
	// add r4,r30,r11
	ctx.r4.u64 = ctx.r30.u64 + ctx.r11.u64;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// lbzx r11,r30,r7
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r7.u32);
	// stbx r11,r31,r7
	PPC_STORE_U8(ctx.r31.u32 + ctx.r7.u32, ctx.r11.u8);
	// lbzx r11,r30,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r9.u32);
	// stbx r11,r31,r9
	PPC_STORE_U8(ctx.r31.u32 + ctx.r9.u32, ctx.r11.u8);
	// lbzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r10.u32);
	// stbx r11,r31,r10
	PPC_STORE_U8(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287A6D4;
	sub_82A12C20(ctx, base);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,1236
	ctx.r11.u64 = ctx.r11.u64 | 1236;
	// ori r9,r10,1240
	ctx.r9.u64 = ctx.r10.u64 | 1240;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// add r6,r30,r9
	ctx.r6.u64 = ctx.r30.u64 + ctx.r9.u64;
	// add r5,r31,r9
	ctx.r5.u64 = ctx.r31.u64 + ctx.r9.u64;
	// lis r11,1
	ctx.r11.s64 = 65536;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// ori r11,r11,1252
	ctx.r11.u64 = ctx.r11.u64 | 1252;
	// ori r10,r10,1256
	ctx.r10.u64 = ctx.r10.u64 | 1256;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r4,r30,r10
	ctx.r4.u64 = ctx.r30.u64 + ctx.r10.u64;
	// add r29,r31,r10
	ctx.r29.u64 = ctx.r31.u64 + ctx.r10.u64;
	// lwzx r8,r30,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r8.u32);
	// stwx r8,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r8.u32);
	// lwzx r8,r30,r9
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r9.u32);
	// stwx r8,r31,r9
	PPC_STORE_U32(ctx.r31.u32 + ctx.r9.u32, ctx.r8.u32);
	// lwz r9,4(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
	// stw r9,4(r5)
	PPC_STORE_U32(ctx.r5.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// stw r9,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r9.u32);
	// lwzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// stwx r9,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// stwx r11,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.r11.u32);
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287A750"))) PPC_WEAK_FUNC(sub_8287A750);
PPC_FUNC_IMPL(__imp__sub_8287A750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r5,280
	ctx.r5.s64 = 280;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287A774;
	sub_82A12C20(ctx, base);
	// addi r4,r30,280
	ctx.r4.s64 = ctx.r30.s64 + 280;
	// addi r3,r31,280
	ctx.r3.s64 = ctx.r31.s64 + 280;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x8287A784;
	sub_82A12C20(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r9,r11,-13460
	ctx.r9.s64 = ctx.r11.s64 + -13460;
	// addi r11,r30,352
	ctx.r11.s64 = ctx.r30.s64 + 352;
	// addi r8,r10,-13460
	ctx.r8.s64 = ctx.r10.s64 + -13460;
	// addi r4,r11,18
	ctx.r4.s64 = ctx.r11.s64 + 18;
	// addi r10,r31,352
	ctx.r10.s64 = ctx.r31.s64 + 352;
	// li r5,110
	ctx.r5.s64 = 110;
	// addi r3,r10,18
	ctx.r3.s64 = ctx.r10.s64 + 18;
	// lwz r11,316(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 316);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// stw r11,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// lfs f0,332(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,332(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 332, temp.u32);
	// lfs f0,336(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,336(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 336, temp.u32);
	// lfs f0,340(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,340(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 340, temp.u32);
	// lfs f0,344(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 344);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,344(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 344, temp.u32);
	// lbz r11,348(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 348);
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// lbz r11,349(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 349);
	// stb r11,349(r31)
	PPC_STORE_U8(ctx.r31.u32 + 349, ctx.r11.u8);
	// lbz r11,350(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 350);
	// stb r11,350(r31)
	PPC_STORE_U8(ctx.r31.u32 + 350, ctx.r11.u8);
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// lwz r11,356(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 356);
	// stw r11,356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 356, ctx.r11.u32);
	// lwz r11,360(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 360);
	// stw r11,360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// lbz r11,364(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 364);
	// stb r11,364(r31)
	PPC_STORE_U8(ctx.r31.u32 + 364, ctx.r11.u8);
	// stw r8,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r8.u32);
	// lbz r11,368(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 368);
	// stb r11,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r11.u8);
	// lbz r11,369(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 369);
	// stb r11,369(r31)
	PPC_STORE_U8(ctx.r31.u32 + 369, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287A834;
	sub_82A12C20(ctx, base);
	// li r9,21
	ctx.r9.s64 = 21;
	// addi r11,r30,512
	ctx.r11.s64 = ctx.r30.s64 + 512;
	// subf r7,r31,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r31.s64;
	// subf r10,r30,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r10,r11,-16
	ctx.r10.s64 = ctx.r11.s64 + -16;
	// addi r11,r8,8
	ctx.r11.s64 = ctx.r8.s64 + 8;
	// lbz r9,480(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 480);
	// stb r9,480(r31)
	PPC_STORE_U8(ctx.r31.u32 + 480, ctx.r9.u8);
	// lfs f0,496(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 496);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,496(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 496, temp.u32);
	// lfs f0,500(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 500);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,500(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 500, temp.u32);
	// lfs f0,504(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 504);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,504(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 504, temp.u32);
	// lfs f0,508(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 508);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,508(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 508, temp.u32);
loc_8287A87C:
	// lfs f13,28(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f11,r7,r11
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsu f0,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// stfs f12,-4(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// stfs f11,0(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x8287a87c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287A87C;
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

__attribute__((alias("__imp__sub_8287A8C0"))) PPC_WEAK_FUNC(sub_8287A8C0);
PPC_FUNC_IMPL(__imp__sub_8287A8C0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f13,8(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// li r5,28
	ctx.r5.s64 = 28;
	// lfs f12,4(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f12,4(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f0,12(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// bl 0x82a12c20
	ctx.lr = 0x8287A90C;
	sub_82A12C20(ctx, base);
	// lfs f0,44(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,48(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lfs f0,52(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,52(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// lbz r11,56(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 56);
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287A948"))) PPC_WEAK_FUNC(sub_8287A948);
PPC_FUNC_IMPL(__imp__sub_8287A948) {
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
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// lbz r11,2(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// lbz r11,3(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3);
	// stb r11,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r11.u8);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82875270
	ctx.lr = 0x8287A998;
	sub_82875270(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r11.u32);
	// addi r11,r31,288
	ctx.r11.s64 = ctx.r31.s64 + 288;
	// addi r11,r31,320
	ctx.r11.s64 = ctx.r31.s64 + 320;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,244(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 244);
	// stw r11,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r11.u32);
	// lwz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 248);
	// stw r11,248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 248, ctx.r11.u32);
	// lbz r11,252(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 252);
	// stb r11,252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 252, ctx.r11.u8);
	// stw r10,240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 240, ctx.r10.u32);
	// lwz r11,256(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lbz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 260);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// lbz r11,261(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 261);
	// stb r11,261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 261, ctx.r11.u8);
	// lwz r11,264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 264);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// lwz r11,268(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 268);
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// lwz r11,272(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 272);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// lwz r11,276(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 276);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// lwz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// lwz r11,284(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
	// ld r11,288(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 288);
	// std r11,288(r31)
	PPC_STORE_U64(ctx.r31.u32 + 288, ctx.r11.u64);
	// ld r11,296(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 296);
	// std r11,296(r31)
	PPC_STORE_U64(ctx.r31.u32 + 296, ctx.r11.u64);
	// ld r11,304(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 304);
	// std r11,304(r31)
	PPC_STORE_U64(ctx.r31.u32 + 304, ctx.r11.u64);
	// ld r11,312(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 312);
	// std r11,312(r31)
	PPC_STORE_U64(ctx.r31.u32 + 312, ctx.r11.u64);
	// ld r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 320);
	// std r11,320(r31)
	PPC_STORE_U64(ctx.r31.u32 + 320, ctx.r11.u64);
	// ld r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 328);
	// std r11,328(r31)
	PPC_STORE_U64(ctx.r31.u32 + 328, ctx.r11.u64);
	// ld r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 336);
	// std r11,336(r31)
	PPC_STORE_U64(ctx.r31.u32 + 336, ctx.r11.u64);
	// ld r11,344(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 344);
	// std r11,344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 344, ctx.r11.u64);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287AA74"))) PPC_WEAK_FUNC(sub_8287AA74);
PPC_FUNC_IMPL(__imp__sub_8287AA74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287AA78"))) PPC_WEAK_FUNC(sub_8287AA78);
PPC_FUNC_IMPL(__imp__sub_8287AA78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8287AA80;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r3,17
	ctx.r3.s64 = ctx.r3.s64 + 17;
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r4,r4,17
	ctx.r4.s64 = ctx.r4.s64 + 17;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// li r5,22
	ctx.r5.s64 = 22;
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r11,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r11.u8);
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// stb r11,16(r30)
	PPC_STORE_U8(ctx.r30.u32 + 16, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287AAD4;
	sub_82A12C20(ctx, base);
	// addi r3,r30,39
	ctx.r3.s64 = ctx.r30.s64 + 39;
	// addi r4,r31,39
	ctx.r4.s64 = ctx.r31.s64 + 39;
	// li r5,22
	ctx.r5.s64 = 22;
	// bl 0x82a12c20
	ctx.lr = 0x8287AAE4;
	sub_82A12C20(ctx, base);
	// addi r3,r30,61
	ctx.r3.s64 = ctx.r30.s64 + 61;
	// addi r4,r31,61
	ctx.r4.s64 = ctx.r31.s64 + 61;
	// li r5,22
	ctx.r5.s64 = 22;
	// bl 0x82a12c20
	ctx.lr = 0x8287AAF4;
	sub_82A12C20(ctx, base);
	// addi r3,r30,83
	ctx.r3.s64 = ctx.r30.s64 + 83;
	// addi r4,r31,83
	ctx.r4.s64 = ctx.r31.s64 + 83;
	// li r5,22
	ctx.r5.s64 = 22;
	// bl 0x82a12c20
	ctx.lr = 0x8287AB04;
	sub_82A12C20(ctx, base);
	// addi r11,r31,108
	ctx.r11.s64 = ctx.r31.s64 + 108;
	// li r10,22
	ctx.r10.s64 = 22;
	// subf r9,r31,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r8,r11,-8
	ctx.r8.s64 = ctx.r11.s64 + -8;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// subf r6,r30,r31
	ctx.r6.s64 = ctx.r31.s64 - ctx.r30.s64;
	// addi r11,r9,8
	ctx.r11.s64 = ctx.r9.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287AB24:
	// lfs f0,8(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfsu f0,12(r8)
	ea = 12 + ctx.r8.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r8.u32 = ea;
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r6,r11
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bdnz 0x8287ab24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287AB24;
	// lfs f0,372(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 372);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r31,384
	ctx.r11.s64 = ctx.r31.s64 + 384;
	// stfs f0,372(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 372, temp.u32);
	// li r9,22
	ctx.r9.s64 = 22;
	// lfs f0,376(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 376);
	ctx.f0.f64 = double(temp.f32);
	// subf r8,r31,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r31.s64;
	// stfs f0,376(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 376, temp.u32);
	// addi r10,r11,-8
	ctx.r10.s64 = ctx.r11.s64 + -8;
	// add r11,r8,r30
	ctx.r11.u64 = ctx.r8.u64 + ctx.r30.u64;
	// lfs f0,380(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 380);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,380(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 380, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
loc_8287AB78:
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfsu f0,12(r10)
	ea = 12 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r11,r6
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bdnz 0x8287ab78
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287AB78;
	// addi r11,r31,656
	ctx.r11.s64 = ctx.r31.s64 + 656;
	// lwz r5,648(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 648);
	// li r8,8
	ctx.r8.s64 = 8;
	// subf r9,r31,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r10,r11,-9
	ctx.r10.s64 = ctx.r11.s64 + -9;
	// add r7,r9,r30
	ctx.r7.u64 = ctx.r9.u64 + ctx.r30.u64;
	// stw r5,648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 648, ctx.r5.u32);
	// addi r9,r11,-48
	ctx.r9.s64 = ctx.r11.s64 + -48;
	// lwz r5,652(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 652);
	// addi r11,r7,24
	ctx.r11.s64 = ctx.r7.s64 + 24;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r5,652(r30)
	PPC_STORE_U32(ctx.r30.u32 + 652, ctx.r5.u32);
loc_8287ABC8:
	// lbzu r8,48(r9)
	ea = 48 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// stb r8,-24(r11)
	PPC_STORE_U8(ctx.r11.u32 + -24, ctx.r8.u8);
	// lbz r8,10(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 10);
	// stb r8,-23(r11)
	PPC_STORE_U8(ctx.r11.u32 + -23, ctx.r8.u8);
	// lbz r8,11(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 11);
	// stb r8,-22(r11)
	PPC_STORE_U8(ctx.r11.u32 + -22, ctx.r8.u8);
	// lbz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// stb r8,-21(r11)
	PPC_STORE_U8(ctx.r11.u32 + -21, ctx.r8.u8);
	// lfs f0,25(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 25);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f0,29(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 29);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r6,r11
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f0,37(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 37);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f0,41(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 41);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lbz r8,45(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 45);
	// stb r8,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r8.u8);
	// lbz r8,46(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 46);
	// stb r8,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r8.u8);
	// lbz r8,47(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// stb r8,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r8.u8);
	// lbzu r8,48(r10)
	ea = 48 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stb r8,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r8.u8);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bdnz 0x8287abc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287ABC8;
	// addi r11,r31,1040
	ctx.r11.s64 = ctx.r31.s64 + 1040;
	// li r8,2
	ctx.r8.s64 = 2;
	// subf r9,r31,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r31.s64;
	// addi r10,r11,-9
	ctx.r10.s64 = ctx.r11.s64 + -9;
	// add r7,r9,r30
	ctx.r7.u64 = ctx.r9.u64 + ctx.r30.u64;
	// addi r9,r11,-48
	ctx.r9.s64 = ctx.r11.s64 + -48;
	// addi r11,r7,24
	ctx.r11.s64 = ctx.r7.s64 + 24;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8287AC58:
	// lbzu r8,48(r9)
	ea = 48 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// stb r8,-24(r11)
	PPC_STORE_U8(ctx.r11.u32 + -24, ctx.r8.u8);
	// lbz r8,10(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 10);
	// stb r8,-23(r11)
	PPC_STORE_U8(ctx.r11.u32 + -23, ctx.r8.u8);
	// lbz r8,11(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 11);
	// stb r8,-22(r11)
	PPC_STORE_U8(ctx.r11.u32 + -22, ctx.r8.u8);
	// lbz r8,12(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 12);
	// stb r8,-21(r11)
	PPC_STORE_U8(ctx.r11.u32 + -21, ctx.r8.u8);
	// lfs f0,25(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 25);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfs f0,29(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 29);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r11,r6
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfs f0,37(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 37);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lfs f0,41(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 41);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lbz r8,45(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 45);
	// stb r8,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r8.u8);
	// lbz r8,46(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 46);
	// stb r8,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r8.u8);
	// lbz r8,47(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 47);
	// stb r8,14(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14, ctx.r8.u8);
	// lbzu r8,48(r10)
	ea = 48 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stb r8,15(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15, ctx.r8.u8);
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// bdnz 0x8287ac58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287AC58;
	// lhz r9,1136(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1136);
	// addi r11,r31,1148
	ctx.r11.s64 = ctx.r31.s64 + 1148;
	// addi r10,r30,1148
	ctx.r10.s64 = ctx.r30.s64 + 1148;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// subf r27,r11,r10
	ctx.r27.s64 = ctx.r10.s64 - ctx.r11.s64;
	// li r28,1
	ctx.r28.s64 = 1;
	// sth r9,1136(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1136, ctx.r9.u16);
	// lbz r11,1138(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1138);
	// stb r11,1138(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1138, ctx.r11.u8);
	// lbz r11,1139(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1139);
	// stb r11,1139(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1139, ctx.r11.u8);
	// lhz r11,1140(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1140);
	// sth r11,1140(r30)
	PPC_STORE_U16(ctx.r30.u32 + 1140, ctx.r11.u16);
	// lbz r11,1142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1142);
	// stb r11,1142(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1142, ctx.r11.u8);
	// lbz r11,1143(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1143);
	// stb r11,1143(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1143, ctx.r11.u8);
	// lbz r11,1144(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1144);
	// stb r11,1144(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1144, ctx.r11.u8);
loc_8287AD14:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r3,r29,r27
	ctx.r3.u64 = ctx.r29.u64 + ctx.r27.u64;
	// bl 0x8287ad70
	ctx.lr = 0x8287AD20;
	sub_8287AD70(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,228
	ctx.r29.s64 = ctx.r29.s64 + 228;
	// bge 0x8287ad14
	if (!cr0.lt) goto loc_8287AD14;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r30,1604
	ctx.r10.s64 = ctx.r30.s64 + 1604;
	// addi r9,r31,1602
	ctx.r9.s64 = ctx.r31.s64 + 1602;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287AD40:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8287ad40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287AD40;
	// addi r3,r30,1626
	ctx.r3.s64 = ctx.r30.s64 + 1626;
	// addi r4,r31,1626
	ctx.r4.s64 = ctx.r31.s64 + 1626;
	// li r5,22
	ctx.r5.s64 = 22;
	// bl 0x82a12c20
	ctx.lr = 0x8287AD5C;
	sub_82A12C20(ctx, base);
	// lwz r11,1648(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1648);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,1648(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1648, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287AD70"))) PPC_WEAK_FUNC(sub_8287AD70);
PPC_FUNC_IMPL(__imp__sub_8287AD70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r4,-8
	ctx.r10.s64 = ctx.r4.s64 + -8;
	// addi r11,r3,8
	ctx.r11.s64 = ctx.r3.s64 + 8;
	// subf r8,r3,r4
	ctx.r8.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287ADA0:
	// lfs f0,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -8, temp.u32);
	// lfsu f0,12(r10)
	ea = 12 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r8,r11
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bdnz 0x8287ada0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287ADA0;
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// addi r4,r30,144
	ctx.r4.s64 = ctx.r30.s64 + 144;
	// li r5,44
	ctx.r5.s64 = 44;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// lwz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// lhz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 140);
	// sth r11,140(r31)
	PPC_STORE_U16(ctx.r31.u32 + 140, ctx.r11.u16);
	// lbz r11,142(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 142);
	// stb r11,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287ADF0;
	sub_82A12C20(ctx, base);
	// lfs f0,188(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,188(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 188, temp.u32);
	// addi r11,r31,188
	ctx.r11.s64 = ctx.r31.s64 + 188;
	// addi r10,r30,188
	ctx.r10.s64 = ctx.r30.s64 + 188;
	// addi r9,r11,27
	ctx.r9.s64 = ctx.r11.s64 + 27;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// addi r10,r10,27
	ctx.r10.s64 = ctx.r10.s64 + 27;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,192(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,192(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// lwz r11,196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 196);
	// stw r11,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r11.u32);
	// lfs f0,200(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,200(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// lfs f0,204(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,204(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// lfs f0,208(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 208);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,208(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// lbz r11,212(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 212);
	// stb r11,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r11.u8);
	// lbz r11,213(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 213);
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// lbz r11,214(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 214);
	// stb r11,214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 214, ctx.r11.u8);
	// lbz r11,215(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 215);
	// stb r11,215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 215, ctx.r11.u8);
	// lbz r11,216(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 216);
	// stb r11,216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 216, ctx.r11.u8);
	// lbz r11,217(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 217);
	// stb r11,217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 217, ctx.r11.u8);
	// lbz r11,218(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 218);
	// stb r11,218(r31)
	PPC_STORE_U8(ctx.r31.u32 + 218, ctx.r11.u8);
	// lbz r11,219(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 219);
	// stb r11,219(r31)
	PPC_STORE_U8(ctx.r31.u32 + 219, ctx.r11.u8);
	// lbz r11,220(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 220);
	// stb r11,220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 220, ctx.r11.u8);
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// stw r11,224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 224, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287AEA0"))) PPC_WEAK_FUNC(sub_8287AEA0);
PPC_FUNC_IMPL(__imp__sub_8287AEA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287AEA8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,-30180
	ctx.r11.s64 = ctx.r11.s64 + -30180;
	// addi r31,r3,2588
	ctx.r31.s64 = ctx.r3.s64 + 2588;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
loc_8287AEC4:
	// addi r31,r31,-1272
	ctx.r31.s64 = ctx.r31.s64 + -1272;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287aef0
	ctx.lr = 0x8287AED0;
	sub_8287AEF0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x8287aec4
	if (!cr0.lt) goto loc_8287AEC4;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287AEEC"))) PPC_WEAK_FUNC(sub_8287AEEC);
PPC_FUNC_IMPL(__imp__sub_8287AEEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287AEF0"))) PPC_WEAK_FUNC(sub_8287AEF0);
PPC_FUNC_IMPL(__imp__sub_8287AEF0) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287af30
	if (cr6.eq) goto loc_8287AF30;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287AF28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
loc_8287AF30:
	// addi r31,r31,1272
	ctx.r31.s64 = ctx.r31.s64 + 1272;
	// li r30,17
	ctx.r30.s64 = 17;
loc_8287AF38:
	// addi r31,r31,-68
	ctx.r31.s64 = ctx.r31.s64 + -68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287af68
	ctx.lr = 0x8287AF44;
	sub_8287AF68(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x8287af38
	if (!cr0.lt) goto loc_8287AF38;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287AF64"))) PPC_WEAK_FUNC(sub_8287AF64);
PPC_FUNC_IMPL(__imp__sub_8287AF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287AF68"))) PPC_WEAK_FUNC(sub_8287AF68);
PPC_FUNC_IMPL(__imp__sub_8287AF68) {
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
	// lwz r3,48(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287afa4
	if (cr6.eq) goto loc_8287AFA4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287AF9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
loc_8287AFA4:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287AFB8"))) PPC_WEAK_FUNC(sub_8287AFB8);
PPC_FUNC_IMPL(__imp__sub_8287AFB8) {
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
	// bl 0x8287aea0
	ctx.lr = 0x8287AFD8;
	sub_8287AEA0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287aff0
	if (cr0.eq) goto loc_8287AFF0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287aff0
	if (cr6.eq) goto loc_8287AFF0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287AFF0;
	sub_82A10550(ctx, base);
loc_8287AFF0:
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

__attribute__((alias("__imp__sub_8287B00C"))) PPC_WEAK_FUNC(sub_8287B00C);
PPC_FUNC_IMPL(__imp__sub_8287B00C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B010"))) PPC_WEAK_FUNC(sub_8287B010);
PPC_FUNC_IMPL(__imp__sub_8287B010) {
	PPC_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287B01C"))) PPC_WEAK_FUNC(sub_8287B01C);
PPC_FUNC_IMPL(__imp__sub_8287B01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B020"))) PPC_WEAK_FUNC(sub_8287B020);
PPC_FUNC_IMPL(__imp__sub_8287B020) {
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
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287b050
	if (cr6.eq) goto loc_8287B050;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8287B050;
	sub_821B14C8(ctx, base);
loc_8287B050:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287b070
	if (cr6.eq) goto loc_8287B070;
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
	ctx.lr = 0x8287B070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8287B070:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287B084"))) PPC_WEAK_FUNC(sub_8287B084);
PPC_FUNC_IMPL(__imp__sub_8287B084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B088"))) PPC_WEAK_FUNC(sub_8287B088);
PPC_FUNC_IMPL(__imp__sub_8287B088) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r5,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r6,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r6.u8);
	// ori r9,r10,14
	ctx.r9.u64 = ctx.r10.u64 | 14;
	// addi r11,r11,-30184
	ctx.r11.s64 = ctx.r11.s64 + -30184;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r10,r3,25
	ctx.r10.s64 = ctx.r3.s64 + 25;
	// li r8,2
	ctx.r8.s64 = 2;
	// stb r30,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r30.u8);
	// stw r30,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r30.u32);
loc_8287B0DC:
	// li r9,32
	ctx.r9.s64 = 32;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287B0E8:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287b0e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B0E8;
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// bne 0x8287b0dc
	if (!cr0.eq) goto loc_8287B0DC;
	// cmplwi cr6,r5,5
	cr6.compare<uint32_t>(ctx.r5.u32, 5, xer);
	// beq cr6,0x8287b12c
	if (cr6.eq) goto loc_8287B12C;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,49992
	ctx.r3.u64 = ctx.r3.u64 | 49992;
	// bl 0x821b0158
	ctx.lr = 0x8287B114;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8287b124
	if (cr0.eq) goto loc_8287B124;
	// bl 0x8288cf50
	ctx.lr = 0x8287B120;
	sub_8288CF50(ctx, base);
	// b 0x8287b128
	goto loc_8287B128;
loc_8287B124:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8287B128:
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
loc_8287B12C:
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

__attribute__((alias("__imp__sub_8287B148"))) PPC_WEAK_FUNC(sub_8287B148);
PPC_FUNC_IMPL(__imp__sub_8287B148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287B150;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r31,92(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r10,-30184
	ctx.r10.s64 = ctx.r10.s64 + -30184;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r30,r11,-13460
	ctx.r30.s64 = ctx.r11.s64 + -13460;
	// beq cr6,0x8287b1a4
	if (cr6.eq) goto loc_8287B1A4;
	// stw r30,17828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17828, ctx.r30.u32);
	// addi r3,r31,10200
	ctx.r3.s64 = ctx.r31.s64 + 10200;
	// stw r30,17792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17792, ctx.r30.u32);
	// stw r30,17760(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17760, ctx.r30.u32);
	// stw r30,17636(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17636, ctx.r30.u32);
	// stw r30,13612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 13612, ctx.r30.u32);
	// stw r30,12788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12788, ctx.r30.u32);
	// bl 0x8287aea0
	ctx.lr = 0x8287B19C;
	sub_8287AEA0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287B1A4;
	sub_82A10550(ctx, base);
loc_8287B1A4:
	// clrlwi. r11,r28,31
	ctx.r11.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// beq 0x8287b1b8
	if (cr0.eq) goto loc_8287B1B8;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287B1B8;
	sub_82A10550(ctx, base);
loc_8287B1B8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B1C4"))) PPC_WEAK_FUNC(sub_8287B1C4);
PPC_FUNC_IMPL(__imp__sub_8287B1C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B1C8"))) PPC_WEAK_FUNC(sub_8287B1C8);
PPC_FUNC_IMPL(__imp__sub_8287B1C8) {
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
	ctx.lr = 0x8287B1D0;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r9,r9,46
	ctx.r9.u64 = ctx.r9.u64 | 46;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r30,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r30.u8);
	// stfs f31,648(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 648, temp.u32);
	// stfs f31,652(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 652, temp.u32);
	// addi r29,r3,1148
	ctx.r29.s64 = ctx.r3.s64 + 1148;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8287B218:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r6,r11,-26200
	ctx.r6.s64 = ctx.r11.s64 + -26200;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0070
	ctx.lr = 0x8287B230;
	sub_821B0070(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r29,r29,228
	ctx.r29.s64 = ctx.r29.s64 + 228;
	// bge 0x8287b218
	if (!cr0.lt) goto loc_8287B218;
	// stb r30,16(r27)
	PPC_STORE_U8(ctx.r27.u32 + 16, ctx.r30.u8);
	// stfs f31,372(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 372, temp.u32);
	// stfs f31,376(r27)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 376, temp.u32);
	// li r9,32
	ctx.r9.s64 = 32;
	// stfs f31,380(r27)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r27.u32 + 380, temp.u32);
loc_8287B250:
	// li r11,11
	ctx.r11.s64 = 11;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287B25C:
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// stfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f31,8(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// bdnz 0x8287b25c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B25C;
	// addi r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 + 11;
	// cmpwi cr6,r9,54
	cr6.compare<int32_t>(ctx.r9.s32, 54, xer);
	// blt cr6,0x8287b250
	if (cr6.lt) goto loc_8287B250;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r27,646
	ctx.r11.s64 = ctx.r27.s64 + 646;
	// lis r28,-31952
	ctx.r28.s64 = -2094006272;
	// li r25,-1
	ctx.r25.s64 = -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287B29C:
	// stb r30,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r30.u8);
	// stb r25,11(r11)
	PPC_STORE_U8(ctx.r11.u32 + 11, ctx.r25.u8);
	// stb r30,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r30.u8);
	// lwz r10,-6236(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -6236);
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,26(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 26, temp.u32);
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,30(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 30, temp.u32);
	// lfs f0,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,34(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 34, temp.u32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,38(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 38, temp.u32);
	// stb r30,46(r11)
	PPC_STORE_U8(ctx.r11.u32 + 46, ctx.r30.u8);
	// stfs f31,42(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 42, temp.u32);
	// stb r30,47(r11)
	PPC_STORE_U8(ctx.r11.u32 + 47, ctx.r30.u8);
	// stbu r30,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8287b29c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B29C;
	// li r11,3
	ctx.r11.s64 = 3;
	// sth r30,1136(r27)
	PPC_STORE_U16(ctx.r27.u32 + 1136, ctx.r30.u16);
	// stb r30,1138(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1138, ctx.r30.u8);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stb r30,1139(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1139, ctx.r30.u8);
	// li r7,2
	ctx.r7.s64 = 2;
	// sth r30,1140(r27)
	PPC_STORE_U16(ctx.r27.u32 + 1140, ctx.r30.u16);
	// stb r30,1142(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1142, ctx.r30.u8);
	// stb r11,1143(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1143, ctx.r11.u8);
loc_8287B304:
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r10,1626
	ctx.r8.s64 = ctx.r10.s64 + 1626;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287B314:
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r31,255
	ctx.r31.s64 = 255;
	// stb r30,17(r9)
	PPC_STORE_U8(ctx.r9.u32 + 17, ctx.r30.u8);
	// stb r30,39(r6)
	PPC_STORE_U8(ctx.r6.u32 + 39, ctx.r30.u8);
	// stbx r31,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r30,61(r5)
	PPC_STORE_U8(ctx.r5.u32 + 61, ctx.r30.u8);
	// stb r30,83(r4)
	PPC_STORE_U8(ctx.r4.u32 + 83, ctx.r30.u8);
	// stb r30,1604(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1604, ctx.r30.u8);
	// bdnz 0x8287b314
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B314;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 11;
	// bne 0x8287b304
	if (!cr0.eq) goto loc_8287B304;
	// addi r29,r27,1292
	ctx.r29.s64 = ctx.r27.s64 + 1292;
	// addi r31,r27,1064
	ctx.r31.s64 = ctx.r27.s64 + 1064;
	// li r26,2
	ctx.r26.s64 = 2;
loc_8287B364:
	// stb r25,-23(r31)
	PPC_STORE_U8(ctx.r31.u32 + -23, ctx.r25.u8);
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r30,-22(r31)
	PPC_STORE_U8(ctx.r31.u32 + -22, ctx.r30.u8);
	// addi r6,r29,-144
	ctx.r6.s64 = ctx.r29.s64 + -144;
	// stb r30,-24(r31)
	PPC_STORE_U8(ctx.r31.u32 + -24, ctx.r30.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// lwz r10,-6236(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -6236);
	// addi r7,r29,-12
	ctx.r7.s64 = ctx.r29.s64 + -12;
	// addi r8,r29,-4
	ctx.r8.s64 = ctx.r29.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r29,-148
	ctx.r11.s64 = ctx.r29.s64 + -148;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -8, temp.u32);
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + -4, temp.u32);
	// lfs f0,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
	// stfs f31,8(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stb r30,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r30.u8);
	// stb r30,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r30.u8);
loc_8287B3C0:
	// stfs f31,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f31,8(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// stfsu f31,12(r11)
	ea = 12 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r30.u8);
	// stfsu f31,4(r8)
	ea = 4 + ctx.r8.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r8.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x8287b3c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B3C0;
	// addi r3,r6,188
	ctx.r3.s64 = ctx.r6.s64 + 188;
	// bl 0x825216f8
	ctx.lr = 0x8287B3E4;
	sub_825216F8(ctx, base);
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r31,r31,48
	ctx.r31.s64 = ctx.r31.s64 + 48;
	// addi r29,r29,228
	ctx.r29.s64 = ctx.r29.s64 + 228;
	// bne 0x8287b364
	if (!cr0.eq) goto loc_8287B364;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,1648(r27)
	PPC_STORE_U32(ctx.r27.u32 + 1648, ctx.r30.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r11,1144(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1144, ctx.r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B410"))) PPC_WEAK_FUNC(sub_8287B410);
PPC_FUNC_IMPL(__imp__sub_8287B410) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lis r4,-31919
	ctx.r4.s64 = -2091843584;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,47
	ctx.r10.u64 = ctx.r10.u64 | 47;
	// stw r5,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stb r5,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r5.u8);
	// lwz r8,-20784(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + -20784);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8287b4bc
	if (cr6.eq) goto loc_8287B4BC;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// b 0x8287b454
	goto loc_8287B454;
loc_8287B450:
	// lwz r8,-20784(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + -20784);
loc_8287B454:
	// addi r10,r9,99
	ctx.r10.s64 = ctx.r9.s64 + 99;
	// mulli r11,r9,11
	ctx.r11.s64 = ctx.r9.s64 * 11;
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// addi r7,r10,16
	ctx.r7.s64 = ctx.r10.s64 + 16;
	// lwzx r10,r6,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// addi r8,r10,14972
	ctx.r8.s64 = ctx.r10.s64 + 14972;
loc_8287B474:
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r31,r11,1
	ctx.r31.s64 = ctx.r11.s64 + 1;
	// subfc r6,r6,r11
	xer.ca = ctx.r11.u32 >= ctx.r6.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r6.s64;
	// extsh r31,r31
	ctx.r31.s64 = ctx.r31.s16;
	// subfe r6,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// and r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 & ctx.r11.u64;
	// lbzx r6,r8,r6
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r6.u32);
	// mulli r6,r6,464
	ctx.r6.s64 = ctx.r6.s64 * 464;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lbz r6,173(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 173);
	// stbx r6,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r6.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// blt cr6,0x8287b474
	if (cr6.lt) goto loc_8287B474;
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x8287b450
	if (cr6.lt) goto loc_8287B450;
loc_8287B4BC:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287B4C4"))) PPC_WEAK_FUNC(sub_8287B4C4);
PPC_FUNC_IMPL(__imp__sub_8287B4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B4C8"))) PPC_WEAK_FUNC(sub_8287B4C8);
PPC_FUNC_IMPL(__imp__sub_8287B4C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B4E8"))) PPC_WEAK_FUNC(sub_8287B4E8);
PPC_FUNC_IMPL(__imp__sub_8287B4E8) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287B4EC"))) PPC_WEAK_FUNC(sub_8287B4EC);
PPC_FUNC_IMPL(__imp__sub_8287B4EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B4F0"))) PPC_WEAK_FUNC(sub_8287B4F0);
PPC_FUNC_IMPL(__imp__sub_8287B4F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B50C"))) PPC_WEAK_FUNC(sub_8287B50C);
PPC_FUNC_IMPL(__imp__sub_8287B50C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287B510"))) PPC_WEAK_FUNC(sub_8287B510);
PPC_FUNC_IMPL(__imp__sub_8287B510) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r31,r11,25944
	ctx.r31.s64 = ctx.r11.s64 + 25944;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x8287B538;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287b560
	if (cr0.eq) goto loc_8287B560;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287B55C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8287b568
	goto loc_8287B568;
loc_8287B560:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82879998
	ctx.lr = 0x8287B568;
	sub_82879998(ctx, base);
loc_8287B568:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287B57C"))) PPC_WEAK_FUNC(sub_8287B57C);
PPC_FUNC_IMPL(__imp__sub_8287B57C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B580"))) PPC_WEAK_FUNC(sub_8287B580);
PPC_FUNC_IMPL(__imp__sub_8287B580) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287b5b0
	if (cr6.eq) goto loc_8287B5B0;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b14c8
	ctx.lr = 0x8287B5B0;
	sub_821B14C8(ctx, base);
loc_8287B5B0:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287b5c0
	if (cr6.eq) goto loc_8287B5C0;
	// bl 0x82a10550
	ctx.lr = 0x8287B5C0;
	sub_82A10550(ctx, base);
loc_8287B5C0:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287B5D4"))) PPC_WEAK_FUNC(sub_8287B5D4);
PPC_FUNC_IMPL(__imp__sub_8287B5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B5D8"))) PPC_WEAK_FUNC(sub_8287B5D8);
PPC_FUNC_IMPL(__imp__sub_8287B5D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287B5E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x8287B5F8;
	sub_821B0158(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287B608;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287b630
	if (cr0.eq) goto loc_8287B630;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287B62C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8287b638
	goto loc_8287B638;
loc_8287B630:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82879a10
	ctx.lr = 0x8287B638;
	sub_82879A10(ctx, base);
loc_8287B638:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B640"))) PPC_WEAK_FUNC(sub_8287B640);
PPC_FUNC_IMPL(__imp__sub_8287B640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32448(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B65C"))) PPC_WEAK_FUNC(sub_8287B65C);
PPC_FUNC_IMPL(__imp__sub_8287B65C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287B660"))) PPC_WEAK_FUNC(sub_8287B660);
PPC_FUNC_IMPL(__imp__sub_8287B660) {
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
	// cmplwi cr6,r5,56
	cr6.compare<uint32_t>(ctx.r5.u32, 56, xer);
	// bgt cr6,0x8287b6b4
	if (cr6.gt) goto loc_8287B6B4;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x8287B684;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287b6ac
	if (cr0.eq) goto loc_8287B6AC;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287B6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8287b6b4
	goto loc_8287B6B4;
loc_8287B6AC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82879a10
	ctx.lr = 0x8287B6B4;
	sub_82879A10(ctx, base);
loc_8287B6B4:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287B6C8"))) PPC_WEAK_FUNC(sub_8287B6C8);
PPC_FUNC_IMPL(__imp__sub_8287B6C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// b 0x821b14c8
	sub_821B14C8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287B6D8"))) PPC_WEAK_FUNC(sub_8287B6D8);
PPC_FUNC_IMPL(__imp__sub_8287B6D8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r31,r11,26136
	ctx.r31.s64 = ctx.r11.s64 + 26136;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x8287B700;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// lbz r11,68(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287b728
	if (cr0.eq) goto loc_8287B728;
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287B724;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8287b730
	goto loc_8287B730;
loc_8287B728:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82879998
	ctx.lr = 0x8287B730;
	sub_82879998(ctx, base);
loc_8287B730:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287B744"))) PPC_WEAK_FUNC(sub_8287B744);
PPC_FUNC_IMPL(__imp__sub_8287B744) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287B748"))) PPC_WEAK_FUNC(sub_8287B748);
PPC_FUNC_IMPL(__imp__sub_8287B748) {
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
	ctx.lr = 0x8287B750;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// bl 0x821b1c50
	ctx.lr = 0x8287B76C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r31,116
	ctx.r28.s64 = ctx.r31.s64 + 116;
	// addi r11,r11,18644
	ctx.r11.s64 = ctx.r11.s64 + 18644;
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r30,31
	ctx.r30.s64 = 31;
loc_8287B784:
	// li r5,264
	ctx.r5.s64 = 264;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287B794;
	sub_82A0FBE0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,464
	ctx.r29.s64 = ctx.r29.s64 + 464;
	// bge 0x8287b784
	if (!cr0.lt) goto loc_8287B784;
	// addi r29,r28,14848
	ctx.r29.s64 = ctx.r28.s64 + 14848;
	// li r5,160
	ctx.r5.s64 = 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287B7B4;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r23,255
	ctx.r23.s64 = 255;
	// addi r10,r29,-1
	ctx.r10.s64 = ctx.r29.s64 + -1;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287B7C8:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8287b7c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B7C8;
	// li r24,32
	ctx.r24.s64 = 32;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r29,8
	ctx.r8.s64 = ctx.r29.s64 + 8;
	// addi r9,r29,40
	ctx.r9.s64 = ctx.r29.s64 + 40;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
loc_8287B7EC:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// bge cr6,0x8287b804
	if (!cr6.lt) goto loc_8287B804;
	// subfic r10,r11,10
	xer.ca = ctx.r11.u32 <= 10;
	ctx.r10.s64 = 10 - ctx.r11.s64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
loc_8287B804:
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287b7ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B7EC;
	// sth r30,84(r29)
	PPC_STORE_U16(ctx.r29.u32 + 84, ctx.r30.u16);
	// addi r3,r28,16320
	ctx.r3.s64 = ctx.r28.s64 + 16320;
	// sth r30,86(r29)
	PPC_STORE_U16(ctx.r29.u32 + 86, ctx.r30.u16);
	// bl 0x821b74b8
	ctx.lr = 0x8287B820;
	sub_821B74B8(ctx, base);
	// addi r3,r28,16472
	ctx.r3.s64 = ctx.r28.s64 + 16472;
	// bl 0x821b74b8
	ctx.lr = 0x8287B828;
	sub_821B74B8(ctx, base);
	// li r5,16644
	ctx.r5.s64 = 16644;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287B838;
	sub_82A0FBE0(ctx, base);
	// addi r3,r31,84
	ctx.r3.s64 = ctx.r31.s64 + 84;
	// bl 0x8296f158
	ctx.lr = 0x8287B840;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-30108
	ctx.r11.s64 = ctx.r11.s64 + -30108;
	// addi r10,r10,-30068
	ctx.r10.s64 = ctx.r10.s64 + -30068;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r25,r31,17036
	ctx.r25.s64 = ctx.r31.s64 + 17036;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8296f158
	ctx.lr = 0x8287B864;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi. r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-30024
	ctx.r11.s64 = ctx.r11.s64 + -30024;
	// stw r11,17036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17036, ctx.r11.u32);
	// stw r22,16060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16060, ctx.r22.u32);
	// stb r27,16761(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16761, ctx.r27.u8);
	// beq 0x8287b88c
	if (cr0.eq) goto loc_8287B88C;
	// cmpwi cr6,r22,1
	cr6.compare<int32_t>(ctx.r22.s32, 1, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// beq cr6,0x8287b890
	if (cr6.eq) goto loc_8287B890;
loc_8287B88C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287B890:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r11,16760(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16760, ctx.r11.u8);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// addi r9,r9,-30176
	ctx.r9.s64 = ctx.r9.s64 + -30176;
	// addi r11,r31,16888
	ctx.r11.s64 = ctx.r31.s64 + 16888;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
loc_8287B8AC:
	// stw r30,-124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -124, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8287b8ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B8AC;
	// stw r30,17024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17024, ctx.r30.u32);
	// addi r3,r31,17072
	ctx.r3.s64 = ctx.r31.s64 + 17072;
	// stw r30,17028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17028, ctx.r30.u32);
	// bl 0x8227b498
	ctx.lr = 0x8287B8C8;
	sub_8227B498(ctx, base);
	// addi r3,r31,17136
	ctx.r3.s64 = ctx.r31.s64 + 17136;
	// bl 0x8227b498
	ctx.lr = 0x8287B8D0;
	sub_8227B498(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r30,17200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17200, ctx.r30.u8);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// stb r24,17201(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17201, ctx.r24.u8);
	// addi r27,r31,16888
	ctx.r27.s64 = ctx.r31.s64 + 16888;
	// stb r30,17202(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17202, ctx.r30.u8);
	// addi r29,r31,444
	ctx.r29.s64 = ctx.r31.s64 + 444;
	// addi r26,r11,25788
	ctx.r26.s64 = ctx.r11.s64 + 25788;
loc_8287B8F0:
	// stw r28,-824(r27)
	PPC_STORE_U32(ctx.r27.u32 + -824, ctx.r28.u32);
	// addi r3,r29,-328
	ctx.r3.s64 = ctx.r29.s64 + -328;
	// bl 0x82292a38
	ctx.lr = 0x8287B8FC;
	sub_82292A38(ctx, base);
	// addi r3,r29,-64
	ctx.r3.s64 = ctx.r29.s64 + -64;
	// bl 0x8227b498
	ctx.lr = 0x8287B904;
	sub_8227B498(ctx, base);
	// sth r30,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r30.u16);
	// addi r3,r29,8
	ctx.r3.s64 = ctx.r29.s64 + 8;
	// bl 0x828d44d8
	ctx.lr = 0x8287B910;
	sub_828D44D8(ctx, base);
	// addi r3,r29,64
	ctx.r3.s64 = ctx.r29.s64 + 64;
	// bl 0x828d44d8
	ctx.lr = 0x8287B918;
	sub_828D44D8(ctx, base);
	// lbz r11,32(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 32);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// sth r30,128(r29)
	PPC_STORE_U16(ctx.r29.u32 + 128, ctx.r30.u16);
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// sth r30,130(r29)
	PPC_STORE_U16(ctx.r29.u32 + 130, ctx.r30.u16);
	// stb r30,132(r29)
	PPC_STORE_U8(ctx.r29.u32 + 132, ctx.r30.u8);
	// stw r11,124(r29)
	PPC_STORE_U32(ctx.r29.u32 + 124, ctx.r11.u32);
	// stw r30,-124(r27)
	PPC_STORE_U32(ctx.r27.u32 + -124, ctx.r30.u32);
	// stwu r30,4(r27)
	ea = 4 + ctx.r27.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r27.u32 = ea;
	// cmpwi cr6,r28,32
	cr6.compare<int32_t>(ctx.r28.s32, 32, xer);
	// addi r29,r29,464
	ctx.r29.s64 = ctx.r29.s64 + 464;
	// blt cr6,0x8287b8f0
	if (cr6.lt) goto loc_8287B8F0;
	// li r11,6
	ctx.r11.s64 = 6;
	// sth r30,17020(r31)
	PPC_STORE_U16(ctx.r31.u32 + 17020, ctx.r30.u16);
	// addi r10,r31,14964
	ctx.r10.s64 = ctx.r31.s64 + 14964;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287B960:
	// stbu r8,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x8287b960
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B960;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// addi r8,r10,40
	ctx.r8.s64 = ctx.r10.s64 + 40;
loc_8287B97C:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// stbx r9,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r9.u8);
	// bge cr6,0x8287b994
	if (!cr6.lt) goto loc_8287B994;
	// subfic r9,r11,10
	xer.ca = ctx.r11.u32 <= 10;
	ctx.r9.s64 = 10 - ctx.r11.s64;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
loc_8287B994:
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287b97c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B97C;
	// li r9,7
	ctx.r9.s64 = 7;
	// sth r30,84(r10)
	PPC_STORE_U16(ctx.r10.u32 + 84, ctx.r30.u16);
	// addi r11,r31,15124
	ctx.r11.s64 = ctx.r31.s64 + 15124;
	// sth r30,86(r10)
	PPC_STORE_U16(ctx.r10.u32 + 86, ctx.r30.u16);
	// stb r30,15124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15124, ctx.r30.u8);
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// stb r30,15125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15125, ctx.r30.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287B9C0:
	// stb r23,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r23.u8);
	// stb r23,5(r10)
	PPC_STORE_U8(ctx.r10.u32 + 5, ctx.r23.u8);
	// stb r23,6(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6, ctx.r23.u8);
	// stb r23,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r23.u8);
	// stbu r30,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8287b9c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287B9C0;
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r30,58(r11)
	PPC_STORE_U8(ctx.r11.u32 + 58, ctx.r30.u8);
	// addi r29,r31,15188
	ctx.r29.s64 = ctx.r31.s64 + 15188;
	// stb r30,59(r11)
	PPC_STORE_U8(ctx.r11.u32 + 59, ctx.r30.u8);
	// stb r23,60(r11)
	PPC_STORE_U8(ctx.r11.u32 + 60, ctx.r23.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,15188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15188, ctx.r30.u8);
	// addi r9,r29,3
	ctx.r9.s64 = ctx.r29.s64 + 3;
	// stb r30,15189(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15189, ctx.r30.u8);
	// stb r30,15190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15190, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287BA04:
	// stbx r23,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r23.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ba04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BA04;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r29,824
	ctx.r11.s64 = ctx.r29.s64 + 824;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287BA1C:
	// sth r30,6(r11)
	PPC_STORE_U16(ctx.r11.u32 + 6, ctx.r30.u16);
	// sthu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x8287ba1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BA1C;
	// addi r27,r29,12
	ctx.r27.s64 = ctx.r29.s64 + 12;
	// li r28,4
	ctx.r28.s64 = 4;
loc_8287BA30:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82292fa0
	ctx.lr = 0x8287BA38;
	sub_82292FA0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,196
	ctx.r27.s64 = ctx.r27.s64 + 196;
	// bne 0x8287ba30
	if (!cr0.eq) goto loc_8287BA30;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r11,r29,794
	ctx.r11.s64 = ctx.r29.s64 + 794;
	// li r10,10
	ctx.r10.s64 = 10;
loc_8287BA50:
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// add r7,r8,r29
	ctx.r7.u64 = ctx.r8.u64 + ctx.r29.u64;
	// lbzx r8,r8,r29
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r29.u32);
	// stb r8,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r8.u8);
	// lbz r8,1(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 1);
	// stb r8,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r8.u8);
	// bne 0x8287ba50
	if (!cr0.eq) goto loc_8287BA50;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r29,816
	ctx.r9.s64 = ctx.r29.s64 + 816;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287BA90:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lbz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 36);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ba90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BA90;
	// li r11,1
	ctx.r11.s64 = 1;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stb r11,868(r29)
	PPC_STORE_U8(ctx.r29.u32 + 868, ctx.r11.u8);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,16192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16192, ctx.r9.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,14972
	ctx.r9.s64 = ctx.r31.s64 + 14972;
	// addi r8,r31,16400
	ctx.r8.s64 = ctx.r31.s64 + 16400;
loc_8287BACC:
	// subfc r10,r24,r11
	xer.ca = ctx.r11.u32 >= ctx.r24.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r24.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287bacc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BACC;
	// lbz r9,14970(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r31,17032
	ctx.r10.s64 = ctx.r31.s64 + 17032;
	// stb r9,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r9.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287BAFC:
	// stbx r23,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r23.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bdnz 0x8287bafc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BAFC;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(ctx.r22.s32, 0, xer);
	// bne cr6,0x8287bb1c
	if (!cr6.eq) goto loc_8287BB1C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r4,r11,-30156
	ctx.r4.s64 = ctx.r11.s64 + -30156;
	// b 0x8287bb24
	goto loc_8287BB24;
loc_8287BB1C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r4,r11,-30132
	ctx.r4.s64 = ctx.r11.s64 + -30132;
loc_8287BB24:
	// stw r31,32(r25)
	PPC_STORE_U32(ctx.r25.u32 + 32, ctx.r31.u32);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8296f240
	ctx.lr = 0x8287BB30;
	sub_8296F240(ctx, base);
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287BB4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287BB64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,16436
	ctx.r3.s64 = ctx.r31.s64 + 16436;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287BB74;
	sub_82A0FBE0(ctx, base);
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,16588
	ctx.r3.s64 = ctx.r31.s64 + 16588;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287BB84;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287BB90"))) PPC_WEAK_FUNC(sub_8287BB90);
PPC_FUNC_IMPL(__imp__sub_8287BB90) {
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
	// bl 0x8287bbe8
	ctx.lr = 0x8287BBB0;
	sub_8287BBE8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287bbc8
	if (cr0.eq) goto loc_8287BBC8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287bbc8
	if (cr6.eq) goto loc_8287BBC8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287BBC8;
	sub_82A10550(ctx, base);
loc_8287BBC8:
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

__attribute__((alias("__imp__sub_8287BBE4"))) PPC_WEAK_FUNC(sub_8287BBE4);
PPC_FUNC_IMPL(__imp__sub_8287BBE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287BBE8"))) PPC_WEAK_FUNC(sub_8287BBE8);
PPC_FUNC_IMPL(__imp__sub_8287BBE8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-30108
	ctx.r11.s64 = ctx.r11.s64 + -30108;
	// addi r10,r10,-30068
	ctx.r10.s64 = ctx.r10.s64 + -30068;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r3,r3,17036
	ctx.r3.s64 = ctx.r3.s64 + 17036;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// addi r30,r31,84
	ctx.r30.s64 = ctx.r31.s64 + 84;
	// bl 0x8296f1a0
	ctx.lr = 0x8287BC24;
	sub_8296F1A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x8287BC2C;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x8287BC34;
	sub_821B1D18(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287BC4C"))) PPC_WEAK_FUNC(sub_8287BC4C);
PPC_FUNC_IMPL(__imp__sub_8287BC4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287BC50"))) PPC_WEAK_FUNC(sub_8287BC50);
PPC_FUNC_IMPL(__imp__sub_8287BC50) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8287bdcc
	if (cr6.eq) goto loc_8287BDCC;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-2
	xer.ca = ctx.r11.u32 > 1;
	ctx.r11.s64 = ctx.r11.s64 + -2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287bdb4
	if (cr0.eq) goto loc_8287BDB4;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8287bd90
	if (cr6.eq) goto loc_8287BD90;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8287bd88
	if (cr6.eq) goto loc_8287BD88;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x8287bd08
	if (cr6.eq) goto loc_8287BD08;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// beq cr6,0x8287bcd0
	if (cr6.eq) goto loc_8287BCD0;
	// cmplwi cr6,r11,35
	cr6.compare<uint32_t>(ctx.r11.u32, 35, xer);
	// bne cr6,0x8287befc
	if (!cr6.eq) goto loc_8287BEFC;
	// lbz r11,12(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287bcb8
	if (!cr6.eq) goto loc_8287BCB8;
	// bl 0x821b1558
	ctx.lr = 0x8287BCB4;
	sub_821B1558(ctx, base);
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BCB8:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// bl 0x821b1558
	ctx.lr = 0x8287BCC4;
	sub_821B1558(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BCD0:
	// li r9,11
	ctx.r9.s64 = 11;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,14972
	ctx.r8.s64 = ctx.r3.s64 + 14972;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287BCE4:
	// li r9,32
	ctx.r9.s64 = 32;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8287bce4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BCE4;
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BD08:
	// li r10,32
	ctx.r10.s64 = 32;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r3,104
	ctx.r11.s64 = ctx.r3.s64 + 104;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r5,r9,25788
	ctx.r5.s64 = ctx.r9.s64 + 25788;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r7,r10,26268
	ctx.r7.s64 = ctx.r10.s64 + 26268;
loc_8287BD2C:
	// lbz r9,4(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 4);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r8,72(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// beq cr6,0x8287bd54
	if (cr6.eq) goto loc_8287BD54;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// bne cr6,0x8287bd5c
	if (!cr6.eq) goto loc_8287BD5C;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// mulli r10,r10,4000
	ctx.r10.s64 = ctx.r10.s64 * 4000;
	// b 0x8287bd5c
	goto loc_8287BD5C;
loc_8287BD54:
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// mulli r10,r10,8000
	ctx.r10.s64 = ctx.r10.s64 * 8000;
loc_8287BD5C:
	// lwz r9,244(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// ble cr6,0x8287bd70
	if (!cr6.gt) goto loc_8287BD70;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_8287BD70:
	// stw r10,72(r11)
	PPC_STORE_U32(ctx.r11.u32 + 72, ctx.r10.u32);
	// lbz r10,32(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 32);
	// mulli r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 * 40;
	// stwu r10,464(r11)
	ea = 464 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8287bd2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BD2C;
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BD88:
	// bl 0x8287c1e8
	ctx.lr = 0x8287BD8C;
	sub_8287C1E8(ctx, base);
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BD90:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287BDA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287befc
	if (!cr0.eq) goto loc_8287BEFC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// b 0x8287befc
	goto loc_8287BEFC;
loc_8287BDB4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287BDC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8287bf00
	goto loc_8287BF00;
loc_8287BDCC:
	// li r11,32
	ctx.r11.s64 = 32;
	// addi r9,r3,16892
	ctx.r9.s64 = ctx.r3.s64 + 16892;
	// li r4,0
	ctx.r4.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287BDDC:
	// lwz r11,-128(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287be0c
	if (cr6.eq) goto loc_8287BE0C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8287be04
	goto loc_8287BE04;
loc_8287BDF4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8287be34
	if (cr6.eq) goto loc_8287BE34;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8287BE04:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8287bdf4
	if (!cr6.eq) goto loc_8287BDF4;
loc_8287BE0C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8287BE10:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287be1c
	if (!cr0.eq) goto loc_8287BE1C;
	// stw r4,-128(r9)
	PPC_STORE_U32(ctx.r9.u32 + -128, ctx.r4.u32);
loc_8287BE1C:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287be54
	if (cr6.eq) goto loc_8287BE54;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8287be4c
	goto loc_8287BE4C;
loc_8287BE34:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8287be10
	goto loc_8287BE10;
loc_8287BE3C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x8287be84
	if (cr6.eq) goto loc_8287BE84;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8287BE4C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8287be3c
	if (!cr6.eq) goto loc_8287BE3C;
loc_8287BE54:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8287BE58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287be64
	if (!cr0.eq) goto loc_8287BE64;
	// stw r4,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
loc_8287BE64:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8287bddc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287BDDC;
	// lwz r11,17028(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 17028);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287bea4
	if (cr6.eq) goto loc_8287BEA4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8287be9c
	goto loc_8287BE9C;
loc_8287BE84:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8287be58
	goto loc_8287BE58;
loc_8287BE8C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// beq cr6,0x8287becc
	if (cr6.eq) goto loc_8287BECC;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8287BE9C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8287be8c
	if (!cr6.eq) goto loc_8287BE8C;
loc_8287BEA4:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8287BEA8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287beb4
	if (!cr0.eq) goto loc_8287BEB4;
	// stw r4,17028(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17028, ctx.r4.u32);
loc_8287BEB4:
	// lwz r11,17024(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 17024);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287beec
	if (cr6.eq) goto loc_8287BEEC;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8287bee4
	goto loc_8287BEE4;
loc_8287BECC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8287bea8
	goto loc_8287BEA8;
loc_8287BED4:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// beq cr6,0x8287bf14
	if (cr6.eq) goto loc_8287BF14;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_8287BEE4:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8287bed4
	if (!cr6.eq) goto loc_8287BED4;
loc_8287BEEC:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_8287BEF0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287befc
	if (!cr0.eq) goto loc_8287BEFC;
	// stw r4,17024(r3)
	PPC_STORE_U32(ctx.r3.u32 + 17024, ctx.r4.u32);
loc_8287BEFC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8287BF00:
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
loc_8287BF14:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8287bef0
	goto loc_8287BEF0;
}

__attribute__((alias("__imp__sub_8287BF1C"))) PPC_WEAK_FUNC(sub_8287BF1C);
PPC_FUNC_IMPL(__imp__sub_8287BF1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287BF20"))) PPC_WEAK_FUNC(sub_8287BF20);
PPC_FUNC_IMPL(__imp__sub_8287BF20) {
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
	ctx.lr = 0x8287BF28;
	__savegprlr_26(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,17024(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 17024);
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// beq cr6,0x8287bf6c
	if (cr6.eq) goto loc_8287BF6C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8287BF6C;
	sub_821B14C8(ctx, base);
loc_8287BF6C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82521910
	ctx.lr = 0x8287BF74;
	sub_82521910(ctx, base);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// addi r28,r30,14972
	ctx.r28.s64 = ctx.r30.s64 + 14972;
	// li r27,32
	ctx.r27.s64 = 32;
loc_8287BF80:
	// li r11,11
	ctx.r11.s64 = 11;
	// lbzx r4,r28,r31
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfe r10,r10,r8
	temp.u8 = (~ctx.r10.u32 + ctx.r8.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r27,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// and r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 & ctx.r31.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// subfc r8,r27,r10
	xer.ca = ctx.r10.u32 >= ctx.r27.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r27.s64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r26,r11,r30
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8287dd70
	ctx.lr = 0x8287BFDC;
	sub_8287DD70(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825454d0
	ctx.lr = 0x8287BFE8;
	sub_825454D0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8287bf80
	if (cr6.lt) goto loc_8287BF80;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,2264(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2264);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287c028
	if (!cr0.eq) goto loc_8287C028;
	// lwz r3,17024(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17024);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287c028
	if (cr6.eq) goto loc_8287C028;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,17024(r30)
	PPC_STORE_U32(ctx.r30.u32 + 17024, ctx.r29.u32);
loc_8287C028:
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r9,r30,15036
	ctx.r9.s64 = ctx.r30.s64 + 15036;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287C038:
	// lbzx r10,r28,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287c038
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C038;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8287c084
	if (!cr0.gt) goto loc_8287C084;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x8287c080
	if (!cr6.gt) goto loc_8287C080;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8287c080
	if (cr6.eq) goto loc_8287C080;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x8287c080
	if (cr6.eq) goto loc_8287C080;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8287c084
	if (!cr6.eq) goto loc_8287C084;
loc_8287C080:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_8287C084:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// beq cr6,0x8287c0a8
	if (cr6.eq) goto loc_8287C0A8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x8287c0a8
	if (cr6.eq) goto loc_8287C0A8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// bne cr6,0x8287c0ac
	if (!cr6.eq) goto loc_8287C0AC;
loc_8287C0A8:
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_8287C0AC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287c0fc
	if (cr0.eq) goto loc_8287C0FC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r30,456
	ctx.r9.s64 = ctx.r30.s64 + 456;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
loc_8287C0CC:
	// lhz r11,-4(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + -4);
	// addi r3,r9,-340
	ctx.r3.s64 = ctx.r9.s64 + -340;
	// li r6,1
	ctx.r6.s64 = 1;
	// clrlwi. r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r4,r11,15,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// beq 0x8287c0ec
	if (cr0.eq) goto loc_8287C0EC;
	// li r6,0
	ctx.r6.s64 = 0;
loc_8287C0EC:
	// bl 0x82292b40
	ctx.lr = 0x8287C0F0;
	sub_82292B40(ctx, base);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r9,r9,464
	ctx.r9.s64 = ctx.r9.s64 + 464;
	// bne 0x8287c0cc
	if (!cr0.eq) goto loc_8287C0CC;
loc_8287C0FC:
	// addi r4,r30,15200
	ctx.r4.s64 = ctx.r30.s64 + 15200;
	// addi r3,r30,16204
	ctx.r3.s64 = ctx.r30.s64 + 16204;
	// li r5,196
	ctx.r5.s64 = 196;
	// bl 0x82a12c20
	ctx.lr = 0x8287C10C;
	sub_82A12C20(ctx, base);
	// lbz r10,15189(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15189);
	// addi r11,r30,15188
	ctx.r11.s64 = ctx.r30.s64 + 15188;
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// addi r29,r11,16
	ctx.r29.s64 = ctx.r11.s64 + 16;
loc_8287C124:
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r10,r6,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r6
	xer.ca = ctx.r6.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r6.s64 - ctx.r11.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// clrlwi r31,r6,24
	ctx.r31.u64 = ctx.r6.u32 & 0xFF;
	// subfe r10,r10,r8
	temp.u8 = (~ctx.r10.u32 + ctx.r8.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r7,r31,r29
	ctx.r7.u64 = ctx.r31.u64 + ctx.r29.u64;
	// and r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfc r8,r27,r10
	xer.ca = ctx.r10.u32 >= ctx.r27.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r27.s64;
	// rlwinm r9,r27,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbz r8,20(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 20);
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r7,r10,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r9
	temp.u8 = (~ctx.r7.u32 + ctx.r9.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4223
	ctx.r11.s64 = ctx.r11.s64 + 4223;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r11,r30
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// stb r8,131(r5)
	PPC_STORE_U8(ctx.r5.u32 + 131, ctx.r8.u8);
	// lwz r26,1704(r5)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1704);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8254a7a8
	ctx.lr = 0x8287C18C;
	sub_8254A7A8(ctx, base);
	// lwz r11,1480(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 1480);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r9,9
	ctx.r9.s64 = 9;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,1536(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1536, ctx.r11.u8);
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// ble cr6,0x8287c1c0
	if (!cr6.gt) goto loc_8287C1C0;
	// li r11,99
	ctx.r11.s64 = 99;
	// stb r11,1536(r5)
	PPC_STORE_U8(ctx.r5.u32 + 1536, ctx.r11.u8);
loc_8287C1C0:
	// addi r11,r31,11
	ctx.r11.s64 = ctx.r31.s64 + 11;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpwi cr6,r6,11
	cr6.compare<int32_t>(ctx.r6.s32, 11, xer);
	// ldx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r29.u32);
	// std r11,904(r5)
	PPC_STORE_U64(ctx.r5.u32 + 904, ctx.r11.u64);
	// blt cr6,0x8287c124
	if (cr6.lt) goto loc_8287C124;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287C1E4"))) PPC_WEAK_FUNC(sub_8287C1E4);
PPC_FUNC_IMPL(__imp__sub_8287C1E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287C1E8"))) PPC_WEAK_FUNC(sub_8287C1E8);
PPC_FUNC_IMPL(__imp__sub_8287C1E8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,17024(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 17024);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287c2d0
	if (cr6.eq) goto loc_8287C2D0;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r10,16060(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r6,514
	ctx.r6.s64 = 33685504;
	// addic r7,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// lwz r3,32448(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32448);
	// addi r9,r8,-13460
	ctx.r9.s64 = ctx.r8.s64 + -13460;
	// ori r8,r6,15
	ctx.r8.u64 = ctx.r6.u64 | 15;
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// subfe r10,r7,r10
	temp.u8 = (~ctx.r7.u32 + ctx.r10.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r7.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r6,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r6.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x8287c264
	if (cr6.eq) goto loc_8287C264;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8287C264;
	sub_821B14C8(ctx, base);
loc_8287C264:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287c2c4
	if (cr0.eq) goto loc_8287C2C4;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r10,17024(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17024);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f12,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r11,-5728
	ctx.r8.s64 = ctx.r11.s64 + -5728;
	// lfs f11,112(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,116(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
	// lwz r11,88(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1396(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// beq cr6,0x8287c2c4
	if (cr6.eq) goto loc_8287C2C4;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// stfs f12,144(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// stfs f13,148(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 148, temp.u32);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,156(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 156, temp.u32);
loc_8287C2C4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_8287C2D0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r31,84
	ctx.r4.s64 = ctx.r31.s64 + 84;
	// lwz r3,-20584(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C2EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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

__attribute__((alias("__imp__sub_8287C300"))) PPC_WEAK_FUNC(sub_8287C300);
PPC_FUNC_IMPL(__imp__sub_8287C300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287C308;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r3,16888
	ctx.r11.s64 = ctx.r3.s64 + 16888;
	// li r30,0
	ctx.r30.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287C320:
	// stw r30,-124(r11)
	PPC_STORE_U32(ctx.r11.u32 + -124, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8287c320
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C320;
	// stw r30,17024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17024, ctx.r30.u32);
	// addi r3,r31,17072
	ctx.r3.s64 = ctx.r31.s64 + 17072;
	// stw r30,17028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17028, ctx.r30.u32);
	// bl 0x8227b498
	ctx.lr = 0x8287C33C;
	sub_8227B498(ctx, base);
	// addi r3,r31,17136
	ctx.r3.s64 = ctx.r31.s64 + 17136;
	// bl 0x8227b498
	ctx.lr = 0x8287C344;
	sub_8227B498(ctx, base);
	// li r11,32
	ctx.r11.s64 = 32;
	// stb r30,17200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17200, ctx.r30.u8);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r11,17201(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17201, ctx.r11.u8);
	// addi r29,r31,17036
	ctx.r29.s64 = ctx.r31.s64 + 17036;
	// stb r30,17202(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17202, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,-20584(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20584(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20584);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C38C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287C398"))) PPC_WEAK_FUNC(sub_8287C398);
PPC_FUNC_IMPL(__imp__sub_8287C398) {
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
	// lwz r31,17028(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 17028);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287c424
	if (cr6.eq) goto loc_8287C424;
	// lwz r11,180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x8287c3d4
	if (cr6.eq) goto loc_8287C3D4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8287c3d8
	if (cr6.eq) goto loc_8287C3D8;
loc_8287C3D4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287C3D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287c3e8
	if (cr0.eq) goto loc_8287C3E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82839208
	ctx.lr = 0x8287C3E8;
	sub_82839208(ctx, base);
loc_8287C3E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8283a160
	ctx.lr = 0x8287C3F0;
	sub_8283A160(ctx, base);
	// lwz r11,180(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 180);
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x8287c410
	if (cr6.eq) goto loc_8287C410;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq cr6,0x8287c414
	if (cr6.eq) goto loc_8287C414;
loc_8287C410:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287C414:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287c424
	if (cr0.eq) goto loc_8287C424;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8283b4e0
	ctx.lr = 0x8287C424;
	sub_8283B4E0(ctx, base);
loc_8287C424:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287C438"))) PPC_WEAK_FUNC(sub_8287C438);
PPC_FUNC_IMPL(__imp__sub_8287C438) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287C440;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,15189(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15189);
	// addi r11,r3,15188
	ctx.r11.s64 = ctx.r3.s64 + 15188;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r29,r3,16400
	ctx.r29.s64 = ctx.r3.s64 + 16400;
	// addi r30,r11,16
	ctx.r30.s64 = ctx.r11.s64 + 16;
loc_8287C464:
	// li r11,32
	ctx.r11.s64 = 32;
	// lbzx r10,r29,r6
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r6.u32);
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// lbz r11,131(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287c504
	if (cr0.eq) goto loc_8287C504;
	// lwz r11,580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 580);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8287c4f0
	if (!cr6.eq) goto loc_8287C4F0;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// stb r11,131(r8)
	PPC_STORE_U8(ctx.r8.u32 + 131, ctx.r11.u8);
	// lwz r11,17028(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 17028);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287c4f0
	if (cr6.eq) goto loc_8287C4F0;
	// addi r7,r6,255
	ctx.r7.s64 = ctx.r6.s64 + 255;
	// lwz r9,184(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// addi r10,r6,-1
	ctx.r10.s64 = ctx.r6.s64 + -1;
	// rlwinm r7,r7,1,23,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1FE;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r9,r7,r30
	ctx.r9.u64 = ctx.r7.u64 + ctx.r30.u64;
	// lbzx r7,r7,r30
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r30.u32);
	// stb r7,752(r4)
	PPC_STORE_U8(ctx.r4.u32 + 752, ctx.r7.u8);
	// lbz r9,1(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,762(r11)
	PPC_STORE_U8(ctx.r11.u32 + 762, ctx.r9.u8);
loc_8287C4F0:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r30.u32);
	// std r11,904(r8)
	PPC_STORE_U64(ctx.r8.u32 + 904, ctx.r11.u64);
loc_8287C504:
	// lbzx r10,r29,r6
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r6.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4223
	ctx.r11.s64 = ctx.r11.s64 + 4223;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r5
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// lwz r28,1704(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1704);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8254a7a8
	ctx.lr = 0x8287C538;
	sub_8254A7A8(ctx, base);
	// lwz r11,1480(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 1480);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r9,9
	ctx.r9.s64 = 9;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,1536(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1536, ctx.r11.u8);
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// ble cr6,0x8287c56c
	if (!cr6.gt) goto loc_8287C56C;
	// li r11,99
	ctx.r11.s64 = 99;
	// stb r11,1536(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1536, ctx.r11.u8);
loc_8287C56C:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplwi cr6,r6,11
	cr6.compare<uint32_t>(ctx.r6.u32, 11, xer);
	// blt cr6,0x8287c464
	if (cr6.lt) goto loc_8287C464;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287C580"))) PPC_WEAK_FUNC(sub_8287C580);
PPC_FUNC_IMPL(__imp__sub_8287C580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lbz r9,15189(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15189);
	// addi r11,r3,15188
	ctx.r11.s64 = ctx.r3.s64 + 15188;
	// li r10,11
	ctx.r10.s64 = 11;
	// mulli r9,r9,196
	ctx.r9.s64 = ctx.r9.s64 * 196;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 + 12;
	// addi r7,r3,14972
	ctx.r7.s64 = ctx.r3.s64 + 14972;
loc_8287C5A8:
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r10,r9,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfc r6,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r6.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,32
	ctx.r5.s64 = 32;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r10,32
	ctx.r10.s64 = 32;
	// and r6,r11,r9
	ctx.r6.u64 = ctx.r11.u64 & ctx.r9.u64;
	// rlwinm r4,r10,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r11,r5,r6
	xer.ca = ctx.r6.u32 >= ctx.r5.u32;
	ctx.r11.s64 = ctx.r6.s64 - ctx.r5.s64;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// and r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 & ctx.r6.u64;
	// lbz r5,35(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 35);
	// lbzx r6,r7,r6
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r6.u32);
	// subfc r10,r10,r6
	xer.ca = ctx.r6.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r6.s64 - ctx.r10.s64;
	// rlwinm r31,r6,1,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// subfe r10,r31,r4
	temp.u8 = (~ctx.r31.u32 + ctx.r4.u32 < ~ctx.r31.u32) | (~ctx.r31.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r31.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ctx.r6.u64;
	// addi r10,r10,4223
	ctx.r10.s64 = ctx.r10.s64 + 4223;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// stb r5,1592(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1592, ctx.r5.u8);
	// lbz r6,46(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 46);
	// stb r6,1593(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1593, ctx.r6.u8);
	// lbz r6,68(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// stb r6,1556(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1556, ctx.r6.u8);
	// lbz r11,79(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 79);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8287c62c
	if (!cr6.eq) goto loc_8287C62C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8287c64c
	goto loc_8287C64C;
loc_8287C62C:
	// lbz r6,128(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 128);
	// cmplwi cr6,r6,11
	cr6.compare<uint32_t>(ctx.r6.u32, 11, xer);
	// bgt cr6,0x8287c648
	if (cr6.gt) goto loc_8287C648;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x8287c64c
	goto loc_8287C64C;
loc_8287C648:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_8287C64C:
	// stb r11,1555(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1555, ctx.r11.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x8287c5a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C5A8;
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287C660"))) PPC_WEAK_FUNC(sub_8287C660);
PPC_FUNC_IMPL(__imp__sub_8287C660) {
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
	ctx.lr = 0x8287C668;
	__savegprlr_26(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r27,32
	ctx.r27.s64 = 32;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8287c688
	if (cr6.eq) goto loc_8287C688;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x8287c6b8
	if (!cr6.eq) goto loc_8287C6B8;
loc_8287C688:
	// li r9,11
	ctx.r9.s64 = 11;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r31,14972
	ctx.r8.s64 = ctx.r31.s64 + 14972;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287C69C:
	// subfc r9,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r9.u32);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8287c69c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C69C;
loc_8287C6B8:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(ctx.r26.s32, 1, xer);
	// beq cr6,0x8287c6cc
	if (cr6.eq) goto loc_8287C6CC;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// bne cr6,0x8287c720
	if (!cr6.eq) goto loc_8287C720;
loc_8287C6CC:
	// addi r29,r31,14972
	ctx.r29.s64 = ctx.r31.s64 + 14972;
loc_8287C6D0:
	// subfc r11,r27,r30
	xer.ca = ctx.r30.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r27.s64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r27,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// lbzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C714;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x8287c6d0
	if (cr6.lt) goto loc_8287C6D0;
loc_8287C720:
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(ctx.r26.s32, 2, xer);
	// beq cr6,0x8287c730
	if (cr6.eq) goto loc_8287C730;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// bne cr6,0x8287c788
	if (!cr6.eq) goto loc_8287C788;
loc_8287C730:
	// li r30,11
	ctx.r30.s64 = 11;
	// addi r29,r31,14972
	ctx.r29.s64 = ctx.r31.s64 + 14972;
loc_8287C738:
	// subfc r11,r27,r30
	xer.ca = ctx.r30.u32 >= ctx.r27.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r27.s64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r27,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// lbzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C77C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x8287c738
	if (cr6.lt) goto loc_8287C738;
loc_8287C788:
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(ctx.r26.s32, 3, xer);
	// beq cr6,0x8287c798
	if (cr6.eq) goto loc_8287C798;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// bne cr6,0x8287c848
	if (!cr6.eq) goto loc_8287C848;
loc_8287C798:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r31,14972
	ctx.r29.s64 = ctx.r31.s64 + 14972;
loc_8287C7A0:
	// li r11,11
	ctx.r11.s64 = 11;
	// lbz r10,16760(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16760);
	// rlwinm r9,r30,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & ctx.r30.u64;
	// rlwinm r8,r27,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// subfc r10,r27,r9
	xer.ca = ctx.r9.u32 >= ctx.r27.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r27.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// lbzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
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
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r10,944(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8287c83c
	if (cr6.eq) goto loc_8287C83C;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// beq 0x8287c828
	if (cr0.eq) goto loc_8287C828;
	// lbz r10,14970(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// lbzx r11,r29,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r30.u32);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// b 0x8287c834
	goto loc_8287C834;
loc_8287C828:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
loc_8287C834:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C83C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8287C83C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x8287c7a0
	if (cr6.lt) goto loc_8287C7A0;
loc_8287C848:
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(ctx.r26.s32, 4, xer);
	// beq cr6,0x8287c858
	if (cr6.eq) goto loc_8287C858;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// bne cr6,0x8287c8f8
	if (!cr6.eq) goto loc_8287C8F8;
loc_8287C858:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82521910
	ctx.lr = 0x8287C860;
	sub_82521910(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r31,14972
	ctx.r28.s64 = ctx.r31.s64 + 14972;
loc_8287C868:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lbzx r4,r28,r30
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287dd70
	ctx.lr = 0x8287C878;
	sub_8287DD70(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r10,r30,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r30.s64 - ctx.r11.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// subfe r10,r10,r8
	temp.u8 = (~ctx.r10.u32 + ctx.r8.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r27,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 1) & 0x1;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// subfc r8,r27,r10
	xer.ca = ctx.r10.u32 >= ctx.r27.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r27.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r10,r28,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r31
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r3,944(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287c8ec
	if (cr6.eq) goto loc_8287C8EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287C8E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,575(r29)
	PPC_STORE_U8(ctx.r29.u32 + 575, ctx.r11.u8);
loc_8287C8EC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x8287c868
	if (cr6.lt) goto loc_8287C868;
loc_8287C8F8:
	// cmpwi cr6,r26,5
	cr6.compare<int32_t>(ctx.r26.s32, 5, xer);
	// beq cr6,0x8287c90c
	if (cr6.eq) goto loc_8287C90C;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8287c910
	if (!cr6.eq) goto loc_8287C910;
loc_8287C90C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287C910:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287C91C"))) PPC_WEAK_FUNC(sub_8287C91C);
PPC_FUNC_IMPL(__imp__sub_8287C91C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287C920"))) PPC_WEAK_FUNC(sub_8287C920);
PPC_FUNC_IMPL(__imp__sub_8287C920) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287C928;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r4,20
	ctx.r4.s64 = ctx.r4.s64 + 20;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8287cca8
	ctx.lr = 0x8287C940;
	sub_8287CCA8(ctx, base);
	// lbz r11,16761(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16761);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287c98c
	if (cr0.eq) goto loc_8287C98C;
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8287C960:
	// lbzx r8,r9,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// slw r7,r10,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// lwz r8,16192(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16192);
	// beq 0x8287c97c
	if (cr0.eq) goto loc_8287C97C;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// b 0x8287c980
	goto loc_8287C980;
loc_8287C97C:
	// andc r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 & ~ctx.r7.u64;
loc_8287C980:
	// stw r8,16192(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16192, ctx.r8.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287c960
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C960;
loc_8287C98C:
	// addi r31,r29,15124
	ctx.r31.s64 = ctx.r29.s64 + 15124;
	// addi r4,r30,1276
	ctx.r4.s64 = ctx.r30.s64 + 1276;
	// li r5,58
	ctx.r5.s64 = 58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287C9A0;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,12
	ctx.r9.s64 = ctx.r30.s64 + 12;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287C9B0:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r8,r1,82
	ctx.r8.s64 = ctx.r1.s64 + 82;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287c9b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287C9B0;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287ca20
	if (cr0.eq) goto loc_8287CA20;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
loc_8287C9D8:
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// lbz r7,82(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,3(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x8287ca00
	if (!cr6.eq) goto loc_8287CA00;
	// lbz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
loc_8287CA00:
	// lbz r7,83(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x8287ca14
	if (!cr6.eq) goto loc_8287CA14;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
loc_8287CA14:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x8287c9d8
	if (cr6.lt) goto loc_8287C9D8;
loc_8287CA20:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8287cab4
	if (cr6.eq) goto loc_8287CAB4;
	// lwz r9,16060(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16060);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwimi r11,r9,5,0,26
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r9.u32, 5) & 0xFFFFFFE0) | (ctx.r11.u64 & 0xFFFFFFFF0000001F);
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// stb r8,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// lwz r3,192(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// bl 0x82749da0
	ctx.lr = 0x8287CA54;
	sub_82749DA0(ctx, base);
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8287ca70
	if (cr6.eq) goto loc_8287CA70;
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwimi r8,r11,0,27,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1F) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFE0);
	// lwz r10,192(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// stb r8,33(r10)
	PPC_STORE_U8(ctx.r10.u32 + 33, ctx.r8.u8);
loc_8287CA70:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r29,17032
	ctx.r7.s64 = ctx.r29.s64 + 17032;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287CA84:
	// addi r10,r1,82
	ctx.r10.s64 = ctx.r1.s64 + 82;
	// lbzx r9,r7,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8287caac
	if (cr6.eq) goto loc_8287CAAC;
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r9,-11056(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + -11056);
	// lwz r10,192(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 192);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,34(r10)
	PPC_STORE_U8(ctx.r10.u32 + 34, ctx.r9.u8);
loc_8287CAAC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ca84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CA84;
loc_8287CAB4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8287c580
	ctx.lr = 0x8287CABC;
	sub_8287C580(ctx, base);
	// lwz r9,16060(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16060);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-20792
	ctx.r10.s64 = ctx.r10.s64 + -20792;
	// li r5,58
	ctx.r5.s64 = 58;
	// lwzx r31,r9,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r30,r31,86
	ctx.r30.s64 = ctx.r31.s64 + 86;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r10,45(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 45);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// addi r29,r11,15124
	ctx.r29.s64 = ctx.r11.s64 + 15124;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287CAFC;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e4408
	ctx.lr = 0x8287CB04;
	sub_827E4408(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287cb14
	if (cr0.eq) goto loc_8287CB14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827e5b68
	ctx.lr = 0x8287CB14;
	sub_827E5B68(ctx, base);
loc_8287CB14:
	// li r5,58
	ctx.r5.s64 = 58;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287CB24;
	sub_82A12C20(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287CB2C"))) PPC_WEAK_FUNC(sub_8287CB2C);
PPC_FUNC_IMPL(__imp__sub_8287CB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287CB30"))) PPC_WEAK_FUNC(sub_8287CB30);
PPC_FUNC_IMPL(__imp__sub_8287CB30) {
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
	ctx.lr = 0x8287CB38;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r8,32
	ctx.r8.s64 = 32;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r3,16400
	ctx.r7.s64 = ctx.r3.s64 + 16400;
	// addi r9,r4,28
	ctx.r9.s64 = ctx.r4.s64 + 28;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r10,r3,-152
	ctx.r10.s64 = ctx.r3.s64 + -152;
loc_8287CB5C:
	// lbzx r8,r7,r11
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// stbx r8,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwzu r8,464(r10)
	ea = 464 + ctx.r10.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8287cb5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CB5C;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r27,2
	ctx.r27.s64 = 2;
loc_8287CB7C:
	// mulli r11,r28,196
	ctx.r11.s64 = ctx.r28.s64 * 196;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r29,r10,180
	ctx.r29.s64 = ctx.r10.s64 + 180;
	// addi r4,r11,15200
	ctx.r4.s64 = ctx.r11.s64 + 15200;
	// li r5,196
	ctx.r5.s64 = 196;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287CB9C;
	sub_82A12C20(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq cr6,0x8287cbc4
	if (cr6.eq) goto loc_8287CBC4;
	// lbz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287cbcc
	if (!cr0.eq) goto loc_8287CBCC;
	// addi r4,r31,180
	ctx.r4.s64 = ctx.r31.s64 + 180;
	// li r5,196
	ctx.r5.s64 = 196;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287CBC0;
	sub_82A12C20(ctx, base);
	// b 0x8287cbcc
	goto loc_8287CBCC;
loc_8287CBC4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r11.u8);
loc_8287CBCC:
	// lbz r11,191(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 191);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287cbe0
	if (!cr0.eq) goto loc_8287CBE0;
	// stb r27,188(r29)
	PPC_STORE_U8(ctx.r29.u32 + 188, ctx.r27.u8);
	// b 0x8287cbe8
	goto loc_8287CBE8;
loc_8287CBE0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,188(r29)
	PPC_STORE_U8(ctx.r29.u32 + 188, ctx.r11.u8);
loc_8287CBE8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// blt cr6,0x8287cb7c
	if (cr6.lt) goto loc_8287CB7C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,15190(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 15190);
	// bl 0x8228f720
	ctx.lr = 0x8287CC00;
	sub_8228F720(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,16056(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16056);
	// stb r10,1252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1252, ctx.r10.u8);
loc_8287CC14:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// add r10,r9,r30
	ctx.r10.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lbz r10,15191(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 15191);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// ble cr6,0x8287cc38
	if (!cr6.gt) goto loc_8287CC38;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x8287cc38
	if (cr6.eq) goto loc_8287CC38;
	// li r10,255
	ctx.r10.s64 = 255;
loc_8287CC38:
	// add r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 + ctx.r31.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,165(r9)
	PPC_STORE_U8(ctx.r9.u32 + 165, ctx.r10.u8);
	// bdnz 0x8287cc14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CC14;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,17028(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 17028);
	// bl 0x8283bd08
	ctx.lr = 0x8287CC54;
	sub_8283BD08(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,14964
	ctx.r9.s64 = ctx.r30.s64 + 14964;
	// addi r8,r31,172
	ctx.r8.s64 = ctx.r31.s64 + 172;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287CC68:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287cc68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CC68;
	// lbz r11,16057(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16057);
	// lwz r10,168(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 168);
	// subfc r9,r27,r11
	xer.ca = ctx.r11.u32 >= ctx.r27.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r27.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwimi r10,r11,12,16,19
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 12) & 0xF000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r10,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r10.u32);
	// lbz r11,16432(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 16432);
	// stb r11,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287CCA8"))) PPC_WEAK_FUNC(sub_8287CCA8);
PPC_FUNC_IMPL(__imp__sub_8287CCA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x8287CCB0;
	__savegprlr_24(ctx, base);
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,16060(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8277a3e0
	ctx.lr = 0x8287CCD4;
	sub_8277A3E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82920148
	ctx.lr = 0x8287CCE0;
	sub_82920148(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,14964
	ctx.r9.s64 = ctx.r31.s64 + 14964;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287CCF0:
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ccf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CCF0;
	// lbz r11,178(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 178);
	// lbz r10,16432(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16432);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287cd28
	if (cr6.eq) goto loc_8287CD28;
	// lbz r10,16760(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16760);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8287cd28
	if (cr0.eq) goto loc_8287CD28;
	// stb r11,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r11.u8);
loc_8287CD28:
	// addi r25,r31,14972
	ctx.r25.s64 = ctx.r31.s64 + 14972;
	// addi r27,r31,15200
	ctx.r27.s64 = ctx.r31.s64 + 15200;
	// addi r28,r30,180
	ctx.r28.s64 = ctx.r30.s64 + 180;
	// li r26,4
	ctx.r26.s64 = 4;
loc_8287CD38:
	// li r5,196
	ctx.r5.s64 = 196;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287CD48;
	sub_82A12C20(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8287CD4C:
	// li r5,0
	ctx.r5.s64 = 0;
loc_8287CD50:
	// lbzx r11,r25,r5
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r5.u32);
	// cmpw cr6,r11,r29
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r29.s32, xer);
	// beq cr6,0x8287cd6c
	if (cr6.eq) goto loc_8287CD6C;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,32
	cr6.compare<int32_t>(ctx.r5.s32, 32, xer);
	// blt cr6,0x8287cd50
	if (cr6.lt) goto loc_8287CD50;
	// b 0x8287cd78
	goto loc_8287CD78;
loc_8287CD6C:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287f178
	ctx.lr = 0x8287CD78;
	sub_8287F178(ctx, base);
loc_8287CD78:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x8287cd4c
	if (cr6.lt) goto loc_8287CD4C;
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// addi r28,r28,196
	ctx.r28.s64 = ctx.r28.s64 + 196;
	// addi r27,r27,196
	ctx.r27.s64 = ctx.r27.s64 + 196;
	// bne 0x8287cd38
	if (!cr0.eq) goto loc_8287CD38;
	// lbz r9,1252(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1252);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r9,16056(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16056, ctx.r9.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,164(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 164);
	// stb r10,15190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15190, ctx.r10.u8);
loc_8287CDB0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r10,r30
	ctx.r9.u64 = ctx.r10.u64 + ctx.r30.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r9,165(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 165);
	// stb r9,15191(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15191, ctx.r9.u8);
	// bdnz 0x8287cdb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CDB0;
	// lwz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 168);
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(ctx.r24.s32, 0, xer);
	// rlwinm r11,r11,20,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xF;
	// stb r11,16057(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16057, ctx.r11.u8);
	// beq cr6,0x8287ce28
	if (cr6.eq) goto loc_8287CE28;
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,16400
	ctx.r9.s64 = ctx.r31.s64 + 16400;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287CDF0:
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287cdf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287CDF0;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// blt cr6,0x8287ce10
	if (cr6.lt) goto loc_8287CE10;
	// cmpwi cr6,r24,3
	cr6.compare<int32_t>(ctx.r24.s32, 3, xer);
	// ble cr6,0x8287ce1c
	if (!cr6.gt) goto loc_8287CE1C;
loc_8287CE10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287e860
	ctx.lr = 0x8287CE18;
	sub_8287E860(ctx, base);
	// cmpwi cr6,r24,3
	cr6.compare<int32_t>(ctx.r24.s32, 3, xer);
loc_8287CE1C:
	// beq cr6,0x8287ce28
	if (cr6.eq) goto loc_8287CE28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287ea48
	ctx.lr = 0x8287CE28;
	sub_8287EA48(ctx, base);
loc_8287CE28:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,17028(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// bl 0x8283bbb8
	ctx.lr = 0x8287CE34;
	sub_8283BBB8(ctx, base);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287CE3C"))) PPC_WEAK_FUNC(sub_8287CE3C);
PPC_FUNC_IMPL(__imp__sub_8287CE3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287CE40"))) PPC_WEAK_FUNC(sub_8287CE40);
PPC_FUNC_IMPL(__imp__sub_8287CE40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8287CE48;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x828da990
	ctx.lr = 0x8287CE5C;
	sub_828DA990(ctx, base);
	// addi r27,r31,3304
	ctx.r27.s64 = ctx.r31.s64 + 3304;
	// li r30,32
	ctx.r30.s64 = 32;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_8287CE68:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828d44d8
	ctx.lr = 0x8287CE70;
	sub_828D44D8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,56
	ctx.r29.s64 = ctx.r29.s64 + 56;
	// bne 0x8287ce68
	if (!cr0.eq) goto loc_8287CE68;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r4,r31,1792
	ctx.r4.s64 = ctx.r31.s64 + 1792;
	// stw r25,5096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5096, ctx.r25.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8287ed78
	ctx.lr = 0x8287CE90;
	sub_8287ED78(ctx, base);
	// lhz r11,15048(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 15048);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// lhz r11,15048(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 15048);
	// sth r11,1676(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1676, ctx.r11.u16);
	// bl 0x8227a240
	ctx.lr = 0x8287CEA4;
	sub_8227A240(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// lwz r11,16060(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287cec8
	if (!cr0.eq) goto loc_8287CEC8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8287cee4
	goto loc_8287CEE4;
loc_8287CEC8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287cee0
	if (!cr6.eq) goto loc_8287CEE0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8287cee4
	goto loc_8287CEE4;
loc_8287CEE0:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8287CEE4:
	// lwz r11,17104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 17104);
	// stw r11,5096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5096, ctx.r11.u32);
	// bl 0x8227a240
	ctx.lr = 0x8287CEF0;
	sub_8227A240(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,516(r31)
	PPC_STORE_U8(ctx.r31.u32 + 516, ctx.r11.u8);
	// bl 0x8227a240
	ctx.lr = 0x8287CEFC;
	sub_8227A240(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r5,r11,26320
	ctx.r5.s64 = ctx.r11.s64 + 26320;
	// stb r9,1683(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1683, ctx.r9.u8);
	// stb r10,517(r31)
	PPC_STORE_U8(ctx.r31.u32 + 517, ctx.r10.u8);
	// lbz r11,1832(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287d018
	if (!cr6.eq) goto loc_8287D018;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4584
	ctx.r11.s64 = ctx.r11.s64 + 4584;
	// lbz r11,34(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287d018
	if (cr0.eq) goto loc_8287D018;
	// addi r3,r5,1872
	ctx.r3.s64 = ctx.r5.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x8287CF3C;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x8287cf4c
	if (cr6.lt) goto loc_8287CF4C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287CF4C:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r10,16060(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8287d018
	if (!cr6.eq) goto loc_8287D018;
	// lbz r11,280(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 280);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287cfa0
	if (cr6.eq) goto loc_8287CFA0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8287cfb8
	if (cr6.eq) goto loc_8287CFB8;
	// ble cr6,0x8287d018
	if (!cr6.gt) goto loc_8287D018;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x8287d018
	if (cr6.gt) goto loc_8287D018;
loc_8287CFA0:
	// lbz r9,1872(r5)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1872);
	// rlwinm r9,r9,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x8287cfc0
	if (cr6.eq) goto loc_8287CFC0;
loc_8287CFB0:
	// li r3,255
	ctx.r3.s64 = 255;
	// b 0x8287cff4
	goto loc_8287CFF4;
loc_8287CFB8:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8287d014
	goto loc_8287D014;
loc_8287CFC0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287cfd8
	if (cr6.eq) goto loc_8287CFD8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x8287cfb0
	if (!cr6.gt) goto loc_8287CFB0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x8287cfb0
	if (cr6.gt) goto loc_8287CFB0;
loc_8287CFD8:
	// lbz r11,1836(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 1836);
	// addi r3,r5,1872
	ctx.r3.s64 = ctx.r5.s64 + 1872;
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// bl 0x8273c200
	ctx.lr = 0x8287CFE8;
	sub_8273C200(ctx, base);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lhz r3,174(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 174);
	// bl 0x82749e20
	ctx.lr = 0x8287CFF4;
	sub_82749E20(ctx, base);
loc_8287CFF4:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8287d010
	if (cr6.eq) goto loc_8287D010;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x8287d010
	if (!cr6.lt) goto loc_8287D010;
	// stb r3,1683(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1683, ctx.r3.u8);
	// b 0x8287d018
	goto loc_8287D018;
loc_8287D010:
	// li r11,6
	ctx.r11.s64 = 6;
loc_8287D014:
	// stb r11,1683(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1683, ctx.r11.u8);
loc_8287D018:
	// lbz r11,44(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 44);
	// stb r11,1681(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1681, ctx.r11.u8);
	// lwz r11,16060(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8287d038
	if (!cr6.eq) goto loc_8287D038;
	// lbz r11,1681(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1681);
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// stb r11,1681(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1681, ctx.r11.u8);
loc_8287D038:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// addi r30,r26,173
	ctx.r30.s64 = ctx.r26.s64 + 173;
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// stb r11,1679(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1679, ctx.r11.u8);
	// lbz r11,15125(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 15125);
	// lbz r9,1679(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1679);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// stb r10,1678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1678, ctx.r10.u8);
	// stb r11,1680(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1680, ctx.r11.u8);
loc_8287D068:
	// clrlwi r28,r29,24
	ctx.r28.u64 = ctx.r29.u32 & 0xFF;
	// addi r5,r30,-57
	ctx.r5.s64 = ctx.r30.s64 + -57;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da810
	ctx.lr = 0x8287D07C;
	sub_828DA810(ctx, base);
	// add r11,r28,r31
	ctx.r11.u64 = ctx.r28.u64 + ctx.r31.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r10.u8);
	// lbz r10,124(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 124);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8287d0a4
	if (cr0.eq) goto loc_8287D0A4;
	// stb r25,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r25.u8);
	// lbz r10,1678(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1678);
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// stb r10,1678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1678, ctx.r10.u8);
loc_8287D0A4:
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r4,r30,335
	ctx.r4.s64 = ctx.r30.s64 + 335;
	// li r5,56
	ctx.r5.s64 = 56;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r10,1727(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1727, ctx.r10.u8);
	// lbz r10,1(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// stb r10,1759(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1759, ctx.r10.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8287D0C4;
	sub_82A12C20(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// addi r30,r30,464
	ctx.r30.s64 = ctx.r30.s64 + 464;
	// cmpwi cr6,r29,32
	cr6.compare<int32_t>(ctx.r29.s32, 32, xer);
	// blt cr6,0x8287d068
	if (cr6.lt) goto loc_8287D068;
	// lbz r11,16761(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 16761);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287d0fc
	if (!cr0.eq) goto loc_8287D0FC;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// lbz r10,1678(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1678);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x8287d0fc
	if (!cr6.gt) goto loc_8287D0FC;
	// stb r11,1678(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1678, ctx.r11.u8);
loc_8287D0FC:
	// li r11,11
	ctx.r11.s64 = 11;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// addi r6,r26,16400
	ctx.r6.s64 = ctx.r26.s64 + 16400;
	// addi r5,r31,163
	ctx.r5.s64 = ctx.r31.s64 + 163;
	// addi r8,r26,15036
	ctx.r8.s64 = ctx.r26.s64 + 15036;
	// addi r7,r31,1716
	ctx.r7.s64 = ctx.r31.s64 + 1716;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287D118:
	// lbzx r9,r6,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// lbzx r11,r5,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r9.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287d160
	if (!cr0.eq) goto loc_8287D160;
	// mulli r11,r9,464
	ctx.r11.s64 = ctx.r9.s64 * 464;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r4,174(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne 0x8287d14c
	if (!cr0.eq) goto loc_8287D14C;
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// blt cr6,0x8287d150
	if (cr6.lt) goto loc_8287D150;
loc_8287D14C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287D150:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287d160
	if (cr0.eq) goto loc_8287D160;
	// add r11,r9,r31
	ctx.r11.u64 = ctx.r9.u64 + ctx.r31.u64;
	// stb r25,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r25.u8);
loc_8287D160:
	// lbzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8287d118
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D118;
	// li r11,21
	ctx.r11.s64 = 21;
	// li r9,11
	ctx.r9.s64 = 11;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287D17C:
	// lbzx r11,r6,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// mulli r10,r11,464
	ctx.r10.s64 = ctx.r11.s64 * 464;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + ctx.r26.u64;
	// lbz r10,175(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 175);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8287d19c
	if (cr0.eq) goto loc_8287D19C;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r25,1684(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1684, ctx.r25.u8);
loc_8287D19C:
	// lbzx r10,r5,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287d1b0
	if (!cr0.eq) goto loc_8287D1B0;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r25,1684(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1684, ctx.r25.u8);
loc_8287D1B0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x8287d17c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D17C;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287D1C0"))) PPC_WEAK_FUNC(sub_8287D1C0);
PPC_FUNC_IMPL(__imp__sub_8287D1C0) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8287f240
	ctx.lr = 0x8287D1E0;
	sub_8287F240(ctx, base);
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r31,14964
	ctx.r10.s64 = ctx.r31.s64 + 14964;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r10,40
	ctx.r7.s64 = ctx.r10.s64 + 40;
	// addi r8,r10,18
	ctx.r8.s64 = ctx.r10.s64 + 18;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287D1F8:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bge cr6,0x8287d208
	if (!cr6.lt) goto loc_8287D208;
	// lbz r6,0(r8)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// b 0x8287d210
	goto loc_8287D210;
loc_8287D208:
	// add r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r6,8(r6)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r6.u32 + 8);
loc_8287D210:
	// stbx r6,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r6.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// bdnz 0x8287d1f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D1F8;
	// li r7,11
	ctx.r7.s64 = 11;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r6,r31,15004
	ctx.r6.s64 = ctx.r31.s64 + 15004;
loc_8287D22C:
	// subfc r10,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lbzx r5,r6,r10
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,172(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 172);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287d290
	if (!cr0.eq) goto loc_8287D290;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bge cr6,0x8287d28c
	if (!cr6.lt) goto loc_8287D28C;
	// subfic r10,r11,10
	xer.ca = ctx.r11.u32 <= 10;
	ctx.r10.s64 = 10 - ctx.r11.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287D26C:
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// subfc r4,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r4.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r4,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r4,r10
	ctx.r4.u64 = ctx.r4.u64 & ctx.r10.u64;
	// lbzx r4,r6,r4
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r4.u32);
	// stbx r4,r6,r8
	PPC_STORE_U8(ctx.r6.u32 + ctx.r8.u32, ctx.r4.u8);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// bdnz 0x8287d26c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D26C;
loc_8287D28C:
	// stb r5,15014(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15014, ctx.r5.u8);
loc_8287D290:
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bge 0x8287d22c
	if (!cr0.lt) goto loc_8287D22C;
	// cmpw cr6,r30,r7
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r7.s32, xer);
	// bge cr6,0x8287d2e0
	if (!cr6.lt) goto loc_8287D2E0;
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// addi r10,r30,-1
	ctx.r10.s64 = ctx.r30.s64 + -1;
	// subfc r8,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r9.s64;
	// add r7,r7,r31
	ctx.r7.u64 = ctx.r7.u64 + ctx.r31.u64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// and r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// and r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r10,r30,r31
	ctx.r10.u64 = ctx.r30.u64 + ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r9,15004(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 15004);
	// lbz r11,15004(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15004);
	// stb r11,15003(r7)
	PPC_STORE_U8(ctx.r7.u32 + 15003, ctx.r11.u8);
	// stb r9,15003(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15003, ctx.r9.u8);
loc_8287D2E0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287D2F8"))) PPC_WEAK_FUNC(sub_8287D2F8);
PPC_FUNC_IMPL(__imp__sub_8287D2F8) {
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
	// lbz r9,16400(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16400);
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// addi r31,r3,16400
	ctx.r31.s64 = ctx.r3.s64 + 16400;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpw cr6,r9,r4
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r4.s32, xer);
	// bne cr6,0x8287d33c
	if (!cr6.eq) goto loc_8287D33C;
	// mulli r11,r4,464
	ctx.r11.s64 = ctx.r4.s64 * 464;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287d33c
	if (cr0.eq) goto loc_8287D33C;
loc_8287D334:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8287d434
	goto loc_8287D434;
loc_8287D33C:
	// lbz r11,14972(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14972);
	// addi r5,r3,14972
	ctx.r5.s64 = ctx.r3.s64 + 14972;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// beq cr6,0x8287d334
	if (cr6.eq) goto loc_8287D334;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,172(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 172);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8287d368
	if (cr0.eq) goto loc_8287D368;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_8287D368:
	// lbz r6,15124(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15124);
	// addi r8,r3,15124
	ctx.r8.s64 = ctx.r3.s64 + 15124;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi r6,0
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble 0x8287d3b4
	if (!cr0.gt) goto loc_8287D3B4;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
loc_8287D380:
	// lbz r11,1(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lbz r4,3(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x8287d3a8
	if (!cr6.eq) goto loc_8287D3A8;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r7.s32, xer);
	// beq cr6,0x8287d334
	if (cr6.eq) goto loc_8287D334;
loc_8287D3A8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// blt cr6,0x8287d380
	if (cr6.lt) goto loc_8287D380;
loc_8287D3B4:
	// mulli r11,r7,464
	ctx.r11.s64 = ctx.r7.s64 * 464;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r11,452
	ctx.r3.s64 = ctx.r11.s64 + 452;
	// bl 0x82278cb8
	ctx.lr = 0x8287D3C8;
	sub_82278CB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8287d430
	if (!cr0.eq) goto loc_8287D430;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287D3D4:
	// lbzx r10,r5,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// beq cr6,0x8287d430
	if (cr6.eq) goto loc_8287D430;
	// lbzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// beq cr6,0x8287d430
	if (cr6.eq) goto loc_8287D430;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x8287d3d4
	if (cr6.lt) goto loc_8287D3D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x8287d334
	if (!cr6.gt) goto loc_8287D334;
loc_8287D404:
	// lbz r10,1(r8)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbz r10,2(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// beq cr6,0x8287d430
	if (cr6.eq) goto loc_8287D430;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x8287d404
	if (cr6.lt) goto loc_8287D404;
	// b 0x8287d334
	goto loc_8287D334;
loc_8287D430:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287D434:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287D448"))) PPC_WEAK_FUNC(sub_8287D448);
PPC_FUNC_IMPL(__imp__sub_8287D448) {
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
	// bl 0x8227a2d0
	ctx.lr = 0x8287D464;
	sub_8227A2D0(ctx, base);
	// lwz r30,840(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// bl 0x8227a240
	ctx.lr = 0x8287D46C;
	sub_8227A240(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,32
	ctx.r7.s64 = 32;
	// li r3,32
	ctx.r3.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x8287d4f8
	if (!cr6.gt) goto loc_8287D4F8;
	// addi r5,r31,14972
	ctx.r5.s64 = ctx.r31.s64 + 14972;
loc_8287D488:
	// lbzx r9,r5,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// mulli r10,r9,464
	ctx.r10.s64 = ctx.r9.s64 * 464;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lwz r8,364(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 364);
	// rlwinm. r8,r8,0,2,2
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8287d4e4
	if (cr0.eq) goto loc_8287D4E4;
	// cmpwi cr6,r7,32
	cr6.compare<int32_t>(ctx.r7.s32, 32, xer);
	// beq cr6,0x8287d4dc
	if (cr6.eq) goto loc_8287D4DC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8287d4bc
	if (cr6.eq) goto loc_8287D4BC;
	// lwz r8,312(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 312);
	// cmplw cr6,r30,r8
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r8.u32, xer);
	// beq cr6,0x8287d4f4
	if (cr6.eq) goto loc_8287D4F4;
loc_8287D4BC:
	// mulli r8,r7,464
	ctx.r8.s64 = ctx.r7.s64 * 464;
	// lwz r10,484(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 484);
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + ctx.r31.u64;
	// rlwinm r10,r10,0,8,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE00000;
	// lwz r8,484(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 484);
	// rlwinm r8,r8,0,8,10
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xE00000;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x8287d4e4
	if (cr6.lt) goto loc_8287D4E4;
loc_8287D4DC:
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8287D4E4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r6
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r6.s32, xer);
	// blt cr6,0x8287d488
	if (cr6.lt) goto loc_8287D488;
	// b 0x8287d4f8
	goto loc_8287D4F8;
loc_8287D4F4:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8287D4F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287D510"))) PPC_WEAK_FUNC(sub_8287D510);
PPC_FUNC_IMPL(__imp__sub_8287D510) {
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
	// bl 0x8287d448
	ctx.lr = 0x8287D528;
	sub_8287D448(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bge cr6,0x8287d588
	if (!cr6.lt) goto loc_8287D588;
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// blt cr6,0x8287d588
	if (cr6.lt) goto loc_8287D588;
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// lbz r7,14987(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14987);
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r10,r11,14972
	ctx.r10.s64 = ctx.r11.s64 + 14972;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r31,14972
	ctx.r8.s64 = ctx.r31.s64 + 14972;
	// lbz r6,14972(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14972);
	// stb r7,14972(r11)
	PPC_STORE_U8(ctx.r11.u32 + 14972, ctx.r7.u8);
	// addi r7,r31,16400
	ctx.r7.s64 = ctx.r31.s64 + 16400;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r6,14987(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14987, ctx.r6.u8);
loc_8287D564:
	// subfc r11,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// lbzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8287d564
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D564;
	// lbz r11,14970(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// stb r11,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r11.u8);
loc_8287D588:
	// addi r1,r1,96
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

__attribute__((alias("__imp__sub_8287D59C"))) PPC_WEAK_FUNC(sub_8287D59C);
PPC_FUNC_IMPL(__imp__sub_8287D59C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287D5A0"))) PPC_WEAK_FUNC(sub_8287D5A0);
PPC_FUNC_IMPL(__imp__sub_8287D5A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// addi r10,r3,14964
	ctx.r10.s64 = ctx.r3.s64 + 14964;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
loc_8287D5AC:
	// li r9,32
	ctx.r9.s64 = 32;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// lbzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// beq cr6,0x8287d5dc
	if (cr6.eq) goto loc_8287D5DC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x8287d5ac
	if (cr6.lt) goto loc_8287D5AC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8287D5DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287D5E4"))) PPC_WEAK_FUNC(sub_8287D5E4);
PPC_FUNC_IMPL(__imp__sub_8287D5E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287D5E8"))) PPC_WEAK_FUNC(sub_8287D5E8);
PPC_FUNC_IMPL(__imp__sub_8287D5E8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,16060(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16060);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749ae0
	ctx.lr = 0x8287D610;
	sub_82749AE0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8287d6b4
	if (cr6.eq) goto loc_8287D6B4;
	// lbz r10,15189(r5)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r5.u32 + 15189);
	// addi r11,r5,15188
	ctx.r11.s64 = ctx.r5.s64 + 15188;
	// li r6,0
	ctx.r6.s64 = 0;
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
loc_8287D634:
	// add r11,r6,r4
	ctx.r11.u64 = ctx.r6.u64 + ctx.r4.u64;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287d6a0
	if (!cr0.eq) goto loc_8287D6A0;
	// add r10,r6,r5
	ctx.r10.u64 = ctx.r6.u64 + ctx.r5.u64;
	// lbz r7,15124(r5)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r5.u32 + 15124);
	// addi r11,r5,15124
	ctx.r11.s64 = ctx.r5.s64 + 15124;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// lbz r8,14972(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14972);
	// beq 0x8287d68c
	if (cr0.eq) goto loc_8287D68C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8287D660:
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,3(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x8287d6b4
	if (cr6.eq) goto loc_8287D6B4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// blt cr6,0x8287d660
	if (cr6.lt) goto loc_8287D660;
loc_8287D68C:
	// mulli r11,r8,464
	ctx.r11.s64 = ctx.r8.s64 * 464;
	// add r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 + ctx.r5.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287d6c8
	if (cr0.eq) goto loc_8287D6C8;
loc_8287D6A0:
	// addi r11,r6,1
	ctx.r11.s64 = ctx.r6.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8287d634
	if (cr6.lt) goto loc_8287D634;
loc_8287D6B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287D6B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8287D6C8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8287d6b8
	goto loc_8287D6B8;
}

__attribute__((alias("__imp__sub_8287D6D0"))) PPC_WEAK_FUNC(sub_8287D6D0);
PPC_FUNC_IMPL(__imp__sub_8287D6D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r30,r7,14972
	ctx.r30.s64 = ctx.r7.s64 + 14972;
loc_8287D6EC:
	// lbzx r6,r30,r31
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r31.u32);
	// mulli r11,r6,464
	ctx.r11.s64 = ctx.r6.s64 * 464;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r10,172(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287d798
	if (!cr0.eq) goto loc_8287D798;
	// lbz r10,174(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287d720
	if (!cr0.eq) goto loc_8287D720;
	// lbz r10,173(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// blt cr6,0x8287d724
	if (cr6.lt) goto loc_8287D724;
loc_8287D720:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8287D724:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8287d79c
	if (!cr0.eq) goto loc_8287D79C;
	// lwz r10,132(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 132);
	// rlwinm r10,r10,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// srawi r10,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 24;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x8287d748
	if (cr6.lt) goto loc_8287D748;
	// beq cr6,0x8287d754
	if (cr6.eq) goto loc_8287D754;
	// b 0x8287d79c
	goto loc_8287D79C;
loc_8287D748:
	// lbz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287d79c
	if (cr0.eq) goto loc_8287D79C;
loc_8287D754:
	// lbz r8,15124(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 15124);
	// addi r11,r7,15124
	ctx.r11.s64 = ctx.r7.s64 + 15124;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x8287d79c
	if (!cr0.gt) goto loc_8287D79C;
loc_8287D76C:
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,3(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// beq cr6,0x8287d798
	if (cr6.eq) goto loc_8287D798;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x8287d76c
	if (cr6.lt) goto loc_8287D76C;
	// b 0x8287d79c
	goto loc_8287D79C;
loc_8287D798:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
loc_8287D79C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8287d6ec
	if (cr6.lt) goto loc_8287D6EC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8287d7b4
	if (cr6.eq) goto loc_8287D7B4;
	// stw r5,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
loc_8287D7B4:
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287D7C0"))) PPC_WEAK_FUNC(sub_8287D7C0);
PPC_FUNC_IMPL(__imp__sub_8287D7C0) {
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
	ctx.lr = 0x8287D7C8;
	__savegprlr_19(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// bl 0x8287db50
	ctx.lr = 0x8287D7D8;
	sub_8287DB50(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82749ae0
	ctx.lr = 0x8287D7F0;
	sub_82749AE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r23,0
	ctx.r23.s64 = 0;
	// bne 0x8287d860
	if (!cr0.eq) goto loc_8287D860;
	// lbz r6,14972(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14972);
	// mulli r11,r6,464
	ctx.r11.s64 = ctx.r6.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287d860
	if (!cr0.eq) goto loc_8287D860;
	// lbz r8,15124(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15124);
	// addi r10,r31,15124
	ctx.r10.s64 = ctx.r31.s64 + 15124;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x8287d850
	if (!cr0.gt) goto loc_8287D850;
	// lbz r7,1(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1);
loc_8287D82C:
	// add r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 + ctx.r11.u64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r9,3(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// beq cr6,0x8287d850
	if (cr6.eq) goto loc_8287D850;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x8287d82c
	if (cr6.lt) goto loc_8287D82C;
loc_8287D850:
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8287d860
	if (!cr6.eq) goto loc_8287D860;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287efd8
	ctx.lr = 0x8287D860;
	sub_8287EFD8(ctx, base);
loc_8287D860:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287f240
	ctx.lr = 0x8287D868;
	sub_8287F240(ctx, base);
	// lbz r10,15189(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15189);
	// addi r11,r31,15188
	ctx.r11.s64 = ctx.r31.s64 + 15188;
	// lbz r9,15124(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15124);
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r30,r31,15124
	ctx.r30.s64 = ctx.r31.s64 + 15124;
	// li r20,32
	ctx.r20.s64 = 32;
	// mr r28,r23
	ctx.r28.u64 = ctx.r23.u64;
	// mr r24,r23
	ctx.r24.u64 = ctx.r23.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r22,r11,16
	ctx.r22.s64 = ctx.r11.s64 + 16;
	// beq 0x8287d9fc
	if (cr0.eq) goto loc_8287D9FC;
	// li r21,1
	ctx.r21.s64 = 1;
loc_8287D89C:
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r26,2(r11)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmpwi cr6,r26,32
	cr6.compare<int32_t>(ctx.r26.s32, 32, xer);
	// bge cr6,0x8287d9fc
	if (!cr6.lt) goto loc_8287D9FC;
	// lbz r27,3(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mr r25,r23
	ctx.r25.u64 = ctx.r23.u64;
	// mtctr r20
	ctr.u64 = ctx.r20.u64;
	// mr r28,r23
	ctx.r28.u64 = ctx.r23.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// addi r11,r31,14972
	ctx.r11.s64 = ctx.r31.s64 + 14972;
loc_8287D8D4:
	// lbzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r10,r26
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r26.s32, xer);
	// bne cr6,0x8287d8e4
	if (!cr6.eq) goto loc_8287D8E4;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
loc_8287D8E4:
	// cmpw cr6,r10,r27
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r27.s32, xer);
	// bne cr6,0x8287d8f0
	if (!cr6.eq) goto loc_8287D8F0;
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
loc_8287D8F0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x8287d8d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D8D4;
	// mulli r10,r26,464
	ctx.r10.s64 = ctx.r26.s64 * 464;
	// mulli r9,r27,464
	ctx.r9.s64 = ctx.r27.s64 * 464;
	// add r7,r10,r31
	ctx.r7.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r6,r9,r31
	ctx.r6.u64 = ctx.r9.u64 + ctx.r31.u64;
	// clrlwi r8,r26,24
	ctx.r8.u64 = ctx.r26.u32 & 0xFF;
	// li r10,6
	ctx.r10.s64 = 6;
	// stbx r8,r11,r28
	PPC_STORE_U8(ctx.r11.u32 + ctx.r28.u32, ctx.r8.u8);
	// addi r9,r31,14964
	ctx.r9.s64 = ctx.r31.s64 + 14964;
	// stbx r27,r11,r25
	PPC_STORE_U8(ctx.r11.u32 + ctx.r25.u32, ctx.r27.u8);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stb r23,124(r7)
	PPC_STORE_U8(ctx.r7.u32 + 124, ctx.r23.u8);
	// stb r23,124(r6)
	PPC_STORE_U8(ctx.r6.u32 + 124, ctx.r23.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287D92C:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// cmpw cr6,r10,r27
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r27.s32, xer);
	// bne cr6,0x8287d93c
	if (!cr6.eq) goto loc_8287D93C;
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
loc_8287D93C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287d92c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287D92C;
	// lbz r11,14970(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bne cr6,0x8287d954
	if (!cr6.eq) goto loc_8287D954;
	// stb r8,14970(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14970, ctx.r8.u8);
loc_8287D954:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// lbz r10,1(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// add r9,r11,r22
	ctx.r9.u64 = ctx.r11.u64 + ctx.r22.u64;
	// add r11,r10,r24
	ctx.r11.u64 = ctx.r10.u64 + ctx.r24.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lbz r10,20(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r19,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r19.u8);
	// stb r10,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r10.u8);
	// lbz r11,16761(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16761);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287d98c
	if (!cr0.eq) goto loc_8287D98C;
	// stb r21,175(r7)
	PPC_STORE_U8(ctx.r7.u32 + 175, ctx.r21.u8);
	// stb r21,175(r6)
	PPC_STORE_U8(ctx.r6.u32 + 175, ctx.r21.u8);
loc_8287D98C:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// cmplwi cr6,r10,70
	cr6.compare<uint32_t>(ctx.r10.u32, 70, xer);
	// addi r29,r11,116
	ctx.r29.s64 = ctx.r11.s64 + 116;
	// blt cr6,0x8287d9c0
	if (cr6.lt) goto loc_8287D9C0;
	// lwz r11,364(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 364);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287d9c0
	if (cr0.eq) goto loc_8287D9C0;
	// addi r3,r29,336
	ctx.r3.s64 = ctx.r29.s64 + 336;
	// bl 0x828d6c98
	ctx.lr = 0x8287D9BC;
	sub_828D6C98(ctx, base);
	// stb r21,460(r29)
	PPC_STORE_U8(ctx.r29.u32 + 460, ctx.r21.u8);
loc_8287D9C0:
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287f178
	ctx.lr = 0x8287D9D0;
	sub_8287F178(ctx, base);
	// cmpwi cr6,r25,11
	cr6.compare<int32_t>(ctx.r25.s32, 11, xer);
	// bge cr6,0x8287d9e8
	if (!cr6.lt) goto loc_8287D9E8;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287f178
	ctx.lr = 0x8287D9E8;
	sub_8287F178(ctx, base);
loc_8287D9E8:
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// cmpw cr6,r24,r11
	cr6.compare<int32_t>(ctx.r24.s32, ctx.r11.s32, xer);
	// blt cr6,0x8287d89c
	if (cr6.lt) goto loc_8287D89C;
loc_8287D9FC:
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mtctr r20
	ctr.u64 = ctx.r20.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r29,r31,14972
	ctx.r29.s64 = ctx.r31.s64 + 14972;
	// addi r9,r31,16400
	ctx.r9.s64 = ctx.r31.s64 + 16400;
loc_8287DA10:
	// subfc r10,r20,r11
	xer.ca = ctx.r11.u32 >= ctx.r20.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r20.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lbzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287da10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287DA10;
	// lbz r11,14970(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r11.u8);
	// lbz r11,1(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// lbz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stb r23,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r23.u8);
	// stb r11,1(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1, ctx.r11.u8);
	// bl 0x8287ebd0
	ctx.lr = 0x8287DA50;
	sub_8287EBD0(ctx, base);
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287DA60:
	// subfc r10,r20,r11
	xer.ca = ctx.r11.u32 >= ctx.r20.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r20.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r10.u32);
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8287da60
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287DA60;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287DA88"))) PPC_WEAK_FUNC(sub_8287DA88);
PPC_FUNC_IMPL(__imp__sub_8287DA88) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x8227a240
	ctx.lr = 0x8287DAA8;
	sub_8227A240(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,11
	ctx.r10.s64 = 11;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// ble cr6,0x8287db10
	if (!cr6.gt) goto loc_8287DB10;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// addi r9,r31,14972
	ctx.r9.s64 = ctx.r31.s64 + 14972;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287DAC4:
	// lbzx r11,r9,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r8,172(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8287daf8
	if (cr0.eq) goto loc_8287DAF8;
	// lbz r8,297(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 297);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x8287daf8
	if (!cr0.eq) goto loc_8287DAF8;
	// lbz r11,175(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 175);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x8287dafc
	if (cr0.eq) goto loc_8287DAFC;
loc_8287DAF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287DAFC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287db08
	if (cr0.eq) goto loc_8287DB08;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
loc_8287DB08:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8287dac4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287DAC4;
loc_8287DB10:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,15125(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15125);
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bge cr6,0x8287db30
	if (!cr6.lt) goto loc_8287DB30;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8287DB30:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287DB4C"))) PPC_WEAK_FUNC(sub_8287DB4C);
PPC_FUNC_IMPL(__imp__sub_8287DB4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287DB50"))) PPC_WEAK_FUNC(sub_8287DB50);
PPC_FUNC_IMPL(__imp__sub_8287DB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287DB58;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,15124(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15124);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,15124
	ctx.r31.s64 = ctx.r3.s64 + 15124;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287dc60
	if (cr0.eq) goto loc_8287DC60;
	// addi r28,r3,14972
	ctx.r28.s64 = ctx.r3.s64 + 14972;
loc_8287DB78:
	// lbz r10,1(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// li r11,32
	ctx.r11.s64 = 32;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// li r7,11
	ctx.r7.s64 = 11;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r8,3(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
loc_8287DBA4:
	// lbzx r11,r28,r9
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r9.u32);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8287dbb4
	if (!cr6.eq) goto loc_8287DBB4;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
loc_8287DBB4:
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8287dbc0
	if (!cr6.eq) goto loc_8287DBC0;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_8287DBC0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x8287dba4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287DBA4;
	// cmpwi cr6,r10,255
	cr6.compare<int32_t>(ctx.r10.s32, 255, xer);
	// bne cr6,0x8287dbd8
	if (!cr6.eq) goto loc_8287DBD8;
loc_8287DBD0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8287dc38
	goto loc_8287DC38;
loc_8287DBD8:
	// cmpwi cr6,r8,255
	cr6.compare<int32_t>(ctx.r8.s32, 255, xer);
	// beq cr6,0x8287dbd0
	if (cr6.eq) goto loc_8287DBD0;
	// mulli r11,r10,464
	ctx.r11.s64 = ctx.r10.s64 * 464;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,175(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 175);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287dbd0
	if (!cr0.eq) goto loc_8287DBD0;
	// cmpwi cr6,r7,11
	cr6.compare<int32_t>(ctx.r7.s32, 11, xer);
	// bge cr6,0x8287dbd0
	if (!cr6.lt) goto loc_8287DBD0;
	// cmpwi cr6,r6,11
	cr6.compare<int32_t>(ctx.r6.s32, 11, xer);
	// blt cr6,0x8287dbd0
	if (cr6.lt) goto loc_8287DBD0;
	// mulli r11,r8,464
	ctx.r11.s64 = ctx.r8.s64 * 464;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r10,174(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 174);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287dc28
	if (!cr0.eq) goto loc_8287DC28;
	// lbz r11,173(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 173);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// blt cr6,0x8287dc2c
	if (cr6.lt) goto loc_8287DC2C;
loc_8287DC28:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287DC2C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8287DC38:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287dc48
	if (cr0.eq) goto loc_8287DC48;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// b 0x8287dc54
	goto loc_8287DC54;
loc_8287DC48:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298ef0
	ctx.lr = 0x8287DC54;
	sub_82298EF0(ctx, base);
loc_8287DC54:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x8287db78
	if (cr6.lt) goto loc_8287DB78;
loc_8287DC60:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287DC68"))) PPC_WEAK_FUNC(sub_8287DC68);
PPC_FUNC_IMPL(__imp__sub_8287DC68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8287DC70;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r26,r3,14972
	ctx.r26.s64 = ctx.r3.s64 + 14972;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_8287DC84:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// subfc r11,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// lbzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r28,r11,r29
	ctx.r28.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r31,r28,116
	ctx.r31.s64 = ctx.r28.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82299210
	ctx.lr = 0x8287DCB0;
	sub_82299210(ctx, base);
	// lbz r11,124(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 124);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287dce0
	if (!cr6.eq) goto loc_8287DCE0;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// rlwinm r11,r11,16,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8287dcdc
	if (cr6.gt) goto loc_8287DCDC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r11.u8);
	// b 0x8287dce0
	goto loc_8287DCE0;
loc_8287DCDC:
	// stb r27,56(r31)
	PPC_STORE_U8(ctx.r31.u32 + 56, ctx.r27.u8);
loc_8287DCE0:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x8287dd5c
	if (!cr6.gt) goto loc_8287DD5C;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bgt cr6,0x8287dd5c
	if (cr6.gt) goto loc_8287DD5C;
	// lbz r11,10(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 10);
	// stb r27,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r27.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r27,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r27.u8);
	// bne 0x8287dd08
	if (!cr0.eq) goto loc_8287DD08;
	// stb r27,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r27.u8);
loc_8287DD08:
	// bl 0x8227a240
	ctx.lr = 0x8287DD0C;
	sub_8227A240(ctx, base);
	// lbz r11,14(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287dd28
	if (cr0.eq) goto loc_8287DD28;
	// lwz r11,16060(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16060);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287dd2c
	if (cr6.eq) goto loc_8287DD2C;
loc_8287DD28:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_8287DD2C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885f60
	ctx.lr = 0x8287DD34;
	sub_82885F60(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82298ff0
	ctx.lr = 0x8287DD40;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287dd5c
	if (cr0.eq) goto loc_8287DD5C;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// ble cr6,0x8287dd5c
	if (!cr6.gt) goto loc_8287DD5C;
	// stb r27,172(r28)
	PPC_STORE_U8(ctx.r28.u32 + 172, ctx.r27.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8287ebd0
	ctx.lr = 0x8287DD5C;
	sub_8287EBD0(ctx, base);
loc_8287DD5C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x8287dc84
	if (cr6.lt) goto loc_8287DC84;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287DD70"))) PPC_WEAK_FUNC(sub_8287DD70);
PPC_FUNC_IMPL(__imp__sub_8287DD70) {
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
	ctx.lr = 0x8287DD78;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r22,r4,24
	ctx.r22.u64 = ctx.r4.u32 & 0xFF;
	// li r28,0
	ctx.r28.s64 = 0;
	// mulli r11,r22,464
	ctx.r11.s64 = ctx.r22.s64 * 464;
	// stw r28,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r28.u32);
	// stw r28,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r28.u32);
	// stw r28,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r28.u32);
	// stb r28,172(r5)
	PPC_STORE_U8(ctx.r5.u32 + 172, ctx.r28.u8);
	// stb r28,173(r5)
	PPC_STORE_U8(ctx.r5.u32 + 173, ctx.r28.u8);
	// stb r28,174(r5)
	PPC_STORE_U8(ctx.r5.u32 + 174, ctx.r28.u8);
	// stb r28,175(r5)
	PPC_STORE_U8(ctx.r5.u32 + 175, ctx.r28.u8);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r23,r11,116
	ctx.r23.s64 = ctx.r11.s64 + 116;
	// li r21,1
	ctx.r21.s64 = 1;
	// stw r10,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// addi r9,r23,264
	ctx.r9.s64 = ctx.r23.s64 + 264;
	// addi r8,r23,156
	ctx.r8.s64 = ctx.r23.s64 + 156;
	// stb r21,4(r5)
	PPC_STORE_U8(ctx.r5.u32 + 4, ctx.r21.u8);
	// lhz r10,15048(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 15048);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// stw r10,16(r5)
	PPC_STORE_U32(ctx.r5.u32 + 16, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,0(r5)
	PPC_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r8,8(r5)
	PPC_STORE_U32(ctx.r5.u32 + 8, ctx.r8.u32);
	// lbz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 292);
	// stw r11,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r11.u32);
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287DDFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287dfe0
	if (cr0.eq) goto loc_8287DFE0;
	// lbz r11,17200(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17200);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287dfe0
	if (!cr6.eq) goto loc_8287DFE0;
	// stb r21,175(r30)
	PPC_STORE_U8(ctx.r30.u32 + 175, ctx.r21.u8);
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// lwz r10,-20784(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// addi r24,r31,14972
	ctx.r24.s64 = ctx.r31.s64 + 14972;
loc_8287DE20:
	// lbzx r11,r24,r26
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r26.u32);
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r22.u32, xer);
	// bne cr6,0x8287dfd4
	if (!cr6.eq) goto loc_8287DFD4;
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r9,r26,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r26
	xer.ca = ctx.r26.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r26.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r7,32
	ctx.r7.s64 = 32;
	// subfe r9,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r11,32
	ctx.r11.s64 = 32;
	// and r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 & ctx.r26.u64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r7,r7,r9
	xer.ca = ctx.r9.u32 >= ctx.r7.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r7.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ctx.r9.u64;
	// lbzx r9,r24,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r9.u32);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r7,r9,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r31
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x8287dfd4
	if (cr6.eq) goto loc_8287DFD4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8287de94
	if (!cr6.eq) goto loc_8287DE94;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x8287ded4
	goto loc_8287DED4;
loc_8287DE94:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287DEA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,284(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287DEC4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828f8688
	ctx.lr = 0x8287DED0;
	sub_828F8688(ctx, base);
	// lwz r10,-20784(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
loc_8287DED4:
	// lbz r11,128(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 128);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x8287dfd4
	if (!cr6.eq) goto loc_8287DFD4;
	// lwz r11,1476(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1476);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287dfd4
	if (cr6.eq) goto loc_8287DFD4;
	// addic. r29,r11,264
	xer.ca = ctx.r11.u32 > 4294967031;
	ctx.r29.s64 = ctx.r11.s64 + 264;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x8287dfd4
	if (cr0.eq) goto loc_8287DFD4;
	// addi r27,r31,17136
	ctx.r27.s64 = ctx.r31.s64 + 17136;
	// addi r4,r31,17072
	ctx.r4.s64 = ctx.r31.s64 + 17072;
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287DF08;
	sub_82A12C20(ctx, base);
	// lwz r9,60(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 60);
	// lwz r8,17196(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17196);
	// li r11,10
	ctx.r11.s64 = 10;
	// lwz r7,17192(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17192);
	// addi r10,r31,17201
	ctx.r10.s64 = ctx.r31.s64 + 17201;
	// rlwimi r9,r8,0,7,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0x1FFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFFE000000);
	// lwz r6,17180(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17180);
	// stw r9,17196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17196, ctx.r9.u32);
	// lwz r8,17176(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17176);
	// lwz r9,56(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// rlwimi r7,r9,0,23,26
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0x1E0) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFE1F);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// stw r7,17192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17192, ctx.r7.u32);
	// lwz r7,56(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 56);
	// rlwimi r9,r7,0,27,30
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r7.u32, 0) & 0x1E) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFE1);
	// stw r9,17192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17192, ctx.r9.u32);
	// lwz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwimi r8,r9,0,20,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r8,17176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17176, ctx.r8.u32);
	// lwz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwimi r8,r9,0,24,27
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF0) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF0F);
	// stw r8,17176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17176, ctx.r8.u32);
	// lwz r9,40(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 40);
	// rlwimi r8,r9,0,28,31
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF0);
	// stw r8,17176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17176, ctx.r8.u32);
	// lwz r9,44(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r9,r6,0,4,31
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r6.u32, 0) & 0xFFFFFFF) | (ctx.r9.u64 & 0xFFFFFFFFF0000000);
	// stw r9,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r9.u32);
	// lwz r8,44(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r8,r9,0,8,3
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFF0FFFFFF) | (ctx.r8.u64 & 0xF000000);
	// stw r8,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r8.u32);
	// lwz r9,44(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r9,r8,0,12,7
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFF0FFFFF) | (ctx.r9.u64 & 0xF00000);
	// stw r9,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r9.u32);
	// lwz r8,44(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r8,r9,0,16,11
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFF0FFFF) | (ctx.r8.u64 & 0xF0000);
	// stw r8,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r8.u32);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r9,44(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r8,r9,0,16,19
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xF000) | (ctx.r8.u64 & 0xFFFFFFFFFFFF0FFF);
	// stw r8,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r8.u32);
	// lwz r9,44(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r9,r8,0,24,19
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r8.u32, 0) & 0xFFFFFFFFFFFFF0FF) | (ctx.r9.u64 & 0xF00);
	// stw r9,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r9.u32);
	// lwz r8,44(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 44);
	// rlwimi r8,r9,0,28,23
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r9.u32, 0) & 0xFFFFFFFFFFFFFF0F) | (ctx.r8.u64 & 0xF0);
	// stw r8,17180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 17180, ctx.r8.u32);
	// stb r11,17191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17191, ctx.r11.u8);
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// lwz r10,-20784(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
loc_8287DFD4:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,11
	cr6.compare<int32_t>(ctx.r26.s32, 11, xer);
	// blt cr6,0x8287de20
	if (cr6.lt) goto loc_8287DE20;
loc_8287DFE0:
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287d2f8
	ctx.lr = 0x8287DFEC;
	sub_8287D2F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r30,20
	ctx.r3.s64 = ctx.r30.s64 + 20;
	// beq 0x8287e004
	if (cr0.eq) goto loc_8287E004;
	// stb r28,4(r30)
	PPC_STORE_U8(ctx.r30.u32 + 4, ctx.r28.u8);
	// addi r4,r31,16588
	ctx.r4.s64 = ctx.r31.s64 + 16588;
	// b 0x8287e008
	goto loc_8287E008;
loc_8287E004:
	// addi r4,r31,16436
	ctx.r4.s64 = ctx.r31.s64 + 16436;
loc_8287E008:
	// bl 0x821b77a0
	ctx.lr = 0x8287E00C;
	sub_821B77A0(ctx, base);
	// lbz r11,14970(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// cmplw cr6,r11,r22
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r22.u32, xer);
	// bne cr6,0x8287e01c
	if (!cr6.eq) goto loc_8287E01C;
	// stb r21,172(r30)
	PPC_STORE_U8(ctx.r30.u32 + 172, ctx.r21.u8);
loc_8287E01C:
	// lwz r11,196(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 196);
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287E02C"))) PPC_WEAK_FUNC(sub_8287E02C);
PPC_FUNC_IMPL(__imp__sub_8287E02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287E030"))) PPC_WEAK_FUNC(sub_8287E030);
PPC_FUNC_IMPL(__imp__sub_8287E030) {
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
	ctx.lr = 0x8287E038;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,11
	ctx.r10.s64 = 11;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r6,r3,14972
	ctx.r6.s64 = ctx.r3.s64 + 14972;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r8,r4,132
	ctx.r8.s64 = ctx.r4.s64 + 132;
	// addi r7,r4,144
	ctx.r7.s64 = ctx.r4.s64 + 144;
	// addi r5,r4,8
	ctx.r5.s64 = ctx.r4.s64 + 8;
	// li r29,32
	ctx.r29.s64 = 32;
loc_8287E068:
	// li r10,11
	ctx.r10.s64 = 11;
	// stbx r28,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r28.u8);
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r3,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r30,r10,1,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// subfe r9,r9,r30
	temp.u8 = (~ctx.r9.u32 + ctx.r30.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r30.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r3,r29,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0x1;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// subfc r30,r29,r9
	xer.ca = ctx.r9.u32 >= ctx.r29.u32;
	ctx.r30.s64 = ctx.r9.s64 - ctx.r29.s64;
	// subfe r30,r30,r30
	temp.u8 = (~ctx.r30.u32 + ctx.r30.u32 < ~ctx.r30.u32) | (~ctx.r30.u32 + ctx.r30.u32 + xer.ca < xer.ca);
	ctx.r30.u64 = ~ctx.r30.u64 + ctx.r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r30,r9
	ctx.r9.u64 = ctx.r30.u64 & ctx.r9.u64;
	// lbzx r9,r6,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// subfc r10,r10,r9
	xer.ca = ctx.r9.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// rlwinm r30,r9,1,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r10,r30,r3
	temp.u8 = (~ctx.r30.u32 + ctx.r3.u32 < ~ctx.r30.u32) | (~ctx.r30.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r30.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8287e140
	if (cr6.eq) goto loc_8287E140;
	// lfs f0,152(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,-8(r5)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r5.u32 + -8, temp.u32);
	// stfs f13,-4(r5)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r5.u32 + -4, temp.u32);
	// stfs f0,0(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lwz r9,944(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8287e0f4
	if (cr6.eq) goto loc_8287E0F4;
	// lbz r9,20(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 20);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// bne 0x8287e0f8
	if (!cr0.eq) goto loc_8287E0F8;
loc_8287E0F4:
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_8287E0F8:
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// lbz r10,556(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r9,r10,116
	ctx.r9.s64 = ctx.r10.s64 + 116;
	// lwa r9,176(r10)
	ctx.r9.s64 = int32_t(PPC_LOAD_U32(ctx.r10.u32 + 176));
	// lwa r10,300(r10)
	ctx.r10.s64 = int32_t(PPC_LOAD_U32(ctx.r10.u32 + 300));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// stfs f0,0(r7)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + 0, temp.u32);
loc_8287E140:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r5,r5,12
	ctx.r5.s64 = ctx.r5.s64 + 12;
	// bdnz 0x8287e068
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E068;
	// addi r30,r4,188
	ctx.r30.s64 = ctx.r4.s64 + 188;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825216f8
	ctx.lr = 0x8287E15C;
	sub_825216F8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82871928
	ctx.lr = 0x8287E170;
	sub_82871928(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// beq 0x8287e2a0
	if (cr0.eq) goto loc_8287E2A0;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8287e2a0
	if (!cr6.lt) goto loc_8287E2A0;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8287e1a0
	if (cr6.lt) goto loc_8287E1A0;
	// addi r11,r11,245
	ctx.r11.s64 = ctx.r11.s64 + 245;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_8287E1A0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r29,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 1) & 0x1;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// subfc r9,r29,r10
	xer.ca = ctx.r10.u32 >= ctx.r29.u32;
	ctx.r9.s64 = ctx.r10.s64 - ctx.r29.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,14972(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14972);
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
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r31
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8287e2a0
	if (cr6.eq) goto loc_8287E2A0;
	// lbz r11,556(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 556);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// stb r11,24(r30)
	PPC_STORE_U8(ctx.r30.u32 + 24, ctx.r11.u8);
	// lbz r3,131(r8)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r8.u32 + 131);
	// bl 0x82296e08
	ctx.lr = 0x8287E210;
	sub_82296E08(ctx, base);
	// stb r3,25(r30)
	PPC_STORE_U8(ctx.r30.u32 + 25, ctx.r3.u8);
	// lbz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// extsb r7,r10
	ctx.r7.s64 = ctx.r10.s8;
	// lbz r11,556(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 556);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r9,r11,116
	ctx.r9.s64 = ctx.r11.s64 + 116;
	// lwa r9,300(r11)
	ctx.r9.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 300));
	// lwa r11,176(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 176));
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lbz r11,16740(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16740);
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// beq cr6,0x8287e27c
	if (cr6.eq) goto loc_8287E27C;
	// stfs f0,16200(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 16200, temp.u32);
	// stb r10,16740(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16740, ctx.r10.u8);
	// stw r28,16744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16744, ctx.r28.u32);
	// b 0x8287e288
	goto loc_8287E288;
loc_8287E27C:
	// lwz r11,16744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16744);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16744, ctx.r11.u32);
loc_8287E288:
	// lfs f13,16200(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 16200);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lwz r11,16748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16748);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// lwz r11,16744(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16744);
	// stw r11,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r11.u32);
loc_8287E2A0:
	// lwz r11,17028(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 17028);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287e2b8
	if (cr6.eq) goto loc_8287E2B8;
	// lwz r11,184(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// stb r11,26(r30)
	PPC_STORE_U8(ctx.r30.u32 + 26, ctx.r11.u8);
loc_8287E2B8:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,16060(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// li r11,4
	ctx.r11.s64 = 4;
	// addi r10,r10,9112
	ctx.r10.s64 = ctx.r10.s64 + 9112;
	// mulli r8,r9,8328
	ctx.r8.s64 = ctx.r9.s64 * 8328;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r10,33
	ctx.r10.s64 = ctx.r10.s64 + 33;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r9,r30,27
	ctx.r9.s64 = ctx.r30.s64 + 27;
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
loc_8287E2E0:
	// li r8,1
	ctx.r8.s64 = 1;
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// and r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 & ctx.r10.u64;
	// addic r7,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// subfe r8,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287e2e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E2E0;
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi. r8,r27,24
	ctx.r8.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r10,r10,-20792
	ctx.r10.s64 = ctx.r10.s64 + -20792;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// stb r10,31(r11)
	PPC_STORE_U8(ctx.r11.u32 + 31, ctx.r10.u8);
	// beq 0x8287e344
	if (cr0.eq) goto loc_8287E344;
	// li r10,4
	ctx.r10.s64 = 4;
	// stfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287E338:
	// stbx r28,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287e338
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E338;
loc_8287E344:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287E34C"))) PPC_WEAK_FUNC(sub_8287E34C);
PPC_FUNC_IMPL(__imp__sub_8287E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287E350"))) PPC_WEAK_FUNC(sub_8287E350);
PPC_FUNC_IMPL(__imp__sub_8287E350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x8287E358;
	__savegprlr_20(ctx, base);
	// stfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f29.u64);
	// stfd f30,-120(r1)
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f30.u64);
	// stfd f31,-112(r1)
	PPC_STORE_U64(ctx.r1.u32 + -112, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r10,15189(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15189);
	// addi r11,r3,15188
	ctx.r11.s64 = ctx.r3.s64 + 15188;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mulli r10,r10,196
	ctx.r10.s64 = ctx.r10.s64 * 196;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r21,r11,16
	ctx.r21.s64 = ctx.r11.s64 + 16;
	// bl 0x8287f240
	ctx.lr = 0x8287E384;
	sub_8287F240(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r23,r30,14972
	ctx.r23.s64 = ctx.r30.s64 + 14972;
	// lfs f29,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f29.f64 = double(temp.f32);
	// li r22,32
	ctx.r22.s64 = 32;
	// lfs f30,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// lis r20,-32239
	ctx.r20.s64 = -2112815104;
	// lfs f31,1568(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	ctx.f31.f64 = double(temp.f32);
loc_8287E3B0:
	// li r11,11
	ctx.r11.s64 = 11;
	// lbzx r28,r23,r31
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r31.u32);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// subfe r9,r9,r7
	temp.u8 = (~ctx.r9.u32 + ctx.r7.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r8,r22,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 1) & 0x1;
	// and r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 & ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// subfc r10,r22,r9
	xer.ca = ctx.r9.u32 >= ctx.r22.u32;
	ctx.r10.s64 = ctx.r9.s64 - ctx.r22.s64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// lbzx r10,r23,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r10.u32);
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
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r11,r30
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8287e780
	ctx.lr = 0x8287E40C;
	sub_8287E780(ctx, base);
	// clrlwi r29,r31,24
	ctx.r29.u64 = ctx.r31.u32 & 0xFF;
	// mulli r11,r28,464
	ctx.r11.s64 = ctx.r28.s64 * 464;
	// add r28,r29,r21
	ctx.r28.u64 = ctx.r29.u64 + ctx.r21.u64;
	// add r27,r11,r30
	ctx.r27.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r26,r27,116
	ctx.r26.s64 = ctx.r27.s64 + 116;
	// lbz r24,20(r28)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r28.u32 + 20);
	// bl 0x8227a2d0
	ctx.lr = 0x8287E428;
	sub_8227A2D0(ctx, base);
	// lwz r11,840(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8287e440
	if (cr6.eq) goto loc_8287E440;
	// lwz r10,196(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 196);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287e468
	if (cr6.eq) goto loc_8287E468;
loc_8287E440:
	// clrlwi r3,r24,24
	ctx.r3.u64 = ctx.r24.u32 & 0xFF;
	// addi r10,r26,336
	ctx.r10.s64 = ctx.r26.s64 + 336;
	// bl 0x82296cc0
	ctx.lr = 0x8287E44C;
	sub_82296CC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x822797d8
	ctx.lr = 0x8287E458;
	sub_822797D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287e468
	if (!cr0.eq) goto loc_8287E468;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x828d7118
	ctx.lr = 0x8287E468;
	sub_828D7118(ctx, base);
loc_8287E468:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lbz r5,304(r27)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r27.u32 + 304);
	// lbz r4,20(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 20);
	// bl 0x82547e78
	ctx.lr = 0x8287E478;
	sub_82547E78(ctx, base);
	// addi r11,r29,11
	ctx.r11.s64 = ctx.r29.s64 + 11;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r11,r21
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r21.u32);
	// std r11,904(r25)
	PPC_STORE_U64(ctx.r25.u32 + 904, ctx.r11.u64);
	// lbz r11,181(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 181);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287e4b4
	if (!cr0.eq) goto loc_8287E4B4;
	// lbz r11,56(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 56);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287e4ac
	if (!cr0.eq) goto loc_8287E4AC;
	// lbz r11,8(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287e4b4
	if (cr0.eq) goto loc_8287E4B4;
loc_8287E4AC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8287e4b8
	goto loc_8287E4B8;
loc_8287E4B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287E4B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,944(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287e4d8
	if (cr0.eq) goto loc_8287E4D8;
	// beq cr6,0x8287e4f8
	if (cr6.eq) goto loc_8287E4F8;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// b 0x8287e4f8
	goto loc_8287E4F8;
loc_8287E4D8:
	// beq cr6,0x8287e4e4
	if (cr6.eq) goto loc_8287E4E4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_8287E4E4:
	// lfs f0,11188(r20)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r20.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// stfs f31,144(r25)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r25.u32 + 144, temp.u32);
	// stfs f30,148(r25)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r25.u32 + 148, temp.u32);
	// stfs f0,152(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 152, temp.u32);
	// stfs f29,156(r25)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r25.u32 + 156, temp.u32);
loc_8287E4F8:
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r10,r31,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// subfe r10,r10,r8
	temp.u8 = (~ctx.r10.u32 + ctx.r8.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r9,r22,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 1) & 0x1;
	// and r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 & ctx.r31.u64;
	// subfc r8,r22,r10
	xer.ca = ctx.r10.u32 >= ctx.r22.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r22.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// lbzx r10,r23,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r10.u32);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4223
	ctx.r11.s64 = ctx.r11.s64 + 4223;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r11,r30
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r5,1704(r6)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r6.u32 + 1704);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8254a7a8
	ctx.lr = 0x8287E550;
	sub_8254A7A8(ctx, base);
	// lwz r11,1480(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 1480);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r9,9
	ctx.r9.s64 = 9;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r11,r11,31,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,1536(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1536, ctx.r11.u8);
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// ble cr6,0x8287e584
	if (!cr6.gt) goto loc_8287E584;
	// li r11,99
	ctx.r11.s64 = 99;
	// stb r11,1536(r6)
	PPC_STORE_U8(ctx.r6.u32 + 1536, ctx.r11.u8);
loc_8287E584:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8287e3b0
	if (cr6.lt) goto loc_8287E3B0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f29,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f30,-120(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f31,-112(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287E5A4"))) PPC_WEAK_FUNC(sub_8287E5A4);
PPC_FUNC_IMPL(__imp__sub_8287E5A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287E5A8"))) PPC_WEAK_FUNC(sub_8287E5A8);
PPC_FUNC_IMPL(__imp__sub_8287E5A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287E5B0;
	__savegprlr_28(ctx, base);
	// stwu r1,-1632(r1)
	ea = -1632 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r3,r3,15124
	ctx.r3.s64 = ctx.r3.s64 + 15124;
	// li r5,58
	ctx.r5.s64 = 58;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287E5D4;
	sub_82A12C20(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8287cb30
	ctx.lr = 0x8287E5E0;
	sub_8287CB30(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287E5E4:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lbzx r9,r11,r30
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// lbzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8287e60c
	if (!cr6.eq) goto loc_8287E60C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// blt cr6,0x8287e5e4
	if (cr6.lt) goto loc_8287E5E4;
	// b 0x8287e620
	goto loc_8287E620;
loc_8287E60C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// lbz r11,252(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 252);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stb r11,252(r10)
	PPC_STORE_U8(ctx.r10.u32 + 252, ctx.r11.u8);
loc_8287E620:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287E62C:
	// lbzx r10,r11,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stbx r10,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r10.u8);
	// bdnz 0x8287e62c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E62C;
	// addi r3,r1,516
	ctx.r3.s64 = ctx.r1.s64 + 516;
	// li r5,196
	ctx.r5.s64 = 196;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287E654;
	sub_82A12C20(ctx, base);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,196
	ctx.r9.s64 = ctx.r31.s64 + 196;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287E664:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r8,r1,496
	ctx.r8.s64 = ctx.r1.s64 + 496;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287e664
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E664;
	// lbz r8,200(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 200);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,201
	ctx.r9.s64 = ctx.r31.s64 + 201;
	// stb r8,500(r1)
	PPC_STORE_U8(ctx.r1.u32 + 500, ctx.r8.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287E690:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addi r8,r1,501
	ctx.r8.s64 = ctx.r1.s64 + 501;
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287e690
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E690;
	// lwz r31,16060(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16060);
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8277a3e0
	ctx.lr = 0x8287E6B8;
	sub_8277A3E0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82298f70
	ctx.lr = 0x8287E6C4;
	sub_82298F70(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82920148
	ctx.lr = 0x8287E6D0;
	sub_82920148(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287E6DC:
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// addi r8,r1,508
	ctx.r8.s64 = ctx.r1.s64 + 508;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stbx r11,r9,r8
	PPC_STORE_U8(ctx.r9.u32 + ctx.r8.u32, ctx.r11.u8);
	// bdnz 0x8287e6dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E6DC;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8287cca8
	ctx.lr = 0x8287E708;
	sub_8287CCA8(ctx, base);
	// addi r1,r1,1632
	ctx.r1.s64 = ctx.r1.s64 + 1632;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287E710"))) PPC_WEAK_FUNC(sub_8287E710);
PPC_FUNC_IMPL(__imp__sub_8287E710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r3,14972
	ctx.r8.s64 = ctx.r3.s64 + 14972;
loc_8287E718:
	// lbzx r11,r8,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r9,172(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x8287e73c
	if (!cr0.eq) goto loc_8287E73C;
	// lbz r9,124(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 124);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8287e74c
	if (cr0.eq) goto loc_8287E74C;
loc_8287E73C:
	// lbz r9,297(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 297);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// beq 0x8287e750
	if (cr0.eq) goto loc_8287E750;
loc_8287E74C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8287E750:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8287e764
	if (cr0.eq) goto loc_8287E764;
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x8287e778
	if (cr6.eq) goto loc_8287E778;
loc_8287E764:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x8287e718
	if (cr6.lt) goto loc_8287E718;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8287E778:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287E780"))) PPC_WEAK_FUNC(sub_8287E780);
PPC_FUNC_IMPL(__imp__sub_8287E780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287E788;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r5,56
	ctx.r5.s64 = 56;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r31,r11,116
	ctx.r31.s64 = ctx.r11.s64 + 116;
	// addi r30,r31,336
	ctx.r30.s64 = ctx.r31.s64 + 336;
	// addi r4,r31,392
	ctx.r4.s64 = ctx.r31.s64 + 392;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287E7B0;
	sub_82A12C20(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,204(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// lbz r11,22(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 22);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8287e7ec
	if (!cr6.eq) goto loc_8287E7EC;
	// lwz r11,344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 344);
	// li r10,100
	ctx.r10.s64 = 100;
	// rlwinm r9,r11,15,25,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x7F;
	// mulli r9,r9,18
	ctx.r9.s64 = ctx.r9.s64 * 18;
	// divwu r10,r9,r10
	ctx.r10.u32 = PPCDivide(ctx.r9.u32, ctx.r10.u32);
	// rlwinm r10,r10,17,0,14
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 17) & 0xFFFE0000;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwimi r10,r11,0,15,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0xFFFFFFFFFF01FFFF) | (ctx.r10.u64 & 0xFE0000);
	// stw r10,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r10.u32);
loc_8287E7EC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,16(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r11,0,16,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF00;
	// lbz r29,188(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 188);
	// rlwinm r10,r10,16,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000;
	// addi r11,r11,-512
	ctx.r11.s64 = ctx.r11.s64 + -512;
	// srawi r10,r10,24
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 24;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// clrlwi. r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// rlwinm r28,r11,27,31,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq 0x8287e820
	if (cr0.eq) goto loc_8287E820;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d65c8
	ctx.lr = 0x8287E820;
	sub_828D65C8(ctx, base);
loc_8287E820:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287e830
	if (cr0.eq) goto loc_8287E830;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d6a58
	ctx.lr = 0x8287E830;
	sub_828D6A58(ctx, base);
loc_8287E830:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d45d0
	ctx.lr = 0x8287E83C;
	sub_828D45D0(ctx, base);
	// bl 0x828d7378
	ctx.lr = 0x8287E840;
	sub_828D7378(ctx, base);
	// lbz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 460);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287e854
	if (cr0.eq) goto loc_8287E854;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d6c98
	ctx.lr = 0x8287E854;
	sub_828D6C98(ctx, base);
loc_8287E854:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287E85C"))) PPC_WEAK_FUNC(sub_8287E85C);
PPC_FUNC_IMPL(__imp__sub_8287E85C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287E860"))) PPC_WEAK_FUNC(sub_8287E860);
PPC_FUNC_IMPL(__imp__sub_8287E860) {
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
	ctx.lr = 0x8287E868;
	__savegprlr_25(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82916c58
	ctx.lr = 0x8287E878;
	sub_82916C58(ctx, base);
	// li r5,608
	ctx.r5.s64 = 608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287E888;
	sub_82A0FBE0(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
	// bl 0x8227a240
	ctx.lr = 0x8287E890;
	sub_8227A240(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r9,16060(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// stb r10,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r10.u8);
	// lwz r3,208(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// bl 0x82749a60
	ctx.lr = 0x8287E8B4;
	sub_82749A60(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// li r11,32
	ctx.r11.s64 = 32;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r28,0
	ctx.r28.s64 = 0;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r29,r31,16400
	ctx.r29.s64 = ctx.r31.s64 + 16400;
	// addi r6,r1,248
	ctx.r6.s64 = ctx.r1.s64 + 248;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// addi r11,r31,132
	ctx.r11.s64 = ctx.r31.s64 + 132;
	// li r5,100
	ctx.r5.s64 = 100;
loc_8287E8E8:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// lbz r4,40(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// addi r7,r11,320
	ctx.r7.s64 = ctx.r11.s64 + 320;
	// rlwinm r10,r10,0,16,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF00;
	// lbz r3,165(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 165);
	// addic r30,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r30.s64 = ctx.r4.s64 + -1;
	// lbzx r27,r29,r9
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r9.u32);
	// addi r26,r10,-256
	ctx.r26.s64 = ctx.r10.s64 + -256;
	// lbz r25,220(r11)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
	// add r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lwz r8,168(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 168);
	// subfe r4,r30,r4
	temp.u8 = (~ctx.r30.u32 + ctx.r4.u32 < ~ctx.r30.u32) | (~ctx.r30.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r30.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// cntlzw r30,r26
	ctx.r30.u64 = ctx.r26.u32 == 0 ? 32 : __builtin_clz(ctx.r26.u32);
	// addic r26,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r26.s64 = ctx.r3.s64 + -1;
	// rlwinm r30,r30,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 27) & 0x1;
	// stb r27,-64(r10)
	PPC_STORE_U8(ctx.r10.u32 + -64, ctx.r27.u8);
	// subfe r3,r26,r3
	temp.u8 = (~ctx.r26.u32 + ctx.r3.u32 < ~ctx.r26.u32) | (~ctx.r26.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r26.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r4,-32(r10)
	PPC_STORE_U8(ctx.r10.u32 + -32, ctx.r4.u8);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// stb r3,32(r10)
	PPC_STORE_U8(ctx.r10.u32 + 32, ctx.r3.u8);
	// stw r7,0(r6)
	PPC_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stb r25,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r25.u8);
	// beq cr6,0x8287e980
	if (cr6.eq) goto loc_8287E980;
	// lwz r7,44(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// divw r4,r8,r5
	ctx.r4.s32 = PPCDivide(ctx.r8.s32, ctx.r5.s32);
	// lbz r3,221(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 221);
	// rotlwi r8,r7,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// divw r7,r7,r4
	ctx.r7.s32 = PPCDivide(ctx.r7.s32, ctx.r4.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// andc r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 & ~ctx.r8.u64;
	// stb r7,224(r10)
	PPC_STORE_U8(ctx.r10.u32 + 224, ctx.r7.u8);
	// twllei r4,0
	// twlgei r8,-1
	// stb r3,256(r10)
	PPC_STORE_U8(ctx.r10.u32 + 256, ctx.r3.u8);
	// b 0x8287e988
	goto loc_8287E988;
loc_8287E980:
	// stb r5,224(r10)
	PPC_STORE_U8(ctx.r10.u32 + 224, ctx.r5.u8);
	// stb r28,256(r10)
	PPC_STORE_U8(ctx.r10.u32 + 256, ctx.r28.u8);
loc_8287E988:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// bdnz 0x8287e8e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287E8E8;
	// addi r4,r31,15204
	ctx.r4.s64 = ctx.r31.s64 + 15204;
	// addi r3,r1,440
	ctx.r3.s64 = ctx.r1.s64 + 440;
	// li r5,176
	ctx.r5.s64 = 176;
	// bl 0x82a12c20
	ctx.lr = 0x8287E9A8;
	sub_82A12C20(ctx, base);
	// bl 0x8227a240
	ctx.lr = 0x8287E9AC;
	sub_8227A240(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// bl 0x8227a240
	ctx.lr = 0x8287E9B8;
	sub_8227A240(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,255
	ctx.r10.s64 = 255;
	// lwz r5,16060(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// cmpwi r5,0
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stb r11,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r11.u8);
	// blt 0x8287e9f4
	if (cr0.lt) goto loc_8287E9F4;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// bge cr6,0x8287e9f4
	if (!cr6.lt) goto loc_8287E9F4;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// mulli r10,r5,148
	ctx.r10.s64 = ctx.r5.s64 * 148;
	// addi r11,r11,29144
	ctx.r11.s64 = ctx.r11.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r11.u32);
	// b 0x8287e9f8
	goto loc_8287E9F8;
loc_8287E9F4:
	// stw r28,684(r1)
	PPC_STORE_U32(ctx.r1.u32 + 684, ctx.r28.u32);
loc_8287E9F8:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829172e8
	ctx.lr = 0x8287EA0C;
	sub_829172E8(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287EA18:
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stbx r10,r29,r11
	PPC_STORE_U8(ctx.r29.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ea18
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EA18;
	// lwz r3,680(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 680);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8287ea3c
	if (cr6.eq) goto loc_8287EA3C;
	// bl 0x82a10550
	ctx.lr = 0x8287EA3C;
	sub_82A10550(ctx, base);
loc_8287EA3C:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287EA44"))) PPC_WEAK_FUNC(sub_8287EA44);
PPC_FUNC_IMPL(__imp__sub_8287EA44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287EA48"))) PPC_WEAK_FUNC(sub_8287EA48);
PPC_FUNC_IMPL(__imp__sub_8287EA48) {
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
	// stwu r1,-1616(r1)
	ea = -1616 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8287cb30
	ctx.lr = 0x8287EA68;
	sub_8287CB30(ctx, base);
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r30,16060(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8277a3e0
	ctx.lr = 0x8287EA7C;
	sub_8277A3E0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82920148
	ctx.lr = 0x8287EA88;
	sub_82920148(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r31,14964
	ctx.r30.s64 = ctx.r31.s64 + 14964;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287EA98:
	// addi r10,r1,272
	ctx.r10.s64 = ctx.r1.s64 + 272;
	// lbzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ea98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EA98;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287ebd0
	ctx.lr = 0x8287EAB4;
	sub_8287EBD0(ctx, base);
	// lbz r11,16761(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16761);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287ead4
	if (cr0.eq) goto loc_8287EAD4;
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287ebb8
	if (cr6.eq) goto loc_8287EBB8;
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8287eafc
	goto loc_8287EAFC;
loc_8287EAD4:
	// li r11,32
	ctx.r11.s64 = 32;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r10,r31,297
	ctx.r10.s64 = ctx.r31.s64 + 297;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287EAE4:
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287eaf4
	if (cr0.eq) goto loc_8287EAF4;
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
loc_8287EAF4:
	// addi r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 + 464;
	// bdnz 0x8287eae4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EAE4;
loc_8287EAFC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble cr6,0x8287ebb8
	if (!cr6.gt) goto loc_8287EBB8;
	// addi r6,r31,16400
	ctx.r6.s64 = ctx.r31.s64 + 16400;
loc_8287EB10:
	// lbzx r8,r6,r5
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r5.u32);
	// mulli r11,r8,464
	ctx.r11.s64 = ctx.r8.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,297(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 297);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287ebac
	if (cr0.eq) goto loc_8287EBAC;
	// b 0x8287eb48
	goto loc_8287EB48;
loc_8287EB2C:
	// lbzx r10,r6,r7
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r7.u32);
	// mulli r11,r10,464
	ctx.r11.s64 = ctx.r10.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,297(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 297);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287eb54
	if (cr0.eq) goto loc_8287EB54;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_8287EB48:
	// cmpwi cr6,r7,32
	cr6.compare<int32_t>(ctx.r7.s32, 32, xer);
	// blt cr6,0x8287eb2c
	if (cr6.lt) goto loc_8287EB2C;
	// b 0x8287ebb8
	goto loc_8287EBB8;
loc_8287EB54:
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x8287ebb8
	if (cr6.eq) goto loc_8287EBB8;
	// li r9,6
	ctx.r9.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287EB68:
	// lbzx r9,r30,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x8287eb78
	if (!cr6.eq) goto loc_8287EB78;
	// stbx r10,r30,r11
	PPC_STORE_U8(ctx.r30.u32 + ctx.r11.u32, ctx.r10.u8);
loc_8287EB78:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287eb68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EB68;
	// lbz r11,16432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16432);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8287eb90
	if (!cr6.eq) goto loc_8287EB90;
	// stb r10,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r10.u8);
loc_8287EB90:
	// lbz r11,15190(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15190);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8287eba0
	if (!cr6.eq) goto loc_8287EBA0;
	// stb r10,15190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15190, ctx.r10.u8);
loc_8287EBA0:
	// stbx r8,r6,r7
	PPC_STORE_U8(ctx.r6.u32 + ctx.r7.u32, ctx.r8.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// stbx r10,r6,r5
	PPC_STORE_U8(ctx.r6.u32 + ctx.r5.u32, ctx.r10.u8);
loc_8287EBAC:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// blt cr6,0x8287eb10
	if (cr6.lt) goto loc_8287EB10;
loc_8287EBB8:
	// addi r1,r1,1616
	ctx.r1.s64 = ctx.r1.s64 + 1616;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287EBD0"))) PPC_WEAK_FUNC(sub_8287EBD0);
PPC_FUNC_IMPL(__imp__sub_8287EBD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287EBD8;
	__savegprlr_29(ctx, base);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,16761(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16761);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287ed6c
	if (!cr0.eq) goto loc_8287ED6C;
	// lbz r11,16760(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 16760);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287ed6c
	if (cr0.eq) goto loc_8287ED6C;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r3,16400
	ctx.r7.s64 = ctx.r3.s64 + 16400;
	// addi r8,r1,108
	ctx.r8.s64 = ctx.r1.s64 + 108;
	// addi r11,r3,172
	ctx.r11.s64 = ctx.r3.s64 + 172;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287EC10:
	// addi r9,r1,289
	ctx.r9.s64 = ctx.r1.s64 + 289;
	// lbzx r6,r7,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// lbz r5,125(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 125);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi r5,0
	cr0.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// stb r6,-209(r9)
	PPC_STORE_U8(ctx.r9.u32 + -209, ctx.r6.u8);
	// bne 0x8287ec4c
	if (!cr0.eq) goto loc_8287EC4C;
	// lbz r6,0(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne 0x8287ec44
	if (!cr0.eq) goto loc_8287EC44;
	// lbz r6,-48(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + -48);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x8287ec4c
	if (cr0.eq) goto loc_8287EC4C;
loc_8287EC44:
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x8287ec50
	goto loc_8287EC50;
loc_8287EC4C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_8287EC50:
	// stb r6,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r6.u8);
	// addi r9,r11,280
	ctx.r9.s64 = ctx.r11.s64 + 280;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r8.u32 = ea;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// bdnz 0x8287ec10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EC10;
	// lbz r11,16432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16432);
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// lbz r8,14970(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// li r5,255
	ctx.r5.s64 = 255;
	// addi r29,r9,29144
	ctx.r29.s64 = ctx.r9.s64 + 29144;
	// addi r30,r10,25788
	ctx.r30.s64 = ctx.r10.s64 + 25788;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287ecf0
	if (cr6.eq) goto loc_8287ECF0;
	// lwz r10,60(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// stb r11,321(r1)
	PPC_STORE_U8(ctx.r1.u32 + 321, ctx.r11.u8);
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x8287ecd4
	if (!cr6.eq) goto loc_8287ECD4;
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8287ecc0
	if (cr6.lt) goto loc_8287ECC0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x8287ecc0
	if (!cr6.lt) goto loc_8287ECC0;
	// mulli r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 * 148;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x8287ecc4
	goto loc_8287ECC4;
loc_8287ECC0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287ECC4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x8287ecd4
	if (cr6.eq) goto loc_8287ECD4;
	// lbz r5,49(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
loc_8287ECD4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,16060(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// bl 0x829204b8
	ctx.lr = 0x8287ECE0;
	sub_829204B8(ctx, base);
	// lbz r11,16432(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16432);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287ed58
	if (cr6.eq) goto loc_8287ED58;
loc_8287ECF0:
	// lbz r10,14970(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// li r5,255
	ctx.r5.s64 = 255;
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// stb r10,321(r1)
	PPC_STORE_U8(ctx.r1.u32 + 321, ctx.r10.u8);
	// bne cr6,0x8287ed3c
	if (!cr6.eq) goto loc_8287ED3C;
	// lwz r11,16060(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x8287ed28
	if (cr6.lt) goto loc_8287ED28;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x8287ed28
	if (!cr6.lt) goto loc_8287ED28;
	// mulli r11,r11,148
	ctx.r11.s64 = ctx.r11.s64 * 148;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x8287ed2c
	goto loc_8287ED2C;
loc_8287ED28:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287ED2C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq cr6,0x8287ed3c
	if (cr6.eq) goto loc_8287ED3C;
	// lbz r5,49(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
loc_8287ED3C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,16060(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// bl 0x829204b8
	ctx.lr = 0x8287ED48;
	sub_829204B8(ctx, base);
	// lbz r11,14970(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14970);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8287ed6c
	if (cr6.eq) goto loc_8287ED6C;
loc_8287ED58:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r3,16432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16432, ctx.r3.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stb r11,252(r10)
	PPC_STORE_U8(ctx.r10.u32 + 252, ctx.r11.u8);
loc_8287ED6C:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287ED74"))) PPC_WEAK_FUNC(sub_8287ED74);
PPC_FUNC_IMPL(__imp__sub_8287ED74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287ED78"))) PPC_WEAK_FUNC(sub_8287ED78);
PPC_FUNC_IMPL(__imp__sub_8287ED78) {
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
	ctx.lr = 0x8287ED80;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addi r4,r4,20
	ctx.r4.s64 = ctx.r4.s64 + 20;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bl 0x8287cb30
	ctx.lr = 0x8287ED94;
	sub_8287CB30(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// stb r25,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r25.u8);
	// addi r9,r31,1
	ctx.r9.s64 = ctx.r31.s64 + 1;
	// lwz r10,16060(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// addi r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 + 100;
	// mulli r10,r10,8328
	ctx.r10.s64 = ctx.r10.s64 * 8328;
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lbz r11,16761(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 16761);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// beq 0x8287edfc
	if (cr0.eq) goto loc_8287EDFC;
loc_8287EDD4:
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r8,16192(r26)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16192);
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addic r8,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287edd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EDD4;
	// b 0x8287ee0c
	goto loc_8287EE0C;
loc_8287EDFC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287edfc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EDFC;
loc_8287EE0C:
	// stb r25,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r25.u8);
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
	// li r28,255
	ctx.r28.s64 = 255;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r28,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r28.u8);
	// addi r27,r31,12
	ctx.r27.s64 = ctx.r31.s64 + 12;
	// stb r28,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r28.u8);
	// addi r29,r11,26320
	ctx.r29.s64 = ctx.r11.s64 + 26320;
	// stb r28,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r28.u8);
	// addi r3,r29,1872
	ctx.r3.s64 = ctx.r29.s64 + 1872;
	// lwz r6,-20784(r5)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// lwz r11,192(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 192);
	// lbz r30,32(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// bl 0x8273c200
	ctx.lr = 0x8287EE44;
	sub_8273C200(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lwz r10,16060(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8287ef9c
	if (!cr6.eq) goto loc_8287EF9C;
	// lbz r11,176(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8287ef9c
	if (!cr6.eq) goto loc_8287EF9C;
	// lbz r11,177(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 177);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x8287ef9c
	if (!cr6.eq) goto loc_8287EF9C;
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287ee9c
	if (cr6.eq) goto loc_8287EE9C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8287ef54
	if (cr6.eq) goto loc_8287EF54;
	// ble cr6,0x8287ef9c
	if (!cr6.gt) goto loc_8287EF9C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x8287ef9c
	if (cr6.gt) goto loc_8287EF9C;
loc_8287EE9C:
	// clrlwi r11,r30,27
	ctx.r11.u64 = ctx.r30.u32 & 0x1F;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r11.u8);
	// lwz r9,-20784(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// lbz r11,-11056(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// lwz r10,192(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 192);
	// lbz r10,33(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 33);
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8287eed4
	if (!cr0.eq) goto loc_8287EED4;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq 0x8287eed8
	if (cr0.eq) goto loc_8287EED8;
loc_8287EED4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287EED8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287eeec
	if (cr0.eq) goto loc_8287EEEC;
	// clrlwi r11,r10,27
	ctx.r11.u64 = ctx.r10.u32 & 0x1F;
	// stb r11,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r11.u8);
	// lwz r9,-20784(r5)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
loc_8287EEEC:
	// lwz r11,1836(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1836);
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8287ef1c
	if (!cr6.eq) goto loc_8287EF1C;
	// lwz r11,684(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 684);
	// lbz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 72);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287ef1c
	if (cr0.eq) goto loc_8287EF1C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x8287ef20
	if (!cr6.gt) goto loc_8287EF20;
loc_8287EF1C:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_8287EF20:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r11.u8);
	// lbz r11,1872(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1872);
	// lwz r10,16060(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16060);
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x8287ef60
	if (cr6.eq) goto loc_8287EF60;
loc_8287EF4C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// b 0x8287ef98
	goto loc_8287EF98;
loc_8287EF54:
	// clrlwi r11,r30,27
	ctx.r11.u64 = ctx.r30.u32 & 0x1F;
	// stb r11,0(r27)
	PPC_STORE_U8(ctx.r27.u32 + 0, ctx.r11.u8);
	// b 0x8287ef9c
	goto loc_8287EF9C;
loc_8287EF60:
	// lbz r11,280(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 280);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8287ef7c
	if (cr6.eq) goto loc_8287EF7C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x8287ef4c
	if (!cr6.gt) goto loc_8287EF4C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x8287ef4c
	if (cr6.gt) goto loc_8287EF4C;
loc_8287EF7C:
	// lbz r11,1836(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1836);
	// addi r3,r29,1872
	ctx.r3.s64 = ctx.r29.s64 + 1872;
	// extsb r6,r11
	ctx.r6.s64 = ctx.r11.s8;
	// bl 0x8273c200
	ctx.lr = 0x8287EF8C;
	sub_8273C200(ctx, base);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lhz r3,174(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 174);
	// bl 0x82749e20
	ctx.lr = 0x8287EF98;
	sub_82749E20(ctx, base);
loc_8287EF98:
	// stb r3,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r3.u8);
loc_8287EF9C:
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// addi r9,r26,17032
	ctx.r9.s64 = ctx.r26.s64 + 17032;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287EFAC:
	// lbzx r10,r27,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + ctx.r11.u32);
	// stbx r10,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287efac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287EFAC;
	// addi r4,r26,15124
	ctx.r4.s64 = ctx.r26.s64 + 15124;
	// addi r3,r31,1276
	ctx.r3.s64 = ctx.r31.s64 + 1276;
	// li r5,58
	ctx.r5.s64 = 58;
	// bl 0x82a12c20
	ctx.lr = 0x8287EFCC;
	sub_82A12C20(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287EFD4"))) PPC_WEAK_FUNC(sub_8287EFD4);
PPC_FUNC_IMPL(__imp__sub_8287EFD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287EFD8"))) PPC_WEAK_FUNC(sub_8287EFD8);
PPC_FUNC_IMPL(__imp__sub_8287EFD8) {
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
	ctx.lr = 0x8287EFE0;
	__savegprlr_27(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r9,15189(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15189);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r3,15188
	ctx.r11.s64 = ctx.r3.s64 + 15188;
	// mulli r9,r9,196
	ctx.r9.s64 = ctx.r9.s64 * 196;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r27,r11,16
	ctx.r27.s64 = ctx.r11.s64 + 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r3,124
	ctx.r11.s64 = ctx.r3.s64 + 124;
loc_8287F00C:
	// lbz r9,48(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lbz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addic r6,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// cmplwi r7,0
	cr0.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// subfe r9,r6,r9
	temp.u8 = (~ctx.r6.u32 + ctx.r9.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r6.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
	// bne 0x8287f03c
	if (!cr0.eq) goto loc_8287F03C;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,1
	ctx.r9.s64 = 1;
	// beq 0x8287f040
	if (cr0.eq) goto loc_8287F040;
loc_8287F03C:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8287F040:
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// stbx r9,r10,r8
	PPC_STORE_U8(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8287f00c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F00C;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8287F058:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287f130
	if (!cr0.eq) goto loc_8287F130;
	// addi r28,r31,16400
	ctx.r28.s64 = ctx.r31.s64 + 16400;
	// lbzx r11,r28,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r30.u32);
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287f170
	if (!cr0.eq) goto loc_8287F170;
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r29,14972(r11)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14972);
	// mulli r11,r29,464
	ctx.r11.s64 = ctx.r29.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287f170
	if (!cr0.eq) goto loc_8287F170;
	// lbz r8,15124(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 15124);
	// addi r11,r31,15124
	ctx.r11.s64 = ctx.r31.s64 + 15124;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble 0x8287f0e0
	if (!cr0.gt) goto loc_8287F0E0;
loc_8287F0B8:
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r9,3(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 3);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r29.u32, xer);
	// beq cr6,0x8287f170
	if (cr6.eq) goto loc_8287F170;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x8287f0b8
	if (cr6.lt) goto loc_8287F0B8;
loc_8287F0E0:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r3,16060(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16060);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// bl 0x827de8c8
	ctx.lr = 0x8287F0F8;
	sub_827DE8C8(ctx, base);
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r30.s32, xer);
	// beq cr6,0x8287f108
	if (cr6.eq) goto loc_8287F108;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blt cr6,0x8287f140
	if (cr6.lt) goto loc_8287F140;
loc_8287F108:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8287F10C:
	// lbzx r10,r28,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r11.u32);
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,172(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 172);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8287f148
	if (!cr0.eq) goto loc_8287F148;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x8287f10c
	if (cr6.lt) goto loc_8287F10C;
loc_8287F130:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x8287f058
	if (cr6.lt) goto loc_8287F058;
	// b 0x8287f170
	goto loc_8287F170;
loc_8287F140:
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// b 0x8287f14c
	goto loc_8287F14C;
loc_8287F148:
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_8287F14C:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r6,16400(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16400);
	// add r9,r30,r31
	ctx.r9.u64 = ctx.r30.u64 + ctx.r31.u64;
	// stb r29,16400(r11)
	PPC_STORE_U8(ctx.r11.u32 + 16400, ctx.r29.u8);
	// addi r8,r10,26320
	ctx.r8.s64 = ctx.r10.s64 + 26320;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,16400
	ctx.r11.s64 = ctx.r11.s64 + 16400;
	// stb r6,16400(r9)
	PPC_STORE_U8(ctx.r9.u32 + 16400, ctx.r6.u8);
	// stb r10,252(r8)
	PPC_STORE_U8(ctx.r8.u32 + 252, ctx.r10.u8);
loc_8287F170:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F178"))) PPC_WEAK_FUNC(sub_8287F178);
PPC_FUNC_IMPL(__imp__sub_8287F178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287F180;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// clrlwi r5,r4,24
	ctx.r5.u64 = ctx.r4.u32 & 0xFF;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r31,r3,15204
	ctx.r31.s64 = ctx.r3.s64 + 15204;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8287F198:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292f50
	ctx.lr = 0x8287F1A0;
	sub_82292F50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f1b4
	if (cr0.eq) goto loc_8287F1B4;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292ee8
	ctx.lr = 0x8287F1B4;
	sub_82292EE8(ctx, base);
loc_8287F1B4:
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r4,23
	cr6.compare<uint32_t>(ctx.r4.u32, 23, xer);
	// blt cr6,0x8287f198
	if (cr6.lt) goto loc_8287F198;
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r3,20(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 20);
	// bl 0x82296cc0
	ctx.lr = 0x8287F1D4;
	sub_82296CC0(ctx, base);
	// mulli r11,r30,464
	ctx.r11.s64 = ctx.r30.s64 * 464;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r29,r11,452
	ctx.r29.s64 = ctx.r11.s64 + 452;
	// li r7,1
	ctx.r7.s64 = 1;
loc_8287F1E8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x828df7e8
	ctx.lr = 0x8287F1F0;
	sub_828DF7E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828dee20
	ctx.lr = 0x8287F1FC;
	sub_828DEE20(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f228
	if (cr0.eq) goto loc_8287F228;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x828df3a0
	ctx.lr = 0x8287F210;
	sub_828DF3A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f228
	if (cr0.eq) goto loc_8287F228;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82292ee8
	ctx.lr = 0x8287F228;
	sub_82292EE8(ctx, base);
loc_8287F228:
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// clrlwi r7,r11,16
	ctx.r7.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r7,23
	cr6.compare<uint32_t>(ctx.r7.u32, 23, xer);
	// blt cr6,0x8287f1e8
	if (cr6.lt) goto loc_8287F1E8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F240"))) PPC_WEAK_FUNC(sub_8287F240);
PPC_FUNC_IMPL(__imp__sub_8287F240) {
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
	ctx.lr = 0x8287F248;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r30,32
	ctx.r30.s64 = 32;
	// li r28,32
	ctx.r28.s64 = 32;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287F274;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f2f4
	if (cr0.eq) goto loc_8287F2F4;
	// lbz r11,16400(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16400);
	// addi r7,r29,16400
	ctx.r7.s64 = ctx.r29.s64 + 16400;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// lbz r10,172(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 172);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r10,r29,14972
	ctx.r10.s64 = ctx.r29.s64 + 14972;
	// beq 0x8287f2b8
	if (cr0.eq) goto loc_8287F2B8;
	// stb r11,14972(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14972, ctx.r11.u8);
	// b 0x8287f2c0
	goto loc_8287F2C0;
loc_8287F2B8:
	// lbz r30,14972(r29)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14972);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
loc_8287F2C0:
	// li r9,31
	ctx.r9.s64 = 31;
	// li r11,1
	ctx.r11.s64 = 1;
	// clrlwi r8,r30,24
	ctx.r8.u64 = ctx.r30.u32 & 0xFF;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287F2D0:
	// lbzx r9,r7,r11
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x8287f2e8
	if (cr6.eq) goto loc_8287F2E8;
	// stbx r9,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u8);
	// b 0x8287f2ec
	goto loc_8287F2EC;
loc_8287F2E8:
	// stbx r28,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u8);
loc_8287F2EC:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287f2d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F2D0;
loc_8287F2F4:
	// lbz r28,16432(r29)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r29.u32 + 16432);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mulli r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 * 464;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lbz r11,172(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287f3d0
	if (cr0.eq) goto loc_8287F3D0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r28,14970(r29)
	PPC_STORE_U8(ctx.r29.u32 + 14970, ctx.r28.u8);
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287f3d0
	if (cr0.eq) goto loc_8287F3D0;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r31,r11,84
	ctx.r31.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f3d0
	if (cr0.eq) goto loc_8287F3D0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r26,r11,-13460
	ctx.r26.s64 = ctx.r11.s64 + -13460;
loc_8287F350:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x8287F358;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8287f394
	if (cr0.eq) goto loc_8287F394;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stb r28,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r28.u8);
	// li r10,18
	ctx.r10.s64 = 18;
	// stw r26,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r26.u32);
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// stw r25,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r25.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r25,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r25.u8);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r9,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r9.u32);
	// b 0x8287f398
	goto loc_8287F398;
loc_8287F394:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
loc_8287F398:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8287f3b0
	if (cr6.eq) goto loc_8287F3B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,28
	ctx.r5.s64 = 28;
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x8287F3B0;
	sub_827876A8(ctx, base);
loc_8287F3B0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x8287f350
	if (cr6.lt) goto loc_8287F350;
loc_8287F3D0:
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// addi r9,r29,14972
	ctx.r9.s64 = ctx.r29.s64 + 14972;
	// addi r8,r29,16400
	ctx.r8.s64 = ctx.r29.s64 + 16400;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287F3E4:
	// li r10,32
	ctx.r10.s64 = 32;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lbzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287f3e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F3E4;
	// lbz r11,14970(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 14970);
	// stb r11,16432(r29)
	PPC_STORE_U8(ctx.r29.u32 + 16432, ctx.r11.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F414"))) PPC_WEAK_FUNC(sub_8287F414);
PPC_FUNC_IMPL(__imp__sub_8287F414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287F418"))) PPC_WEAK_FUNC(sub_8287F418);
PPC_FUNC_IMPL(__imp__sub_8287F418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r10,r4,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r4
	xer.ca = ctx.r4.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r4.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r8,32
	ctx.r8.s64 = 32;
	// subfe r10,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r11,32
	ctx.r11.s64 = 32;
	// and r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 & ctx.r4.u64;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r8,r8,r10
	xer.ca = ctx.r10.u32 >= ctx.r8.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r8.s64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,14972(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14972);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F470"))) PPC_WEAK_FUNC(sub_8287F470);
PPC_FUNC_IMPL(__imp__sub_8287F470) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// li r11,32
	ctx.r11.s64 = 32;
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
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F498"))) PPC_WEAK_FUNC(sub_8287F498);
PPC_FUNC_IMPL(__imp__sub_8287F498) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8287f520
	if (cr6.eq) goto loc_8287F520;
	// bl 0x8227a240
	ctx.lr = 0x8287F4C0;
	sub_8227A240(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x8287f520
	if (!cr6.gt) goto loc_8287F520;
	// addi r7,r31,14972
	ctx.r7.s64 = ctx.r31.s64 + 14972;
loc_8287F4D4:
	// lbzx r10,r7,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// mulli r11,r10,464
	ctx.r11.s64 = ctx.r10.s64 * 464;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r8,172(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 172);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8287f4fc
	if (cr0.eq) goto loc_8287F4FC;
	// lbz r8,297(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 297);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// li r8,1
	ctx.r8.s64 = 1;
	// beq 0x8287f500
	if (cr0.eq) goto loc_8287F500;
loc_8287F4FC:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8287F500:
	// clrlwi. r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8287f514
	if (cr0.eq) goto loc_8287F514;
	// lwz r11,312(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x8287f53c
	if (cr6.eq) goto loc_8287F53C;
loc_8287F514:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r9,r6
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r6.s32, xer);
	// blt cr6,0x8287f4d4
	if (cr6.lt) goto loc_8287F4D4;
loc_8287F520:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287F524:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8287F53C:
	// addi r11,r10,4191
	ctx.r11.s64 = ctx.r10.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// b 0x8287f524
	goto loc_8287F524;
}

__attribute__((alias("__imp__sub_8287F54C"))) PPC_WEAK_FUNC(sub_8287F54C);
PPC_FUNC_IMPL(__imp__sub_8287F54C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287F550"))) PPC_WEAK_FUNC(sub_8287F550);
PPC_FUNC_IMPL(__imp__sub_8287F550) {
	PPC_FUNC_PROLOGUE();
	// li r3,16644
	ctx.r3.s64 = 16644;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F558"))) PPC_WEAK_FUNC(sub_8287F558);
PPC_FUNC_IMPL(__imp__sub_8287F558) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addic. r10,r11,-84
	xer.ca = ctx.r11.u32 > 83;
	ctx.r10.s64 = ctx.r11.s64 + -84;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bne 0x8287f570
	if (!cr0.eq) goto loc_8287F570;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8287F570:
	// li r5,16644
	ctx.r5.s64 = 16644;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F578"))) PPC_WEAK_FUNC(sub_8287F578);
PPC_FUNC_IMPL(__imp__sub_8287F578) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addic. r11,r3,-84
	xer.ca = ctx.r3.u32 > 83;
	ctx.r11.s64 = ctx.r3.s64 + -84;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bne 0x8287f59c
	if (!cr0.eq) goto loc_8287F59C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287F59C:
	// li r5,16644
	ctx.r5.s64 = 16644;
	// bl 0x82a12c20
	ctx.lr = 0x8287F5A4;
	sub_82A12C20(ctx, base);
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r31,14888
	ctx.r8.s64 = ctx.r31.s64 + 14888;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lhz r10,14964(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 14964);
	// sth r10,16936(r31)
	PPC_STORE_U16(ctx.r31.u32 + 16936, ctx.r10.u16);
loc_8287F5C0:
	// li r10,32
	ctx.r10.s64 = 32;
	// subfc r10,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lbzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8287f5c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F5C0;
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_8287F5F8"))) PPC_WEAK_FUNC(sub_8287F5F8);
PPC_FUNC_IMPL(__imp__sub_8287F5F8) {
	PPC_FUNC_PROLOGUE();
	// li r3,128
	ctx.r3.s64 = 128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F600"))) PPC_WEAK_FUNC(sub_8287F600);
PPC_FUNC_IMPL(__imp__sub_8287F600) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287F610:
	// lwz r9,32(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// lwz r9,176(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 176);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8287f610
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F610;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F62C"))) PPC_WEAK_FUNC(sub_8287F62C);
PPC_FUNC_IMPL(__imp__sub_8287F62C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287F630"))) PPC_WEAK_FUNC(sub_8287F630);
PPC_FUNC_IMPL(__imp__sub_8287F630) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r9,32
	ctx.r9.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8287F640:
	// lwz r8,32(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// add r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r11,r11,464
	ctx.r11.s64 = ctx.r11.s64 + 464;
	// stw r9,176(r8)
	PPC_STORE_U32(ctx.r8.u32 + 176, ctx.r9.u32);
	// bdnz 0x8287f640
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287F640;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287F660"))) PPC_WEAK_FUNC(sub_8287F660);
PPC_FUNC_IMPL(__imp__sub_8287F660) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x8287bb90
	sub_8287BB90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F668"))) PPC_WEAK_FUNC(sub_8287F668);
PPC_FUNC_IMPL(__imp__sub_8287F668) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8287F670;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r11,-13460
	ctx.r8.s64 = ctx.r11.s64 + -13460;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// ori r9,r9,19
	ctx.r9.u64 = ctx.r9.u64 | 19;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// li r26,2
	ctx.r26.s64 = 2;
	// stw r30,10216(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10216, ctx.r30.u32);
	// li r9,36
	ctx.r9.s64 = 36;
	// stw r30,10220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10220, ctx.r30.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r30,10224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10224, ctx.r30.u32);
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r30,10228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10228, ctx.r30.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r30,10232(r3)
	PPC_STORE_U32(ctx.r3.u32 + 10232, ctx.r30.u32);
	// li r5,120
	ctx.r5.s64 = 120;
	// stb r11,10242(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10242, ctx.r11.u8);
	// stb r11,10243(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10243, ctx.r11.u8);
	// addi r29,r3,16
	ctx.r29.s64 = ctx.r3.s64 + 16;
	// stb r9,10236(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10236, ctx.r9.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r8,10237(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10237, ctx.r8.u8);
	// addi r11,r3,10216
	ctx.r11.s64 = ctx.r3.s64 + 10216;
	// stb r26,10238(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10238, ctx.r26.u8);
	// stb r26,10239(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10239, ctx.r26.u8);
	// stb r7,10240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10240, ctx.r7.u8);
	// stb r30,10241(r3)
	PPC_STORE_U8(ctx.r3.u32 + 10241, ctx.r30.u8);
	// sth r6,10244(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10244, ctx.r6.u16);
	// stb r10,11708(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11708, ctx.r10.u8);
	// stw r5,11712(r3)
	PPC_STORE_U32(ctx.r3.u32 + 11712, ctx.r5.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da990
	ctx.lr = 0x8287F70C;
	sub_828DA990(ctx, base);
	// addi r27,r29,3304
	ctx.r27.s64 = ctx.r29.s64 + 3304;
	// li r28,32
	ctx.r28.s64 = 32;
loc_8287F714:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828d44d8
	ctx.lr = 0x8287F71C;
	sub_828D44D8(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// bne 0x8287f714
	if (!cr0.eq) goto loc_8287F714;
	// stw r30,5096(r29)
	PPC_STORE_U32(ctx.r29.u32 + 5096, ctx.r30.u32);
	// addi r28,r31,5116
	ctx.r28.s64 = ctx.r31.s64 + 5116;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x828da990
	ctx.lr = 0x8287F738;
	sub_828DA990(ctx, base);
	// addi r27,r28,3304
	ctx.r27.s64 = ctx.r28.s64 + 3304;
	// li r29,32
	ctx.r29.s64 = 32;
loc_8287F740:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828d44d8
	ctx.lr = 0x8287F748;
	sub_828D44D8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r27,r27,56
	ctx.r27.s64 = ctx.r27.s64 + 56;
	// bne 0x8287f740
	if (!cr0.eq) goto loc_8287F740;
	// stw r30,5096(r28)
	PPC_STORE_U32(ctx.r28.u32 + 5096, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r26,11724(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11724, ctx.r26.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F768"))) PPC_WEAK_FUNC(sub_8287F768);
PPC_FUNC_IMPL(__imp__sub_8287F768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8287F770;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,177(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 177);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x8287f9d8
	if (cr6.gt) goto loc_8287F9D8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-6208
	ctx.r12.s64 = ctx.r12.s64 + -6208;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,-2132
	ctx.r12.s64 = ctx.r12.s64 + -2132;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8287F7F0;
	case 1:
		goto loc_8287F7FC;
	case 2:
		goto loc_8287F9D8;
	case 3:
		goto loc_8287F808;
	case 4:
		goto loc_8287F878;
	case 5:
		goto loc_8287F8C0;
	case 6:
		goto loc_8287F9C4;
	case 7:
		goto loc_8287F9D0;
	case 8:
		goto loc_8287F9B8;
	case 9:
		goto loc_8287F7AC;
	case 10:
		goto loc_8287F7E4;
	default:
		return;
	}
loc_8287F7AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20772);
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287f9d8
	if (cr0.eq) goto loc_8287F9D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82884e40
	ctx.lr = 0x8287F7C8;
	sub_82884E40(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
loc_8287F7E4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885300
	ctx.lr = 0x8287F7EC;
	sub_82885300(ctx, base);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F7F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8287f9e0
	ctx.lr = 0x8287F7F8;
	sub_8287F9E0(ctx, base);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F7FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824faf30
	ctx.lr = 0x8287F804;
	sub_824FAF30(ctx, base);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F808:
	// bl 0x824f0a58
	ctx.lr = 0x8287F80C;
	sub_824F0A58(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f9d8
	if (cr0.eq) goto loc_8287F9D8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1836);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x824f7940
	ctx.lr = 0x8287F828;
	sub_824F7940(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,107
	ctx.r10.u64 = ctx.r10.u64 | 107;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8287F85C;
	sub_821B14C8(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F878:
	// bl 0x824f20f0
	ctx.lr = 0x8287F87C;
	sub_824F20F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f9d8
	if (cr0.eq) goto loc_8287F9D8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 640);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287F8A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// li r30,0
	ctx.r30.s64 = 0;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F8C0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r30.u8);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,804(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 804);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287F8E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287f9d8
	if (cr0.eq) goto loc_8287F9D8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82871e18
	ctx.lr = 0x8287F8F8;
	sub_82871E18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287f9d8
	if (!cr0.eq) goto loc_8287F9D8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,1836(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1836);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x8287f938
	if (cr6.eq) goto loc_8287F938;
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F938:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r29,r11,-20792
	ctx.r29.s64 = ctx.r11.s64 + -20792;
	// lwz r3,-20792(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20792);
	// bl 0x827e5880
	ctx.lr = 0x8287F948;
	sub_827E5880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287f99c
	if (!cr0.eq) goto loc_8287F99C;
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bl 0x827e5880
	ctx.lr = 0x8287F958;
	sub_827E5880(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287f99c
	if (!cr0.eq) goto loc_8287F99C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885e50
	ctx.lr = 0x8287F968;
	sub_82885E50(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287f99c
	if (!cr0.eq) goto loc_8287F99C;
	// lwz r11,184(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 184);
	// lbz r11,1843(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1843);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8287f99c
	if (!cr0.eq) goto loc_8287F99C;
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F99C:
	// li r11,8
	ctx.r11.s64 = 8;
	// stb r11,177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 177, ctx.r11.u8);
	// stb r30,178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 178, ctx.r30.u8);
	// stb r30,179(r31)
	PPC_STORE_U8(ctx.r31.u32 + 179, ctx.r30.u8);
	// stb r30,180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 180, ctx.r30.u8);
	// stb r30,181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 181, ctx.r30.u8);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F9B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82885a98
	ctx.lr = 0x8287F9C0;
	sub_82885A98(ctx, base);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F9C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f42f0
	ctx.lr = 0x8287F9CC;
	sub_824F42F0(ctx, base);
	// b 0x8287f9d8
	goto loc_8287F9D8;
loc_8287F9D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ee928
	ctx.lr = 0x8287F9D8;
	sub_824EE928(ctx, base);
loc_8287F9D8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287F9E0"))) PPC_WEAK_FUNC(sub_8287F9E0);
PPC_FUNC_IMPL(__imp__sub_8287F9E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287F9E8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,1
	ctx.r31.s64 = 1;
	// li r29,22
	ctx.r29.s64 = 22;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_8287F9FC:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,23
	cr6.compare<uint32_t>(ctx.r31.u32, 23, xer);
	// blt cr6,0x8287fa0c
	if (cr6.lt) goto loc_8287FA0C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8287FA0C:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82791b58
	ctx.lr = 0x8287FA20;
	sub_82791B58(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x8287f9fc
	if (!cr0.eq) goto loc_8287F9FC;
	// lbz r11,178(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 178);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8287fabc
	if (cr6.eq) goto loc_8287FABC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287FA4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8287fa8c
	if (!cr0.eq) goto loc_8287FA8C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r4,2212(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2212);
	// lbz r3,2208(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// bl 0x82881818
	ctx.lr = 0x8287FA68;
	sub_82881818(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// bne cr6,0x8287fa8c
	if (!cr6.eq) goto loc_8287FA8C;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,224(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// bl 0x825201f0
	ctx.lr = 0x8287FA8C;
	sub_825201F0(ctx, base);
loc_8287FA8C:
	// bl 0x8279d4f8
	ctx.lr = 0x8287FA90;
	sub_8279D4F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287fabc
	if (cr0.eq) goto loc_8287FABC;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r10,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r10.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,179(r30)
	PPC_STORE_U8(ctx.r30.u32 + 179, ctx.r11.u8);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// stb r10,180(r30)
	PPC_STORE_U8(ctx.r30.u32 + 180, ctx.r10.u8);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
	// stb r10,181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 181, ctx.r10.u8);
loc_8287FABC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287FAC4"))) PPC_WEAK_FUNC(sub_8287FAC4);
PPC_FUNC_IMPL(__imp__sub_8287FAC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FAC8"))) PPC_WEAK_FUNC(sub_8287FAC8);
PPC_FUNC_IMPL(__imp__sub_8287FAC8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8287FAD0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,756(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 756);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8287fb04
	if (cr6.lt) goto loc_8287FB04;
	// bne cr6,0x8287fbe8
	if (!cr6.eq) goto loc_8287FBE8;
	// lbz r11,866(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 866);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8287fbe8
	if (cr0.eq) goto loc_8287FBE8;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,756(r30)
	PPC_STORE_U8(ctx.r30.u32 + 756, ctx.r11.u8);
	// b 0x8287fbec
	goto loc_8287FBEC;
loc_8287FB04:
	// li r3,11728
	ctx.r3.s64 = 11728;
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x821b0158
	ctx.lr = 0x8287FB10;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8287fb24
	if (cr0.eq) goto loc_8287FB24;
	// bl 0x8287f668
	ctx.lr = 0x8287FB1C;
	sub_8287F668(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8287fb28
	goto loc_8287FB28;
loc_8287FB24:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8287FB28:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r4,r31,16
	ctx.r4.s64 = ctx.r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,456(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287FB40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r29,r31,10216
	ctx.r29.s64 = ctx.r31.s64 + 10216;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,7992
	ctx.r4.s64 = ctx.r4.s64 + 7992;
	// bl 0x822741a0
	ctx.lr = 0x8287FB5C;
	sub_822741A0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,440(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287FB74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,704(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 704);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8287FB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x8287fb98
	if (!cr6.eq) goto loc_8287FB98;
	// li r28,1
	ctx.r28.s64 = 1;
loc_8287FB98:
	// stb r28,11724(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11724, ctx.r28.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r5,11728
	ctx.r5.s64 = 11728;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x8287FBB0;
	sub_8287B5D8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b14c8
	ctx.lr = 0x8287FBC4;
	sub_821B14C8(ctx, base);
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
	ctx.lr = 0x8287FBDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,756(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 756);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,756(r30)
	PPC_STORE_U8(ctx.r30.u32 + 756, ctx.r11.u8);
loc_8287FBE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8287FBEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287FBF4"))) PPC_WEAK_FUNC(sub_8287FBF4);
PPC_FUNC_IMPL(__imp__sub_8287FBF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FBF8"))) PPC_WEAK_FUNC(sub_8287FBF8);
PPC_FUNC_IMPL(__imp__sub_8287FBF8) {
	PPC_FUNC_PROLOGUE();
	// b 0x829bec58
	sub_829BEC58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8287FBFC"))) PPC_WEAK_FUNC(sub_8287FBFC);
PPC_FUNC_IMPL(__imp__sub_8287FBFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FC00"))) PPC_WEAK_FUNC(sub_8287FC00);
PPC_FUNC_IMPL(__imp__sub_8287FC00) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29980
	ctx.r3.s64 = ctx.r11.s64 + -29980;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287FC0C"))) PPC_WEAK_FUNC(sub_8287FC0C);
PPC_FUNC_IMPL(__imp__sub_8287FC0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FC10"))) PPC_WEAK_FUNC(sub_8287FC10);
PPC_FUNC_IMPL(__imp__sub_8287FC10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29972
	ctx.r3.s64 = ctx.r11.s64 + -29972;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287FC1C"))) PPC_WEAK_FUNC(sub_8287FC1C);
PPC_FUNC_IMPL(__imp__sub_8287FC1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FC20"))) PPC_WEAK_FUNC(sub_8287FC20);
PPC_FUNC_IMPL(__imp__sub_8287FC20) {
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
	// bl 0x82881310
	ctx.lr = 0x8287FC40;
	sub_82881310(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287fc58
	if (cr0.eq) goto loc_8287FC58;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287fc58
	if (cr6.eq) goto loc_8287FC58;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287FC58;
	sub_82A10550(ctx, base);
loc_8287FC58:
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

__attribute__((alias("__imp__sub_8287FC74"))) PPC_WEAK_FUNC(sub_8287FC74);
PPC_FUNC_IMPL(__imp__sub_8287FC74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FC78"))) PPC_WEAK_FUNC(sub_8287FC78);
PPC_FUNC_IMPL(__imp__sub_8287FC78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-2256(r1)
	ea = -2256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r31,r10,26320
	ctx.r31.s64 = ctx.r10.s64 + 26320;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r31,127
	ctx.r10.s64 = ctx.r31.s64 + 127;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8287FCA4:
	// stbu r30,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x8287fca4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FCA4;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,1871
	ctx.r11.s64 = ctx.r31.s64 + 1871;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FCB8:
	// stbu r30,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r30.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8287fcb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FCB8;
	// li r5,2144
	ctx.r5.s64 = 2144;
	// stb r30,1880(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1880, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,1881(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1881, ctx.r30.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r30,2000(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2000, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8287FCE8;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x8287fdf8
	ctx.lr = 0x8287FCF4;
	sub_8287FDF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x8287FCFC;
	sub_8296F158(ctx, base);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r30,2208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2208, ctx.r30.u8);
	// stw r30,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r30.u32);
	// addi r3,r31,2176
	ctx.r3.s64 = ctx.r31.s64 + 2176;
	// addi r10,r10,-29860
	ctx.r10.s64 = ctx.r10.s64 + -29860;
	// sth r30,2216(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2216, ctx.r30.u16);
	// stw r30,2220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2220, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lfs f0,-14348(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stfs f0,2224(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2224, temp.u32);
	// stb r30,2219(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2219, ctx.r30.u8);
	// stb r30,2218(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2218, ctx.r30.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x8296f158
	ctx.lr = 0x8287FD48;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,2228
	ctx.r3.s64 = ctx.r31.s64 + 2228;
	// addi r11,r11,-29948
	ctx.r11.s64 = ctx.r11.s64 + -29948;
	// stw r11,2176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2176, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x8287FD5C;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,-29904
	ctx.r11.s64 = ctx.r11.s64 + -29904;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r10,2264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2264, ctx.r10.u8);
	// stw r11,2228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2228, ctx.r11.u32);
	// addi r1,r1,2256
	ctx.r1.s64 = ctx.r1.s64 + 2256;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287FD8C"))) PPC_WEAK_FUNC(sub_8287FD8C);
PPC_FUNC_IMPL(__imp__sub_8287FD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FD90"))) PPC_WEAK_FUNC(sub_8287FD90);
PPC_FUNC_IMPL(__imp__sub_8287FD90) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29960
	ctx.r3.s64 = ctx.r11.s64 + -29960;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8287FD9C"))) PPC_WEAK_FUNC(sub_8287FD9C);
PPC_FUNC_IMPL(__imp__sub_8287FD9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8287FDA0"))) PPC_WEAK_FUNC(sub_8287FDA0);
PPC_FUNC_IMPL(__imp__sub_8287FDA0) {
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
	// bl 0x82880b68
	ctx.lr = 0x8287FDC0;
	sub_82880B68(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8287fdd8
	if (cr0.eq) goto loc_8287FDD8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8287fdd8
	if (cr6.eq) goto loc_8287FDD8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8287FDD8;
	sub_82A10550(ctx, base);
loc_8287FDD8:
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

__attribute__((alias("__imp__sub_8287FDF4"))) PPC_WEAK_FUNC(sub_8287FDF4);
PPC_FUNC_IMPL(__imp__sub_8287FDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

