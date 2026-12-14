#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_829DDB90"))) PPC_WEAK_FUNC(sub_829DDB90);
PPC_FUNC_IMPL(__imp__sub_829DDB90) {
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
	ctx.lr = 0x829DDB98;
	__savegprlr_15(ctx, base);
	// stfd f29,-168(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -168, ctx.f29.u64);
	// stfd f30,-160(r1)
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f30.u64);
	// stfd f31,-152(r1)
	PPC_STORE_U64(ctx.r1.u32 + -152, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r8,r10,4684
	ctx.r8.s64 = ctx.r10.s64 + 4684;
	// li r22,0
	ctx.r22.s64 = 0;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f29,4684(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4684);
	ctx.f29.f64 = double(temp.f32);
	// mr r16,r4
	ctx.r16.u64 = ctx.r4.u64;
	// lfs f30,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f30.f64 = double(temp.f32);
	// li r21,256
	ctx.r21.s64 = 256;
	// lfs f31,-19032(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -19032);
	ctx.f31.f64 = double(temp.f32);
	// li r15,8
	ctx.r15.s64 = 8;
	// li r25,1
	ctx.r25.s64 = 1;
	// lbz r23,19320(r11)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r22,3168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 3168, ctx.r22.u32);
	// li r18,2
	ctx.r18.s64 = 2;
	// lis r19,-31919
	ctx.r19.s64 = -2091843584;
	// lis r20,-31919
	ctx.r20.s64 = -2091843584;
	// addi r17,r11,26320
	ctx.r17.s64 = ctx.r11.s64 + 26320;
loc_829DDBFC:
	// cmpwi cr6,r16,5
	cr6.compare<int32_t>(ctx.r16.s32, 5, xer);
	// blt cr6,0x829ddc24
	if (cr6.lt) goto loc_829DDC24;
	// cmpwi cr6,r16,7
	cr6.compare<int32_t>(ctx.r16.s32, 7, xer);
	// bgt cr6,0x829ddc24
	if (cr6.gt) goto loc_829DDC24;
	// addi r11,r21,1
	ctx.r11.s64 = ctx.r21.s64 + 1;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x829de2b0
	ctx.lr = 0x829DDC18;
	sub_829DE2B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// beq 0x829ddc28
	if (cr0.eq) goto loc_829DDC28;
loc_829DDC24:
	// mr r28,r16
	ctx.r28.u64 = ctx.r16.u64;
loc_829DDC28:
	// lwz r3,-20784(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// addi r26,r21,-255
	ctx.r26.s64 = ctx.r21.s64 + -255;
	// clrlwi r24,r26,24
	ctx.r24.u64 = ctx.r26.u32 & 0xFF;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDC48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de094
	if (cr0.eq) goto loc_829DE094;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// clrlwi r27,r21,24
	ctx.r27.u64 = ctx.r21.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDC6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpw cr6,r3,r28
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r28.s32, xer);
	// beq cr6,0x829de094
	if (cr6.eq) goto loc_829DE094;
	// extsb r30,r21
	ctx.r30.s64 = ctx.r21.s8;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// subfic r11,r30,0
	xer.ca = ctx.r30.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r30.s64;
	// rlwinm r11,r30,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r11,r11,2348
	ctx.r11.s64 = ctx.r11.s64 + 2348;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r28.u32);
	// lwz r3,-20784(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDCAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ddcd4
	if (cr0.eq) goto loc_829DDCD4;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// bne cr6,0x829ddcd4
	if (!cr6.eq) goto loc_829DDCD4;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829ddcd4
	if (cr6.eq) goto loc_829DDCD4;
	// lwz r3,-20532(r19)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20532);
	// bl 0x82735fc8
	ctx.lr = 0x829DDCD4;
	sub_82735FC8(ctx, base);
loc_829DDCD4:
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// bgt cr6,0x829ddeec
	if (cr6.gt) goto loc_829DDEEC;
	// beq cr6,0x829dde88
	if (cr6.eq) goto loc_829DDE88;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// beq cr6,0x829ddfc8
	if (cr6.eq) goto loc_829DDFC8;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// beq cr6,0x829dddf8
	if (cr6.eq) goto loc_829DDDF8;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x829ddd98
	if (cr6.eq) goto loc_829DDD98;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// bne cr6,0x829ddf04
	if (!cr6.eq) goto loc_829DDF04;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDD1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r18,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r18.u32);
	// addi r10,r3,408
	ctx.r10.s64 = ctx.r3.s64 + 408;
	// stb r25,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r25.u8);
	// mtctr r18
	ctr.u64 = ctx.r18.u64;
loc_829DDD30:
	// stb r22,52(r10)
	PPC_STORE_U8(ctx.r10.u32 + 52, ctx.r22.u8);
	// stwu r22,56(r10)
	ea = 56 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r22.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829ddd30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DDD30;
	// stfs f30,340(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDD58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,228(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bgt cr6,0x829ddd88
	if (cr6.gt) goto loc_829DDD88;
	// bctrl 
	ctx.lr = 0x829DDD7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,340(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// stfs f29,344(r3)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// b 0x829ddfc8
	goto loc_829DDFC8;
loc_829DDD88:
	// bctrl 
	ctx.lr = 0x829DDD8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f31,340(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 340, temp.u32);
	// stfs f31,344(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 344, temp.u32);
	// b 0x829ddfc8
	goto loc_829DDFC8;
loc_829DDD98:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDDB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r31,816
	ctx.r28.s64 = ctx.r31.s64 + 816;
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x829ddfe4
	if (!cr6.eq) goto loc_829DDFE4;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r18,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r18.u32);
	// addi r11,r3,408
	ctx.r11.s64 = ctx.r3.s64 + 408;
	// stb r25,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r25.u8);
	// mtctr r18
	ctr.u64 = ctx.r18.u64;
loc_829DDDD8:
	// stb r22,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r22.u8);
	// stwu r22,56(r11)
	ea = 56 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r22.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dddd8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DDDD8;
	// stfs f30,340(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + 340, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8273cb98
	ctx.lr = 0x829DDDF0;
	sub_8273CB98(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x829dde54
	goto loc_829DDE54;
loc_829DDDF8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDE10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r31,816
	ctx.r28.s64 = ctx.r31.s64 + 816;
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x829ddfe4
	if (!cr6.eq) goto loc_829DDFE4;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r18,244(r3)
	PPC_STORE_U32(ctx.r3.u32 + 244, ctx.r18.u32);
	// addi r11,r3,408
	ctx.r11.s64 = ctx.r3.s64 + 408;
	// stb r25,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r25.u8);
	// mtctr r18
	ctr.u64 = ctx.r18.u64;
loc_829DDE38:
	// stb r22,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r22.u8);
	// stwu r22,56(r11)
	ea = 56 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r22.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829dde38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DDE38;
	// stfs f30,340(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + 340, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8273cb98
	ctx.lr = 0x829DDE50;
	sub_8273CB98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_829DDE54:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x827780a8
	ctx.lr = 0x829DDE5C;
	sub_827780A8(ctx, base);
	// lwz r11,228(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 228);
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bgt cr6,0x829dde74
	if (cr6.gt) goto loc_829DDE74;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x829dde74
	if (cr6.eq) goto loc_829DDE74;
	// stw r25,268(r28)
	PPC_STORE_U32(ctx.r28.u32 + 268, ctx.r25.u32);
loc_829DDE74:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821c41b8
	ctx.lr = 0x829DDE80;
	sub_821C41B8(ctx, base);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// b 0x829ddfe4
	goto loc_829DDFE4;
loc_829DDE88:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x829de2b0
	ctx.lr = 0x829DDE90;
	sub_829DE2B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829ddee4
	if (!cr0.eq) goto loc_829DDEE4;
	// lwz r11,-20784(r20)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x829dded8
	if (!cr6.eq) goto loc_829DDED8;
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829dded8
	if (!cr6.eq) goto loc_829DDED8;
	// lbz r11,1832(r17)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r17.u32 + 1832);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829dded8
	if (!cr6.eq) goto loc_829DDED8;
	// lwz r11,1836(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 1836);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// beq cr6,0x829ddedc
	if (cr6.eq) goto loc_829DDEDC;
loc_829DDED8:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_829DDEDC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ddfac
	if (cr0.eq) goto loc_829DDFAC;
loc_829DDEE4:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x829ddf9c
	goto loc_829DDF9C;
loc_829DDEEC:
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(ctx.r28.s32, 6, xer);
	// beq cr6,0x829ddf88
	if (cr6.eq) goto loc_829DDF88;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(ctx.r28.s32, 7, xer);
	// beq cr6,0x829ddf70
	if (cr6.eq) goto loc_829DDF70;
	// cmpwi cr6,r28,21
	cr6.compare<int32_t>(ctx.r28.s32, 21, xer);
	// beq cr6,0x829ddf14
	if (cr6.eq) goto loc_829DDF14;
loc_829DDF04:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82737448
	ctx.lr = 0x829DDF10;
	sub_82737448(ctx, base);
	// b 0x829ddfe0
	goto loc_829DDFE0;
loc_829DDF14:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDF2C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r30,r31,1488
	ctx.r30.s64 = ctx.r31.s64 + 1488;
	// cmpw cr6,r11,r26
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r26.s32, xer);
	// bne cr6,0x829ddfe4
	if (!cr6.eq) goto loc_829DDFE4;
	// li r11,13
	ctx.r11.s64 = 13;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 340, ctx.r11.u32);
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDF5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821c41b8
	ctx.lr = 0x829DDF68;
	sub_821C41B8(ctx, base);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// b 0x829ddfe4
	goto loc_829DDFE4;
loc_829DDF70:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x829de2b0
	ctx.lr = 0x829DDF78;
	sub_829DE2B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ddfac
	if (cr0.eq) goto loc_829DDFAC;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x829ddf9c
	goto loc_829DDF9C;
loc_829DDF88:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x829de2b0
	ctx.lr = 0x829DDF90;
	sub_829DE2B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ddfac
	if (cr0.eq) goto loc_829DDFAC;
	// li r4,3
	ctx.r4.s64 = 3;
loc_829DDF9C:
	// addi r29,r31,816
	ctx.r29.s64 = ctx.r31.s64 + 816;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x827780a8
	ctx.lr = 0x829DDFA8;
	sub_827780A8(ctx, base);
	// b 0x829ddfe4
	goto loc_829DDFE4;
loc_829DDFAC:
	// subfic r11,r30,0
	xer.ca = ctx.r30.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r30.s64;
	// rlwinm r11,r30,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// addme r11,r11
	temp.u8 = (ctx.r11.u32 != 0) | (xer.ca != 0);
	ctx.r11.s64 = ctx.r11.s64 + xer.ca - 1;
	xer.ca = temp.u8;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r11,r11,2348
	ctx.r11.s64 = ctx.r11.s64 + 2348;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r25.u32);
loc_829DDFC8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDFE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DDFE0:
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
loc_829DDFE4:
	// lwz r3,-20784(r20)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r20.u32 + -20784);
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DDFFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de094
	if (cr0.eq) goto loc_829DE094;
	// clrlwi r28,r23,24
	ctx.r28.u64 = ctx.r23.u32 & 0xFF;
	// cmpw cr6,r26,r28
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r28.s32, xer);
	// bne cr6,0x829de094
	if (!cr6.eq) goto loc_829DE094;
	// addi r3,r31,3148
	ctx.r3.s64 = ctx.r31.s64 + 3148;
	// bl 0x821be9c0
	ctx.lr = 0x829DE018;
	sub_821BE9C0(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829de054
	if (cr6.eq) goto loc_829DE054;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r28,255
	ctx.r10.s64 = ctx.r28.s64 + 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,-20532(r19)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20532);
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE040;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82735e40
	ctx.lr = 0x829DE050;
	sub_82735E40(ctx, base);
	// stb r22,3164(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3164, ctx.r22.u8);
loc_829DE054:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r28,255
	ctx.r10.s64 = ctx.r28.s64 + 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE070;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// lwz r11,-20532(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20532);
	// beq cr6,0x829de088
	if (cr6.eq) goto loc_829DE088;
	// stw r22,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r22.u32);
	// b 0x829de094
	goto loc_829DE094;
loc_829DE088:
	// lwz r10,52(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,52(r11)
	PPC_STORE_U32(ctx.r11.u32 + 52, ctx.r10.u32);
loc_829DE094:
	// addic. r15,r15,-1
	xer.ca = ctx.r15.u32 > 0;
	ctx.r15.s64 = ctx.r15.s64 + -1;
	cr0.compare<int32_t>(ctx.r15.s32, 0, xer);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// bne 0x829ddbfc
	if (!cr0.eq) goto loc_829DDBFC;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,64(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE0C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r3.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f29,-168(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f29.u64 = PPC_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f30,-160(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f31,-152(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -152);
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DE0D8"))) PPC_WEAK_FUNC(sub_829DE0D8);
PPC_FUNC_IMPL(__imp__sub_829DE0D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-31904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x829de0f8
	if (!cr0.eq) goto loc_829DE0F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829DE0F8:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829de10c
	if (cr6.lt) goto loc_829DE10C;
	// addi r3,r3,8688
	ctx.r3.s64 = ctx.r3.s64 + 8688;
	// blr 
	return;
loc_829DE10C:
	// lbz r10,19320(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 19320);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x829de12c
	if (!cr6.eq) goto loc_829DE12C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829DE12C:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32468(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x829de14c
	if (!cr6.eq) goto loc_829DE14C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctr 
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	return;
loc_829DE14C:
	// mulli r11,r11,688
	ctx.r11.s64 = ctx.r11.s64 * 688;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,3184
	ctx.r3.s64 = ctx.r11.s64 + 3184;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DE15C"))) PPC_WEAK_FUNC(sub_829DE15C);
PPC_FUNC_IMPL(__imp__sub_829DE15C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE160"))) PPC_WEAK_FUNC(sub_829DE160);
PPC_FUNC_IMPL(__imp__sub_829DE160) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829de190
	if (cr6.lt) goto loc_829DE190;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829de184
	if (!cr0.eq) goto loc_829DE184;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829de190
	goto loc_829DE190;
loc_829DE184:
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
loc_829DE190:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,4688
	ctx.r11.s64 = ctx.r11.s64 + 4688;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DE1A4"))) PPC_WEAK_FUNC(sub_829DE1A4);
PPC_FUNC_IMPL(__imp__sub_829DE1A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE1A8"))) PPC_WEAK_FUNC(sub_829DE1A8);
PPC_FUNC_IMPL(__imp__sub_829DE1A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829DE1B0;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// lwz r27,32468(r10)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829de2a8
	if (cr0.eq) goto loc_829DE2A8;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829de2a8
	if (cr6.eq) goto loc_829DE2A8;
	// lbz r23,19320(r11)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// lis r11,1
	ctx.r11.s64 = 65536;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r28,r3,3184
	ctx.r28.s64 = ctx.r3.s64 + 3184;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// ori r31,r11,35822
	ctx.r31.u64 = ctx.r11.u64 | 35822;
loc_829DE1F0:
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// addi r25,r30,1
	ctx.r25.s64 = ctx.r30.s64 + 1;
	// clrlwi r29,r25,24
	ctx.r29.u64 = ctx.r25.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE210;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de264
	if (cr0.eq) goto loc_829DE264;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE230;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de264
	if (cr0.eq) goto loc_829DE264;
	// lwz r3,-20784(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -20784);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x829de288
	goto loc_829DE288;
loc_829DE264:
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bne cr6,0x829de280
	if (!cr6.eq) goto loc_829DE280;
	// addi r4,r27,52
	ctx.r4.s64 = ctx.r27.s64 + 52;
	// addi r3,r24,128
	ctx.r3.s64 = ctx.r24.s64 + 128;
	// bl 0x827366d8
	ctx.lr = 0x829DE280;
	sub_827366D8(ctx, base);
loc_829DE280:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_829DE288:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// add r4,r11,r27
	ctx.r4.u64 = ctx.r11.u64 + ctx.r27.u64;
	// bl 0x827366d8
	ctx.lr = 0x829DE298;
	sub_827366D8(ctx, base);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// addi r28,r28,688
	ctx.r28.s64 = ctx.r28.s64 + 688;
	// cmplwi cr6,r25,8
	cr6.compare<uint32_t>(ctx.r25.u32, 8, xer);
	// blt cr6,0x829de1f0
	if (cr6.lt) goto loc_829DE1F0;
loc_829DE2A8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DE2B0"))) PPC_WEAK_FUNC(sub_829DE2B0);
PPC_FUNC_IMPL(__imp__sub_829DE2B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829DE2B8;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r25,r11,26320
	ctx.r25.s64 = ctx.r11.s64 + 26320;
	// lwz r5,-20784(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
loc_829DE2D4:
	// addi r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 1;
	// addi r3,r25,1872
	ctx.r3.s64 = ctx.r25.s64 + 1872;
	// clrlwi r29,r27,24
	ctx.r29.u64 = ctx.r27.u32 & 0xFF;
	// bl 0x8273c350
	ctx.lr = 0x829DE2E4;
	sub_8273C350(ctx, base);
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// lwz r10,208(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + 208);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r11,213(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x829de384
	if (!cr6.eq) goto loc_829DE384;
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE320;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de380
	if (cr0.eq) goto loc_829DE380;
	// clrlwi r31,r29,24
	ctx.r31.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r26,24
	ctx.r30.u64 = ctx.r26.u32 & 0xFF;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// beq cr6,0x829de39c
	if (cr6.eq) goto loc_829DE39C;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE350;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// beq cr6,0x829de39c
	if (cr6.eq) goto loc_829DE39C;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 216);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x829de39c
	if (cr6.eq) goto loc_829DE39C;
loc_829DE380:
	// lwz r5,-20784(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
loc_829DE384:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,8
	cr6.compare<uint32_t>(ctx.r27.u32, 8, xer);
	// blt cr6,0x829de2d4
	if (cr6.lt) goto loc_829DE2D4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DE394:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_829DE39C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829de394
	goto loc_829DE394;
}

__attribute__((alias("__imp__sub_829DE3A4"))) PPC_WEAK_FUNC(sub_829DE3A4);
PPC_FUNC_IMPL(__imp__sub_829DE3A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE3A8"))) PPC_WEAK_FUNC(sub_829DE3A8);
PPC_FUNC_IMPL(__imp__sub_829DE3A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,1084(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1084);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DE3BC"))) PPC_WEAK_FUNC(sub_829DE3BC);
PPC_FUNC_IMPL(__imp__sub_829DE3BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE3C0"))) PPC_WEAK_FUNC(sub_829DE3C0);
PPC_FUNC_IMPL(__imp__sub_829DE3C0) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829ddae8
	sub_829DDAE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DE3C8"))) PPC_WEAK_FUNC(sub_829DE3C8);
PPC_FUNC_IMPL(__imp__sub_829DE3C8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-116
	ctx.r3.s64 = ctx.r3.s64 + -116;
	// b 0x829ddae8
	sub_829DDAE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DE3D0"))) PPC_WEAK_FUNC(sub_829DE3D0);
PPC_FUNC_IMPL(__imp__sub_829DE3D0) {
	PPC_FUNC_PROLOGUE();
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x821babe8
	sub_821BABE8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DE3E0"))) PPC_WEAK_FUNC(sub_829DE3E0);
PPC_FUNC_IMPL(__imp__sub_829DE3E0) {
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
	// lwz r11,-20400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20400);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829de428
	if (cr6.eq) goto loc_829DE428;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x829DE408;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829de420
	if (cr0.eq) goto loc_829DE420;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,28564
	ctx.r11.s64 = ctx.r11.s64 + 28564;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x829de464
	goto loc_829DE464;
loc_829DE420:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829de464
	goto loc_829DE464;
loc_829DE428:
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r31,r11,-32436
	ctx.r31.s64 = ctx.r11.s64 + -32436;
	// lwz r11,-31588(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -31588);
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x829de460
	if (!cr0.eq) goto loc_829DE460;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// addi r9,r9,28580
	ctx.r9.s64 = ctx.r9.s64 + 28580;
	// stw r11,-31588(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31588, ctx.r11.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// addi r3,r11,32496
	ctx.r3.s64 = ctx.r11.s64 + 32496;
	// bl 0x82a10528
	ctx.lr = 0x829DE460;
	sub_82A10528(ctx, base);
loc_829DE460:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829DE464:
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

__attribute__((alias("__imp__sub_829DE478"))) PPC_WEAK_FUNC(sub_829DE478);
PPC_FUNC_IMPL(__imp__sub_829DE478) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,7248
	ctx.r11.s64 = ctx.r11.s64 + 7248;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x829de4a4
	if (cr0.eq) goto loc_829DE4A4;
	// bl 0x82a10550
	ctx.lr = 0x829DE4A4;
	sub_82A10550(ctx, base);
loc_829DE4A4:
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

__attribute__((alias("__imp__sub_829DE4BC"))) PPC_WEAK_FUNC(sub_829DE4BC);
PPC_FUNC_IMPL(__imp__sub_829DE4BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE4C0"))) PPC_WEAK_FUNC(sub_829DE4C0);
PPC_FUNC_IMPL(__imp__sub_829DE4C0) {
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
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r11,r11,32700
	ctx.r11.s64 = ctx.r11.s64 + 32700;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c3618
	ctx.lr = 0x829DE4F8;
	sub_823C3618(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x829de50c
	if (cr0.eq) goto loc_829DE50C;
	// bl 0x823c3470
	ctx.lr = 0x829DE508;
	sub_823C3470(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_829DE50C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r11,r11,-15548
	ctx.r11.s64 = ctx.r11.s64 + -15548;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x823c3470
	ctx.lr = 0x829DE51C;
	sub_823C3470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x829DE52C;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_829DE540"))) PPC_WEAK_FUNC(sub_829DE540);
PPC_FUNC_IMPL(__imp__sub_829DE540) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1740(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1740);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x829de564
	if (!cr6.gt) goto loc_829DE564;
loc_829DE55C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_829DE564:
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,1744(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1744);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x829de55c
	if (cr6.gt) goto loc_829DE55C;
	// lfs f13,1748(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1748);
	ctx.f13.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DE58C"))) PPC_WEAK_FUNC(sub_829DE58C);
PPC_FUNC_IMPL(__imp__sub_829DE58C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DE590"))) PPC_WEAK_FUNC(sub_829DE590);
PPC_FUNC_IMPL(__imp__sub_829DE590) {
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
	ctx.lr = 0x829DE598;
	__savegprlr_24(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r25,r31
	ctx.r25.u64 = ctx.r31.u64;
	// li r26,64
	ctx.r26.s64 = 64;
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829deab8
	if (cr6.lt) goto loc_829DEAB8;
	// beq cr6,0x829deb08
	if (cr6.eq) goto loc_829DEB08;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829dea68
	if (cr6.lt) goto loc_829DEA68;
	// beq cr6,0x829de73c
	if (cr6.eq) goto loc_829DE73C;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x829de5ec
	if (cr6.lt) goto loc_829DE5EC;
	// beq cr6,0x829de62c
	if (cr6.eq) goto loc_829DE62C;
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DE5EC:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE60C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// lbz r10,178(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r10.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
loc_829DE62C:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE644;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829ded0c
	if (!cr6.eq) goto loc_829DED0C;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,184(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lfs f0,1856(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1856);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,116(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 116, temp.u32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r9,184(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lfs f0,1864(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1864);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,124(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 124, temp.u32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE69C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829de6b0
	if (!cr6.eq) goto loc_829DE6B0;
	// li r24,1
	ctx.r24.s64 = 1;
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DE6B0:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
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
	ctx.lr = 0x829DE6CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,759(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 759);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r9,11
	ctx.r9.u64 = ctx.r9.u64 | 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r8,13
	ctx.r8.s64 = 13;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stfs f0,192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// stfs f11,204(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// stb r11,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r11.u8);
	// stw r8,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r8.u32);
	// stb r31,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r31.u8);
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// stw r7,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r7.u32);
	// bl 0x828782e0
	ctx.lr = 0x829DE738;
	sub_828782E0(ctx, base);
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DE73C:
	// lwz r11,184(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// li r25,1
	ctx.r25.s64 = 1;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lfs f13,1856(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1856);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f0,1864(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1864);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r10,208(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lbz r11,59(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 59);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bgt cr6,0x829de774
	if (cr6.gt) goto loc_829DE774;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x829de7a8
	goto loc_829DE7A8;
loc_829DE774:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_829DE778:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lbz r8,192(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 192);
	// cmplwi cr6,r8,7
	cr6.compare<uint32_t>(ctx.r8.u32, 7, xer);
	// ble cr6,0x829de7a4
	if (!cr6.gt) goto loc_829DE7A4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,8
	cr6.compare<int32_t>(ctx.r9.s32, 8, xer);
	// blt cr6,0x829de778
	if (cr6.lt) goto loc_829DE778;
	// b 0x829de7a8
	goto loc_829DE7A8;
loc_829DE7A4:
	// lbz r4,220(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 220);
loc_829DE7A8:
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// addi r10,r10,25288
	ctx.r10.s64 = ctx.r10.s64 + 25288;
	// blt cr6,0x829de7c4
	if (cr6.lt) goto loc_829DE7C4;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// b 0x829de7d0
	goto loc_829DE7D0;
loc_829DE7C4:
	// mulli r9,r11,24
	ctx.r9.s64 = ctx.r11.s64 * 24;
	// addi r8,r10,8
	ctx.r8.s64 = ctx.r10.s64 + 8;
	// lwzx r9,r9,r8
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
loc_829DE7D0:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829de7e0
	if (cr6.lt) goto loc_829DE7E0;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// b 0x829de7e8
	goto loc_829DE7E8;
loc_829DE7E0:
	// mulli r8,r11,24
	ctx.r8.s64 = ctx.r11.s64 * 24;
	// lwzx r28,r8,r10
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
loc_829DE7E8:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829de7f8
	if (cr6.lt) goto loc_829DE7F8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// b 0x829de810
	goto loc_829DE810;
loc_829DE7F8:
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// mulli r8,r11,12
	ctx.r8.s64 = ctx.r11.s64 * 12;
	// addi r11,r10,25600
	ctx.r11.s64 = ctx.r10.s64 + 25600;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
loc_829DE810:
	// rlwinm r11,r11,0,24,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0;
	// or r29,r11,r9
	ctx.r29.u64 = ctx.r11.u64 | ctx.r9.u64;
	// rlwinm. r3,r29,0,24,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xF0;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829de848
	if (cr0.eq) goto loc_829DE848;
	// bl 0x82764d20
	ctx.lr = 0x829DE824;
	sub_82764D20(ctx, base);
	// bl 0x82764550
	ctx.lr = 0x829DE828;
	sub_82764550(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,4096
	ctx.r11.s64 = ctx.r11.s64 + 4096;
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r10,32084
	ctx.r10.s64 = ctx.r10.s64 + 32084;
	// rlwinm r11,r11,21,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1C;
	// lwzx r29,r11,r10
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_829DE848:
	// rlwinm r11,r28,0,1,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x7FFFFFF8;
	// rlwinm. r11,r11,0,28,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFC000000F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de8a8
	if (cr0.eq) goto loc_829DE8A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE870;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829de8a0
	if (!cr6.eq) goto loc_829DE8A0;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// lbz r10,178(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r10.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DE8A0:
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
loc_829DE8A8:
	// rlwinm. r11,r29,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de8b4
	if (cr0.eq) goto loc_829DE8B4;
	// li r26,128
	ctx.r26.s64 = 128;
loc_829DE8B4:
	// rlwinm. r11,r29,0,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de8d8
	if (cr0.eq) goto loc_829DE8D8;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
loc_829DE8D8:
	// rlwinm. r11,r29,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de8fc
	if (cr0.eq) goto loc_829DE8FC;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
loc_829DE8FC:
	// rlwinm. r11,r29,0,27,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de920
	if (cr0.eq) goto loc_829DE920;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fsubs f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f12.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_829DE920:
	// rlwinm. r11,r29,0,25,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829de944
	if (cr0.eq) goto loc_829DE944;
	// clrlwi r11,r26,16
	ctx.r11.u64 = ctx.r26.u32 & 0xFFFF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_829DE944:
	// lfs f12,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lfs f11,108(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r11,552(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE974;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829de9b0
	if (!cr0.eq) goto loc_829DE9B0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ded0c
	if (cr0.eq) goto loc_829DED0C;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 556);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DE9B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829DE9B0:
	// lwz r11,184(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1856(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1856, temp.u32);
	// lfs f0,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,184(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1864(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1864, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,152(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r3,484(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 484);
	// lwz r5,532(r10)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r10.u32 + 532);
	// lfs f0,484(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 484);
	ctx.f0.f64 = double(temp.f32);
	// lhz r4,540(r10)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r10.u32 + 540);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r29,84(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// bl 0x827a4790
	ctx.lr = 0x829DEA14;
	sub_827A4790(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r3,224
	ctx.r3.s64 = 224;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f0,568(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 568, temp.u32);
	// bl 0x827a46d0
	ctx.lr = 0x829DEA30;
	sub_827A46D0(ctx, base);
	// extsw r10,r29
	ctx.r10.s64 = ctx.r29.s32;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r10,r9,25788
	ctx.r10.s64 = ctx.r9.s64 + 25788;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,484(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 484, temp.u32);
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r10)
	PPC_STORE_U32(ctx.r10.u32 + 72, ctx.r11.u32);
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DEA68:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DEA8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829ded0c
	if (cr0.eq) goto loc_829DED0C;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// lbz r10,178(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r10.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// b 0x829ded0c
	goto loc_829DED0C;
loc_829DEAB8:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r31,64(r10)
	PPC_STORE_U8(ctx.r10.u32 + 64, ctx.r31.u8);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,28416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DEAE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// lbz r10,178(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r10.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
loc_829DEB08:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DEB20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829ded0c
	if (!cr6.eq) goto loc_829DED0C;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,268(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DEB40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x829dec00
	if (!cr6.eq) goto loc_829DEC00;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,11192(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,144(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 144, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stfs f13,152(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 152, temp.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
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
	ctx.lr = 0x829DEB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,759(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 759);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// ori r9,r9,11
	ctx.r9.u64 = ctx.r9.u64 | 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r8,13
	ctx.r8.s64 = 13;
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// li r7,8
	ctx.r7.s64 = 8;
	// stfs f0,192(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// stfs f11,204(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// stb r11,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r11.u8);
	// stw r8,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r8.u32);
	// stb r31,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r31.u8);
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// stw r7,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r7.u32);
	// bl 0x828782e0
	ctx.lr = 0x829DEBF8;
	sub_828782E0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829ded90
	goto loc_829DED90;
loc_829DEC00:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DEC1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,23
	ctx.r11.s64 = 23;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829DEC2C:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x829dec3c
	if (cr6.lt) goto loc_829DEC3C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_829DEC3C:
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829dec5c
	if (cr6.eq) goto loc_829DEC5C;
	// stb r31,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829DEC5C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x829dec2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DEC2C;
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,92(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829dec8c
	if (cr6.eq) goto loc_829DEC8C;
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829dec8c
	if (cr6.eq) goto loc_829DEC8C;
	// stb r31,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829DEC8C:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829decb4
	if (cr6.eq) goto loc_829DECB4;
	// lwz r10,120(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829decb4
	if (cr6.eq) goto loc_829DECB4;
	// stb r31,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829DECB4:
	// lwz r10,184(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f2,1864(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1864);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,1856(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1856);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827a1c58
	ctx.lr = 0x829DECC8;
	sub_827A1C58(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stw r31,532(r11)
	PPC_STORE_U32(ctx.r11.u32 + 532, ctx.r31.u32);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r31,550(r11)
	PPC_STORE_U8(ctx.r11.u32 + 550, ctx.r31.u8);
	// lwz r3,424(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 424);
	// bl 0x827a15f0
	ctx.lr = 0x829DECEC;
	sub_827A15F0(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// lbz r10,178(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r10.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
loc_829DED0C:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829ded8c
	if (!cr6.eq) goto loc_829DED8C;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// ori r9,r9,53
	ctx.r9.u64 = ctx.r9.u64 | 53;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// li r4,13465
	ctx.r4.s64 = 13465;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// bl 0x8259a4f0
	ctx.lr = 0x829DED4C;
	sub_8259A4F0(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r3,r10,26200
	ctx.r3.s64 = ctx.r10.s64 + 26200;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// bl 0x8287b660
	ctx.lr = 0x829DED8C;
	sub_8287B660(ctx, base);
loc_829DED8C:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
loc_829DED90:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DED98"))) PPC_WEAK_FUNC(sub_829DED98);
PPC_FUNC_IMPL(__imp__sub_829DED98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,2376
	cr6.compare<int32_t>(ctx.r11.s32, 2376, xer);
	// bgt cr6,0x829dee84
	if (cr6.gt) goto loc_829DEE84;
	// beq cr6,0x829dee74
	if (cr6.eq) goto loc_829DEE74;
	// cmpwi cr6,r11,2354
	cr6.compare<int32_t>(ctx.r11.s32, 2354, xer);
	// bgt cr6,0x829dee24
	if (cr6.gt) goto loc_829DEE24;
	// beq cr6,0x829dee14
	if (cr6.eq) goto loc_829DEE14;
	// cmpwi cr6,r11,2300
	cr6.compare<int32_t>(ctx.r11.s32, 2300, xer);
	// beq cr6,0x829dee04
	if (cr6.eq) goto loc_829DEE04;
	// cmpwi cr6,r11,2302
	cr6.compare<int32_t>(ctx.r11.s32, 2302, xer);
	// beq cr6,0x829dedf4
	if (cr6.eq) goto loc_829DEDF4;
	// cmpwi cr6,r11,2304
	cr6.compare<int32_t>(ctx.r11.s32, 2304, xer);
	// beq cr6,0x829dede4
	if (cr6.eq) goto loc_829DEDE4;
	// cmpwi cr6,r11,2352
	cr6.compare<int32_t>(ctx.r11.s32, 2352, xer);
	// bne cr6,0x829def18
	if (!cr6.eq) goto loc_829DEF18;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-2576
	ctx.r11.s64 = ctx.r11.s64 + -2576;
	// b 0x829dee48
	goto loc_829DEE48;
loc_829DEDE4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-2376
	ctx.r11.s64 = ctx.r11.s64 + -2376;
	// b 0x829dee48
	goto loc_829DEE48;
loc_829DEDF4:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-2752
	ctx.r11.s64 = ctx.r11.s64 + -2752;
	// b 0x829dee48
	goto loc_829DEE48;
loc_829DEE04:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-3568
	ctx.r11.s64 = ctx.r11.s64 + -3568;
	// b 0x829dee48
	goto loc_829DEE48;
loc_829DEE14:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-3208
	ctx.r11.s64 = ctx.r11.s64 + -3208;
	// b 0x829dee48
	goto loc_829DEE48;
loc_829DEE24:
	// cmpwi cr6,r11,2373
	cr6.compare<int32_t>(ctx.r11.s32, 2373, xer);
	// beq cr6,0x829dee64
	if (cr6.eq) goto loc_829DEE64;
	// cmpwi cr6,r11,2374
	cr6.compare<int32_t>(ctx.r11.s32, 2374, xer);
	// beq cr6,0x829dee54
	if (cr6.eq) goto loc_829DEE54;
	// cmpwi cr6,r11,2375
	cr6.compare<int32_t>(ctx.r11.s32, 2375, xer);
	// bne cr6,0x829def18
	if (!cr6.eq) goto loc_829DEF18;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-20736
	ctx.r11.s64 = ctx.r11.s64 + -20736;
	// addi r11,r11,-3944
	ctx.r11.s64 = ctx.r11.s64 + -3944;
loc_829DEE48:
	// mulli r10,r4,6
	ctx.r10.s64 = ctx.r4.s64 * 6;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// blr 
	return;
loc_829DEE54:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-4384
	ctx.r10.s64 = ctx.r10.s64 + -4384;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEE64:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-4848
	ctx.r10.s64 = ctx.r10.s64 + -4848;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEE74:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-3744
	ctx.r10.s64 = ctx.r10.s64 + -3744;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEE84:
	// cmpwi cr6,r11,3551
	cr6.compare<int32_t>(ctx.r11.s32, 3551, xer);
	// bgt cr6,0x829def00
	if (cr6.gt) goto loc_829DEF00;
	// beq cr6,0x829deef0
	if (cr6.eq) goto loc_829DEEF0;
	// cmpwi cr6,r11,2724
	cr6.compare<int32_t>(ctx.r11.s32, 2724, xer);
	// beq cr6,0x829deee0
	if (cr6.eq) goto loc_829DEEE0;
	// cmpwi cr6,r11,2725
	cr6.compare<int32_t>(ctx.r11.s32, 2725, xer);
	// beq cr6,0x829deed0
	if (cr6.eq) goto loc_829DEED0;
	// cmpwi cr6,r11,2735
	cr6.compare<int32_t>(ctx.r11.s32, 2735, xer);
	// beq cr6,0x829deec0
	if (cr6.eq) goto loc_829DEEC0;
	// cmpwi cr6,r11,2747
	cr6.compare<int32_t>(ctx.r11.s32, 2747, xer);
	// bne cr6,0x829def18
	if (!cr6.eq) goto loc_829DEF18;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-632
	ctx.r10.s64 = ctx.r10.s64 + -632;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEEC0:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-5568
	ctx.r10.s64 = ctx.r10.s64 + -5568;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEED0:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-6024
	ctx.r10.s64 = ctx.r10.s64 + -6024;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEEE0:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-5792
	ctx.r10.s64 = ctx.r10.s64 + -5792;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEEF0:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-5432
	ctx.r10.s64 = ctx.r10.s64 + -5432;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEF00:
	// cmpwi cr6,r11,3552
	cr6.compare<int32_t>(ctx.r11.s32, 3552, xer);
	// beq cr6,0x829def40
	if (cr6.eq) goto loc_829DEF40;
	// cmpwi cr6,r11,3581
	cr6.compare<int32_t>(ctx.r11.s32, 3581, xer);
	// beq cr6,0x829def30
	if (cr6.eq) goto loc_829DEF30;
	// cmpwi cr6,r11,3582
	cr6.compare<int32_t>(ctx.r11.s32, 3582, xer);
	// beq cr6,0x829def24
	if (cr6.eq) goto loc_829DEF24;
loc_829DEF18:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r3,r11,-20380
	ctx.r3.s64 = ctx.r11.s64 + -20380;
	// blr 
	return;
loc_829DEF24:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEF30:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-272
	ctx.r10.s64 = ctx.r10.s64 + -272;
	// b 0x829def4c
	goto loc_829DEF4C;
loc_829DEF40:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-20736
	ctx.r10.s64 = ctx.r10.s64 + -20736;
	// addi r10,r10,-5064
	ctx.r10.s64 = ctx.r10.s64 + -5064;
loc_829DEF4C:
	// mulli r11,r4,6
	ctx.r11.s64 = ctx.r4.s64 * 6;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DEF58"))) PPC_WEAK_FUNC(sub_829DEF58);
PPC_FUNC_IMPL(__imp__sub_829DEF58) {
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
	// lwz r31,84(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x827b9060
	ctx.lr = 0x829DEF78;
	sub_827B9060(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df024
	if (cr0.eq) goto loc_829DF024;
	// lbz r11,120(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 120);
	// li r30,1
	ctx.r30.s64 = 1;
	// lbz r10,52(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 52);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829defa4
	if (!cr6.eq) goto loc_829DEFA4;
	// lwz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 140);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// b 0x829defa8
	goto loc_829DEFA8;
loc_829DEFA4:
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
loc_829DEFA8:
	// mulli r11,r30,68
	ctx.r11.s64 = ctx.r30.s64 * 68;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// li r5,68
	ctx.r5.s64 = 68;
	// addi r4,r11,1408
	ctx.r4.s64 = ctx.r11.s64 + 1408;
	// addi r3,r11,1476
	ctx.r3.s64 = ctx.r11.s64 + 1476;
	// bl 0x82a12c20
	ctx.lr = 0x829DEFC0;
	sub_82A12C20(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r30,20
	cr6.compare<uint32_t>(ctx.r30.u32, 20, xer);
	// blt cr6,0x829defa8
	if (cr6.lt) goto loc_829DEFA8;
	// addi r30,r31,48
	ctx.r30.s64 = ctx.r31.s64 + 48;
	// addi r3,r31,116
	ctx.r3.s64 = ctx.r31.s64 + 116;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x829DEFE4;
	sub_82A12C20(ctx, base);
	// li r5,68
	ctx.r5.s64 = 68;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829DEFF4;
	sub_82A0FBE0(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stb r11,1488(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1488, ctx.r11.u8);
	// stb r11,1500(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1500, ctx.r11.u8);
	// stw r11,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r11.u32);
	// lfs f0,1360(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1360);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r11.u32);
	// lfs f13,1364(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1364);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,1492(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1492, temp.u32);
	// stfs f13,1496(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1496, temp.u32);
loc_829DF024:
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

__attribute__((alias("__imp__sub_829DF03C"))) PPC_WEAK_FUNC(sub_829DF03C);
PPC_FUNC_IMPL(__imp__sub_829DF03C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF040"))) PPC_WEAK_FUNC(sub_829DF040);
PPC_FUNC_IMPL(__imp__sub_829DF040) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r9,136(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// lwz r10,72(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x829df074
	if (!cr6.eq) goto loc_829DF074;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// rlwinm. r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829df074
	if (cr0.eq) goto loc_829DF074;
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// b 0x829df07c
	goto loc_829DF07C;
loc_829DF074:
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
loc_829DF07C:
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwinm. r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x829df094
	if (cr0.eq) goto loc_829DF094;
	// rlwinm r10,r10,0,30,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
loc_829DF094:
	// lwz r10,44(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// rlwinm. r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwimi r10,r9,2,29,30
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 2) & 0x6) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF9);
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DF0B0"))) PPC_WEAK_FUNC(sub_829DF0B0);
PPC_FUNC_IMPL(__imp__sub_829DF0B0) {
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
	// addi r11,r11,28596
	ctx.r11.s64 = ctx.r11.s64 + 28596;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x829df0dc
	if (cr0.eq) goto loc_829DF0DC;
	// bl 0x82a10550
	ctx.lr = 0x829DF0DC;
	sub_82A10550(ctx, base);
loc_829DF0DC:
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

__attribute__((alias("__imp__sub_829DF0F4"))) PPC_WEAK_FUNC(sub_829DF0F4);
PPC_FUNC_IMPL(__imp__sub_829DF0F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF0F8"))) PPC_WEAK_FUNC(sub_829DF0F8);
PPC_FUNC_IMPL(__imp__sub_829DF0F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DF100;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,29052
	ctx.r31.s64 = ctx.r11.s64 + 29052;
	// lwz r11,29052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29052);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x829df130
	goto loc_829DF130;
loc_829DF11C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,92(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r29.u32, xer);
	// beq cr6,0x829df158
	if (cr6.eq) goto loc_829DF158;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_829DF130:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829df11c
	if (!cr6.eq) goto loc_829DF11C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DF13C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df160
	if (cr6.eq) goto loc_829DF160;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// b 0x829df1c0
	goto loc_829DF1C0;
loc_829DF158:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829df13c
	goto loc_829DF13C;
loc_829DF160:
	// li r3,156
	ctx.r3.s64 = 156;
	// bl 0x821b0158
	ctx.lr = 0x829DF168;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829df190
	if (cr0.eq) goto loc_829DF190;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828b9490
	ctx.lr = 0x829DF17C;
	sub_828B9490(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r11,r11,28608
	ctx.r11.s64 = ctx.r11.s64 + 28608;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829df198
	goto loc_829DF198;
loc_829DF190:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_829DF198:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x828a3358
	ctx.lr = 0x829DF1A4;
	sub_828A3358(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x829DF1B4;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x829DF1BC;
	sub_823092B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829DF1C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DF1C8"))) PPC_WEAK_FUNC(sub_829DF1C8);
PPC_FUNC_IMPL(__imp__sub_829DF1C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DF1D0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,29068
	ctx.r31.s64 = ctx.r11.s64 + 29068;
	// lwz r11,29068(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29068);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x829df200
	goto loc_829DF200;
loc_829DF1EC:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,92(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r29.u32, xer);
	// beq cr6,0x829df228
	if (cr6.eq) goto loc_829DF228;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_829DF200:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829df1ec
	if (!cr6.eq) goto loc_829DF1EC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DF20C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df230
	if (cr6.eq) goto loc_829DF230;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// b 0x829df290
	goto loc_829DF290;
loc_829DF228:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829df20c
	goto loc_829DF20C;
loc_829DF230:
	// li r3,156
	ctx.r3.s64 = 156;
	// bl 0x821b0158
	ctx.lr = 0x829DF238;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829df260
	if (cr0.eq) goto loc_829DF260;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828b9490
	ctx.lr = 0x829DF24C;
	sub_828B9490(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r11,r11,28620
	ctx.r11.s64 = ctx.r11.s64 + 28620;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829df268
	goto loc_829DF268;
loc_829DF260:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_829DF268:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x828a3358
	ctx.lr = 0x829DF274;
	sub_828A3358(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x829DF284;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x829DF28C;
	sub_823092B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829DF290:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DF298"))) PPC_WEAK_FUNC(sub_829DF298);
PPC_FUNC_IMPL(__imp__sub_829DF298) {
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
	// bl 0x82736560
	ctx.lr = 0x829DF2B8;
	sub_82736560(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df2d0
	if (cr0.eq) goto loc_829DF2D0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829df2d0
	if (cr6.eq) goto loc_829DF2D0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DF2D0;
	sub_82A10550(ctx, base);
loc_829DF2D0:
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

__attribute__((alias("__imp__sub_829DF2EC"))) PPC_WEAK_FUNC(sub_829DF2EC);
PPC_FUNC_IMPL(__imp__sub_829DF2EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF2F0"))) PPC_WEAK_FUNC(sub_829DF2F0);
PPC_FUNC_IMPL(__imp__sub_829DF2F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DF2F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r11,29036
	ctx.r31.s64 = ctx.r11.s64 + 29036;
	// lwz r11,29036(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 29036);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x829df328
	goto loc_829DF328;
loc_829DF314:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,92(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r29.u32, xer);
	// beq cr6,0x829df350
	if (cr6.eq) goto loc_829DF350;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
loc_829DF328:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829df314
	if (!cr6.eq) goto loc_829DF314;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DF334:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df358
	if (cr6.eq) goto loc_829DF358;
	// lwz r10,88(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,88(r11)
	PPC_STORE_U32(ctx.r11.u32 + 88, ctx.r10.u32);
	// b 0x829df3b8
	goto loc_829DF3B8;
loc_829DF350:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829df334
	goto loc_829DF334;
loc_829DF358:
	// li r3,156
	ctx.r3.s64 = 156;
	// bl 0x821b0158
	ctx.lr = 0x829DF360;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829df388
	if (cr0.eq) goto loc_829DF388;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828b9490
	ctx.lr = 0x829DF374;
	sub_828B9490(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r11,r11,28632
	ctx.r11.s64 = ctx.r11.s64 + 28632;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829df390
	goto loc_829DF390;
loc_829DF388:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
loc_829DF390:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x828a3358
	ctx.lr = 0x829DF39C;
	sub_828A3358(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x829DF3AC;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x829DF3B4;
	sub_823092B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829DF3B8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DF3C0"))) PPC_WEAK_FUNC(sub_829DF3C0);
PPC_FUNC_IMPL(__imp__sub_829DF3C0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r9,r11,28596
	ctx.r9.s64 = ctx.r11.s64 + 28596;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,40(r3)
	PPC_STORE_U32(ctx.r3.u32 + 40, ctx.r30.u32);
	// addi r11,r3,52
	ctx.r11.s64 = ctx.r3.s64 + 52;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r30,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829DF3FC:
	// stw r30,-4(r11)
	PPC_STORE_U32(ctx.r11.u32 + -4, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829df3fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829DF3FC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// stw r30,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r30.u32);
	// lis r10,-31952
	ctx.r10.s64 = -2094006272;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stb r30,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r30.u8);
	// stb r30,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r30.u8);
	// stb r30,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r30.u8);
	// sth r30,88(r31)
	PPC_STORE_U16(ctx.r31.u32 + 88, ctx.r30.u16);
	// lwz r4,1212(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1212);
	// bl 0x82a12c20
	ctx.lr = 0x829DF454;
	sub_82A12C20(ctx, base);
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,31696
	ctx.r10.s64 = ctx.r11.s64 + 31696;
	// lfs f0,31696(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31696);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,160(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 160, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,164(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 164, temp.u32);
	// lfs f0,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,168(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 168, temp.u32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,172(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// lfs f0,31696(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 31696);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,176(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 176, temp.u32);
	// lfs f0,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,180(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 180, temp.u32);
	// lfs f0,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,184(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 184, temp.u32);
	// lfs f0,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,188(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 188, temp.u32);
	// stb r30,65(r31)
	PPC_STORE_U8(ctx.r31.u32 + 65, ctx.r30.u8);
	// stb r30,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r30.u8);
	// stb r30,66(r31)
	PPC_STORE_U8(ctx.r31.u32 + 66, ctx.r30.u8);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stb r30,76(r31)
	PPC_STORE_U8(ctx.r31.u32 + 76, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_829DF4D0"))) PPC_WEAK_FUNC(sub_829DF4D0);
PPC_FUNC_IMPL(__imp__sub_829DF4D0) {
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
	ctx.lr = 0x829DF4D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,32(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829df504
	if (cr6.eq) goto loc_829DF504;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224ee50
	ctx.lr = 0x829DF4F8;
	sub_8224EE50(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x829DF500;
	sub_82A10550(ctx, base);
	// stw r27,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
loc_829DF504:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829df528
	if (cr6.eq) goto loc_829DF528;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DF524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
loc_829DF528:
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df558
	if (cr6.eq) goto loc_829DF558;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r3,40(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r4,r11,29052
	ctx.r4.s64 = ctx.r11.s64 + 29052;
	// bl 0x828b9748
	ctx.lr = 0x829DF544;
	sub_828B9748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829df554
	if (!cr0.eq) goto loc_829DF554;
loc_829DF54C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829df5b4
	goto loc_829DF5B4;
loc_829DF554:
	// stw r27,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r27.u32);
loc_829DF558:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// addi r30,r31,56
	ctx.r30.s64 = ctx.r31.s64 + 56;
	// addi r28,r11,29068
	ctx.r28.s64 = ctx.r11.s64 + 29068;
loc_829DF568:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df58c
	if (cr6.eq) goto loc_829DF58C;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r3,-8(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// bl 0x828b9748
	ctx.lr = 0x829DF580;
	sub_828B9748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df54c
	if (cr0.eq) goto loc_829DF54C;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_829DF58C:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x829df568
	if (cr6.lt) goto loc_829DF568;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829df5c0
	ctx.lr = 0x829DF5A8;
	sub_829DF5C0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_829DF5B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DF5BC"))) PPC_WEAK_FUNC(sub_829DF5BC);
PPC_FUNC_IMPL(__imp__sub_829DF5BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF5C0"))) PPC_WEAK_FUNC(sub_829DF5C0);
PPC_FUNC_IMPL(__imp__sub_829DF5C0) {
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
	// lwz r3,80(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 80);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// beq cr6,0x829df630
	if (cr6.eq) goto loc_829DF630;
	// lwz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df618
	if (cr6.eq) goto loc_829DF618;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r4,r11,29036
	ctx.r4.s64 = ctx.r11.s64 + 29036;
	// bl 0x828b9748
	ctx.lr = 0x829DF600;
	sub_828B9748(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829df610
	if (!cr0.eq) goto loc_829DF610;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829df634
	goto loc_829DF634;
loc_829DF610:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_829DF618:
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829df630
	if (cr6.eq) goto loc_829DF630;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829df2f0
	ctx.lr = 0x829DF62C;
	sub_829DF2F0(ctx, base);
	// stw r3,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r3.u32);
loc_829DF630:
	// li r3,1
	ctx.r3.s64 = 1;
loc_829DF634:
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

__attribute__((alias("__imp__sub_829DF64C"))) PPC_WEAK_FUNC(sub_829DF64C);
PPC_FUNC_IMPL(__imp__sub_829DF64C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF650"))) PPC_WEAK_FUNC(sub_829DF650);
PPC_FUNC_IMPL(__imp__sub_829DF650) {
	PPC_FUNC_PROLOGUE();
	// stb r4,64(r3)
	PPC_STORE_U8(ctx.r3.u32 + 64, ctx.r4.u8);
	// stb r5,65(r3)
	PPC_STORE_U8(ctx.r3.u32 + 65, ctx.r5.u8);
	// stb r6,66(r3)
	PPC_STORE_U8(ctx.r3.u32 + 66, ctx.r6.u8);
	// stw r7,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r7.u32);
	// stw r8,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r8.u32);
	// stb r9,76(r3)
	PPC_STORE_U8(ctx.r3.u32 + 76, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DF66C"))) PPC_WEAK_FUNC(sub_829DF66C);
PPC_FUNC_IMPL(__imp__sub_829DF66C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF670"))) PPC_WEAK_FUNC(sub_829DF670);
PPC_FUNC_IMPL(__imp__sub_829DF670) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DF678;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 64);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829df804
	if (cr0.eq) goto loc_829DF804;
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x821b0158
	ctx.lr = 0x829DF698;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829df6a8
	if (cr0.eq) goto loc_829DF6A8;
	// bl 0x82217560
	ctx.lr = 0x829DF6A4;
	sub_82217560(ctx, base);
	// b 0x829df6ac
	goto loc_829DF6AC;
loc_829DF6A8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DF6AC:
	// lbz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// li r29,0
	ctx.r29.s64 = 0;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829df720
	if (cr0.eq) goto loc_829DF720;
	// rlwinm r30,r30,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
loc_829DF6C4:
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0158
	ctx.lr = 0x829DF6CC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829df6f4
	if (cr0.eq) goto loc_829DF6F4;
	// lwz r11,44(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,104(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 104);
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x82218ac8
	ctx.lr = 0x829DF6F0;
	sub_82218AC8(ctx, base);
	// b 0x829df6f8
	goto loc_829DF6F8;
loc_829DF6F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DF6F8:
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r3,r11,92
	ctx.r3.s64 = ctx.r11.s64 + 92;
	// bl 0x8228d1c0
	ctx.lr = 0x829DF70C;
	sub_8228D1C0(ctx, base);
	// lbz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x829df6c4
	if (cr6.lt) goto loc_829DF6C4;
loc_829DF720:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DF734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r3.u32);
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DF74C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r3.u32);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lbz r11,65(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 65);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829df804
	if (cr0.eq) goto loc_829DF804;
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x821b0158
	ctx.lr = 0x829DF780;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829df790
	if (cr0.eq) goto loc_829DF790;
	// bl 0x8224ed40
	ctx.lr = 0x829DF78C;
	sub_8224ED40(ctx, base);
	// b 0x829df794
	goto loc_829DF794;
loc_829DF790:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829DF794:
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// li r5,2
	ctx.r5.s64 = 2;
	// lwz r4,28(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x8224eea0
	ctx.lr = 0x829DF7A4;
	sub_8224EEA0(ctx, base);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df804
	if (cr6.eq) goto loc_829DF804;
loc_829DF7B4:
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// extsb. r9,r10
	ctx.r9.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// blt 0x829df7f4
	if (cr0.lt) goto loc_829DF7F4;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r5,r11,16
	ctx.r5.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82252050
	ctx.lr = 0x829DF7E4;
	sub_82252050(ctx, base);
	// lwz r11,68(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829df7b4
	if (!cr6.eq) goto loc_829DF7B4;
loc_829DF7F4:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x829df804
	if (cr6.eq) goto loc_829DF804;
	// lwz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// bl 0x822520b0
	ctx.lr = 0x829DF804;
	sub_822520B0(ctx, base);
loc_829DF804:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DF814"))) PPC_WEAK_FUNC(sub_829DF814);
PPC_FUNC_IMPL(__imp__sub_829DF814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF818"))) PPC_WEAK_FUNC(sub_829DF818);
PPC_FUNC_IMPL(__imp__sub_829DF818) {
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
	// lbz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829df888
	if (cr6.eq) goto loc_829DF888;
	// lwz r11,44(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829df854
	if (!cr6.eq) goto loc_829DF854;
	// lwz r3,40(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// bl 0x829df0f8
	ctx.lr = 0x829DF850;
	sub_829DF0F8(ctx, base);
	// stw r3,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
loc_829DF854:
	// addi r31,r31,56
	ctx.r31.s64 = ctx.r31.s64 + 56;
	// li r30,2
	ctx.r30.s64 = 2;
loc_829DF85C:
	// lwz r3,-8(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829df87c
	if (cr6.eq) goto loc_829DF87C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829df87c
	if (!cr6.eq) goto loc_829DF87C;
	// bl 0x829df1c8
	ctx.lr = 0x829DF878;
	sub_829DF1C8(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_829DF87C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x829df85c
	if (!cr0.eq) goto loc_829DF85C;
loc_829DF888:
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

__attribute__((alias("__imp__sub_829DF8A0"))) PPC_WEAK_FUNC(sub_829DF8A0);
PPC_FUNC_IMPL(__imp__sub_829DF8A0) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r3,84(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829df8d0
	if (cr6.eq) goto loc_829DF8D0;
	// bl 0x828b9518
	ctx.lr = 0x829DF8C0;
	sub_828B9518(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829df8d0
	if (!cr0.eq) goto loc_829DF8D0;
loc_829DF8C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829df91c
	goto loc_829DF91C;
loc_829DF8D0:
	// lwz r3,44(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829df8e8
	if (cr6.eq) goto loc_829DF8E8;
	// bl 0x828b9518
	ctx.lr = 0x829DF8E0;
	sub_828B9518(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df8c8
	if (cr0.eq) goto loc_829DF8C8;
loc_829DF8E8:
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r8,56
	ctx.r8.s64 = ctx.r8.s64 + 56;
loc_829DF8F0:
	// lwz r3,0(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829df908
	if (cr6.eq) goto loc_829DF908;
	// bl 0x828b9518
	ctx.lr = 0x829DF900;
	sub_828B9518(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df8c8
	if (cr0.eq) goto loc_829DF8C8;
loc_829DF908:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x829df8f0
	if (cr6.lt) goto loc_829DF8F0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829DF91C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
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

__attribute__((alias("__imp__sub_829DF938"))) PPC_WEAK_FUNC(sub_829DF938);
PPC_FUNC_IMPL(__imp__sub_829DF938) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stb r4,37(r3)
	PPC_STORE_U8(ctx.r3.u32 + 37, ctx.r4.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// beq 0x829df960
	if (cr0.eq) goto loc_829DF960;
	// oris r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 1048576;
	// b 0x829df964
	goto loc_829DF964;
loc_829DF960:
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
loc_829DF964:
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DF96C"))) PPC_WEAK_FUNC(sub_829DF96C);
PPC_FUNC_IMPL(__imp__sub_829DF96C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DF970"))) PPC_WEAK_FUNC(sub_829DF970);
PPC_FUNC_IMPL(__imp__sub_829DF970) {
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
	ctx.lr = 0x829DF978;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dfba0
	if (cr6.eq) goto loc_829DFBA0;
	// lbz r10,36(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 36);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829dfba0
	if (cr0.eq) goto loc_829DFBA0;
	// lbz r10,38(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 38);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x829df9e8
	if (cr0.eq) goto loc_829DF9E8;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm. r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829df9e8
	if (cr0.eq) goto loc_829DF9E8;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829df9e8
	if (cr6.eq) goto loc_829DF9E8;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,92(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8225b828
	ctx.lr = 0x829DF9E8;
	sub_8225B828(ctx, base);
loc_829DF9E8:
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// beq 0x829dfa04
	if (cr0.eq) goto loc_829DFA04;
	// oris r9,r9,16
	ctx.r9.u64 = ctx.r9.u64 | 1048576;
	// b 0x829dfa08
	goto loc_829DFA08;
loc_829DFA04:
	// rlwinm r9,r9,0,12,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
loc_829DFA08:
	// stw r9,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dfba0
	if (cr6.eq) goto loc_829DFBA0;
	// lfs f1,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822c1d18
	ctx.lr = 0x829DFA1C;
	sub_822C1D18(ctx, base);
	// addi r29,r30,96
	ctx.r29.s64 = ctx.r30.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c1970
	ctx.lr = 0x829DFA28;
	sub_822C1970(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,8(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// beq cr6,0x829dfa4c
	if (cr6.eq) goto loc_829DFA4C;
	// bl 0x822c1d18
	ctx.lr = 0x829DFA40;
	sub_822C1D18(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c1c90
	ctx.lr = 0x829DFA4C;
	sub_822C1C90(ctx, base);
loc_829DFA4C:
	// lfs f1,4(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, ctx.f31.f64);
	// beq cr6,0x829dfa74
	if (cr6.eq) goto loc_829DFA74;
	// bl 0x822c1d18
	ctx.lr = 0x829DFA5C;
	sub_822C1D18(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c1a18
	ctx.lr = 0x829DFA64;
	sub_822C1A18(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a43e68
	ctx.lr = 0x829DFA74;
	sub_82A43E68(ctx, base);
loc_829DFA74:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822c1328
	ctx.lr = 0x829DFA80;
	sub_822C1328(ctx, base);
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 48, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,52(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 52, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,56(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 56, temp.u32);
	// lfs f0,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 60, temp.u32);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,16
	ctx.r11.s64 = ctx.r3.s64 + 16;
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,48(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 48, temp.u32);
	// lfs f0,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,52(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 52, temp.u32);
	// lfs f0,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,56(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 56, temp.u32);
	// lfs f0,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 60, temp.u32);
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFAEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82251c18
	ctx.lr = 0x829DFAF4;
	sub_82251C18(ctx, base);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lfs f10,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// li r11,1
	ctx.r11.s64 = 1;
	// lfs f0,80(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stfs f10,208(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 208, temp.u32);
	// lfs f11,92(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,212(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 212, temp.u32);
	// lfs f10,8(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,216(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 216, temp.u32);
	// lfs f10,12(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,220(r10)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r10.u32 + 220, temp.u32);
	// stb r11,108(r10)
	PPC_STORE_U8(ctx.r10.u32 + 108, ctx.r11.u8);
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stfs f0,128(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 128, temp.u32);
	// stfs f13,132(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 132, temp.u32);
	// stfs f12,136(r10)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r10.u32 + 136, temp.u32);
	// stfs f11,140(r10)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r10.u32 + 140, temp.u32);
	// stb r11,108(r10)
	PPC_STORE_U8(ctx.r10.u32 + 108, ctx.r11.u8);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829dfb78
	if (cr6.eq) goto loc_829DFB78;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm. r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829dfb78
	if (cr0.eq) goto loc_829DFB78;
	// bl 0x8224eff8
	ctx.lr = 0x829DFB74;
	sub_8224EFF8(ctx, base);
	// b 0x829dfba0
	goto loc_829DFBA0;
loc_829DFB78:
	// lwz r3,16(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFB8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// li r5,64
	ctx.r5.s64 = 64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82a12c20
	ctx.lr = 0x829DFBA0;
	sub_82A12C20(ctx, base);
loc_829DFBA0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DFBAC"))) PPC_WEAK_FUNC(sub_829DFBAC);
PPC_FUNC_IMPL(__imp__sub_829DFBAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DFBB0"))) PPC_WEAK_FUNC(sub_829DFBB0);
PPC_FUNC_IMPL(__imp__sub_829DFBB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x829dfbd0
	if (!cr6.lt) goto loc_829DFBD0;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
loc_829DFBD0:
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// stfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// andi. r10,r10,65471
	ctx.r10.u64 = ctx.r10.u64 & 65471;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// sth r10,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r10.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DFBE8"))) PPC_WEAK_FUNC(sub_829DFBE8);
PPC_FUNC_IMPL(__imp__sub_829DFBE8) {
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
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829dfcac
	if (cr6.eq) goto loc_829DFCAC;
	// lbz r11,64(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829dfcac
	if (cr6.lt) goto loc_829DFCAC;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829dfc5c
	if (!cr6.gt) goto loc_829DFC5C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829DFC1C:
	// lwz r9,16(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmpw cr6,r10,r4
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r4.s32, xer);
	// lwz r9,92(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r9,4(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// bne cr6,0x829dfc40
	if (!cr6.eq) goto loc_829DFC40;
	// oris r8,r8,16
	ctx.r8.u64 = ctx.r8.u64 | 1048576;
	// b 0x829dfc44
	goto loc_829DFC44;
loc_829DFC40:
	// rlwinm r8,r8,0,12,10
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
loc_829DFC44:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r8,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r8.u32);
	// lbz r9,64(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 64);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x829dfc1c
	if (cr6.lt) goto loc_829DFC1C;
loc_829DFC5C:
	// lfs f0,160(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f13,164(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f12,168(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	ctx.f12.f64 = double(temp.f32);
	// lbz r6,37(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 37);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,172(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,176(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,180(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,184(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,188(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f10.f64 = double(temp.f32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x829df970
	ctx.lr = 0x829DFCAC;
	sub_829DF970(ctx, base);
loc_829DFCAC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DFCBC"))) PPC_WEAK_FUNC(sub_829DFCBC);
PPC_FUNC_IMPL(__imp__sub_829DFCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829DFCC0"))) PPC_WEAK_FUNC(sub_829DFCC0);
PPC_FUNC_IMPL(__imp__sub_829DFCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x829dfcf0
	if (cr6.eq) goto loc_829DFCF0;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// beq cr6,0x829dfce8
	if (cr6.eq) goto loc_829DFCE8;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// beq cr6,0x829dfce0
	if (cr6.eq) goto loc_829DFCE0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_829DFCE0:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_829DFCE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829DFCF0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829DFCF8"))) PPC_WEAK_FUNC(sub_829DFCF8);
PPC_FUNC_IMPL(__imp__sub_829DFCF8) {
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
	// bl 0x8223aba0
	ctx.lr = 0x829DFD14;
	sub_8223ABA0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,28648
	ctx.r11.s64 = ctx.r11.s64 + 28648;
	// stw r30,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8223ac00
	ctx.lr = 0x829DFD30;
	sub_8223AC00(ctx, base);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x829DFD38;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829dfd6c
	if (cr0.eq) goto loc_829DFD6C;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// li r10,1024
	ctx.r10.s64 = 1024;
	// stb r30,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r30.u8);
	// addi r9,r11,13996
	ctx.r9.s64 = ctx.r11.s64 + 13996;
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r30,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r30.u32);
	// b 0x829dfd70
	goto loc_829DFD70;
loc_829DFD6C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829DFD70:
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x828a3358
	ctx.lr = 0x829DFD84;
	sub_828A3358(ctx, base);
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

__attribute__((alias("__imp__sub_829DFDA0"))) PPC_WEAK_FUNC(sub_829DFDA0);
PPC_FUNC_IMPL(__imp__sub_829DFDA0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,20(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829dfde8
	if (cr6.eq) goto loc_829DFDE8;
	// ble cr6,0x829dfddc
	if (!cr6.gt) goto loc_829DFDDC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// ble cr6,0x829dfdd0
	if (!cr6.gt) goto loc_829DFDD0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bgt cr6,0x829dfddc
	if (cr6.gt) goto loc_829DFDDC;
	// lis r11,2304
	ctx.r11.s64 = 150994944;
	// ori r11,r11,402
	ctx.r11.u64 = ctx.r11.u64 | 402;
	// b 0x829dfdf0
	goto loc_829DFDF0;
loc_829DFDD0:
	// lis r11,2304
	ctx.r11.s64 = 150994944;
	// ori r11,r11,403
	ctx.r11.u64 = ctx.r11.u64 | 403;
	// b 0x829dfdf0
	goto loc_829DFDF0;
loc_829DFDDC:
	// lis r11,2304
	ctx.r11.s64 = 150994944;
	// ori r11,r11,404
	ctx.r11.u64 = ctx.r11.u64 | 404;
	// b 0x829dfdf0
	goto loc_829DFDF0;
loc_829DFDE8:
	// lis r11,2304
	ctx.r11.s64 = 150994944;
	// ori r11,r11,405
	ctx.r11.u64 = ctx.r11.u64 | 405;
loc_829DFDF0:
	// lwz r10,152(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// lwz r9,152(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// lwz r10,1316(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1316);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stw r11,20(r9)
	PPC_STORE_U32(ctx.r9.u32 + 20, ctx.r11.u32);
	// b 0x8222f1b8
	sub_8222F1B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829DFE18"))) PPC_WEAK_FUNC(sub_829DFE18);
PPC_FUNC_IMPL(__imp__sub_829DFE18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829DFE20;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,152(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,31724(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31724);
	// lwz r11,24(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFE44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dfe60
	if (!cr0.eq) goto loc_829DFE60;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dfe68
	goto loc_829DFE68;
loc_829DFE60:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829DFE68:
	// li r4,101
	ctx.r4.s64 = 101;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218160
	ctx.lr = 0x829DFE78;
	sub_82218160(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// li r4,103
	ctx.r4.s64 = 103;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x82218160
	ctx.lr = 0x829DFE90;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFEA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dfec0
	if (!cr0.eq) goto loc_829DFEC0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dfec8
	goto loc_829DFEC8;
loc_829DFEC0:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829DFEC8:
	// li r4,200
	ctx.r4.s64 = 200;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218160
	ctx.lr = 0x829DFED8;
	sub_82218160(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// li r4,204
	ctx.r4.s64 = 204;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x82218160
	ctx.lr = 0x829DFEF0;
	sub_82218160(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// li r4,206
	ctx.r4.s64 = 206;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x82218160
	ctx.lr = 0x829DFF08;
	sub_82218160(ctx, base);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// li r4,207
	ctx.r4.s64 = 207;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// bl 0x82218160
	ctx.lr = 0x829DFF20;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFF34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dff50
	if (!cr0.eq) goto loc_829DFF50;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dff58
	goto loc_829DFF58;
loc_829DFF50:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829DFF58:
	// li r4,105
	ctx.r4.s64 = 105;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218160
	ctx.lr = 0x829DFF68;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFF7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dff98
	if (!cr0.eq) goto loc_829DFF98;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dffa0
	goto loc_829DFFA0;
loc_829DFF98:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829DFFA0:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37002
	ctx.r4.u64 = ctx.r4.u64 | 37002;
	// bl 0x82218160
	ctx.lr = 0x829DFFB4;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829DFFC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829dffe4
	if (!cr0.eq) goto loc_829DFFE4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829dffec
	goto loc_829DFFEC;
loc_829DFFE4:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829DFFEC:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37100
	ctx.r4.u64 = ctx.r4.u64 | 37100;
	// bl 0x82218160
	ctx.lr = 0x829E0000;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0014;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e0030
	if (!cr0.eq) goto loc_829E0030;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e0038
	goto loc_829E0038;
loc_829E0030:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829E0038:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37101
	ctx.r4.u64 = ctx.r4.u64 | 37101;
	// bl 0x82218160
	ctx.lr = 0x829E004C;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0060;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e007c
	if (!cr0.eq) goto loc_829E007C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e0084
	goto loc_829E0084;
loc_829E007C:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829E0084:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37102
	ctx.r4.u64 = ctx.r4.u64 | 37102;
	// bl 0x82218160
	ctx.lr = 0x829E0098;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E00AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e00c8
	if (!cr0.eq) goto loc_829E00C8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e00d0
	goto loc_829E00D0;
loc_829E00C8:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829E00D0:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37103
	ctx.r4.u64 = ctx.r4.u64 | 37103;
	// bl 0x82218160
	ctx.lr = 0x829E00E4;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E00F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e0114
	if (!cr0.eq) goto loc_829E0114;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e011c
	goto loc_829E011C;
loc_829E0114:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
loc_829E011C:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37104
	ctx.r4.u64 = ctx.r4.u64 | 37104;
	// bl 0x82218160
	ctx.lr = 0x829E0130;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0144;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e0160
	if (!cr0.eq) goto loc_829E0160;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e0168
	goto loc_829E0168;
loc_829E0160:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
loc_829E0168:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37105
	ctx.r4.u64 = ctx.r4.u64 | 37105;
	// bl 0x82218160
	ctx.lr = 0x829E017C;
	sub_82218160(ctx, base);
	// lis r29,0
	ctx.r29.s64 = 0;
	// li r30,20
	ctx.r30.s64 = 20;
	// ori r29,r29,37106
	ctx.r29.u64 = ctx.r29.u64 | 37106;
loc_829E0188:
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E019C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e01b8
	if (!cr0.eq) goto loc_829E01B8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e01c0
	goto loc_829E01C0;
loc_829E01B8:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
loc_829E01C0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218160
	ctx.lr = 0x829E01D0;
	sub_82218160(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmpwi cr6,r30,36
	cr6.compare<int32_t>(ctx.r30.s32, 36, xer);
	// blt cr6,0x829e0188
	if (cr6.lt) goto loc_829E0188;
	// li r30,0
	ctx.r30.s64 = 0;
loc_829E01E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82218288
	ctx.lr = 0x829E01F4;
	sub_82218288(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// blt cr6,0x829e01e4
	if (cr6.lt) goto loc_829E01E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82218288
	ctx.lr = 0x829E0210;
	sub_82218288(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218288
	ctx.lr = 0x829E0220;
	sub_82218288(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e025c
	if (cr6.lt) goto loc_829E025C;
	// beq cr6,0x829e0254
	if (cr6.eq) goto loc_829E0254;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// blt cr6,0x829e024c
	if (cr6.lt) goto loc_829E024C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bge cr6,0x829e026c
	if (!cr6.lt) goto loc_829E026C;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x829e0260
	goto loc_829E0260;
loc_829E024C:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x829e0260
	goto loc_829E0260;
loc_829E0254:
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x829e0260
	goto loc_829E0260;
loc_829E025C:
	// li r4,8
	ctx.r4.s64 = 8;
loc_829E0260:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218288
	ctx.lr = 0x829E026C;
	sub_82218288(ctx, base);
loc_829E026C:
	// lwz r11,1344(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1344);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// addi r4,r11,3
	ctx.r4.s64 = ctx.r11.s64 + 3;
	// bl 0x82218288
	ctx.lr = 0x829E0280;
	sub_82218288(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E0288"))) PPC_WEAK_FUNC(sub_829E0288);
PPC_FUNC_IMPL(__imp__sub_829E0288) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x829e02ec
	if (cr6.lt) goto loc_829E02EC;
	// beq cr6,0x829e02e4
	if (cr6.eq) goto loc_829E02E4;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x829e02dc
	if (cr6.lt) goto loc_829E02DC;
	// beq cr6,0x829e02d4
	if (cr6.eq) goto loc_829E02D4;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// blt cr6,0x829e02cc
	if (cr6.lt) goto loc_829E02CC;
	// beq cr6,0x829e02c4
	if (cr6.eq) goto loc_829E02C4;
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// blt cr6,0x829e02bc
	if (cr6.lt) goto loc_829E02BC;
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_829E02BC:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_829E02C4:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_829E02CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_829E02D4:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_829E02DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_829E02E4:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_829E02EC:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E02F4"))) PPC_WEAK_FUNC(sub_829E02F4);
PPC_FUNC_IMPL(__imp__sub_829E02F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E02F8"))) PPC_WEAK_FUNC(sub_829E02F8);
PPC_FUNC_IMPL(__imp__sub_829E02F8) {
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
	// bl 0x8223aba0
	ctx.lr = 0x829E0310;
	sub_8223ABA0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,28728
	ctx.r11.s64 = ctx.r11.s64 + 28728;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8223ac00
	ctx.lr = 0x829E0324;
	sub_8223AC00(ctx, base);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x829E032C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e0364
	if (cr0.eq) goto loc_829E0364;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// stw r31,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r31.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,13996
	ctx.r10.s64 = ctx.r10.s64 + 13996;
	// li r9,1024
	ctx.r9.s64 = 1024;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// b 0x829e0368
	goto loc_829E0368;
loc_829E0364:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829E0368:
	// stw r10,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r3,r31,136
	ctx.r3.s64 = ctx.r31.s64 + 136;
	// bl 0x828a3358
	ctx.lr = 0x829E037C;
	sub_828A3358(ctx, base);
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

__attribute__((alias("__imp__sub_829E0394"))) PPC_WEAK_FUNC(sub_829E0394);
PPC_FUNC_IMPL(__imp__sub_829E0394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E0398"))) PPC_WEAK_FUNC(sub_829E0398);
PPC_FUNC_IMPL(__imp__sub_829E0398) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,152(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// lis r10,2304
	ctx.r10.s64 = 150994944;
	// lwz r9,156(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 156);
	// ori r10,r10,384
	ctx.r10.u64 = ctx.r10.u64 | 384;
	// stw r9,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r9.u32);
	// lwz r3,152(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// b 0x8222f1b8
	sub_8222F1B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E03B8"))) PPC_WEAK_FUNC(sub_829E03B8);
PPC_FUNC_IMPL(__imp__sub_829E03B8) {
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
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,0,12,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// lwz r3,152(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e0434
	if (!cr0.eq) goto loc_829E0434;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e043c
	goto loc_829E043C;
loc_829E0434:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E043C:
	// li r4,105
	ctx.r4.s64 = 105;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82218160
	ctx.lr = 0x829E044C;
	sub_82218160(ctx, base);
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0460;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e047c
	if (!cr0.eq) goto loc_829E047C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e0484
	goto loc_829E0484;
loc_829E047C:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E0484:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37001
	ctx.r4.u64 = ctx.r4.u64 | 37001;
	// bl 0x82218160
	ctx.lr = 0x829E0498;
	sub_82218160(ctx, base);
	// lwz r11,1316(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1316);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e04f0
	if (!cr6.eq) goto loc_829E04F0;
	// lwz r3,152(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E04B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r10,160(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm. r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e04d4
	if (!cr0.eq) goto loc_829E04D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e04dc
	goto loc_829E04DC;
loc_829E04D4:
	// lwz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 160);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829E04DC:
	// lis r4,0
	ctx.r4.s64 = 0;
	// lhz r5,24(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 24);
	// lwz r3,116(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// ori r4,r4,37151
	ctx.r4.u64 = ctx.r4.u64 | 37151;
	// bl 0x82218160
	ctx.lr = 0x829E04F0;
	sub_82218160(ctx, base);
loc_829E04F0:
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

__attribute__((alias("__imp__sub_829E0504"))) PPC_WEAK_FUNC(sub_829E0504);
PPC_FUNC_IMPL(__imp__sub_829E0504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E0508"))) PPC_WEAK_FUNC(sub_829E0508);
PPC_FUNC_IMPL(__imp__sub_829E0508) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E0510;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x829E0534;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1156(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1156, ctx.r10.u8);
	// stw r31,1160(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1160, ctx.r31.u32);
	// stw r30,1164(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1164, ctx.r30.u32);
	// stw r29,1168(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1168, ctx.r29.u32);
	// stw r28,1172(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1172, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E0558"))) PPC_WEAK_FUNC(sub_829E0558);
PPC_FUNC_IMPL(__imp__sub_829E0558) {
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
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x829E0574;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,1157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1157, ctx.r10.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E0590"))) PPC_WEAK_FUNC(sub_829E0590);
PPC_FUNC_IMPL(__imp__sub_829E0590) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E0598;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,31368(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31368);
	// bl 0x821bd2d8
	ctx.lr = 0x829E05B0;
	sub_821BD2D8(ctx, base);
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82210210
	ctx.lr = 0x829E05C4;
	sub_82210210(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e05dc
	if (!cr0.eq) goto loc_829E05DC;
loc_829E05CC:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x829e0674
	goto loc_829E0674;
loc_829E05DC:
	// li r3,112
	ctx.r3.s64 = 112;
	// lwz r30,12(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// lwz r29,16(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x821b0158
	ctx.lr = 0x829E05EC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e0608
	if (cr0.eq) goto loc_829E0608;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821f33a0
	ctx.lr = 0x829E0600;
	sub_821F33A0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x829e060c
	goto loc_829E060C;
loc_829E0608:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E060C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e05cc
	if (cr6.eq) goto loc_829E05CC;
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x829E061C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e0638
	if (cr0.eq) goto loc_829E0638;
	// li r6,7
	ctx.r6.s64 = 7;
	// clrlwi r5,r29,16
	ctx.r5.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r4,r30,16
	ctx.r4.u64 = ctx.r30.u32 & 0xFFFF;
	// bl 0x821d07f8
	ctx.lr = 0x829E0634;
	sub_821D07F8(ctx, base);
	// b 0x829e063c
	goto loc_829E063C;
loc_829E0638:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E063C:
	// stw r3,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829e0654
	if (!cr6.eq) goto loc_829E0654;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243fc8
	ctx.lr = 0x829E0650;
	sub_82243FC8(ctx, base);
	// b 0x829e05cc
	goto loc_829E05CC;
loc_829E0654:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0668;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82243fc8
	ctx.lr = 0x829E0670;
	sub_82243FC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829E0674:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E067C"))) PPC_WEAK_FUNC(sub_829E067C);
PPC_FUNC_IMPL(__imp__sub_829E067C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E0680"))) PPC_WEAK_FUNC(sub_829E0680);
PPC_FUNC_IMPL(__imp__sub_829E0680) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E0688;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x829e07b0
	ctx.lr = 0x829E06A0;
	sub_829E07B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829e06cc
	if (!cr0.eq) goto loc_829E06CC;
	// beq cr6,0x829e06c0
	if (cr6.eq) goto loc_829E06C0;
	// bl 0x82243fc8
	ctx.lr = 0x829E06B8;
	sub_82243FC8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_829E06C0:
	// li r11,4
	ctx.r11.s64 = 4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829e07a0
	goto loc_829E07A0;
loc_829E06CC:
	// li r28,0
	ctx.r28.s64 = 0;
	// beq cr6,0x829e06dc
	if (cr6.eq) goto loc_829E06DC;
	// bl 0x82243fc8
	ctx.lr = 0x829E06D8;
	sub_82243FC8(ctx, base);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
loc_829E06DC:
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x821b0158
	ctx.lr = 0x829E06E4;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829e0724
	if (cr0.eq) goto loc_829E0724;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x822440e0
	ctx.lr = 0x829E06FC;
	sub_822440E0(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r3,r30,108
	ctx.r3.s64 = ctx.r30.s64 + 108;
	// addi r11,r11,4720
	ctx.r11.s64 = ctx.r11.s64 + 4720;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x82249de8
	ctx.lr = 0x829E0710;
	sub_82249DE8(ctx, base);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,16920
	ctx.r10.s64 = ctx.r10.s64 + 16920;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x829e0728
	goto loc_829E0728;
loc_829E0724:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_829E0728:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e0740
	if (!cr6.eq) goto loc_829E0740;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E073C;
	sub_82A10550(ctx, base);
	// b 0x829e06c0
	goto loc_829E06C0;
loc_829E0740:
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,56(r11)
	PPC_STORE_U32(ctx.r11.u32 + 56, ctx.r10.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x82243b30
	ctx.lr = 0x829E0760;
	sub_82243B30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bne 0x829e0788
	if (!cr0.eq) goto loc_829E0788;
	// bl 0x82a10550
	ctx.lr = 0x829E0770;
	sub_82A10550(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e06c0
	if (cr6.eq) goto loc_829E06C0;
	// bl 0x82243fc8
	ctx.lr = 0x829E0780;
	sub_82243FC8(ctx, base);
	// stw r28,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r28.u32);
	// b 0x829e06c0
	goto loc_829E06C0;
loc_829E0788:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,108(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 108);
	// sth r10,24(r11)
	PPC_STORE_U16(ctx.r11.u32 + 24, ctx.r10.u16);
	// bl 0x82a10550
	ctx.lr = 0x829E0798;
	sub_82A10550(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r3,1
	ctx.r3.s64 = 1;
loc_829E07A0:
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E07AC"))) PPC_WEAK_FUNC(sub_829E07AC);
PPC_FUNC_IMPL(__imp__sub_829E07AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E07B0"))) PPC_WEAK_FUNC(sub_829E07B0);
PPC_FUNC_IMPL(__imp__sub_829E07B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x829E07B8;
	__savegprlr_14(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,12
	ctx.r10.s64 = 12;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r14,r4
	ctx.r14.u64 = ctx.r4.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// addi r11,r1,188
	ctx.r11.s64 = ctx.r1.s64 + 188;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r7,0
	ctx.r7.s64 = 0;
loc_829E07D8:
	// stw r7,-92(r11)
	PPC_STORE_U32(ctx.r11.u32 + -92, ctx.r7.u32);
	// stw r7,-44(r11)
	PPC_STORE_U32(ctx.r11.u32 + -44, ctx.r7.u32);
	// stwu r7,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r7.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829e07d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E07D8;
	// li r4,12
	ctx.r4.s64 = 12;
	// lhz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r3,1
	ctx.r3.s64 = 1;
	// lhz r5,26(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 26);
	// li r15,12
	ctx.r15.s64 = 12;
	// bl 0x82243a28
	ctx.lr = 0x829E0800;
	sub_82243A28(ctx, base);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// stw r3,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r3.u32);
	// bne cr6,0x829e0814
	if (!cr6.eq) goto loc_829E0814;
	// addi r15,r3,1
	ctx.r15.s64 = ctx.r3.s64 + 1;
loc_829E0814:
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// sth r5,248(r1)
	PPC_STORE_U16(ctx.r1.u32 + 248, ctx.r5.u16);
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
	// sth r6,250(r1)
	PPC_STORE_U16(ctx.r1.u32 + 250, ctx.r6.u16);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// cmpwi cr6,r15,0
	cr6.compare<int32_t>(ctx.r15.s32, 0, xer);
	// mr r8,r24
	ctx.r8.u64 = ctx.r24.u64;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// ble cr6,0x829e0890
	if (!cr6.gt) goto loc_829E0890;
loc_829E083C:
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// clrlwi r7,r9,16
	ctx.r7.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// mullw r6,r11,r7
	ctx.r6.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r7.s32);
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// bgt cr6,0x829e0864
	if (cr6.gt) goto loc_829E0864;
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// ble cr6,0x829e0880
	if (!cr6.gt) goto loc_829E0880;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// ble cr6,0x829e0868
	if (!cr6.gt) goto loc_829E0868;
loc_829E0864:
	// rlwinm r8,r8,31,17,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFF;
loc_829E0868:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// ble cr6,0x829e0874
	if (!cr6.gt) goto loc_829E0874;
	// rlwinm r9,r9,31,17,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFF;
loc_829E0874:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpw cr6,r5,r15
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r15.s32, xer);
	// blt cr6,0x829e083c
	if (cr6.lt) goto loc_829E083C;
loc_829E0880:
	// lis r11,16383
	ctx.r11.s64 = 1073676288;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x829e0898
	if (cr6.gt) goto loc_829E0898;
loc_829E0890:
	// rlwinm r3,r10,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x829e089c
	goto loc_829E089C;
loc_829E0898:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_829E089C:
	// bl 0x821b0158
	ctx.lr = 0x829E08A0;
	sub_821B0158(ctx, base);
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// lhz r7,26(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 26);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// lwz r6,20(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,4(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// bl 0x8224a2b8
	ctx.lr = 0x829E08C0;
	sub_8224A2B8(ctx, base);
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r26,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r26.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// cmpwi cr6,r15,1
	cr6.compare<int32_t>(ctx.r15.s32, 1, xer);
	// ble cr6,0x829e0a8c
	if (!cr6.gt) goto loc_829E0A8C;
loc_829E08D8:
	// clrlwi r25,r10,16
	ctx.r25.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(ctx.r25.u32, 1, xer);
	// bgt cr6,0x829e08f0
	if (cr6.gt) goto loc_829E08F0;
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x829e0a7c
	if (!cr6.gt) goto loc_829E0A7C;
loc_829E08F0:
	// rlwinm r9,r26,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// clrlwi r20,r11,16
	ctx.r20.u64 = ctx.r11.u32 & 0xFFFF;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mullw r9,r25,r20
	ctx.r9.s64 = int64_t(ctx.r25.s32) * int64_t(ctx.r20.s32);
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(ctx.r25.u32, 1, xer);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// rlwinm r11,r25,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7FFFFFFF;
	// bgt cr6,0x829e0924
	if (cr6.gt) goto loc_829E0924;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_829E0924:
	// clrlwi r16,r11,16
	ctx.r16.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(ctx.r20.u32, 1, xer);
	// rlwinm r9,r20,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 31) & 0x7FFFFFFF;
	// bgt cr6,0x829e0938
	if (cr6.gt) goto loc_829E0938;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
loc_829E0938:
	// lwz r18,244(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 244);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// clrlwi r17,r9,16
	ctx.r17.u64 = ctx.r9.u32 & 0xFFFF;
	// rlwinm r10,r18,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r21,r25,2,0,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(ctx.r25.s32, 1, xer);
	// li r19,1
	ctx.r19.s64 = 1;
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x829e0968
	if (cr6.eq) goto loc_829E0968;
	// srawi r19,r25,1
	xer.ca = (ctx.r25.s32 < 0) & ((ctx.r25.u32 & 0x1) != 0);
	ctx.r19.s64 = ctx.r25.s32 >> 1;
loc_829E0968:
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(ctx.r20.s32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x829e0978
	if (cr6.eq) goto loc_829E0978;
	// srawi r11,r20,1
	xer.ca = (ctx.r20.s32 < 0) & ((ctx.r20.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r20.s32 >> 1;
loc_829E0978:
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// cmpwi cr6,r20,1
	cr6.compare<int32_t>(ctx.r20.s32, 1, xer);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// beq cr6,0x829e098c
	if (cr6.eq) goto loc_829E098C;
	// add r9,r10,r21
	ctx.r9.u64 = ctx.r10.u64 + ctx.r21.u64;
loc_829E098C:
	// mr r24,r8
	ctx.r24.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829e0a64
	if (!cr6.gt) goto loc_829E0A64;
	// rlwinm r23,r21,1,0,30
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r22,r16,2,14,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0x3FFFC;
	// li r27,2
	ctx.r27.s64 = 2;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
loc_829E09A8:
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(ctx.r19.s32, 0, xer);
	// ble cr6,0x829e0a40
	if (!cr6.gt) goto loc_829E0A40;
	// subf r31,r28,r9
	ctx.r31.s64 = ctx.r9.s64 - ctx.r28.s64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
loc_829E09C0:
	// cmpwi cr6,r25,1
	cr6.compare<int32_t>(ctx.r25.s32, 1, xer);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// beq cr6,0x829e09d4
	if (cr6.eq) goto loc_829E09D4;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// bne cr6,0x829e09dc
	if (!cr6.eq) goto loc_829E09DC;
loc_829E09D4:
	// add r6,r31,r10
	ctx.r6.u64 = ctx.r31.u64 + ctx.r10.u64;
	// b 0x829e09e4
	goto loc_829E09E4;
loc_829E09DC:
	// add r9,r31,r10
	ctx.r9.u64 = ctx.r31.u64 + ctx.r10.u64;
	// addi r6,r9,4
	ctx.r6.s64 = ctx.r9.s64 + 4;
loc_829E09E4:
	// li r9,4
	ctx.r9.s64 = 4;
	// subf r8,r11,r31
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// subf r7,r11,r10
	ctx.r7.s64 = ctx.r10.s64 - ctx.r11.s64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// subf r6,r11,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r11.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// subf r9,r11,r30
	ctx.r9.s64 = ctx.r30.s64 - ctx.r11.s64;
loc_829E0A00:
	// lbzx r4,r8,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// lbzx r5,r6,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + ctx.r11.u32);
	// lbzx r3,r7,r11
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r11.u32);
	// add r5,r4,r5
	ctx.r5.u64 = ctx.r4.u64 + ctx.r5.u64;
	// lbz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// add r5,r5,r3
	ctx.r5.u64 = ctx.r5.u64 + ctx.r3.u64;
	// add r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 + ctx.r4.u64;
	// addi r5,r5,2
	ctx.r5.s64 = ctx.r5.s64 + 2;
	// rlwinm r5,r5,30,24,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 30) & 0xFF;
	// stbx r5,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r5.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829e0a00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E0A00;
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bne 0x829e09c0
	if (!cr0.eq) goto loc_829E09C0;
loc_829E0A40:
	// add r28,r23,r28
	ctx.r28.u64 = ctx.r23.u64 + ctx.r28.u64;
	// cmpw cr6,r27,r20
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r20.s32, xer);
	// add r9,r28,r21
	ctx.r9.u64 = ctx.r28.u64 + ctx.r21.u64;
	// blt cr6,0x829e0a54
	if (cr6.lt) goto loc_829E0A54;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
loc_829E0A54:
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// add r24,r22,r24
	ctx.r24.u64 = ctx.r22.u64 + ctx.r24.u64;
	// addi r27,r27,2
	ctx.r27.s64 = ctx.r27.s64 + 2;
	// bne 0x829e09a8
	if (!cr0.eq) goto loc_829E09A8;
loc_829E0A64:
	// addi r26,r18,1
	ctx.r26.s64 = ctx.r18.s64 + 1;
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r26,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r26.u32);
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// cmpw cr6,r26,r15
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r15.s32, xer);
	// blt cr6,0x829e08d8
	if (cr6.lt) goto loc_829E08D8;
loc_829E0A7C:
	// lhz r25,250(r1)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + 250);
	// lhz r24,248(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 248);
	// lwz r22,240(r1)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// lwz r18,96(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
loc_829E0A8C:
	// li r23,162
	ctx.r23.s64 = 162;
	// cmplwi cr6,r14,1
	cr6.compare<uint32_t>(ctx.r14.u32, 1, xer);
	// blt cr6,0x829e0ab4
	if (cr6.lt) goto loc_829E0AB4;
	// beq cr6,0x829e0aac
	if (cr6.eq) goto loc_829E0AAC;
	// cmplwi cr6,r14,3
	cr6.compare<uint32_t>(ctx.r14.u32, 3, xer);
	// bge cr6,0x829e0ab8
	if (!cr6.lt) goto loc_829E0AB8;
	// li r23,172
	ctx.r23.s64 = 172;
	// b 0x829e0ab8
	goto loc_829E0AB8;
loc_829E0AAC:
	// li r23,168
	ctx.r23.s64 = 168;
	// b 0x829e0ab8
	goto loc_829E0AB8;
loc_829E0AB4:
	// li r23,162
	ctx.r23.s64 = 162;
loc_829E0AB8:
	// clrlwi r27,r22,16
	ctx.r27.u64 = ctx.r22.u32 & 0xFFFF;
	// clrlwi r11,r24,16
	ctx.r11.u64 = ctx.r24.u32 & 0xFFFF;
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// srw r21,r11,r27
	ctx.r21.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r27.u8 & 0x3F));
	// srw r20,r10,r27
	ctx.r20.u64 = ctx.r27.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r27.u8 & 0x3F));
	// li r29,0
	ctx.r29.s64 = 0;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// cmpw cr6,r22,r26
	cr6.compare<int32_t>(ctx.r22.s32, ctx.r26.s32, xer);
	// bge cr6,0x829e0b4c
	if (!cr6.lt) goto loc_829E0B4C;
	// subf r11,r22,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r22.s64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E0AE8:
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// clrlwi r6,r8,16
	ctx.r6.u64 = ctx.r8.u32 & 0xFFFF;
	// addi r11,r9,3
	ctx.r11.s64 = ctx.r9.s64 + 3;
	// addi r10,r6,3
	ctx.r10.s64 = ctx.r6.s64 + 3;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpwi cr6,r23,162
	cr6.compare<int32_t>(ctx.r23.s32, 162, xer);
	// beq cr6,0x829e0b24
	if (cr6.eq) goto loc_829E0B24;
	// cmpwi cr6,r23,172
	cr6.compare<int32_t>(ctx.r23.s32, 172, xer);
	// beq cr6,0x829e0b18
	if (cr6.eq) goto loc_829E0B18;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e0b2c
	goto loc_829E0B2C;
loc_829E0B18:
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x829e0b2c
	goto loc_829E0B2C;
loc_829E0B24:
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_829E0B2C:
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x829e0b3c
	if (!cr6.gt) goto loc_829E0B3C;
	// rlwinm r7,r7,31,17,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFF;
loc_829E0B3C:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// ble cr6,0x829e0b48
	if (!cr6.gt) goto loc_829E0B48;
	// rlwinm r8,r8,31,17,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFF;
loc_829E0B48:
	// bdnz 0x829e0ae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E0AE8;
loc_829E0B4C:
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r29,144
	ctx.r3.s64 = ctx.r29.s64 + 144;
	// bl 0x82a10568
	ctx.lr = 0x829E0B58;
	sub_82A10568(ctx, base);
	// li r11,48
	ctx.r11.s64 = 48;
	// li r9,87
	ctx.r9.s64 = 87;
	// li r8,69
	ctx.r8.s64 = 69;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r11.u8);
	// stb r9,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r9.u8);
	// li r17,0
	ctx.r17.s64 = 0;
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r8,1(r3)
	PPC_STORE_U8(ctx.r3.u32 + 1, ctx.r8.u8);
	// addi r9,r29,128
	ctx.r9.s64 = ctx.r29.s64 + 128;
	// sth r17,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r17.u16);
	// lis r10,8275
	ctx.r10.s64 = 542310400;
	// stb r17,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r17.u8);
	// addi r31,r3,20
	ctx.r31.s64 = ctx.r3.s64 + 20;
	// stb r11,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r11.u8);
	// li r8,16
	ctx.r8.s64 = 16;
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// ori r10,r10,17476
	ctx.r10.u64 = ctx.r10.u64 | 17476;
	// sth r17,12(r30)
	PPC_STORE_U16(ctx.r30.u32 + 12, ctx.r17.u16);
	// li r5,124
	ctx.r5.s64 = 124;
	// sth r8,14(r30)
	PPC_STORE_U16(ctx.r30.u32 + 14, ctx.r8.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r28,r30,16
	ctx.r28.s64 = ctx.r30.s64 + 16;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E0BC4;
	sub_82A0FBE0(ctx, base);
	// clrlwi r11,r27,16
	ctx.r11.u64 = ctx.r27.u32 & 0xFFFF;
	// clrlwi r9,r25,16
	ctx.r9.u64 = ctx.r25.u32 & 0xFFFF;
	// stw r29,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r29.u32);
	// clrlwi r8,r24,16
	ctx.r8.u64 = ctx.r24.u32 & 0xFFFF;
	// srw r9,r9,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r11.u8 & 0x3F));
	// lis r7,10
	ctx.r7.s64 = 655360;
	// stw r9,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r9.u32);
	// srw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r11.u8 & 0x3F));
	// li r10,32
	ctx.r10.s64 = 32;
	// stw r8,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r8.u32);
	// li r6,124
	ctx.r6.s64 = 124;
	// ori r7,r7,4103
	ctx.r7.u64 = ctx.r7.u64 | 4103;
	// stw r10,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r10.u32);
	// subf r11,r22,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r22.s64;
	// stw r6,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r6.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r7,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r7.u32);
	// stw r11,44(r30)
	PPC_STORE_U32(ctx.r30.u32 + 44, ctx.r11.u32);
	// cmpwi cr6,r23,162
	cr6.compare<int32_t>(ctx.r23.s32, 162, xer);
	// stw r9,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r9.u32);
	// beq cr6,0x829e0c28
	if (cr6.eq) goto loc_829E0C28;
	// cmpwi cr6,r23,172
	cr6.compare<int32_t>(ctx.r23.s32, 172, xer);
	// bne cr6,0x829e0c34
	if (!cr6.eq) goto loc_829E0C34;
	// lis r9,13652
	ctx.r9.s64 = 894697472;
	// b 0x829e0c2c
	goto loc_829E0C2C;
loc_829E0C28:
	// lis r9,12628
	ctx.r9.s64 = 827588608;
loc_829E0C2C:
	// ori r9,r9,22596
	ctx.r9.u64 = ctx.r9.u64 | 22596;
	// stw r9,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r9.u32);
loc_829E0C34:
	// lis r8,64
	ctx.r8.s64 = 4194304;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r9,r28,-4
	ctx.r9.s64 = ctx.r28.s64 + -4;
	// ori r8,r8,4104
	ctx.r8.u64 = ctx.r8.u64 | 4104;
	// stw r8,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
loc_829E0C48:
	// lwz r10,4(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// lbz r8,4(r9)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// rlwinm r6,r10,24,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF00;
	// rlwimi r7,r10,16,0,15
	ctx.r7.u64 = (__builtin_rotateleft32(ctx.r10.u32, 16) & 0xFFFF0000) | (ctx.r7.u64 & 0xFFFFFFFF0000FFFF);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// rlwinm r8,r7,8,0,15
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFF0000;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
	// stwu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x829e0c48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E0C48;
	// addi r19,r30,144
	ctx.r19.s64 = ctx.r30.s64 + 144;
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
	// mr r25,r20
	ctx.r25.u64 = ctx.r20.u64;
	// cmpw cr6,r22,r26
	cr6.compare<int32_t>(ctx.r22.s32, ctx.r26.s32, xer);
	// bge cr6,0x829e0d94
	if (!cr6.lt) goto loc_829E0D94;
	// rlwinm r10,r22,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mr r22,r11
	ctx.r22.u64 = ctx.r11.u64;
	// add r26,r10,r9
	ctx.r26.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_829E0C98:
	// clrlwi r29,r25,16
	ctx.r29.u64 = ctx.r25.u32 & 0xFFFF;
	// clrlwi r31,r24,16
	ctx.r31.u64 = ctx.r24.u32 & 0xFFFF;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822db578
	ctx.lr = 0x829E0CB0;
	sub_822DB578(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// bl 0x821b0158
	ctx.lr = 0x829E0CB8;
	sub_821B0158(ctx, base);
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x822db5e0
	ctx.lr = 0x829E0CE8;
	sub_822DB5E0(ctx, base);
	// addi r11,r31,3
	ctx.r11.s64 = ctx.r31.s64 + 3;
	// addi r10,r29,3
	ctx.r10.s64 = ctx.r29.s64 + 3;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpwi cr6,r23,162
	cr6.compare<int32_t>(ctx.r23.s32, 162, xer);
	// beq cr6,0x829e0d20
	if (cr6.eq) goto loc_829E0D20;
	// cmpwi cr6,r23,172
	cr6.compare<int32_t>(ctx.r23.s32, 172, xer);
	// beq cr6,0x829e0d14
	if (cr6.eq) goto loc_829E0D14;
	// mr r28,r17
	ctx.r28.u64 = ctx.r17.u64;
	// b 0x829e0d28
	goto loc_829E0D28;
loc_829E0D14:
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r28,r11,4,0,27
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x829e0d28
	goto loc_829E0D28;
loc_829E0D20:
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r28,r11,3,0,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_829E0D28:
	// rlwinm. r11,r28,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e0d50
	if (cr0.eq) goto loc_829E0D50;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r11,r4,-2
	ctx.r11.s64 = ctx.r4.s64 + -2;
loc_829E0D38:
	// lbz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// rlwimi r10,r9,8,8,23
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r9.u32, 8) & 0xFFFF00) | (ctx.r10.u64 & 0xFFFFFFFFFF0000FF);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sthu r10,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r10.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x829e0d38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E0D38;
loc_829E0D50:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E0D5C;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829e0d6c
	if (cr6.eq) goto loc_829E0D6C;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E0D6C;
	sub_82A10550(ctx, base);
loc_829E0D6C:
	// add r19,r28,r19
	ctx.r19.u64 = ctx.r28.u64 + ctx.r19.u64;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// ble cr6,0x829e0d7c
	if (!cr6.gt) goto loc_829E0D7C;
	// rlwinm r24,r24,31,17,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 31) & 0x7FFF;
loc_829E0D7C:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// ble cr6,0x829e0d88
	if (!cr6.gt) goto loc_829E0D88;
	// rlwinm r25,r25,31,17,31
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 31) & 0x7FFF;
loc_829E0D88:
	// addic. r22,r22,-1
	xer.ca = ctx.r22.u32 > 0;
	ctx.r22.s64 = ctx.r22.s64 + -1;
	cr0.compare<int32_t>(ctx.r22.s32, 0, xer);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// bne 0x829e0c98
	if (!cr0.eq) goto loc_829E0C98;
loc_829E0D94:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(ctx.r18.u32, 0, xer);
	// beq cr6,0x829e0da4
	if (cr6.eq) goto loc_829E0DA4;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E0DA4;
	sub_82A10550(ctx, base);
loc_829E0DA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E0DB0"))) PPC_WEAK_FUNC(sub_829E0DB0);
PPC_FUNC_IMPL(__imp__sub_829E0DB0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,28824
	ctx.r11.s64 = ctx.r11.s64 + 28824;
	// addi r10,r10,28924
	ctx.r10.s64 = ctx.r10.s64 + 28924;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828c3508
	ctx.lr = 0x829E0DE8;
	sub_828C3508(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e0df8
	if (cr0.eq) goto loc_829E0DF8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E0DF8;
	sub_82A10550(ctx, base);
loc_829E0DF8:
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

__attribute__((alias("__imp__sub_829E0E14"))) PPC_WEAK_FUNC(sub_829E0E14);
PPC_FUNC_IMPL(__imp__sub_829E0E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E0E18"))) PPC_WEAK_FUNC(sub_829E0E18);
PPC_FUNC_IMPL(__imp__sub_829E0E18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E0E20;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x829e0e44
	if (!cr6.eq) goto loc_829E0E44;
loc_829E0E3C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829e0ef4
	goto loc_829E0EF4;
loc_829E0E44:
	// li r3,260
	ctx.r3.s64 = 260;
	// bl 0x821b0158
	ctx.lr = 0x829E0E4C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e0eac
	if (cr0.eq) goto loc_829E0EAC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c3220
	ctx.lr = 0x829E0E64;
	sub_828C3220(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stw r29,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r29.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r28.u32);
	// addi r10,r10,28824
	ctx.r10.s64 = ctx.r10.s64 + 28824;
	// addi r9,r9,28924
	ctx.r9.s64 = ctx.r9.s64 + 28924;
	// stb r11,256(r31)
	PPC_STORE_U8(ctx.r31.u32 + 256, ctx.r11.u8);
	// addi r8,r8,28804
	ctx.r8.s64 = ctx.r8.s64 + 28804;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stb r11,257(r31)
	PPC_STORE_U8(ctx.r31.u32 + 257, ctx.r11.u8);
	// stb r11,259(r31)
	PPC_STORE_U8(ctx.r31.u32 + 259, ctx.r11.u8);
	// stb r11,258(r31)
	PPC_STORE_U8(ctx.r31.u32 + 258, ctx.r11.u8);
	// b 0x829e0eb0
	goto loc_829E0EB0;
loc_829E0EAC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E0EB0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e0e3c
	if (cr6.eq) goto loc_829E0E3C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828c3640
	ctx.lr = 0x829E0EC0;
	sub_828C3640(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e0ee4
	if (!cr0.eq) goto loc_829E0EE4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E0EE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e0e3c
	goto loc_829E0E3C;
loc_829E0EE4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E0EF0;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_829E0EF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E0EFC"))) PPC_WEAK_FUNC(sub_829E0EFC);
PPC_FUNC_IMPL(__imp__sub_829E0EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E0F00"))) PPC_WEAK_FUNC(sub_829E0F00);
PPC_FUNC_IMPL(__imp__sub_829E0F00) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// blt cr6,0x829e0f90
	if (cr6.lt) goto loc_829E0F90;
	// cmplwi cr6,r11,103
	cr6.compare<uint32_t>(ctx.r11.u32, 103, xer);
	// ble cr6,0x829e0f84
	if (!cr6.gt) goto loc_829E0F84;
	// cmplwi cr6,r11,116
	cr6.compare<uint32_t>(ctx.r11.u32, 116, xer);
	// beq cr6,0x829e0f44
	if (cr6.eq) goto loc_829E0F44;
	// cmplwi cr6,r11,118
	cr6.compare<uint32_t>(ctx.r11.u32, 118, xer);
	// beq cr6,0x829e0f44
	if (cr6.eq) goto loc_829E0F44;
	// cmplwi cr6,r11,120
	cr6.compare<uint32_t>(ctx.r11.u32, 120, xer);
	// bne cr6,0x829e0f90
	if (!cr6.eq) goto loc_829E0F90;
loc_829E0F44:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,1536
	ctx.r10.s64 = 100663296;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// ori r10,r10,20487
	ctx.r10.u64 = ctx.r10.u64 | 20487;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// beq cr6,0x829e0f7c
	if (cr6.eq) goto loc_829E0F7C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x829E0F7C;
	sub_821B14C8(ctx, base);
loc_829E0F7C:
	// stb r30,167(r31)
	PPC_STORE_U8(ctx.r31.u32 + 167, ctx.r30.u8);
	// b 0x829e0f98
	goto loc_829E0F98;
loc_829E0F84:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,167(r31)
	PPC_STORE_U8(ctx.r31.u32 + 167, ctx.r11.u8);
	// b 0x829e0f98
	goto loc_829E0F98;
loc_829E0F90:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,166(r31)
	PPC_STORE_U8(ctx.r31.u32 + 166, ctx.r11.u8);
loc_829E0F98:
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

__attribute__((alias("__imp__sub_829E0FB0"))) PPC_WEAK_FUNC(sub_829E0FB0);
PPC_FUNC_IMPL(__imp__sub_829E0FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E0FB8;
	__savegprlr_29(ctx, base);
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e0fe0
	if (cr0.eq) goto loc_829E0FE0;
	// bl 0x828c6930
	ctx.lr = 0x829E0FDC;
	sub_828C6930(ctx, base);
	// b 0x829e10b4
	goto loc_829E10B4;
loc_829E0FE0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x829e0ff0
	if (!cr6.eq) goto loc_829E0FF0;
loc_829E0FE8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829e10b4
	goto loc_829E10B4;
loc_829E0FF0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(ctx.r30.s32, 3, xer);
	// lwz r31,-30972(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// beq cr6,0x829e1014
	if (cr6.eq) goto loc_829E1014;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// ble cr6,0x829e1018
	if (!cr6.gt) goto loc_829E1018;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// bgt cr6,0x829e1018
	if (cr6.gt) goto loc_829E1018;
loc_829E1014:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E1018:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e0fe8
	if (cr6.eq) goto loc_829E0FE8;
	// mulli r10,r11,12
	ctx.r10.s64 = ctx.r11.s64 * 12;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// bge cr6,0x829e109c
	if (!cr6.lt) goto loc_829E109C;
	// lwz r9,40(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x829e109c
	if (!cr6.gt) goto loc_829E109C;
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mulli r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 * 28;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829e109c
	if (!cr6.eq) goto loc_829E109C;
	// lwz r4,20(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// ble cr6,0x829e1078
	if (!cr6.gt) goto loc_829E1078;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82440bd0
	ctx.lr = 0x829E1078;
	sub_82440BD0(ctx, base);
loc_829E1078:
	// lwz r4,8(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x829e109c
	if (!cr6.gt) goto loc_829E109C;
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82440bd0
	ctx.lr = 0x829E109C;
	sub_82440BD0(ctx, base);
loc_829E109C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E10B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E10B4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E10C0"))) PPC_WEAK_FUNC(sub_829E10C0);
PPC_FUNC_IMPL(__imp__sub_829E10C0) {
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
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e10f0
	if (cr0.eq) goto loc_829E10F0;
	// bl 0x828c6980
	ctx.lr = 0x829E10EC;
	sub_828C6980(ctx, base);
	// b 0x829e11f4
	goto loc_829E11F4;
loc_829E10F0:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x829e1100
	if (!cr6.eq) goto loc_829E1100;
loc_829E10F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829e11f4
	goto loc_829E11F4;
loc_829E1100:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,45
	ctx.r11.s64 = 45;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lwz r3,-30972(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30972);
	// ble cr6,0x829e1144
	if (!cr6.gt) goto loc_829E1144;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// ble cr6,0x829e1140
	if (!cr6.gt) goto loc_829E1140;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x829e1140
	if (cr6.eq) goto loc_829E1140;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// beq cr6,0x829e1138
	if (cr6.eq) goto loc_829E1138;
	// ble cr6,0x829e1144
	if (!cr6.gt) goto loc_829E1144;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bgt cr6,0x829e1144
	if (cr6.gt) goto loc_829E1144;
loc_829E1138:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829e1144
	goto loc_829E1144;
loc_829E1140:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829E1144:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// li r6,1
	ctx.r6.s64 = 1;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x829e1164
	if (cr6.eq) goto loc_829E1164;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// ble cr6,0x829e1168
	if (!cr6.gt) goto loc_829E1168;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bgt cr6,0x829e1168
	if (cr6.gt) goto loc_829E1168;
loc_829E1164:
	// li r6,0
	ctx.r6.s64 = 0;
loc_829E1168:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e10f8
	if (cr6.eq) goto loc_829E10F8;
	// mulli r11,r6,12
	ctx.r11.s64 = ctx.r6.s64 * 12;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bge cr6,0x829e11a8
	if (!cr6.lt) goto loc_829E11A8;
	// lwz r8,40(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// ble cr6,0x829e11a8
	if (!cr6.gt) goto loc_829E11A8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mulli r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 * 28;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// bne cr6,0x829e11dc
	if (!cr6.eq) goto loc_829E11DC;
loc_829E11A8:
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(ctx.r31.s32, 4, xer);
	// blt cr6,0x829e11c0
	if (cr6.lt) goto loc_829E11C0;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(ctx.r31.s32, 6, xer);
	// bgt cr6,0x829e11c0
	if (cr6.gt) goto loc_829E11C0;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
loc_829E11C0:
	// clrlwi r4,r9,24
	ctx.r4.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x829e11dc
	if (!cr6.lt) goto loc_829E11DC;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x829e11dc
	if (!cr6.gt) goto loc_829E11DC;
	// bl 0x82440b10
	ctx.lr = 0x829E11DC;
	sub_82440B10(ctx, base);
loc_829E11DC:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E11F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E11F4:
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

__attribute__((alias("__imp__sub_829E120C"))) PPC_WEAK_FUNC(sub_829E120C);
PPC_FUNC_IMPL(__imp__sub_829E120C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E1210"))) PPC_WEAK_FUNC(sub_829E1210);
PPC_FUNC_IMPL(__imp__sub_829E1210) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,257(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 257);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e1220
	if (cr0.eq) goto loc_829E1220;
	// b 0x828c6a00
	sub_828C6A00(ctx, base);
	return;
loc_829E1220:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x829e129c
	if (cr6.eq) goto loc_829E129C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// lwz r9,-30972(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30972);
	// beq cr6,0x829e124c
	if (cr6.eq) goto loc_829E124C;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// ble cr6,0x829e1250
	if (!cr6.gt) goto loc_829E1250;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bgt cr6,0x829e1250
	if (cr6.gt) goto loc_829E1250;
loc_829E124C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_829E1250:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x829e129c
	if (cr6.eq) goto loc_829E129C;
	// mulli r11,r10,12
	ctx.r11.s64 = ctx.r10.s64 * 12;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bge cr6,0x829e129c
	if (!cr6.lt) goto loc_829E129C;
	// lwz r9,40(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 40);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x829e129c
	if (!cr6.gt) goto loc_829E129C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mulli r11,r10,28
	ctx.r11.s64 = ctx.r10.s64 * 28;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x829e129c
	if (cr6.eq) goto loc_829E129C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr cr6
	if (!cr6.eq) return;
loc_829E129C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E12A4"))) PPC_WEAK_FUNC(sub_829E12A4);
PPC_FUNC_IMPL(__imp__sub_829E12A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E12A8"))) PPC_WEAK_FUNC(sub_829E12A8);
PPC_FUNC_IMPL(__imp__sub_829E12A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E12B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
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
	ctx.lr = 0x829E12D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// clrlwi r10,r3,31
	ctx.r10.u64 = ctx.r3.u32 & 0x1;
	// addi r11,r11,-92
	ctx.r11.s64 = ctx.r11.s64 + -92;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(ctx.r11.u32, 53, xer);
	// bgt cr6,0x829e1354
	if (cr6.gt) goto loc_829E1354;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-13392
	ctx.r12.s64 = ctx.r12.s64 + -13392;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32098
	ctx.r12.s64 = -2103574528;
	// nop 
	// addi r12,r12,4888
	ctx.r12.s64 = ctx.r12.s64 + 4888;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829E1318;
	case 1:
		goto loc_829E1318;
	case 2:
		goto loc_829E1318;
	case 3:
		goto loc_829E1318;
	case 4:
		goto loc_829E135C;
	case 5:
		goto loc_829E135C;
	case 6:
		goto loc_829E1368;
	case 7:
		goto loc_829E1374;
	case 8:
		goto loc_829E1374;
	case 9:
		goto loc_829E138C;
	case 10:
		goto loc_829E138C;
	case 11:
		goto loc_829E138C;
	case 12:
		goto loc_829E1354;
	case 13:
		goto loc_829E1354;
	case 14:
		goto loc_829E1354;
	case 15:
		goto loc_829E1380;
	case 16:
		goto loc_829E13A0;
	case 17:
		goto loc_829E138C;
	case 18:
		goto loc_829E138C;
	case 19:
		goto loc_829E1354;
	case 20:
		goto loc_829E1354;
	case 21:
		goto loc_829E138C;
	case 22:
		goto loc_829E138C;
	case 23:
		goto loc_829E138C;
	case 24:
		goto loc_829E13AC;
	case 25:
		goto loc_829E1354;
	case 26:
		goto loc_829E13AC;
	case 27:
		goto loc_829E1354;
	case 28:
		goto loc_829E13AC;
	case 29:
		goto loc_829E1354;
	case 30:
		goto loc_829E1354;
	case 31:
		goto loc_829E1354;
	case 32:
		goto loc_829E1354;
	case 33:
		goto loc_829E1354;
	case 34:
		goto loc_829E1354;
	case 35:
		goto loc_829E1354;
	case 36:
		goto loc_829E1354;
	case 37:
		goto loc_829E1354;
	case 38:
		goto loc_829E1354;
	case 39:
		goto loc_829E1354;
	case 40:
		goto loc_829E1354;
	case 41:
		goto loc_829E1354;
	case 42:
		goto loc_829E1354;
	case 43:
		goto loc_829E1354;
	case 44:
		goto loc_829E1354;
	case 45:
		goto loc_829E1354;
	case 46:
		goto loc_829E1354;
	case 47:
		goto loc_829E1354;
	case 48:
		goto loc_829E1354;
	case 49:
		goto loc_829E1354;
	case 50:
		goto loc_829E1354;
	case 51:
		goto loc_829E138C;
	case 52:
		goto loc_829E138C;
	case 53:
		goto loc_829E138C;
	default:
		return;
	}
loc_829E1318:
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// ori r4,r4,47
	ctx.r4.u64 = ctx.r4.u64 | 47;
loc_829E1320:
	// li r7,5000
	ctx.r7.s64 = 5000;
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x824805d8
	ctx.lr = 0x829E1334;
	sub_824805D8(ctx, base);
loc_829E1334:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e1354
	if (cr6.eq) goto loc_829E1354;
loc_829E133C:
	// li r7,1000
	ctx.r7.s64 = 1000;
	// lwz r3,-30668(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30668);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,7
	ctx.r5.s64 = 7;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x824805d8
	ctx.lr = 0x829E1354;
	sub_824805D8(ctx, base);
loc_829E1354:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_829E135C:
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// ori r4,r4,48
	ctx.r4.u64 = ctx.r4.u64 | 48;
	// b 0x829e1320
	goto loc_829E1320;
loc_829E1368:
	// lis r31,512
	ctx.r31.s64 = 33554432;
	// ori r31,r31,6
	ctx.r31.u64 = ctx.r31.u64 | 6;
	// b 0x829e133c
	goto loc_829E133C;
loc_829E1374:
	// lis r31,512
	ctx.r31.s64 = 33554432;
	// ori r31,r31,5
	ctx.r31.u64 = ctx.r31.u64 | 5;
	// b 0x829e133c
	goto loc_829E133C;
loc_829E1380:
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829e1354
	if (cr6.eq) goto loc_829E1354;
loc_829E138C:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,8060
	ctx.r11.s64 = ctx.r11.s64 + 8060;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x829e1334
	goto loc_829E1334;
loc_829E13A0:
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e1354
	if (!cr6.eq) goto loc_829E1354;
loc_829E13AC:
	// lis r31,512
	ctx.r31.s64 = 33554432;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
	// b 0x829e133c
	goto loc_829E133C;
	// lwz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// addi r11,r11,-92
	ctx.r11.s64 = ctx.r11.s64 + -92;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(ctx.r11.u32, 53, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27792
	ctx.r12.s64 = ctx.r12.s64 + -27792;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32098
	ctx.r12.s64 = -2103574528;
	// nop 
	// addi r12,r12,5104
	ctx.r12.s64 = ctx.r12.s64 + 5104;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829E1408;
	case 1:
		goto loc_829E1408;
	case 2:
		goto loc_829E1408;
	case 3:
		goto loc_829E1408;
	case 4:
		goto loc_829E1408;
	case 5:
		goto loc_829E1408;
	case 6:
		goto loc_829E13FC;
	case 7:
		goto loc_829E13F0;
	case 8:
		goto loc_829E13FC;
	case 9:
		goto loc_829E1414;
	case 10:
		goto loc_829E13FC;
	case 11:
		goto loc_829E13FC;
	case 12:
		goto loc_829E1414;
	case 13:
		goto loc_829E1414;
	case 14:
		goto loc_829E1414;
	case 15:
		goto loc_829E13FC;
	case 16:
		goto loc_829E13FC;
	case 17:
		goto loc_829E1414;
	case 18:
		goto loc_829E13FC;
	case 19:
		goto loc_829E13F0;
	case 20:
		goto loc_829E13F0;
	case 21:
		goto loc_829E13FC;
	case 22:
		goto loc_829E13FC;
	case 23:
		goto loc_829E13FC;
	case 24:
		goto loc_829E1414;
	case 25:
		goto loc_829E1414;
	case 26:
		goto loc_829E1414;
	case 27:
		goto loc_829E1414;
	case 28:
		goto loc_829E1414;
	case 29:
		goto loc_829E1414;
	case 30:
		goto loc_829E1414;
	case 31:
		goto loc_829E1414;
	case 32:
		goto loc_829E1414;
	case 33:
		goto loc_829E1414;
	case 34:
		goto loc_829E1414;
	case 35:
		goto loc_829E1414;
	case 36:
		goto loc_829E1414;
	case 37:
		goto loc_829E1414;
	case 38:
		goto loc_829E1414;
	case 39:
		goto loc_829E1414;
	case 40:
		goto loc_829E1414;
	case 41:
		goto loc_829E1414;
	case 42:
		goto loc_829E1414;
	case 43:
		goto loc_829E1414;
	case 44:
		goto loc_829E1414;
	case 45:
		goto loc_829E1414;
	case 46:
		goto loc_829E1414;
	case 47:
		goto loc_829E1414;
	case 48:
		goto loc_829E1414;
	case 49:
		goto loc_829E13FC;
	case 50:
		goto loc_829E13FC;
	case 51:
		goto loc_829E13FC;
	case 52:
		goto loc_829E13FC;
	case 53:
		goto loc_829E13FC;
	default:
		return;
	}
loc_829E13F0:
	// lwz r11,132(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beqlr cr6
	if (cr6.eq) return;
loc_829E13FC:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x824806a8
	sub_824806A8(ctx, base);
	return;
loc_829E1408:
	// li r4,3000
	ctx.r4.s64 = 3000;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x824806a8
	sub_824806A8(ctx, base);
	return;
loc_829E1414:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E1418"))) PPC_WEAK_FUNC(sub_829E1418);
PPC_FUNC_IMPL(__imp__sub_829E1418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lwz r11,21216(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21216);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x829e1454
	if (!cr6.lt) goto loc_829E1454;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// stw r11,21216(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21216, ctx.r11.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,21208
	ctx.r9.s64 = ctx.r9.s64 + 21208;
	// addi r8,r8,21244
	ctx.r8.s64 = ctx.r8.s64 + 21244;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r9
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// stfsx f0,r11,r8
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r8.u32, temp.u32);
loc_829E1454:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,256(r3)
	PPC_STORE_U8(ctx.r3.u32 + 256, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E1460"))) PPC_WEAK_FUNC(sub_829E1460);
PPC_FUNC_IMPL(__imp__sub_829E1460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lbz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// lwz r11,21216(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 21216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// stw r11,21216(r10)
	PPC_STORE_U32(ctx.r10.u32 + 21216, ctx.r11.u32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r9,21208
	ctx.r10.s64 = ctx.r9.s64 + 21208;
	// addi r9,r8,21244
	ctx.r9.s64 = ctx.r8.s64 + 21244;
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r9
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E14A4"))) PPC_WEAK_FUNC(sub_829E14A4);
PPC_FUNC_IMPL(__imp__sub_829E14A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E14A8"))) PPC_WEAK_FUNC(sub_829E14A8);
PPC_FUNC_IMPL(__imp__sub_829E14A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E14B0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e151c
	if (!cr0.eq) goto loc_829E151C;
	// bl 0x828c4a98
	ctx.lr = 0x829E14C4;
	sub_828C4A98(ctx, base);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r31,31368(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31368);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,280(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x829E14DC;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e151c
	if (cr0.eq) goto loc_829E151C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x829E14F0;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821c3e30
	ctx.lr = 0x829E1500;
	sub_821C3E30(ctx, base);
	// lwz r3,31368(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31368);
	// lwz r4,280(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// bl 0x821bd2d8
	ctx.lr = 0x829E150C;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x821c3e30
	ctx.lr = 0x829E151C;
	sub_821C3E30(ctx, base);
loc_829E151C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E1524"))) PPC_WEAK_FUNC(sub_829E1524);
PPC_FUNC_IMPL(__imp__sub_829E1524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E1528"))) PPC_WEAK_FUNC(sub_829E1528);
PPC_FUNC_IMPL(__imp__sub_829E1528) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E1530;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,160(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e159c
	if (!cr0.eq) goto loc_829E159C;
	// bl 0x828c4e70
	ctx.lr = 0x829E1544;
	sub_828C4E70(ctx, base);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// lwz r31,31368(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31368);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r30,280(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x829E155C;
	sub_821BD2D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e159c
	if (cr0.eq) goto loc_829E159C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821bd2d8
	ctx.lr = 0x829E1570;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,3
	ctx.r4.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821c3e30
	ctx.lr = 0x829E1580;
	sub_821C3E30(ctx, base);
	// lwz r3,31368(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 31368);
	// lwz r4,280(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// bl 0x821bd2d8
	ctx.lr = 0x829E158C;
	sub_821BD2D8(ctx, base);
	// addi r3,r3,328
	ctx.r3.s64 = ctx.r3.s64 + 328;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x821c3e30
	ctx.lr = 0x829E159C;
	sub_821C3E30(ctx, base);
loc_829E159C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E15A4"))) PPC_WEAK_FUNC(sub_829E15A4);
PPC_FUNC_IMPL(__imp__sub_829E15A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E15A8"))) PPC_WEAK_FUNC(sub_829E15A8);
PPC_FUNC_IMPL(__imp__sub_829E15A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// cmplwi cr6,r10,121
	cr6.compare<uint32_t>(ctx.r10.u32, 121, xer);
	// bgt cr6,0x829e1638
	if (cr6.gt) goto loc_829E1638;
	// cmplwi cr6,r10,116
	cr6.compare<uint32_t>(ctx.r10.u32, 116, xer);
	// bge cr6,0x829e1624
	if (!cr6.lt) goto loc_829E1624;
	// cmplwi cr6,r10,92
	cr6.compare<uint32_t>(ctx.r10.u32, 92, xer);
	// blt cr6,0x829e15f0
	if (cr6.lt) goto loc_829E15F0;
	// cmplwi cr6,r10,97
	cr6.compare<uint32_t>(ctx.r10.u32, 97, xer);
	// ble cr6,0x829e15fc
	if (!cr6.gt) goto loc_829E15FC;
	// cmplwi cr6,r10,98
	cr6.compare<uint32_t>(ctx.r10.u32, 98, xer);
	// beq cr6,0x829e161c
	if (cr6.eq) goto loc_829E161C;
	// ble cr6,0x829e15f0
	if (!cr6.gt) goto loc_829E15F0;
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// ble cr6,0x829e1624
	if (!cr6.gt) goto loc_829E1624;
	// cmplwi cr6,r10,115
	cr6.compare<uint32_t>(ctx.r10.u32, 115, xer);
loc_829E15EC:
	// ble cr6,0x829e15fc
	if (!cr6.gt) goto loc_829E15FC;
loc_829E15F0:
	// stb r11,155(r3)
	PPC_STORE_U8(ctx.r3.u32 + 155, ctx.r11.u8);
	// stb r11,156(r3)
	PPC_STORE_U8(ctx.r3.u32 + 156, ctx.r11.u8);
	// stb r11,154(r3)
	PPC_STORE_U8(ctx.r3.u32 + 154, ctx.r11.u8);
loc_829E15FC:
	// stb r11,157(r3)
	PPC_STORE_U8(ctx.r3.u32 + 157, ctx.r11.u8);
loc_829E1600:
	// lbz r10,162(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 162);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stb r11,257(r3)
	PPC_STORE_U8(ctx.r3.u32 + 257, ctx.r11.u8);
	// stb r9,157(r3)
	PPC_STORE_U8(ctx.r3.u32 + 157, ctx.r9.u8);
	// stb r11,147(r3)
	PPC_STORE_U8(ctx.r3.u32 + 147, ctx.r11.u8);
	// blr 
	return;
loc_829E161C:
	// stb r11,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r11.u8);
	// stb r11,147(r3)
	PPC_STORE_U8(ctx.r3.u32 + 147, ctx.r11.u8);
loc_829E1624:
	// stb r11,154(r3)
	PPC_STORE_U8(ctx.r3.u32 + 154, ctx.r11.u8);
	// stb r11,156(r3)
	PPC_STORE_U8(ctx.r3.u32 + 156, ctx.r11.u8);
	// stb r11,155(r3)
	PPC_STORE_U8(ctx.r3.u32 + 155, ctx.r11.u8);
loc_829E1630:
	// stb r9,157(r3)
	PPC_STORE_U8(ctx.r3.u32 + 157, ctx.r9.u8);
	// b 0x829e1600
	goto loc_829E1600;
loc_829E1638:
	// cmplwi cr6,r10,122
	cr6.compare<uint32_t>(ctx.r10.u32, 122, xer);
	// blt cr6,0x829e15f0
	if (cr6.lt) goto loc_829E15F0;
	// cmplwi cr6,r10,139
	cr6.compare<uint32_t>(ctx.r10.u32, 139, xer);
	// ble cr6,0x829e15f0
	if (!cr6.gt) goto loc_829E15F0;
	// cmplwi cr6,r10,140
	cr6.compare<uint32_t>(ctx.r10.u32, 140, xer);
	// beq cr6,0x829e1664
	if (cr6.eq) goto loc_829E1664;
	// ble cr6,0x829e15f0
	if (!cr6.gt) goto loc_829E15F0;
	// cmplwi cr6,r10,142
	cr6.compare<uint32_t>(ctx.r10.u32, 142, xer);
	// ble cr6,0x829e1630
	if (!cr6.gt) goto loc_829E1630;
	// cmplwi cr6,r10,145
	cr6.compare<uint32_t>(ctx.r10.u32, 145, xer);
	// b 0x829e15ec
	goto loc_829E15EC;
loc_829E1664:
	// stb r11,145(r3)
	PPC_STORE_U8(ctx.r3.u32 + 145, ctx.r11.u8);
	// stb r9,146(r3)
	PPC_STORE_U8(ctx.r3.u32 + 146, ctx.r9.u8);
	// stb r11,148(r3)
	PPC_STORE_U8(ctx.r3.u32 + 148, ctx.r11.u8);
	// stb r9,147(r3)
	PPC_STORE_U8(ctx.r3.u32 + 147, ctx.r9.u8);
	// stb r11,149(r3)
	PPC_STORE_U8(ctx.r3.u32 + 149, ctx.r11.u8);
	// b 0x829e15fc
	goto loc_829E15FC;
}

__attribute__((alias("__imp__sub_829E167C"))) PPC_WEAK_FUNC(sub_829E167C);
PPC_FUNC_IMPL(__imp__sub_829E167C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E1680"))) PPC_WEAK_FUNC(sub_829E1680);
PPC_FUNC_IMPL(__imp__sub_829E1680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829E1688;
	__savegprlr_23(ctx, base);
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,1
	ctx.r30.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r24,3
	ctx.r24.s64 = 3;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// li r7,9
	ctx.r7.s64 = 9;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r6,8
	ctx.r6.s64 = 8;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// li r23,11
	ctx.r23.s64 = 11;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r5,6
	ctx.r5.s64 = 6;
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stw r30,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r30.u32);
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// stw r30,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r30.u32);
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r30.u32);
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// stw r30,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r30.u32);
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// stw r8,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r8.u32);
	// stw r24,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r24.u32);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// stw r30,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r30.u32);
	// stw r30,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r30.u32);
	// stw r30,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r30.u32);
	// stw r30,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r30.u32);
	// stw r7,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r7.u32);
	// stw r6,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r6.u32);
	// stw r10,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r10.u32);
	// stw r10,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r10.u32);
	// stw r30,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r30.u32);
	// stw r30,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r30.u32);
	// stw r31,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r31.u32);
	// stw r31,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r31.u32);
	// stw r31,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r31.u32);
	// stw r31,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r31.u32);
	// stw r30,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r30.u32);
	// stw r31,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r31.u32);
	// stw r31,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r31.u32);
	// stw r31,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r31.u32);
	// stw r31,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r31.u32);
	// stw r31,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r31.u32);
	// stw r31,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r31.u32);
	// stw r31,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r31.u32);
	// stw r31,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r31.u32);
	// stw r31,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r31.u32);
	// stw r31,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r31.u32);
	// stw r31,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r31.u32);
	// stw r10,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r10.u32);
	// stw r10,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r10.u32);
	// stw r5,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r5.u32);
	// stw r11,300(r1)
	PPC_STORE_U32(ctx.r1.u32 + 300, ctx.r11.u32);
	// stw r23,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r23.u32);
	// stw r11,308(r1)
	PPC_STORE_U32(ctx.r1.u32 + 308, ctx.r11.u32);
	// stw r30,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r30.u32);
	// stw r9,316(r1)
	PPC_STORE_U32(ctx.r1.u32 + 316, ctx.r9.u32);
	// stw r9,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r9.u32);
	// stw r11,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r11.u32);
	// stw r11,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r11.u32);
	// stw r30,332(r1)
	PPC_STORE_U32(ctx.r1.u32 + 332, ctx.r30.u32);
	// stw r11,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r11.u32);
	// stw r30,340(r1)
	PPC_STORE_U32(ctx.r1.u32 + 340, ctx.r30.u32);
	// stw r30,344(r1)
	PPC_STORE_U32(ctx.r1.u32 + 344, ctx.r30.u32);
	// stw r30,348(r1)
	PPC_STORE_U32(ctx.r1.u32 + 348, ctx.r30.u32);
	// stw r30,352(r1)
	PPC_STORE_U32(ctx.r1.u32 + 352, ctx.r30.u32);
	// lwz r28,132(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lwz r10,124(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 124);
	// stw r30,356(r1)
	PPC_STORE_U32(ctx.r1.u32 + 356, ctx.r30.u32);
	// stw r30,360(r1)
	PPC_STORE_U32(ctx.r1.u32 + 360, ctx.r30.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r30,364(r1)
	PPC_STORE_U32(ctx.r1.u32 + 364, ctx.r30.u32);
	// stw r30,368(r1)
	PPC_STORE_U32(ctx.r1.u32 + 368, ctx.r30.u32);
	// stw r30,372(r1)
	PPC_STORE_U32(ctx.r1.u32 + 372, ctx.r30.u32);
	// stw r30,376(r1)
	PPC_STORE_U32(ctx.r1.u32 + 376, ctx.r30.u32);
	// stw r30,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r30.u32);
	// stw r30,384(r1)
	PPC_STORE_U32(ctx.r1.u32 + 384, ctx.r30.u32);
	// stw r30,388(r1)
	PPC_STORE_U32(ctx.r1.u32 + 388, ctx.r30.u32);
	// stw r30,392(r1)
	PPC_STORE_U32(ctx.r1.u32 + 392, ctx.r30.u32);
	// stw r30,396(r1)
	PPC_STORE_U32(ctx.r1.u32 + 396, ctx.r30.u32);
	// stw r30,400(r1)
	PPC_STORE_U32(ctx.r1.u32 + 400, ctx.r30.u32);
	// stw r30,404(r1)
	PPC_STORE_U32(ctx.r1.u32 + 404, ctx.r30.u32);
	// stw r30,408(r1)
	PPC_STORE_U32(ctx.r1.u32 + 408, ctx.r30.u32);
	// stw r30,412(r1)
	PPC_STORE_U32(ctx.r1.u32 + 412, ctx.r30.u32);
	// stw r30,416(r1)
	PPC_STORE_U32(ctx.r1.u32 + 416, ctx.r30.u32);
	// stw r30,420(r1)
	PPC_STORE_U32(ctx.r1.u32 + 420, ctx.r30.u32);
	// stw r30,424(r1)
	PPC_STORE_U32(ctx.r1.u32 + 424, ctx.r30.u32);
	// stw r28,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r28.u32);
	// stw r30,428(r1)
	PPC_STORE_U32(ctx.r1.u32 + 428, ctx.r30.u32);
	// stw r30,432(r1)
	PPC_STORE_U32(ctx.r1.u32 + 432, ctx.r30.u32);
	// stw r30,436(r1)
	PPC_STORE_U32(ctx.r1.u32 + 436, ctx.r30.u32);
	// stw r30,440(r1)
	PPC_STORE_U32(ctx.r1.u32 + 440, ctx.r30.u32);
	// stw r30,444(r1)
	PPC_STORE_U32(ctx.r1.u32 + 444, ctx.r30.u32);
	// stw r31,448(r1)
	PPC_STORE_U32(ctx.r1.u32 + 448, ctx.r31.u32);
	// stw r31,452(r1)
	PPC_STORE_U32(ctx.r1.u32 + 452, ctx.r31.u32);
	// stw r31,456(r1)
	PPC_STORE_U32(ctx.r1.u32 + 456, ctx.r31.u32);
	// stw r31,460(r1)
	PPC_STORE_U32(ctx.r1.u32 + 460, ctx.r31.u32);
	// stw r31,464(r1)
	PPC_STORE_U32(ctx.r1.u32 + 464, ctx.r31.u32);
	// stw r31,468(r1)
	PPC_STORE_U32(ctx.r1.u32 + 468, ctx.r31.u32);
	// stw r31,472(r1)
	PPC_STORE_U32(ctx.r1.u32 + 472, ctx.r31.u32);
	// stw r31,476(r1)
	PPC_STORE_U32(ctx.r1.u32 + 476, ctx.r31.u32);
	// stw r31,480(r1)
	PPC_STORE_U32(ctx.r1.u32 + 480, ctx.r31.u32);
	// stw r31,484(r1)
	PPC_STORE_U32(ctx.r1.u32 + 484, ctx.r31.u32);
	// stw r31,488(r1)
	PPC_STORE_U32(ctx.r1.u32 + 488, ctx.r31.u32);
	// stw r31,492(r1)
	PPC_STORE_U32(ctx.r1.u32 + 492, ctx.r31.u32);
	// stw r31,496(r1)
	PPC_STORE_U32(ctx.r1.u32 + 496, ctx.r31.u32);
	// stw r31,500(r1)
	PPC_STORE_U32(ctx.r1.u32 + 500, ctx.r31.u32);
	// stw r31,504(r1)
	PPC_STORE_U32(ctx.r1.u32 + 504, ctx.r31.u32);
	// stw r31,508(r1)
	PPC_STORE_U32(ctx.r1.u32 + 508, ctx.r31.u32);
	// stw r31,512(r1)
	PPC_STORE_U32(ctx.r1.u32 + 512, ctx.r31.u32);
	// stw r31,516(r1)
	PPC_STORE_U32(ctx.r1.u32 + 516, ctx.r31.u32);
	// stw r31,520(r1)
	PPC_STORE_U32(ctx.r1.u32 + 520, ctx.r31.u32);
	// stw r31,524(r1)
	PPC_STORE_U32(ctx.r1.u32 + 524, ctx.r31.u32);
	// stw r31,528(r1)
	PPC_STORE_U32(ctx.r1.u32 + 528, ctx.r31.u32);
	// stw r31,532(r1)
	PPC_STORE_U32(ctx.r1.u32 + 532, ctx.r31.u32);
	// stw r31,536(r1)
	PPC_STORE_U32(ctx.r1.u32 + 536, ctx.r31.u32);
	// stw r31,540(r1)
	PPC_STORE_U32(ctx.r1.u32 + 540, ctx.r31.u32);
	// stw r31,544(r1)
	PPC_STORE_U32(ctx.r1.u32 + 544, ctx.r31.u32);
	// stw r31,548(r1)
	PPC_STORE_U32(ctx.r1.u32 + 548, ctx.r31.u32);
	// stw r31,552(r1)
	PPC_STORE_U32(ctx.r1.u32 + 552, ctx.r31.u32);
	// stw r31,556(r1)
	PPC_STORE_U32(ctx.r1.u32 + 556, ctx.r31.u32);
	// stw r31,560(r1)
	PPC_STORE_U32(ctx.r1.u32 + 560, ctx.r31.u32);
	// stw r31,564(r1)
	PPC_STORE_U32(ctx.r1.u32 + 564, ctx.r31.u32);
	// stw r31,568(r1)
	PPC_STORE_U32(ctx.r1.u32 + 568, ctx.r31.u32);
	// stw r31,572(r1)
	PPC_STORE_U32(ctx.r1.u32 + 572, ctx.r31.u32);
	// stw r31,576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 576, ctx.r31.u32);
	// stw r31,580(r1)
	PPC_STORE_U32(ctx.r1.u32 + 580, ctx.r31.u32);
	// stw r31,584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 584, ctx.r31.u32);
	// stw r31,588(r1)
	PPC_STORE_U32(ctx.r1.u32 + 588, ctx.r31.u32);
	// stw r31,592(r1)
	PPC_STORE_U32(ctx.r1.u32 + 592, ctx.r31.u32);
	// stw r31,596(r1)
	PPC_STORE_U32(ctx.r1.u32 + 596, ctx.r31.u32);
	// stw r31,600(r1)
	PPC_STORE_U32(ctx.r1.u32 + 600, ctx.r31.u32);
	// stw r31,604(r1)
	PPC_STORE_U32(ctx.r1.u32 + 604, ctx.r31.u32);
	// stw r31,608(r1)
	PPC_STORE_U32(ctx.r1.u32 + 608, ctx.r31.u32);
	// stw r31,612(r1)
	PPC_STORE_U32(ctx.r1.u32 + 612, ctx.r31.u32);
	// stw r31,616(r1)
	PPC_STORE_U32(ctx.r1.u32 + 616, ctx.r31.u32);
	// stw r31,620(r1)
	PPC_STORE_U32(ctx.r1.u32 + 620, ctx.r31.u32);
	// stw r31,624(r1)
	PPC_STORE_U32(ctx.r1.u32 + 624, ctx.r31.u32);
	// stw r31,628(r1)
	PPC_STORE_U32(ctx.r1.u32 + 628, ctx.r31.u32);
	// stw r31,632(r1)
	PPC_STORE_U32(ctx.r1.u32 + 632, ctx.r31.u32);
	// stw r31,636(r1)
	PPC_STORE_U32(ctx.r1.u32 + 636, ctx.r31.u32);
	// stw r31,640(r1)
	PPC_STORE_U32(ctx.r1.u32 + 640, ctx.r31.u32);
	// stw r31,644(r1)
	PPC_STORE_U32(ctx.r1.u32 + 644, ctx.r31.u32);
	// stw r31,648(r1)
	PPC_STORE_U32(ctx.r1.u32 + 648, ctx.r31.u32);
	// stw r31,652(r1)
	PPC_STORE_U32(ctx.r1.u32 + 652, ctx.r31.u32);
	// stw r31,656(r1)
	PPC_STORE_U32(ctx.r1.u32 + 656, ctx.r31.u32);
	// stw r31,660(r1)
	PPC_STORE_U32(ctx.r1.u32 + 660, ctx.r31.u32);
	// lwzx r26,r10,r11
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x8227a120
	ctx.lr = 0x829E1920;
	sub_8227A120(ctx, base);
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x829e19e0
	if (!cr6.gt) goto loc_829E19E0;
	// addi r25,r11,-1
	ctx.r25.s64 = ctx.r11.s64 + -1;
loc_829E1934:
	// cmpwi cr6,r27,32
	cr6.compare<int32_t>(ctx.r27.s32, 32, xer);
	// bge cr6,0x829e1954
	if (!cr6.lt) goto loc_829E1954;
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// rlwinm r10,r28,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// lbz r6,248(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// b 0x829e1958
	goto loc_829E1958;
loc_829E1954:
	// li r6,31
	ctx.r6.s64 = 31;
loc_829E1958:
	// cmplwi cr6,r25,7
	cr6.compare<uint32_t>(ctx.r25.u32, 7, xer);
	// bgt cr6,0x829e19c0
	if (cr6.gt) goto loc_829E19C0;
	// mtctr r25
	ctr.u64 = ctx.r25.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(ctx.r25.s32, 0, xer);
	// bdzf 4*cr6+eq,0x829e19a8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19A8;
	// bdzf 4*cr6+eq,0x829e19b4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19B4;
	// bdzf 4*cr6+eq,0x829e19c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19C0;
	// bdzf 4*cr6+eq,0x829e19c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19C0;
	// bdzf 4*cr6+eq,0x829e19c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19C0;
	// bdzf 4*cr6+eq,0x829e19c0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E19C0;
	// bne cr6,0x829e19a0
	if (!cr6.eq) goto loc_829E19A0;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E1988:
	// li r7,6
	ctx.r7.s64 = 6;
loc_829E198C:
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E199C;
	sub_829E2300(ctx, base);
	// b 0x829e19d4
	goto loc_829E19D4;
loc_829E19A0:
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x829e1988
	goto loc_829E1988;
loc_829E19A8:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,2
	ctx.r7.s64 = 2;
	// b 0x829e198c
	goto loc_829E198C;
loc_829E19B4:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,5
	ctx.r7.s64 = 5;
	// b 0x829e198c
	goto loc_829E198C;
loc_829E19C0:
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828c5c88
	ctx.lr = 0x829E19D4;
	sub_828C5C88(ctx, base);
loc_829E19D4:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, xer);
	// blt cr6,0x829e1934
	if (cr6.lt) goto loc_829E1934;
loc_829E19E0:
	// lwz r11,124(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 124);
	// addi r11,r11,-73
	ctx.r11.s64 = ctx.r11.s64 + -73;
	// cmplwi cr6,r11,72
	cr6.compare<uint32_t>(ctx.r11.u32, 72, xer);
	// bgt cr6,0x829e223c
	if (cr6.gt) goto loc_829E223C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r11,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-17936
	ctx.r12.s64 = ctx.r12.s64 + -17936;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32098
	ctx.r12.s64 = -2103574528;
	// addi r12,r12,6680
	ctx.r12.s64 = ctx.r12.s64 + 6680;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829E1A18;
	case 1:
		goto loc_829E1A2C;
	case 2:
		goto loc_829E223C;
	case 3:
		goto loc_829E223C;
	case 4:
		goto loc_829E1A34;
	case 5:
		goto loc_829E223C;
	case 6:
		goto loc_829E223C;
	case 7:
		goto loc_829E223C;
	case 8:
		goto loc_829E223C;
	case 9:
		goto loc_829E223C;
	case 10:
		goto loc_829E223C;
	case 11:
		goto loc_829E223C;
	case 12:
		goto loc_829E223C;
	case 13:
		goto loc_829E223C;
	case 14:
		goto loc_829E223C;
	case 15:
		goto loc_829E223C;
	case 16:
		goto loc_829E223C;
	case 17:
		goto loc_829E223C;
	case 18:
		goto loc_829E223C;
	case 19:
		goto loc_829E1A3C;
	case 20:
		goto loc_829E1A3C;
	case 21:
		goto loc_829E1A7C;
	case 22:
		goto loc_829E1A7C;
	case 23:
		goto loc_829E1AC0;
	case 24:
		goto loc_829E1AC0;
	case 25:
		goto loc_829E1B04;
	case 26:
		goto loc_829E1B7C;
	case 27:
		goto loc_829E1B88;
	case 28:
		goto loc_829E1BB0;
	case 29:
		goto loc_829E1BB0;
	case 30:
		goto loc_829E1BB0;
	case 31:
		goto loc_829E1BE8;
	case 32:
		goto loc_829E1C20;
	case 33:
		goto loc_829E1C78;
	case 34:
		goto loc_829E1CF4;
	case 35:
		goto loc_829E1D38;
	case 36:
		goto loc_829E1D38;
	case 37:
		goto loc_829E1D38;
	case 38:
		goto loc_829E1D48;
	case 39:
		goto loc_829E1D48;
	case 40:
		goto loc_829E1D88;
	case 41:
		goto loc_829E1D88;
	case 42:
		goto loc_829E1D88;
	case 43:
		goto loc_829E1DAC;
	case 44:
		goto loc_829E1DAC;
	case 45:
		goto loc_829E1DD4;
	case 46:
		goto loc_829E1DD4;
	case 47:
		goto loc_829E1E14;
	case 48:
		goto loc_829E1D88;
	case 49:
		goto loc_829E223C;
	case 50:
		goto loc_829E223C;
	case 51:
		goto loc_829E223C;
	case 52:
		goto loc_829E1E1C;
	case 53:
		goto loc_829E1E90;
	case 54:
		goto loc_829E1EFC;
	case 55:
		goto loc_829E1FA0;
	case 56:
		goto loc_829E202C;
	case 57:
		goto loc_829E20A0;
	case 58:
		goto loc_829E223C;
	case 59:
		goto loc_829E223C;
	case 60:
		goto loc_829E223C;
	case 61:
		goto loc_829E223C;
	case 62:
		goto loc_829E223C;
	case 63:
		goto loc_829E223C;
	case 64:
		goto loc_829E223C;
	case 65:
		goto loc_829E2110;
	case 66:
		goto loc_829E2124;
	case 67:
		goto loc_829E223C;
	case 68:
		goto loc_829E212C;
	case 69:
		goto loc_829E2198;
	case 70:
		goto loc_829E2204;
	case 71:
		goto loc_829E2204;
	case 72:
		goto loc_829E2204;
	default:
		return;
	}
loc_829E1A18:
	// li r5,5
	ctx.r5.s64 = 5;
loc_829E1A1C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2538
	ctx.lr = 0x829E1A28;
	sub_829E2538(ctx, base);
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1A2C:
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x829e1a1c
	goto loc_829E1A1C;
loc_829E1A34:
	// li r5,7
	ctx.r5.s64 = 7;
	// b 0x829e1a1c
	goto loc_829E1A1C;
loc_829E1A3C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1A58;
	sub_829E2300(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_829E1A5C:
	// addi r30,r5,1
	ctx.r30.s64 = ctx.r5.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x829e2538
	ctx.lr = 0x829E1A6C;
	sub_829E2538(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// ble cr6,0x829e1a5c
	if (!cr6.gt) goto loc_829E1A5C;
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1A7C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1A98;
	sub_829E2300(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r31,4
	ctx.r31.s64 = 4;
loc_829E1AA0:
	// addi r30,r4,1
	ctx.r30.s64 = ctx.r4.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x829e2538
	ctx.lr = 0x829E1AB0;
	sub_829E2538(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bne 0x829e1aa0
	if (!cr0.eq) goto loc_829E1AA0;
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1AC0:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1ADC;
	sub_829E2300(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r31,4
	ctx.r31.s64 = 4;
loc_829E1AE4:
	// addi r30,r4,1
	ctx.r30.s64 = ctx.r4.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x829e2538
	ctx.lr = 0x829E1AF4;
	sub_829E2538(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bne 0x829e1ae4
	if (!cr0.eq) goto loc_829E1AE4;
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1B04:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2428
	ctx.lr = 0x829E1B0C;
	sub_829E2428(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1B28;
	sub_829E2300(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1B38;
	sub_829E25D0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1B48;
	sub_829E25D0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1B58;
	sub_829E25D0(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1B68;
	sub_829E25D0(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,6
	ctx.r4.s64 = 6;
loc_829E1B70:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1B78;
	sub_829E25D0(ctx, base);
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1B7C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2428
	ctx.lr = 0x829E1B84;
	sub_829E2428(ctx, base);
	// b 0x829e2220
	goto loc_829E2220;
loc_829E1B88:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1BA4;
	sub_829E2300(ctx, base);
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x829e2228
	goto loc_829E2228;
loc_829E1BB0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2680
	ctx.lr = 0x829E1BBC;
	sub_829E2680(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1BD8;
	sub_829E2300(ctx, base);
	// li r7,8
	ctx.r7.s64 = 8;
loc_829E1BDC:
	// li r6,3
	ctx.r6.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x829e222c
	goto loc_829E222C;
loc_829E1BE8:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1C04;
	sub_829E2300(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1C14;
	sub_829E25D0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x829e1b70
	goto loc_829E1B70;
loc_829E1C20:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1C3C;
	sub_829E2300(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1C4C;
	sub_829E25D0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1C5C;
	sub_829E25D0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1C6C;
	sub_829E25D0(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x829e1b70
	goto loc_829E1B70;
loc_829E1C78:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1C94;
	sub_829E2300(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1CA4;
	sub_829E25D0(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1CB4;
	sub_829E25D0(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1CC4;
	sub_829E25D0(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1CD4;
	sub_829E25D0(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e25d0
	ctx.lr = 0x829E1CE4;
	sub_829E25D0(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
loc_829E1CE8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2680
	ctx.lr = 0x829E1CF0;
	sub_829E2680(ctx, base);
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1CF4:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1D10;
	sub_829E2300(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
loc_829E1D20:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1D2C;
	sub_829E2300(ctx, base);
	// stb r31,258(r29)
	PPC_STORE_U8(ctx.r29.u32 + 258, ctx.r31.u8);
loc_829E1D30:
	// stb r30,259(r29)
	PPC_STORE_U8(ctx.r29.u32 + 259, ctx.r30.u8);
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1D38:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2680
	ctx.lr = 0x829E1D44;
	sub_829E2680(ctx, base);
	// b 0x829e2220
	goto loc_829E2220;
loc_829E1D48:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1D64;
	sub_829E2300(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1D80;
	sub_829E2300(ctx, base);
	// stb r30,258(r29)
	PPC_STORE_U8(ctx.r29.u32 + 258, ctx.r30.u8);
	// b 0x829e1d30
	goto loc_829E1D30;
loc_829E1D88:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1DA4;
	sub_829E2300(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x829e1ce8
	goto loc_829E1CE8;
loc_829E1DAC:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1DC8;
	sub_829E2300(ctx, base);
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,2
	ctx.r6.s64 = 2;
	// b 0x829e2228
	goto loc_829E2228;
loc_829E1DD4:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1DF0;
	sub_829E2300(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,4
	ctx.r7.s64 = 4;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1E0C;
	sub_829E2300(ctx, base);
	// li r7,3
	ctx.r7.s64 = 3;
	// b 0x829e1bdc
	goto loc_829E1BDC;
loc_829E1E14:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829e1ce8
	goto loc_829E1CE8;
loc_829E1E1C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1E38;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E1E3C:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// beq cr6,0x829e1e70
	if (cr6.eq) goto loc_829E1E70;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E1E70:
	// bl 0x829e2300
	ctx.lr = 0x829E1E74;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829e1e3c
	if (cr6.lt) goto loc_829E1E3C;
loc_829E1E84:
	// stb r30,258(r29)
	PPC_STORE_U8(ctx.r29.u32 + 258, ctx.r30.u8);
	// stb r23,259(r29)
	PPC_STORE_U8(ctx.r29.u32 + 259, ctx.r23.u8);
	// b 0x829e223c
	goto loc_829E223C;
loc_829E1E90:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1EAC;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E1EB0:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// beq cr6,0x829e1ee4
	if (cr6.eq) goto loc_829E1EE4;
	// li r8,3
	ctx.r8.s64 = 3;
loc_829E1EE4:
	// bl 0x829e2300
	ctx.lr = 0x829E1EE8;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x829e1eb0
	if (cr6.lt) goto loc_829E1EB0;
	// b 0x829e1e84
	goto loc_829E1E84;
loc_829E1EFC:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1F18;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E1F1C:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// beq cr6,0x829e1f50
	if (cr6.eq) goto loc_829E1F50;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E1F50:
	// bl 0x829e2300
	ctx.lr = 0x829E1F54;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x829e1f1c
	if (cr6.lt) goto loc_829E1F1C;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1F80;
	sub_829E2300(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E1F84:
	// li r6,10
	ctx.r6.s64 = 10;
loc_829E1F88:
	// li r7,7
	ctx.r7.s64 = 7;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1F9C;
	sub_829E2300(ctx, base);
	// b 0x829e1e84
	goto loc_829E1E84;
loc_829E1FA0:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E1FBC;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E1FC0:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// beq cr6,0x829e1ff4
	if (cr6.eq) goto loc_829E1FF4;
	// li r8,3
	ctx.r8.s64 = 3;
loc_829E1FF4:
	// bl 0x829e2300
	ctx.lr = 0x829E1FF8;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x829e1fc0
	if (cr6.lt) goto loc_829E1FC0;
	// li r8,5
	ctx.r8.s64 = 5;
	// li r7,7
	ctx.r7.s64 = 7;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E2024;
	sub_829E2300(ctx, base);
	// li r8,4
	ctx.r8.s64 = 4;
	// b 0x829e1f84
	goto loc_829E1F84;
loc_829E202C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E2048;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E204C:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// beq cr6,0x829e2080
	if (cr6.eq) goto loc_829E2080;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E2080:
	// bl 0x829e2300
	ctx.lr = 0x829E2084;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x829e204c
	if (cr6.lt) goto loc_829E204C;
loc_829E2094:
	// li r8,2
	ctx.r8.s64 = 2;
loc_829E2098:
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x829e1f88
	goto loc_829E1F88;
loc_829E20A0:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E20BC;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E20C0:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// beq cr6,0x829e20f4
	if (cr6.eq) goto loc_829E20F4;
	// li r8,3
	ctx.r8.s64 = 3;
loc_829E20F4:
	// bl 0x829e2300
	ctx.lr = 0x829E20F8;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x829e20c0
	if (cr6.lt) goto loc_829E20C0;
loc_829E2108:
	// li r8,5
	ctx.r8.s64 = 5;
	// b 0x829e2098
	goto loc_829E2098;
loc_829E2110:
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E2114:
	// li r7,7
	ctx.r7.s64 = 7;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829e1d20
	goto loc_829E1D20;
loc_829E2124:
	// li r8,4
	ctx.r8.s64 = 4;
	// b 0x829e2114
	goto loc_829E2114;
loc_829E212C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E2148;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E214C:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// beq cr6,0x829e2180
	if (cr6.eq) goto loc_829E2180;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E2180:
	// bl 0x829e2300
	ctx.lr = 0x829E2184;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x829e214c
	if (cr6.lt) goto loc_829E214C;
	// b 0x829e2094
	goto loc_829E2094;
loc_829E2198:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E21B4;
	sub_829E2300(ctx, base);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E21B8:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r7,7
	ctx.r7.s64 = 7;
	// divw r10,r11,r24
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// beq cr6,0x829e21ec
	if (cr6.eq) goto loc_829E21EC;
	// li r8,3
	ctx.r8.s64 = 3;
loc_829E21EC:
	// bl 0x829e2300
	ctx.lr = 0x829E21F0;
	sub_829E2300(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// blt cr6,0x829e21b8
	if (cr6.lt) goto loc_829E21B8;
	// b 0x829e2108
	goto loc_829E2108;
loc_829E2204:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E2220;
	sub_829E2300(ctx, base);
loc_829E2220:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
loc_829E2228:
	// li r4,1
	ctx.r4.s64 = 1;
loc_829E222C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e2300
	ctx.lr = 0x829E223C;
	sub_829E2300(ctx, base);
loc_829E223C:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2244"))) PPC_WEAK_FUNC(sub_829E2244);
PPC_FUNC_IMPL(__imp__sub_829E2244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2248"))) PPC_WEAK_FUNC(sub_829E2248);
PPC_FUNC_IMPL(__imp__sub_829E2248) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E2250;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,258(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 258);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,259(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 259);
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// extsb r11,r10
	ctx.r11.s64 = ctx.r10.s8;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x829e22f4
	if (!cr6.lt) goto loc_829E22F4;
	// addi r29,r3,168
	ctx.r29.s64 = ctx.r3.s64 + 168;
loc_829E2278:
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x828c19d0
	ctx.lr = 0x829E228C;
	sub_828C19D0(ctx, base);
	// lwz r11,172(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 172);
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e22d4
	if (cr6.eq) goto loc_829E22D4;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x823a9288
	ctx.lr = 0x829E22AC;
	sub_823A9288(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e22d4
	if (cr6.eq) goto loc_829E22D4;
	// lis r5,0
	ctx.r5.s64 = 0;
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lis r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,37151
	ctx.r5.u64 = ctx.r5.u64 | 37151;
	// ori r4,r4,37151
	ctx.r4.u64 = ctx.r4.u64 | 37151;
	// bl 0x82218160
	ctx.lr = 0x829E22D4;
	sub_82218160(ctx, base);
loc_829E22D4:
	// lbz r11,259(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 259);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// lbz r9,258(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 258);
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// extsb r11,r9
	ctx.r11.s64 = ctx.r9.s8;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// blt cr6,0x829e2278
	if (cr6.lt) goto loc_829E2278;
loc_829E22F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E22FC"))) PPC_WEAK_FUNC(sub_829E22FC);
PPC_FUNC_IMPL(__imp__sub_829E22FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2300"))) PPC_WEAK_FUNC(sub_829E2300);
PPC_FUNC_IMPL(__imp__sub_829E2300) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E2308;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lwz r11,32464(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// bne 0x829e2334
	if (!cr0.eq) goto loc_829E2334;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e2348
	goto loc_829E2348;
loc_829E2334:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829e2344
	if (!cr6.eq) goto loc_829E2344;
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e2348
	goto loc_829E2348;
loc_829E2344:
	// li r9,0
	ctx.r9.s64 = 0;
loc_829E2348:
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x829e2374
	if (!cr6.eq) goto loc_829E2374;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// bge cr6,0x829e2370
	if (!cr6.lt) goto loc_829E2370;
	// lwz r10,188(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,248(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 248);
	// b 0x829e2374
	goto loc_829E2374;
loc_829E2370:
	// li r11,31
	ctx.r11.s64 = 31;
loc_829E2374:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// mulli r11,r11,376
	ctx.r11.s64 = ctx.r11.s64 * 376;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r29,r11,312
	ctx.r29.s64 = ctx.r11.s64 + 312;
	// bne cr6,0x829e239c
	if (!cr6.eq) goto loc_829E239C;
	// lwz r11,200(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	// clrlwi r27,r11,31
	ctx.r27.u64 = ctx.r11.u32 & 0x1;
loc_829E239C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x829e2800
	ctx.lr = 0x829E23A4;
	sub_829E2800(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x829e241c
	if (cr0.eq) goto loc_829E241C;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r31,r31,168
	ctx.r31.s64 = ctx.r31.s64 + 168;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823a9288
	ctx.lr = 0x829E23C0;
	sub_823A9288(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r30,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r30.u32);
	// bl 0x828c31c0
	ctx.lr = 0x829E23D0;
	sub_828C31C0(ctx, base);
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// stb r27,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r27.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823a9288
	ctx.lr = 0x829E23E8;
	sub_823A9288(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e241c
	if (cr6.eq) goto loc_829E241C;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823a9288
	ctx.lr = 0x829E2404;
	sub_823A9288(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E241C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E241C:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2424"))) PPC_WEAK_FUNC(sub_829E2424);
PPC_FUNC_IMPL(__imp__sub_829E2424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2428"))) PPC_WEAK_FUNC(sub_829E2428);
PPC_FUNC_IMPL(__imp__sub_829E2428) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E2430;
	__savegprlr_28(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r29,32464(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x829e252c
	if (cr0.eq) goto loc_829E252C;
	// lwz r31,4(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e252c
	if (cr6.eq) goto loc_829E252C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x828c31c0
	ctx.lr = 0x829E245C;
	sub_828C31C0(ctx, base);
	// addi r11,r31,1508
	ctx.r11.s64 = ctx.r31.s64 + 1508;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// addi r8,r11,160
	ctx.r8.s64 = ctx.r11.s64 + 160;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// stw r30,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r30.u32);
	// addi r11,r11,268
	ctx.r11.s64 = ctx.r11.s64 + 268;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// stb r10,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r10.u8);
	// addi r11,r11,44
	ctx.r11.s64 = ctx.r11.s64 + 44;
	// stb r30,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r30.u8);
	// stb r30,269(r1)
	PPC_STORE_U8(ctx.r1.u32 + 269, ctx.r30.u8);
	// stb r30,270(r1)
	PPC_STORE_U8(ctx.r1.u32 + 270, ctx.r30.u8);
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// lbz r9,1688(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1688);
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// lbz r9,1692(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1692);
	// stb r9,1875(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1875, ctx.r9.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// lhz r11,1776(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1776);
	// clrlwi. r11,r11,28
	ctx.r11.u64 = ctx.r11.u32 & 0xF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// bne 0x829e24d8
	if (!cr0.eq) goto loc_829E24D8;
	// stb r30,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r30.u8);
	// addi r4,r11,15016
	ctx.r4.s64 = ctx.r11.s64 + 15016;
	// b 0x829e24e0
	goto loc_829E24E0;
loc_829E24D8:
	// stb r10,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r10.u8);
	// addi r4,r11,14864
	ctx.r4.s64 = ctx.r11.s64 + 14864;
loc_829E24E0:
	// bl 0x821b77a0
	ctx.lr = 0x829E24E4;
	sub_821B77A0(ctx, base);
	// li r11,36
	ctx.r11.s64 = 36;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x828d2288
	ctx.lr = 0x829E24F4;
	sub_828D2288(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e252c
	if (cr0.eq) goto loc_829E252C;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r28,168
	ctx.r3.s64 = ctx.r28.s64 + 168;
	// bl 0x823a9288
	ctx.lr = 0x829E250C;
	sub_823A9288(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E252C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E252C:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2534"))) PPC_WEAK_FUNC(sub_829E2534);
PPC_FUNC_IMPL(__imp__sub_829E2534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2538"))) PPC_WEAK_FUNC(sub_829E2538);
PPC_FUNC_IMPL(__imp__sub_829E2538) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E2540;
	__savegprlr_27(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r31,32536(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32536);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x829e25c8
	if (cr0.eq) goto loc_829E25C8;
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulli r30,r10,68
	ctx.r30.s64 = ctx.r10.s64 * 68;
	// add r29,r30,r11
	ctx.r29.u64 = ctx.r30.u64 + ctx.r11.u64;
	// bl 0x828c31c0
	ctx.lr = 0x829E2574;
	sub_828C31C0(ctx, base);
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// lbz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x829e2800
	ctx.lr = 0x829E2590;
	sub_829E2800(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e25c8
	if (cr0.eq) goto loc_829E25C8;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r28,168
	ctx.r3.s64 = ctx.r28.s64 + 168;
	// bl 0x823a9288
	ctx.lr = 0x829E25A8;
	sub_823A9288(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E25C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E25C8:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E25D0"))) PPC_WEAK_FUNC(sub_829E25D0);
PPC_FUNC_IMPL(__imp__sub_829E25D0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E25D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,32492(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32492);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e2678
	if (cr0.eq) goto loc_829E2678;
	// li r10,30
	ctx.r10.s64 = 30;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// divw r10,r5,r10
	ctx.r10.s32 = PPCDivide(ctx.r5.s32, ctx.r10.s32);
	// mulli r10,r10,30
	ctx.r10.s64 = ctx.r10.s64 * 30;
	// subf r10,r10,r5
	ctx.r10.s64 = ctx.r5.s64 - ctx.r10.s64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,68
	ctx.r10.s64 = ctx.r10.s64 * 68;
	// add r30,r10,r11
	ctx.r30.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x828c31c0
	ctx.lr = 0x829E2620;
	sub_828C31C0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r30,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r30.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// divw r11,r31,r11
	ctx.r11.s32 = PPCDivide(ctx.r31.s32, ctx.r11.s32);
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// stb r11,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r11.u8);
	// bl 0x829e2800
	ctx.lr = 0x829E2640;
	sub_829E2800(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e2678
	if (cr0.eq) goto loc_829E2678;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r29,168
	ctx.r3.s64 = ctx.r29.s64 + 168;
	// bl 0x823a9288
	ctx.lr = 0x829E2658;
	sub_823A9288(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E2678;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E2678:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2680"))) PPC_WEAK_FUNC(sub_829E2680);
PPC_FUNC_IMPL(__imp__sub_829E2680) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E2688;
	__savegprlr_29(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// lwz r11,32536(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32536);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e26f8
	if (cr0.eq) goto loc_829E26F8;
	// lwz r11,92(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r31,r11,544
	ctx.r31.s64 = ctx.r11.s64 + 544;
	// bl 0x828c31c0
	ctx.lr = 0x829E26B4;
	sub_828C31C0(ctx, base);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x829e2800
	ctx.lr = 0x829E26C0;
	sub_829E2800(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e26f8
	if (cr0.eq) goto loc_829E26F8;
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,168
	ctx.r3.s64 = ctx.r30.s64 + 168;
	// bl 0x823a9288
	ctx.lr = 0x829E26D8;
	sub_823A9288(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r31,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E26F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E26F8:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2700"))) PPC_WEAK_FUNC(sub_829E2700);
PPC_FUNC_IMPL(__imp__sub_829E2700) {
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
	// addi r8,r1,100
	ctx.r8.s64 = ctx.r1.s64 + 100;
	// lwz r10,40(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 40);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// cmplwi cr6,r10,92
	cr6.compare<uint32_t>(ctx.r10.u32, 92, xer);
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// std r11,0(r7)
	PPC_STORE_U64(ctx.r7.u32 + 0, ctx.r11.u64);
	// blt cr6,0x829e2788
	if (cr6.lt) goto loc_829E2788;
	// cmplwi cr6,r10,93
	cr6.compare<uint32_t>(ctx.r10.u32, 93, xer);
	// ble cr6,0x829e277c
	if (!cr6.gt) goto loc_829E277C;
	// cmplwi cr6,r10,95
	cr6.compare<uint32_t>(ctx.r10.u32, 95, xer);
	// ble cr6,0x829e2770
	if (!cr6.gt) goto loc_829E2770;
	// cmplwi cr6,r10,97
	cr6.compare<uint32_t>(ctx.r10.u32, 97, xer);
	// bgt cr6,0x829e2788
	if (cr6.gt) goto loc_829E2788;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,11432
	ctx.r11.s64 = ctx.r11.s64 + 11432;
	// b 0x829e27c0
	goto loc_829E27C0;
loc_829E2770:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,11336
	ctx.r11.s64 = ctx.r11.s64 + 11336;
	// b 0x829e27c0
	goto loc_829E27C0;
loc_829E277C:
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,11240
	ctx.r11.s64 = ctx.r11.s64 + 11240;
	// b 0x829e27c0
	goto loc_829E27C0;
loc_829E2788:
	// cmplwi cr6,r10,98
	cr6.compare<uint32_t>(ctx.r10.u32, 98, xer);
	// blt cr6,0x829e27a8
	if (cr6.lt) goto loc_829E27A8;
	// addi r11,r10,-98
	ctx.r11.s64 = ctx.r10.s64 + -98;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,14920
	ctx.r10.s64 = ctx.r10.s64 + 14920;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// b 0x829e27c0
	goto loc_829E27C0;
loc_829E27A8:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x829e27cc
	if (!cr6.eq) goto loc_829E27CC;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,8072
	ctx.r11.s64 = ctx.r11.s64 + 8072;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_829E27C0:
	// rlwinm r10,r6,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 5) & 0xFFFFFFE0;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x829e27d0
	goto loc_829E27D0;
loc_829E27CC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_829E27D0:
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E27DC;
	sub_82A12C20(ctx, base);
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
}

__attribute__((alias("__imp__sub_829E27F4"))) PPC_WEAK_FUNC(sub_829E27F4);
PPC_FUNC_IMPL(__imp__sub_829E27F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E27F8"))) PPC_WEAK_FUNC(sub_829E27F8);
PPC_FUNC_IMPL(__imp__sub_829E27F8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829e0db0
	sub_829E0DB0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2800"))) PPC_WEAK_FUNC(sub_829E2800);
PPC_FUNC_IMPL(__imp__sub_829E2800) {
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
	// li r3,848
	ctx.r3.s64 = 848;
	// bl 0x821b0158
	ctx.lr = 0x829E2820;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e2858
	if (cr0.eq) goto loc_829E2858;
	// li r11,128
	ctx.r11.s64 = 128;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d2330
	ctx.lr = 0x829E283C;
	sub_828D2330(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addi r11,r11,28944
	ctx.r11.s64 = ctx.r11.s64 + 28944;
	// stw r10,832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 832, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829e285c
	goto loc_829E285C;
loc_829E2858:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E285C:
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

__attribute__((alias("__imp__sub_829E2874"))) PPC_WEAK_FUNC(sub_829E2874);
PPC_FUNC_IMPL(__imp__sub_829E2874) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2878"))) PPC_WEAK_FUNC(sub_829E2878);
PPC_FUNC_IMPL(__imp__sub_829E2878) {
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
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e28b8
	if (!cr6.eq) goto loc_829E28B8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E28B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e29c4
	if (cr0.eq) goto loc_829E29C4;
loc_829E28B8:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// lwz r3,96(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 96);
	// stw r11,1316(r3)
	PPC_STORE_U32(ctx.r3.u32 + 1316, ctx.r11.u32);
	// lwz r11,832(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 832);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x829e299c
	if (cr6.gt) goto loc_829E299C;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x829e2904
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2904;
	// bdzf 4*cr6+eq,0x829e290c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E290C;
	// bdzf 4*cr6+eq,0x829e2930
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2930;
	// bdzf 4*cr6+eq,0x829e294c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E294C;
	// bdzf 4*cr6+eq,0x829e2954
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2954;
	// bdzf 4*cr6+eq,0x829e2970
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2970;
	// bdzf 4*cr6+eq,0x829e2978
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2978;
	// bne cr6,0x829e2994
	if (!cr6.eq) goto loc_829E2994;
	// li r11,341
	ctx.r11.s64 = 341;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2904:
	// li r11,326
	ctx.r11.s64 = 326;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E290C:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// li r10,3
	ctx.r10.s64 = 3;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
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
	// addi r11,r11,327
	ctx.r11.s64 = ctx.r11.s64 + 327;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2930:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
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
	// addi r11,r11,329
	ctx.r11.s64 = ctx.r11.s64 + 329;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E294C:
	// li r11,331
	ctx.r11.s64 = 331;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2954:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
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
	// addi r11,r11,332
	ctx.r11.s64 = ctx.r11.s64 + 332;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2970:
	// li r11,338
	ctx.r11.s64 = 338;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2978:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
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
	// addi r11,r11,339
	ctx.r11.s64 = ctx.r11.s64 + 339;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E2994:
	// li r11,342
	ctx.r11.s64 = 342;
	// b 0x829e29a4
	goto loc_829E29A4;
loc_829E299C:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// addi r11,r11,334
	ctx.r11.s64 = ctx.r11.s64 + 334;
loc_829E29A4:
	// sth r11,120(r3)
	PPC_STORE_U16(ctx.r3.u32 + 120, ctx.r11.u16);
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e29c4
	if (cr6.eq) goto loc_829E29C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E29C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E29C4:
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

__attribute__((alias("__imp__sub_829E29DC"))) PPC_WEAK_FUNC(sub_829E29DC);
PPC_FUNC_IMPL(__imp__sub_829E29DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E29E0"))) PPC_WEAK_FUNC(sub_829E29E0);
PPC_FUNC_IMPL(__imp__sub_829E29E0) {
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
	// lwz r11,832(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 832);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x829e2b34
	if (cr6.gt) goto loc_829E2B34;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x829e2a48
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2A48;
	// bdzf 4*cr6+eq,0x829e2a60
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2A60;
	// bdzf 4*cr6+eq,0x829e2a98
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2A98;
	// bdzf 4*cr6+eq,0x829e2abc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2ABC;
	// bdzf 4*cr6+eq,0x829e2ad4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2AD4;
	// bdzf 4*cr6+eq,0x829e2aec
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2AEC;
	// bdzf 4*cr6+eq,0x829e2b04
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829E2B04;
	// bne cr6,0x829e2b1c
	if (!cr6.eq) goto loc_829E2B1C;
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2A38;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828bd328
	ctx.lr = 0x829E2A44;
	sub_828BD328(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2A48:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2A50;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828bde30
	ctx.lr = 0x829E2A5C;
	sub_828BDE30(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2A60:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2A68;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e2a8c
	if (cr0.eq) goto loc_829E2A8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828bde30
	ctx.lr = 0x829E2A78;
	sub_828BDE30(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-23168
	ctx.r10.s64 = ctx.r10.s64 + -23168;
loc_829E2A80:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x829e2a90
	goto loc_829E2A90;
loc_829E2A8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E2A90:
	// stw r11,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r11.u32);
	// b 0x829e2b54
	goto loc_829E2B54;
loc_829E2A98:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2AA0;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e2a8c
	if (cr0.eq) goto loc_829E2A8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828bde30
	ctx.lr = 0x829E2AB0;
	sub_828BDE30(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-23088
	ctx.r10.s64 = ctx.r10.s64 + -23088;
	// b 0x829e2a80
	goto loc_829E2A80;
loc_829E2ABC:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2AC4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828bd6e0
	ctx.lr = 0x829E2AD0;
	sub_828BD6E0(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2AD4:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2ADC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x829e02f8
	ctx.lr = 0x829E2AE8;
	sub_829E02F8(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2AEC:
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x829E2AF4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828bd908
	ctx.lr = 0x829E2B00;
	sub_828BD908(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2B04:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2B0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828be180
	ctx.lr = 0x829E2B18;
	sub_828BE180(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2B1C:
	// li r3,1344
	ctx.r3.s64 = 1344;
	// bl 0x821b0158
	ctx.lr = 0x829E2B24;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x828be4c0
	ctx.lr = 0x829E2B30;
	sub_828BE4C0(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2B34:
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x829E2B3C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e2b4c
	if (cr0.eq) goto loc_829E2B4C;
	// bl 0x82239220
	ctx.lr = 0x829E2B48;
	sub_82239220(ctx, base);
	// b 0x829e2b50
	goto loc_829E2B50;
loc_829E2B4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E2B50:
	// stw r3,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r3.u32);
loc_829E2B54:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828d2750
	ctx.lr = 0x829E2B5C;
	sub_828D2750(ctx, base);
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

__attribute__((alias("__imp__sub_829E2B74"))) PPC_WEAK_FUNC(sub_829E2B74);
PPC_FUNC_IMPL(__imp__sub_829E2B74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2B78"))) PPC_WEAK_FUNC(sub_829E2B78);
PPC_FUNC_IMPL(__imp__sub_829E2B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E2B80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r11,r11,28984
	ctx.r11.s64 = ctx.r11.s64 + 28984;
	// addi r31,r3,44
	ctx.r31.s64 = ctx.r3.s64 + 44;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e2bc8
	if (cr6.eq) goto loc_829E2BC8;
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e2bc4
	if (cr6.eq) goto loc_829E2BC4;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
loc_829E2BB8:
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e2bb8
	if (!cr6.eq) goto loc_829E2BB8;
loc_829E2BC4:
	// bl 0x82a10550
	ctx.lr = 0x829E2BC8;
	sub_82A10550(ctx, base);
loc_829E2BC8:
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// lwz r3,28(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e2be8
	if (cr6.eq) goto loc_829E2BE8;
	// bl 0x82a10550
	ctx.lr = 0x829E2BE8;
	sub_82A10550(ctx, base);
loc_829E2BE8:
	// stw r30,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r30.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stw r30,32(r29)
	PPC_STORE_U32(ctx.r29.u32 + 32, ctx.r30.u32);
	// stw r30,36(r29)
	PPC_STORE_U32(ctx.r29.u32 + 36, ctx.r30.u32);
	// addi r11,r11,26016
	ctx.r11.s64 = ctx.r11.s64 + 26016;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e2c10
	if (cr6.eq) goto loc_829E2C10;
	// bl 0x821b0628
	ctx.lr = 0x829E2C10;
	sub_821B0628(ctx, base);
loc_829E2C10:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2C18"))) PPC_WEAK_FUNC(sub_829E2C18);
PPC_FUNC_IMPL(__imp__sub_829E2C18) {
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
	// bl 0x829e2b78
	ctx.lr = 0x829E2C38;
	sub_829E2B78(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e2c50
	if (cr0.eq) goto loc_829E2C50;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e2c50
	if (cr6.eq) goto loc_829E2C50;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E2C50;
	sub_82A10550(ctx, base);
loc_829E2C50:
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

__attribute__((alias("__imp__sub_829E2C6C"))) PPC_WEAK_FUNC(sub_829E2C6C);
PPC_FUNC_IMPL(__imp__sub_829E2C6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2C70"))) PPC_WEAK_FUNC(sub_829E2C70);
PPC_FUNC_IMPL(__imp__sub_829E2C70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829E2C78;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r9,r9,26016
	ctx.r9.s64 = ctx.r9.s64 + 26016;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stfs f0,20(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// bl 0x8229cc18
	ctx.lr = 0x829E2CC4;
	sub_8229CC18(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r3,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r3.u32);
	// lis r10,-255
	ctx.r10.s64 = -16711680;
	// addi r11,r11,28984
	ctx.r11.s64 = ctx.r11.s64 + 28984;
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r28,r31,28
	ctx.r28.s64 = ctx.r31.s64 + 28;
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// addi r27,r31,44
	ctx.r27.s64 = ctx.r31.s64 + 44;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e2da0
	if (!cr6.eq) goto loc_829E2DA0;
	// lha r25,4(r11)
	ctx.r25.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 4));
	// addi r24,r11,8
	ctx.r24.s64 = ctx.r11.s64 + 8;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// cmpwi r25,0
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// ble 0x829e2d94
	if (!cr0.gt) goto loc_829E2D94;
loc_829E2D24:
	// rlwinm r11,r29,3,21,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0x7F8;
	// lwz r7,12(r26)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r26.u32 + 12);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// clrlwi. r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ld r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// lwz r10,76(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 76);
	// lwz r7,72(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 72);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r10,r7,160
	ctx.r10.s64 = ctx.r7.s64 * 160;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x829e2d6c
	goto loc_829E2D6C;
loc_829E2D58:
	// ld r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// cmpld cr6,r7,r8
	cr6.compare<uint64_t>(ctx.r7.u64, ctx.r8.u64, xer);
	// beq cr6,0x829e2d78
	if (cr6.eq) goto loc_829E2D78;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E2D6C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e2d58
	if (!cr6.eq) goto loc_829E2D58;
	// li r9,-1
	ctx.r9.s64 = -1;
loc_829E2D78:
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8228d1c0
	ctx.lr = 0x829E2D88;
	sub_8228D1C0(ctx, base);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r25
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r25.s32, xer);
	// blt cr6,0x829e2d24
	if (cr6.lt) goto loc_829E2D24;
loc_829E2D94:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x829e3200
	ctx.lr = 0x829E2DA0;
	sub_829E3200(ctx, base);
loc_829E2DA0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E2DAC"))) PPC_WEAK_FUNC(sub_829E2DAC);
PPC_FUNC_IMPL(__imp__sub_829E2DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2DB0"))) PPC_WEAK_FUNC(sub_829E2DB0);
PPC_FUNC_IMPL(__imp__sub_829E2DB0) {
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
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a158c0
	ctx.lr = 0x829E2DC8;
	__savefpr_26(ctx, base);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31952
	ctx.r30.s64 = -2094006272;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f28,f2
	ctx.f28.f64 = ctx.f2.f64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// fmr f27,f3
	ctx.f27.f64 = ctx.f3.f64;
	// li r5,64
	ctx.r5.s64 = 64;
	// fmr f26,f4
	ctx.f26.f64 = ctx.f4.f64;
	// fmr f31,f5
	ctx.f31.f64 = ctx.f5.f64;
	// lwz r4,1212(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1212);
	// bl 0x82a12c20
	ctx.lr = 0x829E2DF8;
	sub_82A12C20(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f29,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f29.f64 = double(temp.f32);
	// fsubs f0,f30,f29
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f29.f64));
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// fsubs f13,f28,f29
	ctx.f13.f64 = double(float(ctx.f28.f64 - ctx.f29.f64));
	// stfs f31,264(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f30,268(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// stfs f0,256(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f13,260(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// bl 0x822c1ac0
	ctx.lr = 0x829E2E34;
	sub_822C1AC0(ctx, base);
	// stfs f29,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f29,52(r31)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stfs f31,56(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stfs f30,60(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lwz r4,1212(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1212);
	// bl 0x82a12c20
	ctx.lr = 0x829E2E54;
	sub_82A12C20(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,28440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28440);
	ctx.f0.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f31,192(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stfs f31,200(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f30,204(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f27,80(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,196(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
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
	// stfs f26,100(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f30,120(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f31,128(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f30,132(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f31,136(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f30,140(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x82a43e68
	ctx.lr = 0x829E2EBC;
	sub_82A43E68(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x82a43e68
	ctx.lr = 0x829E2ECC;
	sub_82A43E68(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a43e68
	ctx.lr = 0x829E2EDC;
	sub_82A43E68(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-24
	ctx.r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a1590c
	ctx.lr = 0x829E2EE8;
	__restfpr_26(ctx, base);
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E2EFC"))) PPC_WEAK_FUNC(sub_829E2EFC);
PPC_FUNC_IMPL(__imp__sub_829E2EFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E2F00"))) PPC_WEAK_FUNC(sub_829E2F00);
PPC_FUNC_IMPL(__imp__sub_829E2F00) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31952
	ctx.r11.s64 = -2094006272;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// addi r5,r9,-20320
	ctx.r5.s64 = ctx.r9.s64 + -20320;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// lwz r11,-6236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6236);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f0,-20320(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -20320);
	ctx.f0.f64 = double(temp.f32);
	// lfs f10,9988(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f10.f64 = double(temp.f32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lfs f13,4(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lfs f12,8(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lfs f9,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lfs f8,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lfs f7,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f11,12(r5)
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f6,124(r1)
	temp.f32 = float(ctx.f6.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x8229cff8
	ctx.lr = 0x829E2F94;
	sub_8229CFF8(ctx, base);
	// lbz r10,6(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// lbz r11,7(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 7);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829e2fb8
	if (!cr0.eq) goto loc_829E2FB8;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// stfsx f0,r11,r10
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, temp.u32);
	// b 0x829e303c
	goto loc_829E303C;
loc_829E2FB8:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x829e2fdc
	if (!cr6.eq) goto loc_829E2FDC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// b 0x829e303c
	goto loc_829E303C;
loc_829E2FDC:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x829e2ffc
	if (!cr6.eq) goto loc_829E2FFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,8(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// b 0x829e303c
	goto loc_829E303C;
loc_829E2FFC:
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x829e301c
	if (!cr6.eq) goto loc_829E301C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,12(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// b 0x829e303c
	goto loc_829E303C;
loc_829E301C:
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x829e303c
	if (!cr6.eq) goto loc_829E303C;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// lfs f0,128(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f0.f64 = double(temp.f32);
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stfs f0,16(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
loc_829E303C:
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

__attribute__((alias("__imp__sub_829E3054"))) PPC_WEAK_FUNC(sub_829E3054);
PPC_FUNC_IMPL(__imp__sub_829E3054) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E3058"))) PPC_WEAK_FUNC(sub_829E3058);
PPC_FUNC_IMPL(__imp__sub_829E3058) {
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
	ctx.lr = 0x829E3060;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lfs f0,16(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = double(temp.f32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lfs f13,-22188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -22188);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f0,f13
	ctx.f31.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829e30ac
	if (cr0.eq) goto loc_829E30AC;
	// lwa r11,8(r11)
	ctx.r11.s64 = int32_t(PPC_LOAD_U32(ctx.r11.u32 + 8));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_829E30AC:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82a11bb8
	ctx.lr = 0x829E30B4;
	sub_82A11BB8(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f1.f64));
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r26,84(r1)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// add r29,r9,r11
	ctx.r29.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r11,r29,8
	ctx.r11.s64 = ctx.r29.s64 + 8;
	// lwz r9,8(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8);
	// b 0x829e30ec
	goto loc_829E30EC;
loc_829E30E4:
	// lwzu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_829E30EC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x829e30e4
	if (!cr6.eq) goto loc_829E30E4;
	// clrlwi. r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r27,r11
	ctx.r27.u64 = ctx.r11.u64;
	// beq 0x829e313c
	if (cr0.eq) goto loc_829E313C;
	// addi r28,r31,44
	ctx.r28.s64 = ctx.r31.s64 + 44;
	// li r30,0
	ctx.r30.s64 = 0;
loc_829E3108:
	// addi r11,r30,2
	ctx.r11.s64 = ctx.r30.s64 + 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r11,r11,r29
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x829e2f00
	ctx.lr = 0x829E312C;
	sub_829E2F00(ctx, base);
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r30,r11,16
	ctx.r30.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// blt cr6,0x829e3108
	if (cr6.lt) goto loc_829E3108;
loc_829E313C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f1,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E315C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,48(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 48);
	// li r11,20
	ctx.r11.s64 = 20;
	// lwz r9,44(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw. r28,r10,r11
	ctx.r28.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// ble 0x829e31f4
	if (!cr0.gt) goto loc_829E31F4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_829E3178:
	// lwz r10,44(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 44);
	// mulli r11,r29,20
	ctx.r11.s64 = ctx.r29.s64 * 20;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f5,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x829e2db0
	ctx.lr = 0x829E31A0;
	sub_829E2DB0(ctx, base);
	// lwz r10,308(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 308);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lwzx r30,r11,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bge cr6,0x829e31d8
	if (!cr6.lt) goto loc_829E31D8;
	// lwz r11,340(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 340);
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x829E31D8;
	sub_82A12C20(ctx, base);
loc_829E31D8:
	// lwz r10,336(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 336);
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi r29,r11,16
	ctx.r29.u64 = ctx.r11.u32 & 0xFFFF;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r28.s32, xer);
	// stbx r9,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r9.u8);
	// blt cr6,0x829e3178
	if (cr6.lt) goto loc_829E3178;
loc_829E31F4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E3200"))) PPC_WEAK_FUNC(sub_829E3200);
PPC_FUNC_IMPL(__imp__sub_829E3200) {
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
	ctx.lr = 0x829E3208;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r29,20
	ctx.r29.s64 = 20;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// subf r11,r9,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// ble cr6,0x829e329c
	if (!cr6.gt) goto loc_829E329C;
	// mulli r11,r4,20
	ctx.r11.s64 = ctx.r4.s64 * 20;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e3390
	if (cr6.eq) goto loc_829E3390;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r10
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e3278
	if (cr6.eq) goto loc_829E3278;
loc_829E324C:
	// li r8,5
	ctx.r8.s64 = 5;
	// addi r7,r9,-4
	ctx.r7.s64 = ctx.r9.s64 + -4;
	// addi r6,r11,-4
	ctx.r6.s64 = ctx.r11.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_829E325C:
	// lwzu r8,4(r7)
	ea = 4 + ctx.r7.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// stwu r8,4(r6)
	ea = 4 + ctx.r6.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r6.u32 = ea;
	// bdnz 0x829e325c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E325C;
	// addi r9,r9,20
	ctx.r9.s64 = ctx.r9.s64 + 20;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e324c
	if (!cr6.eq) goto loc_829E324C;
loc_829E3278:
	// lwz r9,4(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x829e338c
	if (cr6.eq) goto loc_829E338C;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_829E328C:
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x829e328c
	if (!cr6.eq) goto loc_829E328C;
	// b 0x829e338c
	goto loc_829E338C;
loc_829E329C:
	// bge cr6,0x829e3390
	if (!cr6.lt) goto loc_829E3390;
	// lis r8,3276
	ctx.r8.s64 = 214695936;
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// ori r8,r8,52428
	ctx.r8.u64 = ctx.r8.u64 | 52428;
	// subf r7,r10,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r10.s64;
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r11.u32, xer);
	// bge cr6,0x829e32c4
	if (!cr6.lt) goto loc_829E32C4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x829E32C4;
	sub_82A0F810(ctx, base);
loc_829E32C4:
	// lwz r7,8(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// subf r11,r9,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r9.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x829e3308
	if (!cr6.gt) goto loc_829E3308;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x829e32f4
	if (cr6.lt) goto loc_829E32F4;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_829E32F4:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x829e3300
	if (!cr6.lt) goto loc_829E3300;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_829E3300:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x822683e8
	ctx.lr = 0x829E3308;
	sub_822683E8(ctx, base);
loc_829E3308:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r29
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// subf. r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e3370
	if (cr0.eq) goto loc_829E3370;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,92(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
loc_829E3340:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x829e3364
	if (cr6.eq) goto loc_829E3364;
	// li r9,5
	ctx.r9.s64 = 5;
	// addi r8,r1,76
	ctx.r8.s64 = ctx.r1.s64 + 76;
	// addi r7,r10,-4
	ctx.r7.s64 = ctx.r10.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829E3358:
	// lwzu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r9,4(r7)
	ea = 4 + ctx.r7.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x829e3358
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E3358;
loc_829E3364:
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// bne 0x829e3340
	if (!cr0.eq) goto loc_829E3340;
loc_829E3370:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r10,r10,r29
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r29.s32);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_829E338C:
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_829E3390:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E3398"))) PPC_WEAK_FUNC(sub_829E3398);
PPC_FUNC_IMPL(__imp__sub_829E3398) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,29104
	ctx.r11.s64 = ctx.r11.s64 + 29104;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x829E33C4;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e33d4
	if (cr0.eq) goto loc_829E33D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E33D4;
	sub_82A10550(ctx, base);
loc_829E33D4:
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

__attribute__((alias("__imp__sub_829E33F0"))) PPC_WEAK_FUNC(sub_829E33F0);
PPC_FUNC_IMPL(__imp__sub_829E33F0) {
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
	// bl 0x82418978
	ctx.lr = 0x829E3400;
	sub_82418978(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e3410
	if (cr0.eq) goto loc_829E3410;
	// bl 0x82418978
	ctx.lr = 0x829E340C;
	sub_82418978(ctx, base);
	// bl 0x82419138
	ctx.lr = 0x829E3410;
	sub_82419138(ctx, base);
loc_829E3410:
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

__attribute__((alias("__imp__sub_829E3424"))) PPC_WEAK_FUNC(sub_829E3424);
PPC_FUNC_IMPL(__imp__sub_829E3424) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E3428"))) PPC_WEAK_FUNC(sub_829E3428);
PPC_FUNC_IMPL(__imp__sub_829E3428) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829E3430;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// addi r4,r10,29084
	ctx.r4.s64 = ctx.r10.s64 + 29084;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x829E344C;
	sub_824446D8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x829E3454;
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
	ctx.lr = 0x829E3468;
	sub_82448F08(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r3,240
	ctx.r3.s64 = 240;
	// lwz r11,432(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 432);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x821b0158
	ctx.lr = 0x829E347C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e3490
	if (cr0.eq) goto loc_829E3490;
	// bl 0x8241ddc0
	ctx.lr = 0x829E3488;
	sub_8241DDC0(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x829e3494
	goto loc_829E3494;
loc_829E3490:
	// li r26,0
	ctx.r26.s64 = 0;
loc_829E3494:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241a9c0
	ctx.lr = 0x829E34A4;
	sub_8241A9C0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82421890
	ctx.lr = 0x829E34B0;
	sub_82421890(ctx, base);
	// lwz r11,436(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 436);
	// lwz r10,440(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 440);
	// addi r24,r28,436
	ctx.r24.s64 = ctx.r28.s64 + 436;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e34d0
	if (!cr0.gt) goto loc_829E34D0;
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e34d4
	goto loc_829E34D4;
loc_829E34D0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E34D4:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8244c928
	ctx.lr = 0x829E34E8;
	sub_8244C928(ctx, base);
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r10,456(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// addi r29,r31,452
	ctx.r29.s64 = ctx.r31.s64 + 452;
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x829e350c
	if (cr6.gt) goto loc_829E350C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3510
	goto loc_829E3510;
loc_829E350C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E3510:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3540
	goto loc_829E3540;
loc_829E3520:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829e353c
	if (!cr6.eq) goto loc_829E353C;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e359c
	if (cr6.eq) goto loc_829E359C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E353C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3540:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3520
	if (!cr6.eq) goto loc_829E3520;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E354C:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// ori r4,r4,119
	ctx.r4.u64 = ctx.r4.u64 | 119;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E3568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r25,-31920
	ctx.r25.s64 = -2091909120;
	// addi r30,r11,-26788
	ctx.r30.s64 = ctx.r11.s64 + -26788;
loc_829E3578:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x829e3618
	if (!cr6.eq) goto loc_829E3618;
	// lwz r11,32468(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32468);
	// lbz r11,107(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 107);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// beq 0x829e35a4
	if (cr0.eq) goto loc_829E35A4;
	// extsb r8,r11
	ctx.r8.s64 = ctx.r11.s8;
	// b 0x829e35b0
	goto loc_829E35B0;
loc_829E359C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829e354c
	goto loc_829E354C;
loc_829E35A4:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsh r8,r11
	ctx.r8.s64 = ctx.r11.s16;
loc_829E35B0:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e35cc
	if (cr0.gt) goto loc_829E35CC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e35d0
	goto loc_829E35D0;
loc_829E35CC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E35D0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3600
	goto loc_829E3600;
loc_829E35E0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x829e35fc
	if (!cr6.eq) goto loc_829E35FC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e360c
	if (cr6.eq) goto loc_829E360C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E35FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3600:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e35e0
	if (!cr6.eq) goto loc_829E35E0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E360C:
	// lwz r4,-8(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + -8);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// b 0x829e36a0
	goto loc_829E36A0;
loc_829E3618:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// extsh r11,r31
	ctx.r11.s64 = ctx.r31.s16;
	// lwz r9,4(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bgt cr6,0x829e363c
	if (cr6.gt) goto loc_829E363C;
loc_829E3634:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e364c
	goto loc_829E364C;
loc_829E363C:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x829e3634
	if (cr6.lt) goto loc_829E3634;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_829E364C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e367c
	goto loc_829E367C;
loc_829E365C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x829e3678
	if (!cr6.eq) goto loc_829E3678;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e3688
	if (cr6.eq) goto loc_829E3688;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E3678:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E367C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e365c
	if (!cr6.eq) goto loc_829E365C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E3688:
	// addi r10,r30,4
	ctx.r10.s64 = ctx.r30.s64 + 4;
	// addi r9,r30,-8
	ctx.r9.s64 = ctx.r30.s64 + -8;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lbzx r10,r31,r10
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r10.u32);
	// lwzx r4,r8,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// extsb r5,r10
	ctx.r5.s64 = ctx.r10.s8;
loc_829E36A0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E36B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x829e3578
	if (cr6.lt) goto loc_829E3578;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829e36dc
	if (!cr6.gt) goto loc_829E36DC;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e36e0
	goto loc_829E36E0;
loc_829E36DC:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E36E0:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8244c928
	ctx.lr = 0x829E36F4;
	sub_8244C928(ctx, base);
	// addi r31,r31,452
	ctx.r31.s64 = ctx.r31.s64 + 452;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e3714
	if (cr0.gt) goto loc_829E3714;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3718
	goto loc_829E3718;
loc_829E3714:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3718:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3748
	goto loc_829E3748;
loc_829E3728:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829e3744
	if (!cr6.eq) goto loc_829E3744;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e378c
	if (cr6.eq) goto loc_829E378C;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E3744:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3748:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3728
	if (!cr6.eq) goto loc_829E3728;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3754:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lis r4,2
	ctx.r4.s64 = 131072;
	// ori r4,r4,121
	ctx.r4.u64 = ctx.r4.u64 | 121;
	// lwz r11,8(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E3770;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e3794
	if (cr0.gt) goto loc_829E3794;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3798
	goto loc_829E3798;
loc_829E378C:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829e3754
	goto loc_829E3754;
loc_829E3794:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3798:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e37c8
	goto loc_829E37C8;
loc_829E37A8:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x829e37c4
	if (!cr6.eq) goto loc_829E37C4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e37d4
	if (cr6.eq) goto loc_829E37D4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E37C4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E37C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e37a8
	if (!cr6.eq) goto loc_829E37A8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E37D4:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r11,6(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6);
	// lwz r4,0(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// lwz r11,80(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E37F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r31,r11,2312
	ctx.r31.s64 = ctx.r11.s64 + 2312;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r5,r31,-8
	ctx.r5.s64 = ctx.r31.s64 + -8;
	// bl 0x8241d9e0
	ctx.lr = 0x829E3808;
	sub_8241D9E0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241d9e0
	ctx.lr = 0x829E3818;
	sub_8241D9E0(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r27,160(r23)
	PPC_STORE_U32(ctx.r23.u32 + 160, ctx.r27.u32);
	// stw r11,220(r23)
	PPC_STORE_U32(ctx.r23.u32 + 220, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,224(r23)
	PPC_STORE_U32(ctx.r23.u32 + 224, ctx.r11.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,228(r23)
	PPC_STORE_U32(ctx.r23.u32 + 228, ctx.r11.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,232(r23)
	PPC_STORE_U32(ctx.r23.u32 + 232, ctx.r11.u32);
	// stb r10,213(r23)
	PPC_STORE_U8(ctx.r23.u32 + 213, ctx.r10.u8);
	// bl 0x8241a9c0
	ctx.lr = 0x829E3848;
	sub_8241A9C0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241c458
	ctx.lr = 0x829E3858;
	sub_8241C458(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,132(r26)
	PPC_STORE_U32(ctx.r26.u32 + 132, ctx.r11.u32);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e387c
	if (!cr0.gt) goto loc_829E387C;
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e3880
	goto loc_829E3880;
loc_829E387C:
	// li r30,0
	ctx.r30.s64 = 0;
loc_829E3880:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E3884:
	// lwz r11,456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// extsh r7,r31
	ctx.r7.s64 = ctx.r31.s16;
	// lwz r9,452(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r6,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// bgt cr6,0x829e38a8
	if (cr6.gt) goto loc_829E38A8;
loc_829E38A0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e38bc
	goto loc_829E38BC;
loc_829E38A8:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x829e38a0
	if (cr6.lt) goto loc_829E38A0;
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_829E38BC:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e38ec
	goto loc_829E38EC;
loc_829E38CC:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,76(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bne cr6,0x829e38e8
	if (!cr6.eq) goto loc_829E38E8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e38f8
	if (cr6.eq) goto loc_829E38F8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E38E8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E38EC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e38cc
	if (!cr6.eq) goto loc_829E38CC;
	// li r9,0
	ctx.r9.s64 = 0;
loc_829E38F8:
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// bgt cr6,0x829e3908
	if (cr6.gt) goto loc_829E3908;
loc_829E3900:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829e391c
	goto loc_829E391C;
loc_829E3908:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x829e3900
	if (cr6.lt) goto loc_829E3900;
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_829E391C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241cec8
	ctx.lr = 0x829E392C;
	sub_8241CEC8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x829e3884
	if (cr6.lt) goto loc_829E3884;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829e3958
	if (!cr6.gt) goto loc_829E3958;
	// lwz r30,4(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e395c
	goto loc_829E395C;
loc_829E3958:
	// li r30,0
	ctx.r30.s64 = 0;
loc_829E395C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E3960:
	// lwz r11,456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// extsh r7,r31
	ctx.r7.s64 = ctx.r31.s16;
	// lwz r9,452(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r6,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r11.s32 >> 2;
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// bgt cr6,0x829e3984
	if (cr6.gt) goto loc_829E3984;
loc_829E397C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3998
	goto loc_829E3998;
loc_829E3984:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x829e397c
	if (cr6.lt) goto loc_829E397C;
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_829E3998:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e39c8
	goto loc_829E39C8;
loc_829E39A8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r5,76(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bne cr6,0x829e39c4
	if (!cr6.eq) goto loc_829E39C4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e39d4
	if (cr6.eq) goto loc_829E39D4;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E39C4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E39C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e39a8
	if (!cr6.eq) goto loc_829E39A8;
	// li r9,0
	ctx.r9.s64 = 0;
loc_829E39D4:
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// bgt cr6,0x829e39e4
	if (cr6.gt) goto loc_829E39E4;
loc_829E39DC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x829e39f8
	goto loc_829E39F8;
loc_829E39E4:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// blt cr6,0x829e39dc
	if (cr6.lt) goto loc_829E39DC;
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_829E39F8:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8241cec8
	ctx.lr = 0x829E3A08;
	sub_8241CEC8(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x829e3960
	if (cr6.lt) goto loc_829E3960;
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r30,32468(r25)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r25.u32 + 32468);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e3a34
	if (!cr0.gt) goto loc_829E3A34;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e3a38
	goto loc_829E3A38;
loc_829E3A34:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3A38:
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
	// bgt 0x829e3a58
	if (cr0.gt) goto loc_829E3A58;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3a60
	goto loc_829E3A60;
loc_829E3A58:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3A60:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3a90
	goto loc_829E3A90;
loc_829E3A70:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// bne cr6,0x829e3a8c
	if (!cr6.eq) goto loc_829E3A8C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e3a9c
	if (cr6.eq) goto loc_829E3A9C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E3A8C:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3A90:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3a70
	if (!cr6.eq) goto loc_829E3A70;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E3A9C:
	// lbz r4,20(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 20);
	// mr. r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829e3ac8
	if (cr0.lt) goto loc_829E3AC8;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x829e3ac8
	if (!cr6.gt) goto loc_829E3AC8;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E3AC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E3AC8:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r8,45(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 45);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r11,r11,0,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bgt cr6,0x829e3aec
	if (cr6.gt) goto loc_829E3AEC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3af4
	goto loc_829E3AF4;
loc_829E3AEC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E3AF4:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3b24
	goto loc_829E3B24;
loc_829E3B04:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x829e3b20
	if (!cr6.eq) goto loc_829E3B20;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e3b30
	if (cr6.eq) goto loc_829E3B30;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E3B20:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3B24:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3b04
	if (!cr6.eq) goto loc_829E3B04;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E3B30:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829e3b64
	if (cr0.lt) goto loc_829E3B64;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x829e3b64
	if (!cr6.gt) goto loc_829E3B64;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E3B64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E3B64:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// ble cr6,0x829e3b84
	if (!cr6.gt) goto loc_829E3B84;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e3b88
	goto loc_829E3B88;
loc_829E3B84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3B88:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lbz r8,47(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 47);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e3ba8
	if (cr0.gt) goto loc_829E3BA8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3bb0
	goto loc_829E3BB0;
loc_829E3BA8:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3BB0:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3be0
	goto loc_829E3BE0;
loc_829E3BC0:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x829e3bdc
	if (!cr6.eq) goto loc_829E3BDC;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e3bec
	if (cr6.eq) goto loc_829E3BEC;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E3BDC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3BE0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3bc0
	if (!cr6.eq) goto loc_829E3BC0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E3BEC:
	// clrlwi r4,r8,24
	ctx.r4.u64 = ctx.r8.u32 & 0xFF;
	// extsh. r11,r4
	ctx.r11.s64 = ctx.r4.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829e3c18
	if (cr0.lt) goto loc_829E3C18;
	// lwz r10,416(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 416);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x829e3c18
	if (!cr6.gt) goto loc_829E3C18;
	// sth r4,420(r3)
	PPC_STORE_U16(ctx.r3.u32 + 420, ctx.r4.u16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E3C18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E3C18:
	// lis r11,-32246
	ctx.r11.s64 = -2113273856;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,-10908
	ctx.r4.s64 = ctx.r11.s64 + -10908;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82416400
	ctx.lr = 0x829E3C2C;
	sub_82416400(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E3C38"))) PPC_WEAK_FUNC(sub_829E3C38);
PPC_FUNC_IMPL(__imp__sub_829E3C38) {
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
	// cmpwi cr6,r4,251
	cr6.compare<int32_t>(ctx.r4.s32, 251, xer);
	// bne cr6,0x829e3c58
	if (!cr6.eq) goto loc_829E3C58;
loc_829E3C4C:
	// bl 0x829e3c78
	ctx.lr = 0x829E3C50;
	sub_829E3C78(ctx, base);
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x829e3c64
	goto loc_829E3C64;
loc_829E3C58:
	// cmpwi cr6,r4,252
	cr6.compare<int32_t>(ctx.r4.s32, 252, xer);
	// beq cr6,0x829e3c4c
	if (cr6.eq) goto loc_829E3C4C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E3C64:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E3C74"))) PPC_WEAK_FUNC(sub_829E3C74);
PPC_FUNC_IMPL(__imp__sub_829E3C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E3C78"))) PPC_WEAK_FUNC(sub_829E3C78);
PPC_FUNC_IMPL(__imp__sub_829E3C78) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E3C80;
	__savegprlr_26(ctx, base);
	// stwu r1,-1712(r1)
	ea = -1712 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r10,252(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r29,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r29.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble 0x829e3cb4
	if (!cr0.gt) goto loc_829E3CB4;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e3cb4
	if (cr6.eq) goto loc_829E3CB4;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x829e3cb8
	goto loc_829E3CB8;
loc_829E3CB4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3CB8:
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e3cd8
	if (!cr0.gt) goto loc_829E3CD8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r30,0(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e3cdc
	goto loc_829E3CDC;
loc_829E3CD8:
	// li r30,0
	ctx.r30.s64 = 0;
loc_829E3CDC:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// lwz r31,32468(r9)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32468);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r27,r31,42
	ctx.r27.s64 = ctx.r31.s64 + 42;
	// addi r11,r27,-2
	ctx.r11.s64 = ctx.r27.s64 + -2;
loc_829E3CF8:
	// lhzu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r9.u64 = PPC_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x829e3cf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E3CF8;
	// addi r26,r31,8
	ctx.r26.s64 = ctx.r31.s64 + 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E3D18;
	sub_82A12C20(ctx, base);
	// addis r31,r31,6
	ctx.r31.s64 = ctx.r31.s64 + 393216;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r31,r31,7992
	ctx.r31.s64 = ctx.r31.s64 + 7992;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E3D30;
	sub_82A12C20(ctx, base);
	// lwz r11,456(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 456);
	// lwz r10,452(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r7,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bgt 0x829e3d4c
	if (cr0.gt) goto loc_829E3D4C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3d54
	goto loc_829E3D54;
loc_829E3D4C:
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3D54:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3d84
	goto loc_829E3D84;
loc_829E3D64:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r6,76(r9)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r6,9
	cr6.compare<uint32_t>(ctx.r6.u32, 9, xer);
	// bne cr6,0x829e3d80
	if (!cr6.eq) goto loc_829E3D80;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e3db8
	if (cr6.eq) goto loc_829E3DB8;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E3D80:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3D84:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3d64
	if (!cr6.eq) goto loc_829E3D64;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3D90:
	// lha r11,422(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 422));
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// ble cr6,0x829e3da4
	if (!cr6.gt) goto loc_829E3DA4;
	// li r11,5
	ctx.r11.s64 = 5;
loc_829E3DA4:
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// bgt cr6,0x829e3dc0
	if (cr6.gt) goto loc_829E3DC0;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3dc8
	goto loc_829E3DC8;
loc_829E3DB8:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829e3d90
	goto loc_829E3D90;
loc_829E3DC0:
	// lwz r11,452(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E3DC8:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3df8
	goto loc_829E3DF8;
loc_829E3DD8:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x829e3df4
	if (!cr6.eq) goto loc_829E3DF4;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e3e34
	if (cr6.eq) goto loc_829E3E34;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E3DF4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3DF8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3dd8
	if (!cr6.eq) goto loc_829E3DD8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3E04:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// cmpwi r29,0
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// ble 0x829e3e3c
	if (!cr0.gt) goto loc_829E3E3C;
	// lwz r11,252(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 252);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e3e3c
	if (cr6.eq) goto loc_829E3E3C;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// b 0x829e3e40
	goto loc_829E3E40;
loc_829E3E34:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829e3e04
	goto loc_829E3E04;
loc_829E3E3C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3E40:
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
	// ble cr6,0x829e3e64
	if (!cr6.gt) goto loc_829E3E64;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e3e68
	goto loc_829E3E68;
loc_829E3E64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3E68:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e3e84
	if (cr0.gt) goto loc_829E3E84;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e3e8c
	goto loc_829E3E8C;
loc_829E3E84:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3E8C:
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e3ebc
	goto loc_829E3EBC;
loc_829E3E9C:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 76);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x829e3eb8
	if (!cr6.eq) goto loc_829E3EB8;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x829e3f10
	if (cr6.eq) goto loc_829E3F10;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
loc_829E3EB8:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E3EBC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e3e9c
	if (!cr6.eq) goto loc_829E3E9C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E3EC8:
	// lhz r11,422(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 422);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// bl 0x822741a0
	ctx.lr = 0x829E3EDC;
	sub_822741A0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,78
	ctx.r10.s64 = ctx.r1.s64 + 78;
	// addi r9,r27,-2
	ctx.r9.s64 = ctx.r27.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E3EEC:
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// sthu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x829e3eec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E3EEC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,34
	ctx.r5.s64 = 34;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E3F08;
	sub_82A12C20(ctx, base);
	// addi r1,r1,1712
	ctx.r1.s64 = ctx.r1.s64 + 1712;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_829E3F10:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// b 0x829e3ec8
	goto loc_829E3EC8;
}

__attribute__((alias("__imp__sub_829E3F18"))) PPC_WEAK_FUNC(sub_829E3F18);
PPC_FUNC_IMPL(__imp__sub_829E3F18) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x829e3f98
	if (!cr6.eq) goto loc_829E3F98;
	// lwz r9,256(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// addi r10,r3,252
	ctx.r10.s64 = ctx.r3.s64 + 252;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// srawi. r9,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x829e3f58
	if (!cr0.gt) goto loc_829E3F58;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829E3F40:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// stb r8,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r8.u8);
	// bdnz 0x829e3f40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E3F40;
loc_829E3F58:
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi. r11,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 3;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blelr 
	if (!cr0.gt) return;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E3F74:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e3f8c
	if (cr6.eq) goto loc_829E3F8C;
	// li r8,252
	ctx.r8.s64 = 252;
	// stw r8,84(r11)
	PPC_STORE_U32(ctx.r11.u32 + 84, ctx.r8.u32);
loc_829E3F8C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x829e3f74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E3F74;
	// blr 
	return;
loc_829E3F98:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,320(r3)
	PPC_STORE_U8(ctx.r3.u32 + 320, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E3FAC"))) PPC_WEAK_FUNC(sub_829E3FAC);
PPC_FUNC_IMPL(__imp__sub_829E3FAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E3FB0"))) PPC_WEAK_FUNC(sub_829E3FB0);
PPC_FUNC_IMPL(__imp__sub_829E3FB0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,29464
	ctx.r11.s64 = ctx.r11.s64 + 29464;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x829E3FDC;
	sub_82421510(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e3fec
	if (cr0.eq) goto loc_829E3FEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E3FEC;
	sub_82A10550(ctx, base);
loc_829E3FEC:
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

__attribute__((alias("__imp__sub_829E4008"))) PPC_WEAK_FUNC(sub_829E4008);
PPC_FUNC_IMPL(__imp__sub_829E4008) {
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
	// li r3,340
	ctx.r3.s64 = 340;
	// bl 0x821b0158
	ctx.lr = 0x829E4028;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e40a4
	if (cr0.eq) goto loc_829E40A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x829E4038;
	sub_82421468(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r30.u32);
	// addi r10,r10,29464
	ctx.r10.s64 = ctx.r10.s64 + 29464;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// ori r4,r4,6
	ctx.r4.u64 = ctx.r4.u64 | 6;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// stb r11,336(r31)
	PPC_STORE_U8(ctx.r31.u32 + 336, ctx.r11.u8);
	// stb r11,337(r31)
	PPC_STORE_U8(ctx.r31.u32 + 337, ctx.r11.u8);
	// bl 0x82416b58
	ctx.lr = 0x829E4070;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,923
	ctx.r4.u64 = ctx.r4.u64 | 923;
	// bl 0x82416b58
	ctx.lr = 0x829E4080;
	sub_82416B58(ctx, base);
	// lwz r11,320(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e409c
	if (!cr6.eq) goto loc_829E409C;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1283
	ctx.r4.u64 = ctx.r4.u64 | 1283;
	// bl 0x82416b58
	ctx.lr = 0x829E409C;
	sub_82416B58(ctx, base);
loc_829E409C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x829e40a8
	goto loc_829E40A8;
loc_829E40A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E40A8:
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

__attribute__((alias("__imp__sub_829E40C0"))) PPC_WEAK_FUNC(sub_829E40C0);
PPC_FUNC_IMPL(__imp__sub_829E40C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E40C8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r4,r10,29260
	ctx.r4.s64 = ctx.r10.s64 + 29260;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x829E40E4;
	sub_824446D8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e40f4
	if (!cr0.eq) goto loc_829E40F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x829e43c4
	goto loc_829E43C4;
loc_829E40F4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82443c70
	ctx.lr = 0x829E40FC;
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
	ctx.lr = 0x829E4110;
	sub_82448E40(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r3,160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 160, ctx.r3.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// stw r11,220(r30)
	PPC_STORE_U32(ctx.r30.u32 + 220, ctx.r11.u32);
	// stw r10,324(r30)
	PPC_STORE_U32(ctx.r30.u32 + 324, ctx.r10.u32);
	// li r3,244
	ctx.r3.s64 = 244;
	// stw r11,224(r30)
	PPC_STORE_U32(ctx.r30.u32 + 224, ctx.r11.u32);
	// stw r11,228(r30)
	PPC_STORE_U32(ctx.r30.u32 + 228, ctx.r11.u32);
	// stw r11,232(r30)
	PPC_STORE_U32(ctx.r30.u32 + 232, ctx.r11.u32);
	// stb r26,213(r30)
	PPC_STORE_U8(ctx.r30.u32 + 213, ctx.r26.u8);
	// bl 0x821b0158
	ctx.lr = 0x829E4140;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e4164
	if (cr0.eq) goto loc_829E4164;
	// bl 0x8241ddc0
	ctx.lr = 0x829E414C;
	sub_8241DDC0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,29336
	ctx.r11.s64 = ctx.r11.s64 + 29336;
	// stb r27,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r27.u8);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// b 0x829e416c
	goto loc_829E416C;
loc_829E4164:
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_829E416C:
	// lwz r11,324(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r3,332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 332, ctx.r3.u32);
	// lwz r11,432(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 432);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// stw r4,328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 328, ctx.r4.u32);
	// bl 0x8241a9c0
	ctx.lr = 0x829E4188;
	sub_8241A9C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,332(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// bl 0x82421890
	ctx.lr = 0x829E4194;
	sub_82421890(ctx, base);
	// lbz r11,337(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 337);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e41a4
	if (cr0.eq) goto loc_829E41A4;
	// stb r26,249(r30)
	PPC_STORE_U8(ctx.r30.u32 + 249, ctx.r26.u8);
loc_829E41A4:
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e41c8
	if (!cr0.gt) goto loc_829E41C8;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r28,0(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e41cc
	goto loc_829E41CC;
loc_829E41C8:
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
loc_829E41CC:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8244c928
	ctx.lr = 0x829E41E0;
	sub_8244C928(ctx, base);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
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
	// ble cr6,0x829e4208
	if (!cr6.gt) goto loc_829E4208;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x829e420c
	goto loc_829E420C;
loc_829E4208:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_829E420C:
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8244c928
	ctx.lr = 0x829E421C;
	sub_8244C928(ctx, base);
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e4254
	if (cr6.eq) goto loc_829E4254;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,11
	ctx.r5.s64 = 11;
	// lwz r3,332(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x829E4254;
	sub_8241D1D8(ctx, base);
loc_829E4254:
	// lwz r4,324(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 324);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e428c
	if (cr6.eq) goto loc_829E428C;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,9
	ctx.r5.s64 = 9;
	// lwz r3,332(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 332);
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
	ctx.lr = 0x829E428C;
	sub_8241D1D8(ctx, base);
loc_829E428C:
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e42c8
	if (!cr6.eq) goto loc_829E42C8;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r4,r10,29276
	ctx.r4.s64 = ctx.r10.s64 + 29276;
	// lwz r3,30732(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x829E42AC;
	sub_824446D8(ctx, base);
	// lwz r11,452(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 452);
	// lwz r10,456(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 456);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e4344
	if (!cr0.gt) goto loc_829E4344;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e4350
	goto loc_829E4350;
loc_829E42C8:
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r4,r11,29296
	ctx.r4.s64 = ctx.r11.s64 + 29296;
	// lwz r3,30732(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30732);
	// bl 0x824446d8
	ctx.lr = 0x829E42DC;
	sub_824446D8(ctx, base);
	// lwz r11,452(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 452);
	// addi r31,r28,452
	ctx.r31.s64 = ctx.r28.s64 + 452;
	// lwz r10,456(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 456);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e42fc
	if (cr0.gt) goto loc_829E42FC;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x829e4300
	goto loc_829E4300;
loc_829E42FC:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E4300:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x829e431c
	if (cr6.eq) goto loc_829E431C;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stw r27,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r27.u32);
	// stw r10,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r10.u32);
loc_829E431C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,30732(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30732);
	// addi r4,r11,29316
	ctx.r4.s64 = ctx.r11.s64 + 29316;
	// bl 0x824446d8
	ctx.lr = 0x829E432C;
	sub_824446D8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bgt cr6,0x829e434c
	if (cr6.gt) goto loc_829E434C;
loc_829E4344:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x829e4350
	goto loc_829E4350;
loc_829E434C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E4350:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq cr6,0x829e436c
	if (cr6.eq) goto loc_829E436C;
	// lwz r10,40(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// stw r10,276(r11)
	PPC_STORE_U32(ctx.r11.u32 + 276, ctx.r10.u32);
	// stw r27,280(r11)
	PPC_STORE_U32(ctx.r11.u32 + 280, ctx.r27.u32);
loc_829E436C:
	// lwz r11,320(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 320);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// bne cr6,0x829e4394
	if (!cr6.eq) goto loc_829E4394;
	// lbz r11,325(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 325);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e43b0
	if (!cr0.eq) goto loc_829E43B0;
	// b 0x829e43a0
	goto loc_829E43A0;
loc_829E4394:
	// lbz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 336);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e43b0
	if (cr0.eq) goto loc_829E43B0;
loc_829E43A0:
	// stb r26,336(r30)
	PPC_STORE_U8(ctx.r30.u32 + 336, ctx.r26.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8244d280
	ctx.lr = 0x829E43B0;
	sub_8244D280(ctx, base);
loc_829E43B0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829e43d0
	ctx.lr = 0x829E43B8;
	sub_829E43D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829e4638
	ctx.lr = 0x829E43C0;
	sub_829E4638(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_829E43C4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E43CC"))) PPC_WEAK_FUNC(sub_829E43CC);
PPC_FUNC_IMPL(__imp__sub_829E43CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E43D0"))) PPC_WEAK_FUNC(sub_829E43D0);
PPC_FUNC_IMPL(__imp__sub_829E43D0) {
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
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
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
	// bne cr6,0x829e4524
	if (!cr6.eq) goto loc_829E4524;
	// ble 0x829e4418
	if (!cr0.gt) goto loc_829E4418;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e441c
	goto loc_829E441C;
loc_829E4418:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E441C:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e4438
	if (cr0.gt) goto loc_829E4438;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e4440
	goto loc_829E4440;
loc_829E4438:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E4440:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r31,-1
	ctx.r31.s64 = -1;
	// lis r5,641
	ctx.r5.s64 = 42008576;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,132
	ctx.r5.u64 = ctx.r5.u64 | 132;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829E4460;
	sub_82410648(ctx, base);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e4484
	if (!cr0.gt) goto loc_829E4484;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e4488
	goto loc_829E4488;
loc_829E4484:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E4488:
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
	// bgt cr6,0x829e44a8
	if (cr6.gt) goto loc_829E44A8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e44b0
	goto loc_829E44B0;
loc_829E44A8:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E44B0:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lis r5,641
	ctx.r5.s64 = 42008576;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,133
	ctx.r5.u64 = ctx.r5.u64 | 133;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829E44CC;
	sub_82410648(ctx, base);
	// lbz r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 336);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e4518
	if (cr0.eq) goto loc_829E4518;
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lis r5,278
	ctx.r5.s64 = 18219008;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// beq 0x829e4510
	if (cr0.eq) goto loc_829E4510;
	// ori r5,r5,405
	ctx.r5.u64 = ctx.r5.u64 | 405;
	// b 0x829e4618
	goto loc_829E4618;
loc_829E4510:
	// ori r5,r5,406
	ctx.r5.u64 = ctx.r5.u64 | 406;
	// b 0x829e4618
	goto loc_829E4618;
loc_829E4518:
	// lis r5,631
	ctx.r5.s64 = 41353216;
	// ori r5,r5,364
	ctx.r5.u64 = ctx.r5.u64 | 364;
	// b 0x829e460c
	goto loc_829E460C;
loc_829E4524:
	// ble 0x829e4534
	if (!cr0.gt) goto loc_829E4534;
	// lwz r11,436(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e4538
	goto loc_829E4538;
loc_829E4534:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E4538:
	// lwz r10,456(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 456);
	// lwz r9,452(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x829e4554
	if (cr0.gt) goto loc_829E4554;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e455c
	goto loc_829E455C;
loc_829E4554:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E455C:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// li r31,-1
	ctx.r31.s64 = -1;
	// lis r5,26
	ctx.r5.s64 = 1703936;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,316
	ctx.r5.u64 = ctx.r5.u64 | 316;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829E457C;
	sub_82410648(ctx, base);
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,440(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 440);
	// lwz r9,436(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e45a0
	if (!cr0.gt) goto loc_829E45A0;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e45a4
	goto loc_829E45A4;
loc_829E45A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E45A4:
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
	// bgt cr6,0x829e45c4
	if (cr6.gt) goto loc_829E45C4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x829e45cc
	goto loc_829E45CC;
loc_829E45C4:
	// lwz r11,452(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 452);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_829E45CC:
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lis r5,26
	ctx.r5.s64 = 1703936;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// ori r5,r5,318
	ctx.r5.u64 = ctx.r5.u64 | 318;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829E45E8;
	sub_82410648(ctx, base);
	// lbz r11,336(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 336);
	// lis r5,279
	ctx.r5.s64 = 18284544;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x829e4608
	if (cr0.eq) goto loc_829E4608;
	// ori r5,r5,434
	ctx.r5.u64 = ctx.r5.u64 | 434;
	// b 0x829e460c
	goto loc_829E460C;
loc_829E4608:
	// ori r5,r5,435
	ctx.r5.u64 = ctx.r5.u64 | 435;
loc_829E460C:
	// lwz r11,328(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
loc_829E4618:
	// bl 0x82410648
	ctx.lr = 0x829E461C;
	sub_82410648(ctx, base);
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

__attribute__((alias("__imp__sub_829E4634"))) PPC_WEAK_FUNC(sub_829E4634);
PPC_FUNC_IMPL(__imp__sub_829E4634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4638"))) PPC_WEAK_FUNC(sub_829E4638);
PPC_FUNC_IMPL(__imp__sub_829E4638) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E4640;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,320(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r4,328(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 328);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829e467c
	if (!cr6.eq) goto loc_829E467C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e48f8
	if (cr6.eq) goto loc_829E48F8;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r5,5
	ctx.r5.s64 = 5;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// b 0x829e48e4
	goto loc_829E48E4;
loc_829E467C:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e46b0
	if (cr6.eq) goto loc_829E46B0;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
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
	ctx.lr = 0x829E46B0;
	sub_8241D1D8(ctx, base);
loc_829E46B0:
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r11,-3540(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	// lbz r11,234(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 234);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e4828
	if (!cr0.eq) goto loc_829E4828;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r11.u16);
	// li r9,6
	ctx.r9.s64 = 6;
	// li r11,2
	ctx.r11.s64 = 2;
	// sth r10,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r10.u16);
	// sth r9,102(r1)
	PPC_STORE_U16(ctx.r1.u32 + 102, ctx.r9.u16);
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,104(r1)
	PPC_STORE_U16(ctx.r1.u32 + 104, ctx.r11.u16);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r11,5
	ctx.r11.s64 = 5;
	// sth r10,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r10.u16);
	// sth r9,106(r1)
	PPC_STORE_U16(ctx.r1.u32 + 106, ctx.r9.u16);
	// li r10,26
	ctx.r10.s64 = 26;
	// sth r11,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r11.u16);
	// li r9,-1
	ctx.r9.s64 = -1;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// sth r10,110(r1)
	PPC_STORE_U16(ctx.r1.u32 + 110, ctx.r10.u16);
	// li r30,0
	ctx.r30.s64 = 0;
	// sth r9,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r9.u16);
	// addi r28,r11,11448
	ctx.r28.s64 = ctx.r11.s64 + 11448;
loc_829E471C:
	// lwz r11,328(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e4764
	goto loc_829E4764;
loc_829E4744:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,11
	cr6.compare<uint32_t>(ctx.r8.u32, 11, xer);
	// bne cr6,0x829e4760
	if (!cr6.eq) goto loc_829E4760;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e4770
	if (cr6.eq) goto loc_829E4770;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E4760:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E4764:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e4744
	if (!cr6.eq) goto loc_829E4744;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E4770:
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lhzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// bne cr6,0x829e47e4
	if (!cr6.eq) goto loc_829E47E4;
	// lwz r10,232(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 232);
	// addi r11,r3,228
	ctx.r11.s64 = ctx.r3.s64 + 228;
	// lwz r9,228(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 228);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x829e47a8
	if (!cr0.gt) goto loc_829E47A8;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x829e47ac
	goto loc_829E47AC;
loc_829E47A8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_829E47AC:
	// lis r3,1536
	ctx.r3.s64 = 100663296;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// ori r3,r3,1283
	ctx.r3.u64 = ctx.r3.u64 | 1283;
	// bl 0x82442a10
	ctx.lr = 0x829E47BC;
	sub_82442A10(ctx, base);
	// bl 0x824428e0
	ctx.lr = 0x829E47C0;
	sub_824428E0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e47ec
	if (cr0.eq) goto loc_829E47EC;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r10.u32);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x82457f38
	ctx.lr = 0x829E47E0;
	sub_82457F38(ctx, base);
	// b 0x829e47ec
	goto loc_829E47EC;
loc_829E47E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8245b3c0
	ctx.lr = 0x829E47EC;
	sub_8245B3C0(ctx, base);
loc_829E47EC:
	// addi r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// blt cr6,0x829e471c
	if (cr6.lt) goto loc_829E471C;
	// lwz r4,328(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e48f8
	if (cr6.eq) goto loc_829E48F8;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r5,13
	ctx.r5.s64 = 13;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,13(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// b 0x829e48e4
	goto loc_829E48E4;
loc_829E4828:
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r9,26
	ctx.r9.s64 = 26;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// sth r10,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r10.u16);
	// li r31,0
	ctx.r31.s64 = 0;
	// sth r9,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r9.u16);
loc_829E4844:
	// lwz r11,328(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// lwz r10,320(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e488c
	goto loc_829E488C;
loc_829E486C:
	// lwz r3,8(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r8,76(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r8,11
	cr6.compare<uint32_t>(ctx.r8.u32, 11, xer);
	// bne cr6,0x829e4888
	if (!cr6.eq) goto loc_829E4888;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e4898
	if (cr6.eq) goto loc_829E4898;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E4888:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E488C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e486c
	if (!cr6.eq) goto loc_829E486C;
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E4898:
	// rlwinm r11,r31,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lhzx r5,r11,r10
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x8245b3c0
	ctx.lr = 0x829E48AC;
	sub_8245B3C0(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e4844
	if (cr6.lt) goto loc_829E4844;
	// lwz r4,328(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 328);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e48f8
	if (cr6.eq) goto loc_829E48F8;
	// lwz r11,212(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 212);
	// li r5,14
	ctx.r5.s64 = 14;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lbz r11,14(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
loc_829E48E4:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// lwz r3,332(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 332);
	// li r7,1
	ctx.r7.s64 = 1;
	// subfe r6,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8241d1d8
	ctx.lr = 0x829E48F8;
	sub_8241D1D8(ctx, base);
loc_829E48F8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E4900"))) PPC_WEAK_FUNC(sub_829E4900);
PPC_FUNC_IMPL(__imp__sub_829E4900) {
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
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e4974
	if (cr6.eq) goto loc_829E4974;
	// lbz r10,240(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 240);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r9,240(r11)
	PPC_STORE_U8(ctx.r11.u32 + 240, ctx.r9.u8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x829e4960
	if (cr6.eq) goto loc_829E4960;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x829e494c
	if (cr6.eq) goto loc_829E494C;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x829e4974
	if (!cr6.eq) goto loc_829E4974;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x829e4998
	goto loc_829E4998;
loc_829E494C:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E495C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e4974
	goto loc_829E4974;
loc_829E4960:
	// lbz r11,336(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 336);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,336(r3)
	PPC_STORE_U8(ctx.r3.u32 + 336, ctx.r11.u8);
	// bl 0x829e43d0
	ctx.lr = 0x829E4974;
	sub_829E43D0(ctx, base);
loc_829E4974:
	// cmpwi cr6,r31,251
	cr6.compare<int32_t>(ctx.r31.s32, 251, xer);
	// bne cr6,0x829e4984
	if (!cr6.eq) goto loc_829E4984;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829e4998
	goto loc_829E4998;
loc_829E4984:
	// addi r11,r31,-252
	ctx.r11.s64 = ctx.r31.s64 + -252;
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
loc_829E4998:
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

__attribute__((alias("__imp__sub_829E49AC"))) PPC_WEAK_FUNC(sub_829E49AC);
PPC_FUNC_IMPL(__imp__sub_829E49AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E49B0"))) PPC_WEAK_FUNC(sub_829E49B0);
PPC_FUNC_IMPL(__imp__sub_829E49B0) {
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
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lwz r10,320(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 320);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,-3540(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// lwz r11,124(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 124);
	// bne cr6,0x829e4a48
	if (!cr6.eq) goto loc_829E4A48;
	// lbz r8,336(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 336);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x829e49fc
	if (cr0.eq) goto loc_829E49FC;
	// stb r10,336(r11)
	PPC_STORE_U8(ctx.r11.u32 + 336, ctx.r10.u8);
	// b 0x829e4a00
	goto loc_829E4A00;
loc_829E49FC:
	// stb r31,336(r11)
	PPC_STORE_U8(ctx.r11.u32 + 336, ctx.r31.u8);
loc_829E4A00:
	// lis r8,-31948
	ctx.r8.s64 = -2093744128;
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
	// li r7,21
	ctx.r7.s64 = 21;
	// stb r31,208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 208, ctx.r31.u8);
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// stb r31,337(r11)
	PPC_STORE_U8(ctx.r11.u32 + 337, ctx.r31.u8);
	// stw r7,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r7.u32);
	// stw r31,340(r11)
	PPC_STORE_U32(ctx.r11.u32 + 340, ctx.r31.u32);
	// addi r4,r10,18148
	ctx.r4.s64 = ctx.r10.s64 + 18148;
	// ld r10,18040(r8)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r8.u32 + 18040);
	// std r10,192(r11)
	PPC_STORE_U64(ctx.r11.u32 + 192, ctx.r10.u64);
	// lwz r3,112(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 112);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E4A40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r31,32(r3)
	PPC_STORE_U16(ctx.r3.u32 + 32, ctx.r31.u16);
	// b 0x829e4a60
	goto loc_829E4A60;
loc_829E4A48:
	// lbz r10,336(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 336);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne 0x829e4a5c
	if (!cr0.eq) goto loc_829E4A5C;
	// li r10,1
	ctx.r10.s64 = 1;
loc_829E4A5C:
	// stb r10,325(r11)
	PPC_STORE_U8(ctx.r11.u32 + 325, ctx.r10.u8);
loc_829E4A60:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82416ac0
	ctx.lr = 0x829E4A70;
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
	ctx.lr = 0x829E4A84;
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

__attribute__((alias("__imp__sub_829E4A9C"))) PPC_WEAK_FUNC(sub_829E4A9C);
PPC_FUNC_IMPL(__imp__sub_829E4A9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4AA0"))) PPC_WEAK_FUNC(sub_829E4AA0);
PPC_FUNC_IMPL(__imp__sub_829E4AA0) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,337(r3)
	PPC_STORE_U8(ctx.r3.u32 + 337, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4AAC"))) PPC_WEAK_FUNC(sub_829E4AAC);
PPC_FUNC_IMPL(__imp__sub_829E4AAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4AB0"))) PPC_WEAK_FUNC(sub_829E4AB0);
PPC_FUNC_IMPL(__imp__sub_829E4AB0) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,29336
	ctx.r11.s64 = ctx.r11.s64 + 29336;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8241df30
	ctx.lr = 0x829E4ADC;
	sub_8241DF30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e4aec
	if (cr0.eq) goto loc_829E4AEC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E4AEC;
	sub_82A10550(ctx, base);
loc_829E4AEC:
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

__attribute__((alias("__imp__sub_829E4B08"))) PPC_WEAK_FUNC(sub_829E4B08);
PPC_FUNC_IMPL(__imp__sub_829E4B08) {
	PPC_FUNC_PROLOGUE();
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B14"))) PPC_WEAK_FUNC(sub_829E4B14);
PPC_FUNC_IMPL(__imp__sub_829E4B14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B18"))) PPC_WEAK_FUNC(sub_829E4B18);
PPC_FUNC_IMPL(__imp__sub_829E4B18) {
	PPC_FUNC_PROLOGUE();
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B24"))) PPC_WEAK_FUNC(sub_829E4B24);
PPC_FUNC_IMPL(__imp__sub_829E4B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B28"))) PPC_WEAK_FUNC(sub_829E4B28);
PPC_FUNC_IMPL(__imp__sub_829E4B28) {
	PPC_FUNC_PROLOGUE();
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B34"))) PPC_WEAK_FUNC(sub_829E4B34);
PPC_FUNC_IMPL(__imp__sub_829E4B34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B38"))) PPC_WEAK_FUNC(sub_829E4B38);
PPC_FUNC_IMPL(__imp__sub_829E4B38) {
	PPC_FUNC_PROLOGUE();
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B44"))) PPC_WEAK_FUNC(sub_829E4B44);
PPC_FUNC_IMPL(__imp__sub_829E4B44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B48"))) PPC_WEAK_FUNC(sub_829E4B48);
PPC_FUNC_IMPL(__imp__sub_829E4B48) {
	PPC_FUNC_PROLOGUE();
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B54"))) PPC_WEAK_FUNC(sub_829E4B54);
PPC_FUNC_IMPL(__imp__sub_829E4B54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B58"))) PPC_WEAK_FUNC(sub_829E4B58);
PPC_FUNC_IMPL(__imp__sub_829E4B58) {
	PPC_FUNC_PROLOGUE();
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r11,240(r3)
	PPC_STORE_U8(ctx.r3.u32 + 240, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E4B64"))) PPC_WEAK_FUNC(sub_829E4B64);
PPC_FUNC_IMPL(__imp__sub_829E4B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4B68"))) PPC_WEAK_FUNC(sub_829E4B68);
PPC_FUNC_IMPL(__imp__sub_829E4B68) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,29624
	ctx.r11.s64 = ctx.r11.s64 + 29624;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x829E4B94;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e4ba4
	if (cr0.eq) goto loc_829E4BA4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E4BA4;
	sub_82A10550(ctx, base);
loc_829E4BA4:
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

__attribute__((alias("__imp__sub_829E4BC0"))) PPC_WEAK_FUNC(sub_829E4BC0);
PPC_FUNC_IMPL(__imp__sub_829E4BC0) {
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
	// bl 0x82415c28
	ctx.lr = 0x829E4BE0;
	sub_82415C28(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,29624
	ctx.r10.s64 = ctx.r10.s64 + 29624;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r9,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// ori r4,r4,9
	ctx.r4.u64 = ctx.r4.u64 | 9;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// bl 0x82416b58
	ctx.lr = 0x829E4C18;
	sub_82416B58(ctx, base);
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

__attribute__((alias("__imp__sub_829E4C34"))) PPC_WEAK_FUNC(sub_829E4C34);
PPC_FUNC_IMPL(__imp__sub_829E4C34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E4C38"))) PPC_WEAK_FUNC(sub_829E4C38);
PPC_FUNC_IMPL(__imp__sub_829E4C38) {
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
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e4cd4
	if (cr6.lt) goto loc_829E4CD4;
	// beq cr6,0x829e4ca4
	if (cr6.eq) goto loc_829E4CA4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829e4c74
	if (cr6.eq) goto loc_829E4C74;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x829e4cf4
	if (!cr6.eq) goto loc_829E4CF4;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x829e4c78
	goto loc_829E4C78;
loc_829E4C74:
	// li r4,3
	ctx.r4.s64 = 3;
loc_829E4C78:
	// li r11,7
	ctx.r11.s64 = 7;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x829E4C8C;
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
	ctx.lr = 0x829E4CA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e4cf4
	goto loc_829E4CF4;
loc_829E4CA4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x829E4CD0;
	sub_821B14C8(ctx, base);
	// b 0x829e4cf4
	goto loc_829E4CF4;
loc_829E4CD4:
	// lis r3,1280
	ctx.r3.s64 = 83886080;
	// ori r3,r3,9
	ctx.r3.u64 = ctx.r3.u64 | 9;
	// bl 0x82442a60
	ctx.lr = 0x829E4CE0;
	sub_82442A60(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x829e4cf4
	if (!cr6.eq) goto loc_829E4CF4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 260, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_829E4CF4:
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

__attribute__((alias("__imp__sub_829E4D08"))) PPC_WEAK_FUNC(sub_829E4D08);
PPC_FUNC_IMPL(__imp__sub_829E4D08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E4D10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x829e4e54
	if (cr6.eq) goto loc_829E4E54;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x829e4e1c
	if (cr6.eq) goto loc_829E4E1C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829e4dc4
	if (cr6.eq) goto loc_829E4DC4;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829e4f04
	if (!cr6.eq) goto loc_829E4F04;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x829e4d50
	if (!cr6.eq) goto loc_829E4D50;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x829e4f00
	goto loc_829E4F00;
loc_829E4D50:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x829e4f04
	if (!cr6.eq) goto loc_829E4F04;
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e4d7c
	if (cr6.eq) goto loc_829E4D7C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E4D78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_829E4D7C:
	// li r3,584
	ctx.r3.s64 = 584;
	// lwz r29,256(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x821b0158
	ctx.lr = 0x829E4D88;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e4da8
	if (cr0.eq) goto loc_829E4DA8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x829e4fc8
	ctx.lr = 0x829E4DA0;
	sub_829E4FC8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829e4dac
	goto loc_829E4DAC;
loc_829E4DA8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829E4DAC:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e4dbc
	if (cr6.eq) goto loc_829E4DBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E4DBC;
	sub_821B1B88(ctx, base);
loc_829E4DBC:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x829e4f00
	goto loc_829E4F00;
loc_829E4DC4:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x829e4dd4
	if (!cr6.eq) goto loc_829E4DD4;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x829e4f00
	goto loc_829E4F00;
loc_829E4DD4:
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x829e4f04
	if (!cr6.eq) goto loc_829E4F04;
	// lis r11,270
	ctx.r11.s64 = 17694720;
	// li r3,16
	ctx.r3.s64 = 16;
	// ori r11,r11,120
	ctx.r11.u64 = ctx.r11.u64 | 120;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82419fd0
	ctx.lr = 0x829E4DF0;
	sub_82419FD0(ctx, base);
	// stw r3,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241ea10
	ctx.lr = 0x829E4E00;
	sub_8241EA10(ctx, base);
	// lwz r4,264(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e4e14
	if (cr6.eq) goto loc_829E4E14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E4E14;
	sub_821B1B88(ctx, base);
loc_829E4E14:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829e4f00
	goto loc_829E4F00;
loc_829E4E1C:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x829e4f04
	if (!cr6.eq) goto loc_829E4F04;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e4e48
	if (cr6.eq) goto loc_829E4E48;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E4E44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r30.u32);
loc_829E4E48:
	// bl 0x821b3fd0
	ctx.lr = 0x829E4E4C;
	sub_821B3FD0(ctx, base);
	// stb r30,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r30.u8);
	// b 0x829e4d7c
	goto loc_829E4D7C;
loc_829E4E54:
	// lwz r3,264(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 264);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e4e78
	if (cr6.eq) goto loc_829E4E78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E4E74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r30.u32);
loc_829E4E78:
	// bl 0x821b3fd0
	ctx.lr = 0x829E4E7C;
	sub_821B3FD0(ctx, base);
	// stb r30,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r30.u8);
	// bl 0x82369ab0
	ctx.lr = 0x829E4E84;
	sub_82369AB0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r30.u8);
	// lis r9,278
	ctx.r9.s64 = 18219008;
	// stb r11,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r11.u8);
	// lis r10,108
	ctx.r10.s64 = 7077888;
	// ori r11,r9,281
	ctx.r11.u64 = ctx.r9.u64 | 281;
	// ori r10,r10,120
	ctx.r10.u64 = ctx.r10.u64 | 120;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x8241e940
	ctx.lr = 0x829E4EB4;
	sub_8241E940(ctx, base);
	// stw r3,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r3.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241eb68
	ctx.lr = 0x829E4EC4;
	sub_8241EB68(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// bl 0x8241ea10
	ctx.lr = 0x829E4ED4;
	sub_8241EA10(ctx, base);
	// lwz r3,268(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lwz r11,348(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 348);
	// rlwinm r11,r11,0,30,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r11,348(r3)
	PPC_STORE_U32(ctx.r3.u32 + 348, ctx.r11.u32);
	// bl 0x8241efa0
	ctx.lr = 0x829E4EE8;
	sub_8241EFA0(ctx, base);
	// lwz r4,268(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e4efc
	if (cr6.eq) goto loc_829E4EFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E4EFC;
	sub_821B1B88(ctx, base);
loc_829E4EFC:
	// li r11,2
	ctx.r11.s64 = 2;
loc_829E4F00:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_829E4F04:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E4F10"))) PPC_WEAK_FUNC(sub_829E4F10);
PPC_FUNC_IMPL(__imp__sub_829E4F10) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,268
	ctx.r3.s64 = ctx.r3.s64 + 268;
	// bl 0x821babe8
	ctx.lr = 0x829E4F34;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,240
	ctx.r3.s64 = ctx.r31.s64 + 240;
	// bl 0x821babe8
	ctx.lr = 0x829E4F44;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// bl 0x821babe8
	ctx.lr = 0x829E4F54;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,184
	ctx.r3.s64 = ctx.r31.s64 + 184;
	// bl 0x821babe8
	ctx.lr = 0x829E4F64;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,156
	ctx.r3.s64 = ctx.r31.s64 + 156;
	// bl 0x821babe8
	ctx.lr = 0x829E4F74;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x829E4F84;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,100
	ctx.r3.s64 = ctx.r31.s64 + 100;
	// bl 0x821babe8
	ctx.lr = 0x829E4F94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// bl 0x821babe8
	ctx.lr = 0x829E4FA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x821babe8
	ctx.lr = 0x829E4FB4;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_829E4FC8"))) PPC_WEAK_FUNC(sub_829E4FC8);
PPC_FUNC_IMPL(__imp__sub_829E4FC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E4FD0;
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
	// bl 0x82415c28
	ctx.lr = 0x829E4FE8;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,29760
	ctx.r11.s64 = ctx.r11.s64 + 29760;
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// addi r27,r31,260
	ctx.r27.s64 = ctx.r31.s64 + 260;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x831dd238
	ctx.lr = 0x829E500C;
	sub_831DD238(ctx, base);
	// stb r28,580(r31)
	PPC_STORE_U8(ctx.r31.u32 + 580, ctx.r28.u8);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x829E5018;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e5030
	if (cr0.eq) goto loc_829E5030;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82368580
	ctx.lr = 0x829E5028;
	sub_82368580(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x829e5034
	goto loc_829E5034;
loc_829E5030:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E5034:
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x829E5040;
	sub_821B0158(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r3,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r3.u32);
	// addi r30,r11,-20388
	ctx.r30.s64 = ctx.r11.s64 + -20388;
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e5064
	if (cr6.eq) goto loc_829E5064;
	// bl 0x82a10550
	ctx.lr = 0x829E505C;
	sub_82A10550(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r3.u32);
loc_829E5064:
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi. r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// beq 0x829e50ac
	if (cr0.eq) goto loc_829E50AC;
	// lwz r28,572(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r29,8(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// bne cr6,0x829e50ac
	if (!cr6.eq) goto loc_829E50AC;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10568
	ctx.lr = 0x829E5090;
	sub_82A10568(ctx, base);
	// stw r3,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e50ac
	if (cr0.eq) goto loc_829E50AC;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82a12c20
	ctx.lr = 0x829E50A8;
	sub_82A12C20(ctx, base);
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
loc_829E50AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,256(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x831dde68
	ctx.lr = 0x829E50BC;
	sub_831DDE68(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829e50d8
	if (cr6.eq) goto loc_829E50D8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x829e50d8
	if (cr6.eq) goto loc_829E50D8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829e50e0
	if (!cr6.eq) goto loc_829E50E0;
loc_829E50D8:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_829E50E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E50EC"))) PPC_WEAK_FUNC(sub_829E50EC);
PPC_FUNC_IMPL(__imp__sub_829E50EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E50F0"))) PPC_WEAK_FUNC(sub_829E50F0);
PPC_FUNC_IMPL(__imp__sub_829E50F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E50F8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,572(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 572);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,29760
	ctx.r11.s64 = ctx.r11.s64 + 29760;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x829e5134
	if (cr6.eq) goto loc_829E5134;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-31980(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31980, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x829E5130;
	sub_82A10550(ctx, base);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
loc_829E5134:
	// lwz r3,576(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e5148
	if (cr6.eq) goto loc_829E5148;
	// bl 0x82a10550
	ctx.lr = 0x829E5144;
	sub_82A10550(ctx, base);
	// stw r30,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r30.u32);
loc_829E5148:
	// addi r3,r31,260
	ctx.r3.s64 = ctx.r31.s64 + 260;
	// bl 0x829e4f10
	ctx.lr = 0x829E5150;
	sub_829E4F10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415d30
	ctx.lr = 0x829E5158;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e5168
	if (cr0.eq) goto loc_829E5168;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E5168;
	sub_82A10550(ctx, base);
loc_829E5168:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5174"))) PPC_WEAK_FUNC(sub_829E5174);
PPC_FUNC_IMPL(__imp__sub_829E5174) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E5178"))) PPC_WEAK_FUNC(sub_829E5178);
PPC_FUNC_IMPL(__imp__sub_829E5178) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E5180;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,584
	ctx.r3.s64 = 584;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821b0158
	ctx.lr = 0x829E5198;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e51b4
	if (cr0.eq) goto loc_829E51B4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829e4fc8
	ctx.lr = 0x829E51B0;
	sub_829E4FC8(ctx, base);
	// b 0x829e51b8
	goto loc_829E51B8;
loc_829E51B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E51B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E51C0"))) PPC_WEAK_FUNC(sub_829E51C0);
PPC_FUNC_IMPL(__imp__sub_829E51C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x829E51C8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31941
	ctx.r31.s64 = -2093285376;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// lwz r11,-3540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3540);
	// lwz r3,116(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r4,84(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E51F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-3540(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -3540);
	// lwz r31,116(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82fea698
	ctx.lr = 0x829E5208;
	sub_82FEA698(ctx, base);
	// lwz r29,116(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82fb9138
	ctx.lr = 0x829E5210;
	sub_82FB9138(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r30,16384
	ctx.r30.s64 = 16384;
loc_829E5220:
	// cmplwi cr6,r31,128
	cr6.compare<uint32_t>(ctx.r31.u32, 128, xer);
	// blt cr6,0x829e5230
	if (cr6.lt) goto loc_829E5230;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
loc_829E5230:
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82fb91b0
	ctx.lr = 0x829E524C;
	sub_82FB91B0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x829e5220
	if (!cr0.eq) goto loc_829E5220;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E526C;
	sub_82A12C20(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5274"))) PPC_WEAK_FUNC(sub_829E5274);
PPC_FUNC_IMPL(__imp__sub_829E5274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E5278"))) PPC_WEAK_FUNC(sub_829E5278);
PPC_FUNC_IMPL(__imp__sub_829E5278) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E5280;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e5388
	if (cr6.lt) goto loc_829E5388;
	// beq cr6,0x829e5300
	if (cr6.eq) goto loc_829E5300;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829e52d8
	if (cr6.eq) goto loc_829E52D8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x829e5390
	if (!cr6.eq) goto loc_829E5390;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r30,r11,-20388
	ctx.r30.s64 = ctx.r11.s64 + -20388;
	// lwz r3,-4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e52c8
	if (cr6.eq) goto loc_829E52C8;
	// bl 0x82a10550
	ctx.lr = 0x829E52C0;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r11.u32);
loc_829E52C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x829e52dc
	goto loc_829E52DC;
loc_829E52D8:
	// li r4,3
	ctx.r4.s64 = 3;
loc_829E52DC:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416ac0
	ctx.lr = 0x829E52E8;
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
	ctx.lr = 0x829E52FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e5390
	goto loc_829E5390;
loc_829E5300:
	// lwz r28,256(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(ctx.r28.s32, 3, xer);
	// beq cr6,0x829e5320
	if (cr6.eq) goto loc_829E5320;
	// cmpwi cr6,r28,5
	cr6.compare<int32_t>(ctx.r28.s32, 5, xer);
	// beq cr6,0x829e5320
	if (cr6.eq) goto loc_829E5320;
	// cmpwi cr6,r28,4
	cr6.compare<int32_t>(ctx.r28.s32, 4, xer);
	// bne cr6,0x829e5328
	if (!cr6.eq) goto loc_829E5328;
loc_829E5320:
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// addi r27,r11,20928
	ctx.r27.s64 = ctx.r11.s64 + 20928;
loc_829E5328:
	// lwz r11,572(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// li r3,356
	ctx.r3.s64 = 356;
	// lwz r30,8(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821b0158
	ctx.lr = 0x829E533C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// beq 0x829e5370
	if (cr0.eq) goto loc_829E5370;
	// li r11,16
	ctx.r11.s64 = 16;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// addi r8,r31,260
	ctx.r8.s64 = ctx.r31.s64 + 260;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// bl 0x82961d60
	ctx.lr = 0x829E536C;
	sub_82961D60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_829E5370:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e5380
	if (cr6.eq) goto loc_829E5380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E5380;
	sub_821B1B88(ctx, base);
loc_829E5380:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x829e538c
	goto loc_829E538C;
loc_829E5388:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829E538C:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_829E5390:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5398"))) PPC_WEAK_FUNC(sub_829E5398);
PPC_FUNC_IMPL(__imp__sub_829E5398) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E53A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x82415c28
	ctx.lr = 0x829E53B4;
	sub_82415C28(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r30.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r11,r11,29896
	ctx.r11.s64 = ctx.r11.s64 + 29896;
	// stw r26,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r26.u32);
	// addi r27,r31,260
	ctx.r27.s64 = ctx.r31.s64 + 260;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x831dd238
	ctx.lr = 0x829E53D8;
	sub_831DD238(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x829E53E0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e53f8
	if (cr0.eq) goto loc_829E53F8;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82368580
	ctx.lr = 0x829E53F0;
	sub_82368580(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x829e53fc
	goto loc_829E53FC;
loc_829E53F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E53FC:
	// stw r11,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x829E5408;
	sub_821B0158(ctx, base);
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r3,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r3.u32);
	// beq 0x829e5458
	if (cr0.eq) goto loc_829E5458;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r28,572(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 572);
	// addi r30,r11,-20388
	ctx.r30.s64 = ctx.r11.s64 + -20388;
	// lwz r29,8(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// lwz r11,-4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e5458
	if (!cr6.eq) goto loc_829E5458;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a10568
	ctx.lr = 0x829E543C;
	sub_82A10568(ctx, base);
	// stw r3,-4(r30)
	PPC_STORE_U32(ctx.r30.u32 + -4, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e5458
	if (cr0.eq) goto loc_829E5458;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r4,4(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// bl 0x82a12c20
	ctx.lr = 0x829E5454;
	sub_82A12C20(ctx, base);
	// stw r29,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r29.u32);
loc_829E5458:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,256(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x831dde68
	ctx.lr = 0x829E5468;
	sub_831DDE68(ctx, base);
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x829e5484
	if (cr6.eq) goto loc_829E5484;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x829e5484
	if (cr6.eq) goto loc_829E5484;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x829e5494
	if (!cr6.eq) goto loc_829E5494;
loc_829E5484:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// bl 0x821b3fd0
	ctx.lr = 0x829E5490;
	sub_821B3FD0(ctx, base);
	// stb r26,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r26.u8);
loc_829E5494:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E54A0"))) PPC_WEAK_FUNC(sub_829E54A0);
PPC_FUNC_IMPL(__imp__sub_829E54A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E54A8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,572(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 572);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// addi r11,r11,29896
	ctx.r11.s64 = ctx.r11.s64 + 29896;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x829e54e4
	if (cr6.eq) goto loc_829E54E4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-31980(r10)
	PPC_STORE_U32(ctx.r10.u32 + -31980, ctx.r30.u32);
	// bl 0x82a10550
	ctx.lr = 0x829E54E0;
	sub_82A10550(ctx, base);
	// stw r30,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r30.u32);
loc_829E54E4:
	// lwz r3,576(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 576);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e54f8
	if (cr6.eq) goto loc_829E54F8;
	// bl 0x82a10550
	ctx.lr = 0x829E54F4;
	sub_82A10550(ctx, base);
	// stw r30,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r30.u32);
loc_829E54F8:
	// addi r3,r31,260
	ctx.r3.s64 = ctx.r31.s64 + 260;
	// bl 0x829e4f10
	ctx.lr = 0x829E5500;
	sub_829E4F10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415d30
	ctx.lr = 0x829E5508;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r29,31
	ctx.r11.u64 = ctx.r29.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e5518
	if (cr0.eq) goto loc_829E5518;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E5518;
	sub_82A10550(ctx, base);
loc_829E5518:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5524"))) PPC_WEAK_FUNC(sub_829E5524);
PPC_FUNC_IMPL(__imp__sub_829E5524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E5528"))) PPC_WEAK_FUNC(sub_829E5528);
PPC_FUNC_IMPL(__imp__sub_829E5528) {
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
	// li r3,580
	ctx.r3.s64 = 580;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0158
	ctx.lr = 0x829E554C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e5564
	if (cr0.eq) goto loc_829E5564;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x829e5398
	ctx.lr = 0x829E5560;
	sub_829E5398(ctx, base);
	// b 0x829e5568
	goto loc_829E5568;
loc_829E5564:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E5568:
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

__attribute__((alias("__imp__sub_829E5580"))) PPC_WEAK_FUNC(sub_829E5580);
PPC_FUNC_IMPL(__imp__sub_829E5580) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829E5588;
	__savegprlr_25(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e5788
	if (cr6.lt) goto loc_829E5788;
	// beq cr6,0x829e560c
	if (cr6.eq) goto loc_829E560C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x829e55e4
	if (cr6.eq) goto loc_829E55E4;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x829e579c
	if (!cr6.eq) goto loc_829E579C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,-20388
	ctx.r31.s64 = ctx.r11.s64 + -20388;
	// lwz r3,-4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e55d4
	if (cr6.eq) goto loc_829E55D4;
	// bl 0x82a10550
	ctx.lr = 0x829E55CC;
	sub_82A10550(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r30.u32);
loc_829E55D4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x829e55e8
	goto loc_829E55E8;
loc_829E55E4:
	// li r4,3
	ctx.r4.s64 = 3;
loc_829E55E8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82416ac0
	ctx.lr = 0x829E55F4;
	sub_82416AC0(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E5608;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e579c
	goto loc_829E579C;
loc_829E560C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r10,572(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 572);
	// addi r27,r11,6904
	ctx.r27.s64 = ctx.r11.s64 + 6904;
	// lwz r11,256(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 256);
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// lwz r26,4(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r25,8(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// blt cr6,0x829e565c
	if (cr6.lt) goto loc_829E565C;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// bgt cr6,0x829e565c
	if (cr6.gt) goto loc_829E565C;
	// li r11,6
	ctx.r11.s64 = 6;
loc_829E5638:
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r10,r27,12
	ctx.r10.s64 = ctx.r27.s64 + 12;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_829E5644:
	// bl 0x82369ab0
	ctx.lr = 0x829E5648;
	sub_82369AB0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// blt cr6,0x829e566c
	if (cr6.lt) goto loc_829E566C;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// b 0x829e5674
	goto loc_829E5674;
loc_829E565C:
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// blt cr6,0x829e5638
	if (cr6.lt) goto loc_829E5638;
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x829e5644
	goto loc_829E5644;
loc_829E566C:
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
loc_829E5674:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e5688
	if (!cr0.eq) goto loc_829E5688;
loc_829E567C:
	// li r11,4
	ctx.r11.s64 = 4;
loc_829E5680:
	// stw r11,252(r29)
	PPC_STORE_U32(ctx.r29.u32 + 252, ctx.r11.u32);
	// b 0x829e579c
	goto loc_829E579C;
loc_829E5688:
	// bl 0x8236b3a8
	ctx.lr = 0x829E568C;
	sub_8236B3A8(ctx, base);
	// lwz r28,256(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + 256);
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(ctx.r31.s32, 5, xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bge cr6,0x829e56d4
	if (!cr6.lt) goto loc_829E56D4;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(ctx.r31.s32, 3, xer);
	// beq cr6,0x829e56d4
	if (cr6.eq) goto loc_829E56D4;
	// cmpwi cr6,r28,39
	cr6.compare<int32_t>(ctx.r28.s32, 39, xer);
	// blt cr6,0x829e56bc
	if (cr6.lt) goto loc_829E56BC;
	// cmpwi cr6,r28,40
	cr6.compare<int32_t>(ctx.r28.s32, 40, xer);
	// bgt cr6,0x829e56bc
	if (cr6.gt) goto loc_829E56BC;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x829e56c4
	goto loc_829E56C4;
loc_829E56BC:
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// bge cr6,0x829e56d4
	if (!cr6.lt) goto loc_829E56D4;
loc_829E56C4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r3
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x829e56d8
	goto loc_829E56D8;
loc_829E56D4:
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
loc_829E56D8:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// cmpwi cr6,r28,39
	cr6.compare<int32_t>(ctx.r28.s32, 39, xer);
	// blt cr6,0x829e56f4
	if (cr6.lt) goto loc_829E56F4;
	// cmpwi cr6,r28,40
	cr6.compare<int32_t>(ctx.r28.s32, 40, xer);
	// bgt cr6,0x829e56f4
	if (cr6.gt) goto loc_829E56F4;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x829e56fc
	goto loc_829E56FC;
loc_829E56F4:
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(ctx.r11.s32, 38, xer);
	// bge cr6,0x829e567c
	if (!cr6.lt) goto loc_829E567C;
loc_829E56FC:
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r10,r27,4
	ctx.r10.s64 = ctx.r27.s64 + 4;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bge cr6,0x829e567c
	if (!cr6.lt) goto loc_829E567C;
	// li r3,380
	ctx.r3.s64 = 380;
	// bl 0x821b0158
	ctx.lr = 0x829E5718;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e576c
	if (cr0.eq) goto loc_829E576C;
	// li r8,16
	ctx.r8.s64 = 16;
	// stb r30,135(r1)
	PPC_STORE_U8(ctx.r1.u32 + 135, ctx.r30.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,127(r1)
	PPC_STORE_U8(ctx.r1.u32 + 127, ctx.r30.u8);
	// stw r8,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r29,260
	ctx.r9.s64 = ctx.r29.s64 + 260;
	// stb r11,119(r1)
	PPC_STORE_U8(ctx.r1.u32 + 119, ctx.r11.u8);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// stb r30,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r30.u8);
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82364f48
	ctx.lr = 0x829E5764;
	sub_82364F48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829e5770
	goto loc_829E5770;
loc_829E576C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829E5770:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e5780
	if (cr6.eq) goto loc_829E5780;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E5780;
	sub_821B1B88(ctx, base);
loc_829E5780:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x829e5680
	goto loc_829E5680;
loc_829E5788:
	// bl 0x821b3fd0
	ctx.lr = 0x829E578C;
	sub_821B3FD0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,58(r3)
	PPC_STORE_U8(ctx.r3.u32 + 58, ctx.r11.u8);
	// stw r10,252(r29)
	PPC_STORE_U32(ctx.r29.u32 + 252, ctx.r10.u32);
loc_829E579C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E57A4"))) PPC_WEAK_FUNC(sub_829E57A4);
PPC_FUNC_IMPL(__imp__sub_829E57A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E57A8"))) PPC_WEAK_FUNC(sub_829E57A8);
PPC_FUNC_IMPL(__imp__sub_829E57A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x829e57d8
	if (!cr6.eq) goto loc_829E57D8;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x829e57c8
	if (!cr6.eq) goto loc_829E57C8;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x829e57d4
	goto loc_829E57D4;
loc_829E57C8:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x829e57d8
	if (!cr6.eq) goto loc_829E57D8;
	// li r11,5
	ctx.r11.s64 = 5;
loc_829E57D4:
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
loc_829E57D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E57E0"))) PPC_WEAK_FUNC(sub_829E57E0);
PPC_FUNC_IMPL(__imp__sub_829E57E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E57E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r10,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r10.u8);
	// li r8,13
	ctx.r8.s64 = 13;
	// stb r30,19(r3)
	PPC_STORE_U8(ctx.r3.u32 + 19, ctx.r30.u8);
	// stb r29,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r8,18(r3)
	PPC_STORE_U8(ctx.r3.u32 + 18, ctx.r8.u8);
	// addi r11,r3,16
	ctx.r11.s64 = ctx.r3.s64 + 16;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r7,r3,5
	ctx.r7.s64 = ctx.r3.s64 + 5;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r30,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r30.u8);
loc_829E5828:
	// stbx r30,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r30.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x829e5828
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5828;
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stb r30,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r30.u8);
	// stb r30,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r30.u8);
	// stb r30,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r30.u8);
	// stb r30,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r30.u8);
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// stb r29,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r29.u8);
	// stb r8,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r8.u8);
	// stb r30,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r30.u8);
	// addi r11,r31,20
	ctx.r11.s64 = ctx.r31.s64 + 20;
	// stb r29,20(r31)
	PPC_STORE_U8(ctx.r31.u32 + 20, ctx.r29.u8);
	// stb r30,21(r31)
	PPC_STORE_U8(ctx.r31.u32 + 21, ctx.r30.u8);
	// addi r3,r11,20
	ctx.r3.s64 = ctx.r11.s64 + 20;
	// stb r30,22(r31)
	PPC_STORE_U8(ctx.r31.u32 + 22, ctx.r30.u8);
	// stb r30,23(r31)
	PPC_STORE_U8(ctx.r31.u32 + 23, ctx.r30.u8);
	// stb r29,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r29.u8);
	// stb r30,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r30.u8);
	// sth r30,26(r31)
	PPC_STORE_U16(ctx.r31.u32 + 26, ctx.r30.u16);
	// sth r30,28(r31)
	PPC_STORE_U16(ctx.r31.u32 + 28, ctx.r30.u16);
	// stb r30,30(r31)
	PPC_STORE_U8(ctx.r31.u32 + 30, ctx.r30.u8);
	// stw r29,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r29.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// bl 0x82297358
	ctx.lr = 0x829E5890;
	sub_82297358(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// bl 0x82298e78
	ctx.lr = 0x829E589C;
	sub_82298E78(ctx, base);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 197, ctx.r30.u8);
	// stb r30,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r30.u8);
	// stw r30,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r30.u32);
	// stw r30,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r30.u32);
	// stb r11,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r11.u8);
	// stb r30,208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 208, ctx.r30.u8);
	// stb r30,209(r31)
	PPC_STORE_U8(ctx.r31.u32 + 209, ctx.r30.u8);
	// stb r30,210(r31)
	PPC_STORE_U8(ctx.r31.u32 + 210, ctx.r30.u8);
	// stb r29,211(r31)
	PPC_STORE_U8(ctx.r31.u32 + 211, ctx.r29.u8);
	// stb r29,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r29.u8);
	// stb r29,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r29.u8);
	// stb r30,214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 214, ctx.r30.u8);
	// stb r29,215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 215, ctx.r29.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E58E4"))) PPC_WEAK_FUNC(sub_829E58E4);
PPC_FUNC_IMPL(__imp__sub_829E58E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E58E8"))) PPC_WEAK_FUNC(sub_829E58E8);
PPC_FUNC_IMPL(__imp__sub_829E58E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E58F0;
	__savegprlr_26(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r6,r3,12
	ctx.r6.s64 = ctx.r3.s64 + 12;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// stb r11,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r11.u8);
	// addi r4,r3,6
	ctx.r4.s64 = ctx.r3.s64 + 6;
	// li r31,2
	ctx.r31.s64 = 2;
loc_829E590C:
	// li r9,32
	ctx.r9.s64 = 32;
	// sth r11,0(r4)
	PPC_STORE_U16(ctx.r4.u32 + 0, ctx.r11.u16);
	// stb r11,-2(r6)
	PPC_STORE_U8(ctx.r6.u32 + -2, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
	// addi r5,r7,292
	ctx.r5.s64 = ctx.r7.s64 + 292;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829E5928:
	// add r9,r7,r10
	ctx.r9.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r8,r7,r10
	ctx.r8.u64 = ctx.r7.u64 + ctx.r10.u64;
	// addi r30,r9,50
	ctx.r30.s64 = ctx.r9.s64 + 50;
	// add r9,r7,r3
	ctx.r9.u64 = ctx.r7.u64 + ctx.r3.u64;
	// addi r29,r8,36
	ctx.r29.s64 = ctx.r8.s64 + 36;
	// rlwinm r8,r30,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r28,r9,r10
	ctx.r28.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r29,r29,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r27,r5,r10
	ctx.r27.u64 = ctx.r5.u64 + ctx.r10.u64;
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// stb r11,14(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14, ctx.r11.u8);
	// add r26,r9,r10
	ctx.r26.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stb r11,78(r28)
	PPC_STORE_U8(ctx.r28.u32 + 78, ctx.r11.u8);
	// add r30,r9,r10
	ctx.r30.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r28,r9,r10
	ctx.r28.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stwx r11,r29,r3
	PPC_STORE_U32(ctx.r29.u32 + ctx.r3.u32, ctx.r11.u32);
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r29,r27,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r11,0(r8)
	PPC_STORE_U8(ctx.r8.u32 + 0, ctx.r11.u8);
	// stb r11,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r11,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r11.u8);
	// stb r11,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r11.u8);
	// stw r11,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r11.u32);
	// stb r11,912(r26)
	PPC_STORE_U8(ctx.r26.u32 + 912, ctx.r11.u8);
	// stb r11,976(r30)
	PPC_STORE_U8(ctx.r30.u32 + 976, ctx.r11.u8);
	// stb r11,1040(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1040, ctx.r11.u8);
	// stb r11,1104(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1104, ctx.r11.u8);
	// stwx r11,r29,r3
	PPC_STORE_U32(ctx.r29.u32 + ctx.r3.u32, ctx.r11.u32);
	// bdnz 0x829e5928
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5928;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r7,r7,32
	ctx.r7.s64 = ctx.r7.s64 + 32;
	// bne 0x829e590c
	if (!cr0.eq) goto loc_829E590C;
	// stb r11,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r11.u8);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E59C0"))) PPC_WEAK_FUNC(sub_829E59C0);
PPC_FUNC_IMPL(__imp__sub_829E59C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E59C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// li r30,1
	ctx.r30.s64 = 1;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
loc_829E59E0:
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82294d88
	ctx.lr = 0x829E59EC;
	sub_82294D88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,1352
	ctx.r31.s64 = ctx.r31.s64 + 1352;
	// bge 0x829e59e0
	if (!cr0.lt) goto loc_829E59E0;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 1;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stb r8,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r8.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829E5A10:
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829e5a10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5A10;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5A28"))) PPC_WEAK_FUNC(sub_829E5A28);
PPC_FUNC_IMPL(__imp__sub_829E5A28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E5A30;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x829e5a54
	if (!cr6.eq) goto loc_829E5A54;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// b 0x829e5a58
	goto loc_829E5A58;
loc_829E5A54:
	// addi r11,r5,255
	ctx.r11.s64 = ctx.r5.s64 + 255;
loc_829E5A58:
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x829e5a70
	if (cr6.lt) goto loc_829E5A70;
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
loc_829E5A70:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r3,r31,20
	ctx.r3.s64 = ctx.r31.s64 + 20;
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// addi r7,r11,679
	ctx.r7.s64 = ctx.r11.s64 + 679;
	// subfe r9,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	// add r8,r10,r4
	ctx.r8.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mulli r10,r9,160
	ctx.r10.s64 = ctx.r9.s64 * 160;
	// add r30,r10,r4
	ctx.r30.u64 = ctx.r10.u64 + ctx.r4.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// lbz r10,3260(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3260);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stb r10,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r10.u8);
	// li r5,40
	ctx.r5.s64 = 40;
	// lbz r10,3261(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3261);
	// addi r4,r11,2748
	ctx.r4.s64 = ctx.r11.s64 + 2748;
	// stb r10,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r10.u8);
	// addi r29,r30,3260
	ctx.r29.s64 = ctx.r30.s64 + 3260;
	// lbz r11,3262(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3262);
	// stb r11,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r11.u8);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lwz r11,3264(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3264);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lbz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 0);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// lbz r11,1(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// lbz r11,2(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 2);
	// stb r11,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r11.u8);
	// lbz r11,3(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// stb r11,19(r31)
	PPC_STORE_U8(ctx.r31.u32 + 19, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829E5B00;
	sub_82A12C20(ctx, base);
	// addi r4,r29,8
	ctx.r4.s64 = ctx.r29.s64 + 8;
	// addi r3,r31,64
	ctx.r3.s64 = ctx.r31.s64 + 64;
	// li r5,132
	ctx.r5.s64 = 132;
	// bl 0x82a12c20
	ctx.lr = 0x829E5B10;
	sub_82A12C20(ctx, base);
	// lbz r11,3401(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3401);
	// stb r11,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r11.u8);
	// lbz r11,3402(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3402);
	// stb r11,197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 197, ctx.r11.u8);
	// lbz r11,3403(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3403);
	// stb r11,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r11.u8);
	// lwz r11,3404(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3404);
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// lwz r11,3408(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 3408);
	// stw r11,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r11.u32);
	// lbz r11,3263(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3263);
	// stb r11,60(r31)
	PPC_STORE_U8(ctx.r31.u32 + 60, ctx.r11.u8);
	// lbz r11,3400(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3400);
	// stb r11,208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 208, ctx.r11.u8);
	// lbz r11,3412(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3412);
	// stb r11,209(r31)
	PPC_STORE_U8(ctx.r31.u32 + 209, ctx.r11.u8);
	// lbz r11,3413(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3413);
	// stb r11,210(r31)
	PPC_STORE_U8(ctx.r31.u32 + 210, ctx.r11.u8);
	// lbz r11,3414(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3414);
	// stb r11,211(r31)
	PPC_STORE_U8(ctx.r31.u32 + 211, ctx.r11.u8);
	// lbz r11,3415(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3415);
	// stb r11,212(r31)
	PPC_STORE_U8(ctx.r31.u32 + 212, ctx.r11.u8);
	// lbz r11,3416(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3416);
	// stb r11,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r11.u8);
	// lbz r11,3417(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3417);
	// stb r11,214(r31)
	PPC_STORE_U8(ctx.r31.u32 + 214, ctx.r11.u8);
	// lbz r11,3418(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 3418);
	// stb r11,215(r31)
	PPC_STORE_U8(ctx.r31.u32 + 215, ctx.r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5B88"))) PPC_WEAK_FUNC(sub_829E5B88);
PPC_FUNC_IMPL(__imp__sub_829E5B88) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x829E5B90;
	__savegprlr_23(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x82293cc0
	ctx.lr = 0x829E5BA4;
	sub_82293CC0(ctx, base);
	// lbz r10,12(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// lbz r9,13(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13);
	// lbz r7,14(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 14);
	// lwz r6,8(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// stb r9,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r9.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// ble cr6,0x829e5bd4
	if (!cr6.gt) goto loc_829E5BD4;
	// li r11,7
	ctx.r11.s64 = 7;
loc_829E5BD4:
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// lbz r9,16(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r4,r31,20
	ctx.r4.s64 = ctx.r31.s64 + 20;
	// addi r10,r30,679
	ctx.r10.s64 = ctx.r30.s64 + 679;
	// mulli r11,r30,40
	ctx.r11.s64 = ctx.r30.s64 * 40;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + ctx.r29.u64;
	// addi r3,r11,2748
	ctx.r3.s64 = ctx.r11.s64 + 2748;
	// li r5,40
	ctx.r5.s64 = 40;
	// stbx r9,r10,r29
	PPC_STORE_U8(ctx.r10.u32 + ctx.r29.u32, ctx.r9.u8);
	// lbz r11,17(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17);
	// stb r11,1(r8)
	PPC_STORE_U8(ctx.r8.u32 + 1, ctx.r11.u8);
	// addi r11,r31,16
	ctx.r11.s64 = ctx.r31.s64 + 16;
	// lbz r11,18(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 18);
	// stb r11,2(r8)
	PPC_STORE_U8(ctx.r8.u32 + 2, ctx.r11.u8);
	// lbz r11,19(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 19);
	// stb r11,3(r8)
	PPC_STORE_U8(ctx.r8.u32 + 3, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829E5C20;
	sub_82A12C20(ctx, base);
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// li r5,132
	ctx.r5.s64 = 132;
	// bl 0x82a12c20
	ctx.lr = 0x829E5C30;
	sub_82A12C20(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// rlwinm r7,r30,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// lwz r3,204(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 204);
	// subfc r5,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r5.s64 = ctx.r30.s64 - ctx.r11.s64;
	// lbz r10,196(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 196);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lbz r9,197(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 197);
	// lbz r8,198(r31)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r31.u32 + 198);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r6,200(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 200);
	// lbz r28,60(r31)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r31.u32 + 60);
	// li r5,160
	ctx.r5.s64 = 160;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// lbz r27,208(r31)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r31.u32 + 208);
	// lbz r7,209(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 209);
	// lbz r26,210(r31)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r31.u32 + 210);
	// mulli r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 * 160;
	// lbz r30,211(r31)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r31.u32 + 211);
	// lbz r25,212(r31)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r31.u32 + 212);
	// lbz r24,213(r31)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r31.u32 + 213);
	// lbz r23,214(r31)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r31.u32 + 214);
	// lbz r31,215(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 215);
	// stw r3,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// stb r10,221(r1)
	PPC_STORE_U8(ctx.r1.u32 + 221, ctx.r10.u8);
	// stb r9,222(r1)
	PPC_STORE_U8(ctx.r1.u32 + 222, ctx.r9.u8);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stb r8,223(r1)
	PPC_STORE_U8(ctx.r1.u32 + 223, ctx.r8.u8);
	// stw r6,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r6.u32);
	// addi r3,r11,3260
	ctx.r3.s64 = ctx.r11.s64 + 3260;
	// stb r28,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r28.u8);
	// stb r27,220(r1)
	PPC_STORE_U8(ctx.r1.u32 + 220, ctx.r27.u8);
	// stb r7,232(r1)
	PPC_STORE_U8(ctx.r1.u32 + 232, ctx.r7.u8);
	// stb r26,233(r1)
	PPC_STORE_U8(ctx.r1.u32 + 233, ctx.r26.u8);
	// stb r30,234(r1)
	PPC_STORE_U8(ctx.r1.u32 + 234, ctx.r30.u8);
	// stb r25,235(r1)
	PPC_STORE_U8(ctx.r1.u32 + 235, ctx.r25.u8);
	// stb r24,236(r1)
	PPC_STORE_U8(ctx.r1.u32 + 236, ctx.r24.u8);
	// stb r23,237(r1)
	PPC_STORE_U8(ctx.r1.u32 + 237, ctx.r23.u8);
	// stb r31,238(r1)
	PPC_STORE_U8(ctx.r1.u32 + 238, ctx.r31.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829E5CD0;
	sub_82A12C20(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5CD8"))) PPC_WEAK_FUNC(sub_829E5CD8);
PPC_FUNC_IMPL(__imp__sub_829E5CD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x829E5CE0;
	__savegprlr_15(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r5,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r5.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,12
	ctx.r8.s64 = ctx.r3.s64 + 12;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829E5CF8:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r7,r7,r4
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r7.u32 + ctx.r4.u32);
	// sthu r7,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r7.u16);
	ctx.r10.u32 = ea;
	// lbz r9,2714(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2714);
	// stbx r9,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829e5cf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5CF8;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,10
	ctx.r9.s64 = ctx.r3.s64 + 10;
loc_829E5D28:
	// li r8,6
	ctx.r8.s64 = 6;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// li r6,0
	ctx.r6.s64 = 0;
	// add r7,r10,r4
	ctx.r7.u64 = ctx.r10.u64 + ctx.r4.u64;
	// stbx r6,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r6.u8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_829E5D44:
	// lbz r8,2712(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2712);
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// lbzx r5,r9,r11
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// srw r8,r8,r6
	ctx.r8.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r6.u8 & 0x3F));
	// clrlwi r8,r8,31
	ctx.r8.u64 = ctx.r8.u32 & 0x1;
	// slw r8,r8,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stbx r8,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r8.u8);
	// bdnz 0x829e5d44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5D44;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x829e5d28
	if (cr6.lt) goto loc_829E5D28;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
loc_829E5D80:
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r8,r27,24
	ctx.r8.u64 = ctx.r27.u32 & 0xFF;
	// rlwinm r29,r27,5,19,26
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 5) & 0x1FE0;
	// addi r28,r6,292
	ctx.r28.s64 = ctx.r6.s64 + 292;
	// li r5,32
	ctx.r5.s64 = 32;
loc_829E5D94:
	// addi r9,r8,143
	ctx.r9.s64 = ctx.r8.s64 + 143;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r9,5,0,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r9,r6,r3
	ctx.r9.u64 = ctx.r6.u64 + ctx.r3.u64;
	// add r30,r7,r10
	ctx.r30.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r26,r9,r11
	ctx.r26.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r31,r8,145
	ctx.r31.s64 = ctx.r8.s64 + 145;
	// add r7,r29,r10
	ctx.r7.u64 = ctx.r29.u64 + ctx.r10.u64;
	// rlwinm r31,r31,5,0,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 5) & 0xFFFFFFE0;
	// lbzx r25,r30,r4
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r4.u32);
	// add r30,r6,r11
	ctx.r30.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r24,r31,r10
	ctx.r24.u64 = ctx.r31.u64 + ctx.r10.u64;
	// addi r23,r7,620
	ctx.r23.s64 = ctx.r7.s64 + 620;
	// add r31,r6,r11
	ctx.r31.u64 = ctx.r6.u64 + ctx.r11.u64;
	// addi r22,r30,50
	ctx.r22.s64 = ctx.r30.s64 + 50;
	// stb r25,14(r26)
	PPC_STORE_U8(ctx.r26.u32 + 14, ctx.r25.u8);
	// rlwinm r30,r23,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r25,r31,36
	ctx.r25.s64 = ctx.r31.s64 + 36;
	// addi r23,r8,171
	ctx.r23.s64 = ctx.r8.s64 + 171;
	// rlwinm r31,r22,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 3) & 0xFFFFFFF8;
	// add r22,r30,r4
	ctx.r22.u64 = ctx.r30.u64 + ctx.r4.u64;
	// addi r20,r8,173
	ctx.r20.s64 = ctx.r8.s64 + 173;
	// rlwinm r30,r23,5,0,26
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 5) & 0xFFFFFFE0;
	// add r19,r31,r3
	ctx.r19.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r26,r7,1176
	ctx.r26.s64 = ctx.r7.s64 + 1176;
	// addi r23,r8,175
	ctx.r23.s64 = ctx.r8.s64 + 175;
	// rlwinm r31,r20,5,0,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 5) & 0xFFFFFFE0;
	// add r20,r30,r10
	ctx.r20.u64 = ctx.r30.u64 + ctx.r10.u64;
	// add r21,r9,r11
	ctx.r21.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r18,r8,177
	ctx.r18.s64 = ctx.r8.s64 + 177;
	// rlwinm r26,r26,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r30,r23,5,0,26
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 5) & 0xFFFFFFE0;
	// add r23,r31,r10
	ctx.r23.u64 = ctx.r31.u64 + ctx.r10.u64;
	// rlwinm r25,r25,2,0,29
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r18,5,0,26
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 5) & 0xFFFFFFE0;
	// add r30,r30,r10
	ctx.r30.u64 = ctx.r30.u64 + ctx.r10.u64;
	// lbzx r24,r24,r4
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r24.u32 + ctx.r4.u32);
	// add r10,r31,r10
	ctx.r10.u64 = ctx.r31.u64 + ctx.r10.u64;
	// add r17,r9,r11
	ctx.r17.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r16,r9,r11
	ctx.r16.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r18,r9,r11
	ctx.r18.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r7,r7,1434
	ctx.r7.s64 = ctx.r7.s64 + 1434;
	// stb r24,78(r21)
	PPC_STORE_U8(ctx.r21.u32 + 78, ctx.r24.u8);
	// add r15,r28,r11
	ctx.r15.u64 = ctx.r28.u64 + ctx.r11.u64;
	// lwzx r31,r26,r4
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r4.u32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stwx r31,r25,r3
	PPC_STORE_U32(ctx.r25.u32 + ctx.r3.u32, ctx.r31.u32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r31,0(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// rlwinm r26,r15,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r31.u32);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// lwz r31,4(r22)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r22.u32 + 4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r31,4(r19)
	PPC_STORE_U32(ctx.r19.u32 + 4, ctx.r31.u32);
	// lbzx r31,r20,r4
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r20.u32 + ctx.r4.u32);
	// stb r31,912(r17)
	PPC_STORE_U8(ctx.r17.u32 + 912, ctx.r31.u8);
	// lbzx r31,r23,r4
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r23.u32 + ctx.r4.u32);
	// stb r31,976(r16)
	PPC_STORE_U8(ctx.r16.u32 + 976, ctx.r31.u8);
	// lbzx r31,r30,r4
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r4.u32);
	// stb r31,1040(r18)
	PPC_STORE_U8(ctx.r18.u32 + 1040, ctx.r31.u8);
	// lbzx r10,r10,r4
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r4.u32);
	// stb r10,1104(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1104, ctx.r10.u8);
	// lwzx r10,r7,r4
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// stwx r10,r26,r3
	PPC_STORE_U32(ctx.r26.u32 + ctx.r3.u32, ctx.r10.u32);
	// bne 0x829e5d94
	if (!cr0.eq) goto loc_829E5D94;
	// addi r6,r6,32
	ctx.r6.s64 = ctx.r6.s64 + 32;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r6,64
	cr6.compare<int32_t>(ctx.r6.s32, 64, xer);
	// blt cr6,0x829e5d80
	if (cr6.lt) goto loc_829E5D80;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E5EB0"))) PPC_WEAK_FUNC(sub_829E5EB0);
PPC_FUNC_IMPL(__imp__sub_829E5EB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x829E5EB8;
	__savegprlr_16(ctx, base);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,6
	ctx.r10.s64 = ctx.r3.s64 + 6;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_829E5EC8:
	// lbz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x829e5edc
	if (cr0.eq) goto loc_829E5EDC;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x829e5ee4
	if (!cr6.eq) goto loc_829E5EE4;
loc_829E5EDC:
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// bne cr6,0x829e5f08
	if (!cr6.eq) goto loc_829E5F08;
loc_829E5EE4:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lhz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// add r7,r11,r3
	ctx.r7.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r6,r9,1
	ctx.r6.s64 = ctx.r9.s64 + 1;
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r8,r6,r4
	PPC_STORE_U16(ctx.r6.u32 + ctx.r4.u32, ctx.r8.u16);
	// lbz r8,12(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 12);
	// stb r8,2714(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2714, ctx.r8.u8);
loc_829E5F08:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// bdnz 0x829e5ec8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5EC8;
	// li r11,2
	ctx.r11.s64 = 2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E5F1C:
	// bdnz 0x829e5f1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5F1C;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
loc_829E5F28:
	// li r10,32
	ctx.r10.s64 = 32;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r21,r22,292
	ctx.r21.s64 = ctx.r22.s64 + 292;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829E5F38:
	// add r8,r22,r11
	ctx.r8.u64 = ctx.r22.u64 + ctx.r11.u64;
	// lbz r9,4(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// add r10,r22,r3
	ctx.r10.u64 = ctx.r22.u64 + ctx.r3.u64;
	// addi r8,r8,36
	ctx.r8.s64 = ctx.r8.s64 + 36;
	// add r6,r22,r11
	ctx.r6.u64 = ctx.r22.u64 + ctx.r11.u64;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r6,r6,50
	ctx.r6.s64 = ctx.r6.s64 + 50;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r29,r6,3,0,28
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lbz r6,14(r5)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r5.u32 + 14);
	// add r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r30,r21,r11
	ctx.r30.u64 = ctx.r21.u64 + ctx.r11.u64;
	// lbz r5,78(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 78);
	// add r27,r10,r11
	ctx.r27.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwzx r31,r8,r3
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// add r26,r10,r11
	ctx.r26.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// ldx r30,r29,r3
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r29.u32 + ctx.r3.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r29,912(r28)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r28.u32 + 912);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lbz r28,976(r27)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r27.u32 + 976);
	// lbz r27,1040(r26)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1040);
	// lwzx r26,r8,r3
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// lbz r23,1104(r10)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1104);
	// beq 0x829e6028
	if (cr0.eq) goto loc_829E6028;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x829e6028
	if (cr6.eq) goto loc_829E6028;
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r25,r9,143
	ctx.r25.s64 = ctx.r9.s64 + 143;
	// rlwinm r8,r7,5,19,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FE0;
	// rlwinm r24,r25,5,0,26
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r25,r9,145
	ctx.r25.s64 = ctx.r9.s64 + 145;
	// add r24,r24,r10
	ctx.r24.u64 = ctx.r24.u64 + ctx.r10.u64;
	// rlwinm r25,r25,5,0,26
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r23,r9,171
	ctx.r23.s64 = ctx.r9.s64 + 171;
	// addi r20,r9,173
	ctx.r20.s64 = ctx.r9.s64 + 173;
	// stbx r6,r24,r4
	PPC_STORE_U8(ctx.r24.u32 + ctx.r4.u32, ctx.r6.u8);
	// add r24,r25,r10
	ctx.r24.u64 = ctx.r25.u64 + ctx.r10.u64;
	// addi r19,r8,1176
	ctx.r19.s64 = ctx.r8.s64 + 1176;
	// addi r18,r8,620
	ctx.r18.s64 = ctx.r8.s64 + 620;
	// addi r9,r9,175
	ctx.r9.s64 = ctx.r9.s64 + 175;
	// rlwinm r25,r23,5,0,26
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 5) & 0xFFFFFFE0;
	// stbx r5,r24,r4
	PPC_STORE_U8(ctx.r24.u32 + ctx.r4.u32, ctx.r5.u8);
	// rlwinm r23,r19,2,0,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r20,5,0,26
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 5) & 0xFFFFFFE0;
	// rlwinm r5,r18,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r25,r25,r10
	ctx.r25.u64 = ctx.r25.u64 + ctx.r10.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// stwx r31,r23,r4
	PPC_STORE_U32(ctx.r23.u32 + ctx.r4.u32, ctx.r31.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stdx r30,r5,r4
	PPC_STORE_U64(ctx.r5.u32 + ctx.r4.u32, ctx.r30.u64);
	// stbx r29,r25,r4
	PPC_STORE_U8(ctx.r25.u32 + ctx.r4.u32, ctx.r29.u8);
	// stbx r28,r6,r4
	PPC_STORE_U8(ctx.r6.u32 + ctx.r4.u32, ctx.r28.u8);
	// stbx r27,r10,r4
	PPC_STORE_U8(ctx.r10.u32 + ctx.r4.u32, ctx.r27.u8);
	// b 0x829e60b8
	goto loc_829E60B8;
loc_829E6028:
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bne cr6,0x829e60c8
	if (!cr6.eq) goto loc_829E60C8;
	// clrlwi r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r25,r9,143
	ctx.r25.s64 = ctx.r9.s64 + 143;
	// rlwinm r8,r7,5,19,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0x1FE0;
	// rlwinm r24,r25,5,0,26
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r25,r9,145
	ctx.r25.s64 = ctx.r9.s64 + 145;
	// add r24,r24,r10
	ctx.r24.u64 = ctx.r24.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r20,r9,171
	ctx.r20.s64 = ctx.r9.s64 + 171;
	// rlwinm r25,r25,5,0,26
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r18,r8,1176
	ctx.r18.s64 = ctx.r8.s64 + 1176;
	// stbx r6,r24,r4
	PPC_STORE_U8(ctx.r24.u32 + ctx.r4.u32, ctx.r6.u8);
	// add r16,r25,r10
	ctx.r16.u64 = ctx.r25.u64 + ctx.r10.u64;
	// rlwinm r24,r20,5,0,26
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r19,r9,173
	ctx.r19.s64 = ctx.r9.s64 + 173;
	// rlwinm r20,r18,2,0,29
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r18.u32 | (ctx.r18.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r8,620
	ctx.r6.s64 = ctx.r8.s64 + 620;
	// addi r17,r9,175
	ctx.r17.s64 = ctx.r9.s64 + 175;
	// stbx r5,r16,r4
	PPC_STORE_U8(ctx.r16.u32 + ctx.r4.u32, ctx.r5.u8);
	// rlwinm r25,r19,5,0,26
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r19.u32 | (ctx.r19.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r9,r9,177
	ctx.r9.s64 = ctx.r9.s64 + 177;
	// rlwinm r19,r6,3,0,28
	ctx.r19.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r31,r20,r4
	PPC_STORE_U32(ctx.r20.u32 + ctx.r4.u32, ctx.r31.u32);
	// rlwinm r6,r17,5,0,26
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 5) & 0xFFFFFFE0;
	// add r5,r24,r10
	ctx.r5.u64 = ctx.r24.u64 + ctx.r10.u64;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// add r31,r25,r10
	ctx.r31.u64 = ctx.r25.u64 + ctx.r10.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// stdx r30,r19,r4
	PPC_STORE_U64(ctx.r19.u32 + ctx.r4.u32, ctx.r30.u64);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stbx r29,r5,r4
	PPC_STORE_U8(ctx.r5.u32 + ctx.r4.u32, ctx.r29.u8);
	// stbx r28,r31,r4
	PPC_STORE_U8(ctx.r31.u32 + ctx.r4.u32, ctx.r28.u8);
	// stbx r27,r6,r4
	PPC_STORE_U8(ctx.r6.u32 + ctx.r4.u32, ctx.r27.u8);
	// stbx r23,r10,r4
	PPC_STORE_U8(ctx.r10.u32 + ctx.r4.u32, ctx.r23.u8);
loc_829E60B8:
	// addi r8,r8,1434
	ctx.r8.s64 = ctx.r8.s64 + 1434;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r8,r26,24
	ctx.r8.u64 = ctx.r26.u32 & 0xFF;
	// stwx r8,r9,r4
	PPC_STORE_U32(ctx.r9.u32 + ctx.r4.u32, ctx.r8.u32);
loc_829E60C8:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x829e5f38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E5F38;
	// addi r22,r22,32
	ctx.r22.s64 = ctx.r22.s64 + 32;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r22,64
	cr6.compare<int32_t>(ctx.r22.s32, 64, xer);
	// blt cr6,0x829e5f28
	if (cr6.lt) goto loc_829E5F28;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E60E4"))) PPC_WEAK_FUNC(sub_829E60E4);
PPC_FUNC_IMPL(__imp__sub_829E60E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E60E8"))) PPC_WEAK_FUNC(sub_829E60E8);
PPC_FUNC_IMPL(__imp__sub_829E60E8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E60F0;
	__savegprlr_26(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
	// li r30,4
	ctx.r30.s64 = 4;
loc_829E6108:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,3100
	ctx.r4.s64 = ctx.r11.s64 + 3100;
	// bl 0x82a12c20
	ctx.lr = 0x829E613C;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,40
	ctx.r28.s64 = ctx.r28.s64 + 40;
	// bne 0x829e6108
	if (!cr0.eq) goto loc_829E6108;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r27,r31,4552
	ctx.r27.s64 = ctx.r31.s64 + 4552;
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// addi r9,r27,-1
	ctx.r9.s64 = ctx.r27.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E6160:
	// lbzu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r9.u32 = ea;
	// stbu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x829e6160
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E6160;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// addi r3,r31,3068
	ctx.r3.s64 = ctx.r31.s64 + 3068;
	// bl 0x822741a0
	ctx.lr = 0x829E6178;
	sub_822741A0(ctx, base);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
	// li r30,4
	ctx.r30.s64 = 4;
loc_829E6184:
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// li r5,40
	ctx.r5.s64 = 40;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r3,r11,3100
	ctx.r3.s64 = ctx.r11.s64 + 3100;
	// bl 0x82a12c20
	ctx.lr = 0x829E61B8;
	sub_82A12C20(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r28,r28,40
	ctx.r28.s64 = ctx.r28.s64 + 40;
	// bne 0x829e6184
	if (!cr0.eq) goto loc_829E6184;
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r1,79
	ctx.r10.s64 = ctx.r1.s64 + 79;
	// addi r9,r27,-1
	ctx.r9.s64 = ctx.r27.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E61D8:
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// stbu r11,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r11.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x829e61d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E61D8;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E61EC"))) PPC_WEAK_FUNC(sub_829E61EC);
PPC_FUNC_IMPL(__imp__sub_829E61EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E61F0"))) PPC_WEAK_FUNC(sub_829E61F0);
PPC_FUNC_IMPL(__imp__sub_829E61F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E61F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x829E620C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// addi r10,r10,30044
	ctx.r10.s64 = ctx.r10.s64 + 30044;
	// stb r30,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r30.u8);
	// addi r9,r9,30068
	ctx.r9.s64 = ctx.r9.s64 + 30068;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// addi r29,r31,100
	ctx.r29.s64 = ctx.r31.s64 + 100;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// addi r27,r31,84
	ctx.r27.s64 = ctx.r31.s64 + 84;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r9,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r9.u32);
	// bl 0x82276a18
	ctx.lr = 0x829E6250;
	sub_82276A18(ctx, base);
	// addi r28,r31,11872
	ctx.r28.s64 = ctx.r31.s64 + 11872;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x83253a4c
	ctx.lr = 0x829E625C;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539bc
	ctx.lr = 0x829E6264;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r30,11869(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11869, ctx.r30.u8);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// stb r30,11870(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11870, ctx.r30.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,11864(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11864, ctx.r11.u8);
	// stb r11,11867(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11867, ctx.r11.u8);
	// stw r30,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r30.u32);
	// stb r30,11865(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11865, ctx.r30.u8);
	// stb r30,11866(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11866, ctx.r30.u8);
	// stb r30,11868(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11868, ctx.r30.u8);
	// lwz r11,32468(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32468);
	// addis r4,r11,6
	ctx.r4.s64 = ctx.r11.s64 + 393216;
	// addi r4,r4,9500
	ctx.r4.s64 = ctx.r4.s64 + 9500;
	// bl 0x823732c8
	ctx.lr = 0x829E62A0;
	sub_823732C8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,-31904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -31904);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// stw r11,6092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6092, ctx.r11.u32);
	// bl 0x823b4cf8
	ctx.lr = 0x829E62BC;
	sub_823B4CF8(ctx, base);
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// lbz r11,19320(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 19320);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e62f0
	if (cr0.eq) goto loc_829E62F0;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r9,960
	ctx.r10.s64 = ctx.r9.s64 * 960;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// lbz r10,18992(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18992);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x829e62f0
	if (!cr6.eq) goto loc_829E62F0;
	// mulli r11,r11,960
	ctx.r11.s64 = ctx.r11.s64 * 960;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r30,r11,18768
	ctx.r30.s64 = ctx.r11.s64 + 18768;
loc_829E62F0:
	// stw r30,6096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6096, ctx.r30.u32);
	// lis r11,-32098
	ctx.r11.s64 = -2103574528;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// addi r4,r11,25544
	ctx.r4.s64 = ctx.r11.s64 + 25544;
	// bl 0x823b4080
	ctx.lr = 0x829E6304;
	sub_823B4080(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x832539ac
	ctx.lr = 0x829E630C;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E6318"))) PPC_WEAK_FUNC(sub_829E6318);
PPC_FUNC_IMPL(__imp__sub_829E6318) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// addi r11,r11,30044
	ctx.r11.s64 = ctx.r11.s64 + 30044;
	// addi r10,r10,30068
	ctx.r10.s64 = ctx.r10.s64 + 30068;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r10.u32);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-31904(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -31904);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e6368
	if (cr6.eq) goto loc_829E6368;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,6092(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6092);
	// bl 0x823b4d60
	ctx.lr = 0x829E6368;
	sub_823B4D60(ctx, base);
loc_829E6368:
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r10,r31,100
	ctx.r10.s64 = ctx.r31.s64 + 100;
	// addi r10,r10,2712
	ctx.r10.s64 = ctx.r10.s64 + 2712;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_829E6380:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829e6380
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E6380;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-15816
	ctx.r11.s64 = ctx.r11.s64 + -15816;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x829E639C;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e63ac
	if (cr0.eq) goto loc_829E63AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E63AC;
	sub_82A10550(ctx, base);
loc_829E63AC:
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

__attribute__((alias("__imp__sub_829E63C8"))) PPC_WEAK_FUNC(sub_829E63C8);
PPC_FUNC_IMPL(__imp__sub_829E63C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lwz r11,6096(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 6096);
	// lwz r10,332(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm r10,r10,2,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm r11,r11,2,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e63f0
	if (cr0.eq) goto loc_829E63F0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,11864(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11864, ctx.r11.u8);
loc_829E63F0:
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829e640c
	if (cr0.eq) goto loc_829E640C;
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e640c
	if (cr0.eq) goto loc_829E640C;
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// stb r11,11866(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11866, ctx.r11.u8);
loc_829E640C:
	// lwz r11,332(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 332);
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// rlwinm. r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbz r11,224(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// stb r11,11865(r4)
	PPC_STORE_U8(ctx.r4.u32 + 11865, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E642C"))) PPC_WEAK_FUNC(sub_829E642C);
PPC_FUNC_IMPL(__imp__sub_829E642C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E6430"))) PPC_WEAK_FUNC(sub_829E6430);
PPC_FUNC_IMPL(__imp__sub_829E6430) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x829E6438;
	__savegprlr_14(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-6896(r1)
	ea = -6896 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,11872
	ctx.r3.s64 = ctx.r3.s64 + 11872;
	// stw r3,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r3.u32);
	// bl 0x832539bc
	ctx.lr = 0x829E6450;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// lwz r3,11860(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 11860);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r30,-32236
	ctx.r30.s64 = -2112618496;
	// addi r21,r5,-16140
	ctx.r21.s64 = ctx.r5.s64 + -16140;
	// addi r20,r6,-16136
	ctx.r20.s64 = ctx.r6.s64 + -16136;
	// addi r19,r7,-16132
	ctx.r19.s64 = ctx.r7.s64 + -16132;
	// addi r18,r8,-16128
	ctx.r18.s64 = ctx.r8.s64 + -16128;
	// addi r17,r9,-16124
	ctx.r17.s64 = ctx.r9.s64 + -16124;
	// addi r16,r10,-16120
	ctx.r16.s64 = ctx.r10.s64 + -16120;
	// addi r15,r11,-16116
	ctx.r15.s64 = ctx.r11.s64 + -16116;
	// addi r22,r4,-16144
	ctx.r22.s64 = ctx.r4.s64 + -16144;
	// addi r25,r25,-16176
	ctx.r25.s64 = ctx.r25.s64 + -16176;
	// addi r24,r24,-16172
	ctx.r24.s64 = ctx.r24.s64 + -16172;
	// stw r22,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r22.u32);
	// addi r23,r23,-16168
	ctx.r23.s64 = ctx.r23.s64 + -16168;
	// stw r25,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r25.u32);
	// addi r26,r26,-16164
	ctx.r26.s64 = ctx.r26.s64 + -16164;
	// stw r24,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r24.u32);
	// addi r27,r27,-16160
	ctx.r27.s64 = ctx.r27.s64 + -16160;
	// stw r23,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r23.u32);
	// addi r28,r28,-16156
	ctx.r28.s64 = ctx.r28.s64 + -16156;
	// stw r26,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r26.u32);
	// addi r29,r29,-16152
	ctx.r29.s64 = ctx.r29.s64 + -16152;
	// stw r27,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r27.u32);
	// addi r30,r30,-16148
	ctx.r30.s64 = ctx.r30.s64 + -16148;
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r29,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r29.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r30,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r30.u32);
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// mr r7,r18
	ctx.r7.u64 = ctx.r18.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r5,r16
	ctx.r5.u64 = ctx.r16.u64;
	// mr r4,r15
	ctx.r4.u64 = ctx.r15.u64;
	// bl 0x823f99a8
	ctx.lr = 0x829E6518;
	sub_823F99A8(ctx, base);
	// lwz r11,11860(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 11860);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e6908
	if (cr6.lt) goto loc_829E6908;
	// beq cr6,0x829e69a4
	if (cr6.eq) goto loc_829E69A4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e67c4
	if (cr6.lt) goto loc_829E67C4;
	// beq cr6,0x829e656c
	if (cr6.eq) goto loc_829E656C;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// bne cr6,0x829e6c60
	if (!cr6.eq) goto loc_829E6C60;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r31,100
	ctx.r4.s64 = ctx.r31.s64 + 100;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// addis r3,r11,6
	ctx.r3.s64 = ctx.r11.s64 + 393216;
	// addi r3,r3,9500
	ctx.r3.s64 = ctx.r3.s64 + 9500;
	// bl 0x823732c8
	ctx.lr = 0x829E6554;
	sub_823732C8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E6568;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e6c60
	goto loc_829E6C60;
loc_829E656C:
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x829e57e0
	ctx.lr = 0x829E6574;
	sub_829E57E0(ctx, base);
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e58e8
	ctx.lr = 0x829E657C;
	sub_829E58E8(ctx, base);
	// addi r11,r1,1088
	ctx.r11.s64 = ctx.r1.s64 + 1088;
	// li r14,0
	ctx.r14.s64 = 0;
	// li r24,2
	ctx.r24.s64 = 2;
	// li r25,100
	ctx.r25.s64 = 100;
	// li r10,36
	ctx.r10.s64 = 36;
	// std r14,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r14.u64);
	// li r9,3
	ctx.r9.s64 = 3;
	// std r14,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r14.u64);
	// stw r14,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r14.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// li r11,120
	ctx.r11.s64 = 120;
	// stb r14,1113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1113, ctx.r14.u8);
	// li r30,4
	ctx.r30.s64 = 4;
	// stb r10,1108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1108, ctx.r10.u8);
	// li r26,1
	ctx.r26.s64 = 1;
	// stb r9,1109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1109, ctx.r9.u8);
	// stb r24,1110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1110, ctx.r24.u8);
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// stb r24,1111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1111, ctx.r24.u8);
	// stb r30,1112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1112, ctx.r30.u8);
	// stb r25,1114(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1114, ctx.r25.u8);
	// stb r25,1115(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1115, ctx.r25.u8);
	// sth r8,1116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 1116, ctx.r8.u16);
	// stb r26,2580(r1)
	PPC_STORE_U8(ctx.r1.u32 + 2580, ctx.r26.u8);
	// stw r11,2584(r1)
	PPC_STORE_U32(ctx.r1.u32 + 2584, ctx.r11.u32);
	// bl 0x8227dc48
	ctx.lr = 0x829E65E4;
	sub_8227DC48(ctx, base);
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// stw r30,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r30.u32);
	// bl 0x829e59c0
	ctx.lr = 0x829E65F0;
	sub_829E59C0(ctx, base);
	// addi r28,r31,100
	ctx.r28.s64 = ctx.r31.s64 + 100;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e5cd8
	ctx.lr = 0x829E6604;
	sub_829E5CD8(ctx, base);
	// addi r4,r31,3168
	ctx.r4.s64 = ctx.r31.s64 + 3168;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x822741a0
	ctx.lr = 0x829E6610;
	sub_822741A0(ctx, base);
	// lwz r11,5832(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 5832);
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
	// stb r24,4032(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4032, ctx.r24.u8);
	// addi r29,r1,4036
	ctx.r29.s64 = ctx.r1.s64 + 4036;
	// stw r11,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r11.u32);
loc_829E6624:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829E663C;
	sub_82373228(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,1352
	ctx.r29.s64 = ctx.r29.s64 + 1352;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x829e6624
	if (cr6.lt) goto loc_829E6624;
	// mr r27,r14
	ctx.r27.u64 = ctx.r14.u64;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_829E6654:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x829e5a28
	ctx.lr = 0x829E6664;
	sub_829E5A28(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r6,216
	ctx.r6.s64 = 216;
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6680;
	sub_823B5BF0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,8
	cr6.compare<uint32_t>(ctx.r30.u32, 8, xer);
	// ble cr6,0x829e6654
	if (!cr6.gt) goto loc_829E6654;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1424
	ctx.r6.s64 = 1424;
	// addi r5,r1,2608
	ctx.r5.s64 = ctx.r1.s64 + 2608;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829E66A8;
	sub_823B5BF0(ctx, base);
	// li r29,1508
	ctx.r29.s64 = 1508;
loc_829E66AC:
	// addic. r11,r29,-576
	xer.ca = ctx.r29.u32 > 575;
	ctx.r11.s64 = ctx.r29.s64 + -576;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,576
	ctx.r30.s64 = 576;
	// bgt 0x829e66bc
	if (cr0.gt) goto loc_829E66BC;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_829E66BC:
	// li r5,576
	ctx.r5.s64 = 576;
	// stw r26,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E66D0;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,1088
	ctx.r11.s64 = ctx.r1.s64 + 1088;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// stw r27,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r27.u32);
	// add r4,r27,r11
	ctx.r4.u64 = ctx.r27.u64 + ctx.r11.u64;
	// stw r30,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r30.u32);
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a12c20
	ctx.lr = 0x829E66EC;
	sub_82A12C20(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r6,588
	ctx.r6.s64 = 588;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6708;
	sub_823B5BF0(ctx, base);
	// subf. r29,r30,r29
	ctx.r29.s64 = ctx.r29.s64 - ctx.r30.s64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r27,r27,576
	ctx.r27.s64 = ctx.r27.s64 + 576;
	// bgt 0x829e66ac
	if (cr0.gt) goto loc_829E66AC;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,248
	ctx.r5.s64 = ctx.r1.s64 + 248;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6730;
	sub_823B5BF0(ctx, base);
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
	// li r30,2708
	ctx.r30.s64 = 2708;
loc_829E6738:
	// addic. r11,r30,-576
	xer.ca = ctx.r30.u32 > 575;
	ctx.r11.s64 = ctx.r30.s64 + -576;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,576
	ctx.r28.s64 = 576;
	// bgt 0x829e6748
	if (cr0.gt) goto loc_829E6748;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_829E6748:
	// li r5,576
	ctx.r5.s64 = 576;
	// stw r24,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E675C;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,4032
	ctx.r11.s64 = ctx.r1.s64 + 4032;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r29,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r29.u32);
	// add r4,r29,r11
	ctx.r4.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r28,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r28.u32);
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a12c20
	ctx.lr = 0x829E6778;
	sub_82A12C20(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r6,588
	ctx.r6.s64 = 588;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// li r4,254
	ctx.r4.s64 = 254;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6794;
	sub_823B5BF0(ctx, base);
	// subf. r30,r28,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r28.s64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,576
	ctx.r29.s64 = ctx.r29.s64 + 576;
	// bgt 0x829e6738
	if (cr0.gt) goto loc_829E6738;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r25,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r25.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// addi r10,r1,6740
	ctx.r10.s64 = ctx.r1.s64 + 6740;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_829E67B8:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829e67b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E67B8;
	// b 0x829e6c60
	goto loc_829E6C60;
loc_829E67C4:
	// lwz r11,6092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// lbz r10,11867(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e6c60
	if (!cr6.eq) goto loc_829E6C60;
	// li r14,0
	ctx.r14.s64 = 0;
	// stw r14,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r14.u32);
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
loc_829E67E4:
	// addi r14,r11,1
	ctx.r14.s64 = ctx.r11.s64 + 1;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// clrlwi r4,r14,24
	ctx.r4.u64 = ctx.r14.u32 & 0xFF;
	// bl 0x823b4828
	ctx.lr = 0x829E67F4;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e6828
	if (cr0.eq) goto loc_829E6828;
	// lwz r11,6092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// lbz r10,224(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e681c
	if (cr6.eq) goto loc_829E681C;
	// lbz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e6828
	if (!cr6.eq) goto loc_829E6828;
loc_829E681C:
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r11.u32);
loc_829E6828:
	// mr r11,r14
	ctx.r11.u64 = ctx.r14.u64;
	// cmplwi cr6,r14,8
	cr6.compare<uint32_t>(ctx.r14.u32, 8, xer);
	// blt cr6,0x829e67e4
	if (cr6.lt) goto loc_829E67E4;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lbz r9,11870(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11870);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r10,30032
	ctx.r10.s64 = ctx.r10.s64 + 30032;
	// addi r14,r11,24796
	ctx.r14.s64 = ctx.r11.s64 + 24796;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r10.u32);
	// bne 0x829e6858
	if (!cr0.eq) goto loc_829E6858;
	// stw r14,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r14.u32);
loc_829E6858:
	// lbz r11,11869(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11869);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e6868
	if (cr0.eq) goto loc_829E6868;
	// mr r14,r10
	ctx.r14.u64 = ctx.r10.u64;
loc_829E6868:
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// bl 0x823b3678
	ctx.lr = 0x829E6870;
	sub_823B3678(ctx, base);
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// mr r7,r15
	ctx.r7.u64 = ctx.r15.u64;
	// mr r8,r16
	ctx.r8.u64 = ctx.r16.u64;
	// lbz r5,11868(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11868);
	// subf r6,r11,r3
	ctx.r6.s64 = ctx.r3.s64 - ctx.r11.s64;
	// lwz r4,248(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 248);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r19,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r19.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r20,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r20.u32);
	// mr r3,r14
	ctx.r3.u64 = ctx.r14.u64;
	// stw r21,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r21.u32);
	// stw r22,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r22.u32);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stw r29,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r29.u32);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stw r27,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r27.u32);
	// stw r26,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// stw r23,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r23.u32);
	// stw r24,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r24.u32);
	// stw r25,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r25.u32);
	// bl 0x823f99a8
	ctx.lr = 0x829E68C8;
	sub_823F99A8(ctx, base);
	// lbz r11,11869(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11869);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e6c60
	if (cr0.eq) goto loc_829E6C60;
	// lbz r11,11870(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11870);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e6c60
	if (cr0.eq) goto loc_829E6C60;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// bl 0x823b3678
	ctx.lr = 0x829E68E8;
	sub_823B3678(ctx, base);
	// lwz r11,240(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 240);
	// lbz r10,11868(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11868);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x829e6c60
	if (cr6.lt) goto loc_829E6C60;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r11.u32);
	// b 0x829e6c60
	goto loc_829E6C60;
loc_829E6908:
	// lwz r11,6096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6096);
	// li r26,1
	ctx.r26.s64 = 1;
	// lbz r10,11867(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// lbz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 224);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e699c
	if (cr6.eq) goto loc_829E699C;
	// li r29,8
	ctx.r29.s64 = 8;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
loc_829E6928:
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// bl 0x823b4828
	ctx.lr = 0x829E6934;
	sub_823B4828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e6990
	if (cr0.eq) goto loc_829E6990;
	// lwz r11,6092(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// lbz r10,224(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 224);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e695c
	if (cr6.eq) goto loc_829E695C;
	// lbz r10,256(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 256);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e6990
	if (!cr6.eq) goto loc_829E6990;
loc_829E695C:
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x829e57e0
	ctx.lr = 0x829E6964;
	sub_829E57E0(ctx, base);
	// addi r4,r31,100
	ctx.r4.s64 = ctx.r31.s64 + 100;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x829e5a28
	ctx.lr = 0x829E6974;
	sub_829E5A28(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r4,11867(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// li r6,216
	ctx.r6.s64 = 216;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6990;
	sub_823B5BF0(ctx, base);
loc_829E6990:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x829e6928
	if (!cr0.eq) goto loc_829E6928;
loc_829E699C:
	// stw r26,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r26.u32);
	// b 0x829e69a8
	goto loc_829E69A8;
loc_829E69A4:
	// li r26,1
	ctx.r26.s64 = 1;
loc_829E69A8:
	// lwz r11,6096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6096);
	// li r24,2
	ctx.r24.s64 = 2;
	// lbz r10,11864(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11864);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,332(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// rlwinm r27,r10,2,31,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x1;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// beq 0x829e6b00
	if (cr0.eq) goto loc_829E6B00;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x829e6c5c
	if (cr0.eq) goto loc_829E6C5C;
	// lbz r9,224(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 224);
	// lbz r10,11867(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e6af4
	if (cr6.eq) goto loc_829E6AF4;
	// lbz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 256);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x829e6af4
	if (cr6.eq) goto loc_829E6AF4;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e58e8
	ctx.lr = 0x829E69F4;
	sub_829E58E8(ctx, base);
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x829e59c0
	ctx.lr = 0x829E69FC;
	sub_829E59C0(ctx, base);
	// addi r28,r31,100
	ctx.r28.s64 = ctx.r31.s64 + 100;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e5cd8
	ctx.lr = 0x829E6A10;
	sub_829E5CD8(ctx, base);
	// li r14,0
	ctx.r14.s64 = 0;
	// stb r24,4032(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4032, ctx.r24.u8);
	// addi r29,r1,4036
	ctx.r29.s64 = ctx.r1.s64 + 4036;
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
loc_829E6A20:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829E6A38;
	sub_82373228(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,1352
	ctx.r29.s64 = ctx.r29.s64 + 1352;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x829e6a20
	if (cr6.lt) goto loc_829E6A20;
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r4,11867(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r6,1424
	ctx.r6.s64 = 1424;
	// addi r5,r1,2608
	ctx.r5.s64 = ctx.r1.s64 + 2608;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6A64;
	sub_823B5BF0(ctx, base);
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
	// li r30,2708
	ctx.r30.s64 = 2708;
loc_829E6A6C:
	// addic. r11,r30,-576
	xer.ca = ctx.r30.u32 > 575;
	ctx.r11.s64 = ctx.r30.s64 + -576;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,576
	ctx.r28.s64 = 576;
	// bgt 0x829e6a7c
	if (cr0.gt) goto loc_829E6A7C;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_829E6A7C:
	// li r5,576
	ctx.r5.s64 = 576;
	// stw r24,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E6A90;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,4032
	ctx.r11.s64 = ctx.r1.s64 + 4032;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r29,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r29.u32);
	// add r4,r29,r11
	ctx.r4.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r28,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r28.u32);
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a12c20
	ctx.lr = 0x829E6AAC;
	sub_82A12C20(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r4,11867(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// li r6,588
	ctx.r6.s64 = 588;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6AC8;
	sub_823B5BF0(ctx, base);
	// subf. r30,r28,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r28.s64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,576
	ctx.r29.s64 = ctx.r29.s64 + 576;
	// bgt 0x829e6a6c
	if (cr0.gt) goto loc_829E6A6C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r1,6740
	ctx.r10.s64 = ctx.r1.s64 + 6740;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_829E6AE8:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829e6ae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E6AE8;
	// b 0x829e6c5c
	goto loc_829E6C5C;
loc_829E6AF4:
	// stb r26,11869(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11869, ctx.r26.u8);
	// stb r26,11870(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11870, ctx.r26.u8);
	// b 0x829e6c5c
	goto loc_829E6C5C;
loc_829E6B00:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e6c5c
	if (cr0.eq) goto loc_829E6C5C;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e58e8
	ctx.lr = 0x829E6B10;
	sub_829E58E8(ctx, base);
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x829e59c0
	ctx.lr = 0x829E6B18;
	sub_829E59C0(ctx, base);
	// addi r28,r31,100
	ctx.r28.s64 = ctx.r31.s64 + 100;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r3,r1,2608
	ctx.r3.s64 = ctx.r1.s64 + 2608;
	// bl 0x829e5cd8
	ctx.lr = 0x829E6B2C;
	sub_829E5CD8(ctx, base);
	// li r14,0
	ctx.r14.s64 = 0;
	// stb r27,4032(r1)
	PPC_STORE_U8(ctx.r1.u32 + 4032, ctx.r27.u8);
	// addi r29,r1,4036
	ctx.r29.s64 = ctx.r1.s64 + 4036;
	// mr r30,r14
	ctx.r30.u64 = ctx.r14.u64;
loc_829E6B3C:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// beq cr6,0x829e6b4c
	if (cr6.eq) goto loc_829E6B4C;
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(ctx.r27.s32, 1, xer);
	// bne cr6,0x829e6b54
	if (!cr6.eq) goto loc_829E6B54;
loc_829E6B4C:
	// cmpw cr6,r27,r30
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r30.s32, xer);
	// bne cr6,0x829e6b6c
	if (!cr6.eq) goto loc_829E6B6C;
loc_829E6B54:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r4,r11,8
	ctx.r4.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829E6B6C;
	sub_82373228(ctx, base);
loc_829E6B6C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,1352
	ctx.r29.s64 = ctx.r29.s64 + 1352;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x829e6b3c
	if (cr6.lt) goto loc_829E6B3C;
	// lwz r11,6096(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6096);
	// lbz r4,11867(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lbz r9,224(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 224);
	// cmplw cr6,r9,r4
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r4.u32, xer);
	// beq cr6,0x829e6c2c
	if (cr6.eq) goto loc_829E6C2C;
	// lbz r11,256(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 256);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x829e6c2c
	if (cr6.eq) goto loc_829E6C2C;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1424
	ctx.r6.s64 = 1424;
	// addi r5,r1,2608
	ctx.r5.s64 = ctx.r1.s64 + 2608;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6BB8;
	sub_823B5BF0(ctx, base);
	// mr r29,r14
	ctx.r29.u64 = ctx.r14.u64;
	// li r30,2708
	ctx.r30.s64 = 2708;
loc_829E6BC0:
	// addic. r11,r30,-576
	xer.ca = ctx.r30.u32 > 575;
	ctx.r11.s64 = ctx.r30.s64 + -576;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,576
	ctx.r28.s64 = 576;
	// bgt 0x829e6bd0
	if (cr0.gt) goto loc_829E6BD0;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_829E6BD0:
	// li r5,576
	ctx.r5.s64 = 576;
	// stw r24,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E6BE4;
	sub_82A0FBE0(ctx, base);
	// addi r11,r1,4032
	ctx.r11.s64 = ctx.r1.s64 + 4032;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// stw r29,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r29.u32);
	// add r4,r29,r11
	ctx.r4.u64 = ctx.r29.u64 + ctx.r11.u64;
	// stw r28,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r28.u32);
	// addi r3,r1,284
	ctx.r3.s64 = ctx.r1.s64 + 284;
	// bl 0x82a12c20
	ctx.lr = 0x829E6C00;
	sub_82A12C20(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r4,11867(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 11867);
	// li r6,588
	ctx.r6.s64 = 588;
	// lwz r3,6092(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6092);
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x823b5bf0
	ctx.lr = 0x829E6C1C;
	sub_823B5BF0(ctx, base);
	// subf. r30,r28,r30
	ctx.r30.s64 = ctx.r30.s64 - ctx.r28.s64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,576
	ctx.r29.s64 = ctx.r29.s64 + 576;
	// bgt 0x829e6bc0
	if (cr0.gt) goto loc_829E6BC0;
	// b 0x829e6c40
	goto loc_829E6C40;
loc_829E6C2C:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne cr6,0x829e6c3c
	if (!cr6.eq) goto loc_829E6C3C;
	// stb r26,11869(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11869, ctx.r26.u8);
	// b 0x829e6c40
	goto loc_829E6C40;
loc_829E6C3C:
	// stb r26,11870(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11870, ctx.r26.u8);
loc_829E6C40:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r1,6740
	ctx.r10.s64 = ctx.r1.s64 + 6740;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
loc_829E6C54:
	// stwu r11,-1352(r10)
	ea = -1352 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829e6c54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E6C54;
loc_829E6C5C:
	// stw r24,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r24.u32);
loc_829E6C60:
	// lwz r3,256(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 256);
	// bl 0x832539ac
	ctx.lr = 0x829E6C68;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// addi r1,r1,6896
	ctx.r1.s64 = ctx.r1.s64 + 6896;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E6C70"))) PPC_WEAK_FUNC(sub_829E6C70);
PPC_FUNC_IMPL(__imp__sub_829E6C70) {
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
	// lis r11,1280
	ctx.r11.s64 = 83886080;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,15
	ctx.r11.u64 = ctx.r11.u64 | 15;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e6ccc
	if (!cr6.eq) goto loc_829E6CCC;
	// lwz r11,6092(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6092);
	// lwz r10,20(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// lbz r11,19320(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 19320);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e6ccc
	if (!cr6.eq) goto loc_829E6CCC;
	// addi r30,r3,11872
	ctx.r30.s64 = ctx.r3.s64 + 11872;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x832539bc
	ctx.lr = 0x829E6CBC;
	__imp__RtlEnterCriticalSection(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,11860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 11860, ctx.r11.u32);
	// bl 0x832539ac
	ctx.lr = 0x829E6CCC;
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_829E6CCC:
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

__attribute__((alias("__imp__sub_829E6CE8"))) PPC_WEAK_FUNC(sub_829E6CE8);
PPC_FUNC_IMPL(__imp__sub_829E6CE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x829E6CF0;
	__savegprlr_26(ctx, base);
	// stwu r1,-2848(r1)
	ea = -2848 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r26,r3,11788
	ctx.r26.s64 = ctx.r3.s64 + 11788;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x832539bc
	ctx.lr = 0x829E6D08;
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e6f30
	if (cr6.lt) goto loc_829E6F30;
	// beq cr6,0x829e6e68
	if (cr6.eq) goto loc_829E6E68;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e6d54
	if (cr6.lt) goto loc_829E6D54;
	// beq cr6,0x829e6d38
	if (cr6.eq) goto loc_829E6D38;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x829e6f3c
	if (!cr6.lt) goto loc_829E6F3C;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,5748(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5748, ctx.r11.u32);
	// b 0x829e6f3c
	goto loc_829E6F3C;
loc_829E6D38:
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e5b88
	ctx.lr = 0x829E6D44;
	sub_829E5B88(ctx, base);
	// lbz r11,11784(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 11784);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,11784(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11784, ctx.r11.u8);
	// b 0x829e6f3c
	goto loc_829E6F3C;
loc_829E6D54:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r30,6016
	ctx.r29.s64 = ctx.r30.s64 + 6016;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e6d74
	if (!cr6.eq) goto loc_829E6D74;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E6D74;
	sub_82A0FBE0(ctx, base);
loc_829E6D74:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r31,12
	ctx.r4.s64 = ctx.r31.s64 + 12;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E6D88;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,2304
	cr6.compare<uint32_t>(ctx.r11.u32, 2304, xer);
	// bne cr6,0x829e6f3c
	if (!cr6.eq) goto loc_829E6F3C;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829e59c0
	ctx.lr = 0x829E6D9C;
	sub_829E59C0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,2708
	ctx.r5.s64 = 2708;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E6DAC;
	sub_82A12C20(ctx, base);
	// addi r28,r30,16
	ctx.r28.s64 = ctx.r30.s64 + 16;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r29,r1,84
	ctx.r29.s64 = ctx.r1.s64 + 84;
	// lbz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
loc_829E6DBC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829e6dcc
	if (cr6.eq) goto loc_829E6DCC;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x829e6dd4
	if (!cr6.eq) goto loc_829E6DD4;
loc_829E6DCC:
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// bne cr6,0x829e6dec
	if (!cr6.eq) goto loc_829E6DEC;
loc_829E6DD4:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mulli r11,r11,1352
	ctx.r11.s64 = ctx.r11.s64 * 1352;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// bl 0x82373228
	ctx.lr = 0x829E6DEC;
	sub_82373228(ctx, base);
loc_829E6DEC:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,1352
	ctx.r29.s64 = ctx.r29.s64 + 1352;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x829e6dbc
	if (cr6.lt) goto loc_829E6DBC;
	// lwz r11,6012(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6012);
	// lbz r10,11783(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 11783);
	// lbz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 224);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e6e40
	if (!cr6.eq) goto loc_829E6E40;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x829e6e34
	if (cr6.lt) goto loc_829E6E34;
	// beq cr6,0x829e6e28
	if (cr6.eq) goto loc_829E6E28;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,11785(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11785, ctx.r11.u8);
	// b 0x829e6e2c
	goto loc_829E6E2C;
loc_829E6E28:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829E6E2C:
	// stb r11,11786(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11786, ctx.r11.u8);
	// b 0x829e6e48
	goto loc_829E6E48;
loc_829E6E34:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,11785(r30)
	PPC_STORE_U8(ctx.r30.u32 + 11785, ctx.r11.u8);
	// b 0x829e6e48
	goto loc_829E6E48;
loc_829E6E40:
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,11776(r30)
	PPC_STORE_U32(ctx.r30.u32 + 11776, ctx.r11.u32);
loc_829E6E48:
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r1,2788
	ctx.r11.s64 = ctx.r1.s64 + 2788;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
loc_829E6E5C:
	// stwu r10,-1352(r11)
	ea = -1352 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829e6e5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E6E5C;
	// b 0x829e6f3c
	goto loc_829E6F3C;
loc_829E6E68:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r29,r30,6016
	ctx.r29.s64 = ctx.r30.s64 + 6016;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e6e88
	if (!cr6.eq) goto loc_829E6E88;
	// li r5,5760
	ctx.r5.s64 = 5760;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E6E88;
	sub_82A0FBE0(ctx, base);
loc_829E6E88:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r4,r31,12
	ctx.r4.s64 = ctx.r31.s64 + 12;
	// lwz r5,8(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// add r3,r11,r29
	ctx.r3.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E6E9C;
	sub_82A12C20(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,1152
	cr6.compare<uint32_t>(ctx.r11.u32, 1152, xer);
	// bne cr6,0x829e6f3c
	if (!cr6.eq) goto loc_829E6F3C;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r7,36
	ctx.r7.s64 = 36;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,100
	ctx.r9.s64 = 100;
	// std r11,0(r8)
	PPC_STORE_U64(ctx.r8.u32 + 0, ctx.r11.u64);
	// li r6,3
	ctx.r6.s64 = 3;
	// std r11,8(r8)
	PPC_STORE_U64(ctx.r8.u32 + 8, ctx.r11.u64);
	// stw r11,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r11.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r7,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r7.u8);
	// li r4,-1
	ctx.r4.s64 = -1;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r6,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r6.u8);
	// li r7,120
	ctx.r7.s64 = 120;
	// stb r10,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r10.u8);
	// stb r10,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r10.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r5,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r5.u8);
	// stb r11,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r11.u8);
	// stb r9,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r9.u8);
	// stb r9,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r9.u8);
	// sth r4,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r4.u16);
	// stb r8,1572(r1)
	PPC_STORE_U8(ctx.r1.u32 + 1572, ctx.r8.u8);
	// stw r7,1576(r1)
	PPC_STORE_U32(ctx.r1.u32 + 1576, ctx.r7.u32);
	// bl 0x8227dc48
	ctx.lr = 0x829E6F10;
	sub_8227DC48(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,1508
	ctx.r5.s64 = 1508;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x829E6F20;
	sub_82A12C20(ctx, base);
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829e60e8
	ctx.lr = 0x829E6F2C;
	sub_829E60E8(ctx, base);
	// b 0x829e6f3c
	goto loc_829E6F3C;
loc_829E6F30:
	// addi r4,r30,16
	ctx.r4.s64 = ctx.r30.s64 + 16;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e5eb0
	ctx.lr = 0x829E6F3C;
	sub_829E5EB0(ctx, base);
loc_829E6F3C:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x832539ac
	ctx.lr = 0x829E6F44;
	__imp__RtlLeaveCriticalSection(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,2848
	ctx.r1.s64 = ctx.r1.s64 + 2848;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E6F50"))) PPC_WEAK_FUNC(sub_829E6F50);
PPC_FUNC_IMPL(__imp__sub_829E6F50) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x829e6318
	sub_829E6318(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E6F58"))) PPC_WEAK_FUNC(sub_829E6F58);
PPC_FUNC_IMPL(__imp__sub_829E6F58) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r3,424
	ctx.r3.s64 = ctx.r3.s64 + 424;
	// addi r11,r11,30104
	ctx.r11.s64 = ctx.r11.s64 + 30104;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x828de988
	ctx.lr = 0x829E6F80;
	sub_828DE988(ctx, base);
	// addi r3,r31,408
	ctx.r3.s64 = ctx.r31.s64 + 408;
	// bl 0x829e8bc8
	ctx.lr = 0x829E6F88;
	sub_829E8BC8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-13648
	ctx.r11.s64 = ctx.r11.s64 + -13648;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82421510
	ctx.lr = 0x829E6F9C;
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

__attribute__((alias("__imp__sub_829E6FB0"))) PPC_WEAK_FUNC(sub_829E6FB0);
PPC_FUNC_IMPL(__imp__sub_829E6FB0) {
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
	// bl 0x829e6f58
	ctx.lr = 0x829E6FD0;
	sub_829E6F58(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e6fe8
	if (cr0.eq) goto loc_829E6FE8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e6fe8
	if (cr6.eq) goto loc_829E6FE8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E6FE8;
	sub_82A10550(ctx, base);
loc_829E6FE8:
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

__attribute__((alias("__imp__sub_829E7004"))) PPC_WEAK_FUNC(sub_829E7004);
PPC_FUNC_IMPL(__imp__sub_829E7004) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E7008"))) PPC_WEAK_FUNC(sub_829E7008);
PPC_FUNC_IMPL(__imp__sub_829E7008) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x829E7010;
	__savegprlr_22(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// mr r22,r8
	ctx.r22.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// bl 0x823f1830
	ctx.lr = 0x829E7038;
	sub_823F1830(ctx, base);
	// li r10,11
	ctx.r10.s64 = 11;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,30104
	ctx.r11.s64 = ctx.r11.s64 + 30104;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r29,r31,468
	ctx.r29.s64 = ctx.r31.s64 + 468;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// addi r11,r29,-4
	ctx.r11.s64 = ctx.r29.s64 + -4;
	// stw r30,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r30.u32);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// stb r30,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r30.u8);
	// stw r30,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r30.u32);
	// stw r30,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r30.u32);
	// stw r30,416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 416, ctx.r30.u32);
	// stw r30,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r30.u32);
	// stw r30,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r30.u32);
	// stw r30,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r30.u32);
	// lwz r9,-20636(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20636);
	// stw r26,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r26.u32);
	// li r26,1
	ctx.r26.s64 = 1;
	// stw r22,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r22.u32);
	// stw r25,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r25.u32);
	// stw r24,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r24.u32);
	// stw r9,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r9.u32);
	// stw r23,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r23.u32);
	// stw r30,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r30.u32);
loc_829E70C0:
	// li r10,17
	ctx.r10.s64 = 17;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// stb r30,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r30.u8);
	// stb r26,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r26.u8);
	// stb r30,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r30.u8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stfsu f0,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829e70c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E70C0;
	// stw r28,648(r31)
	PPC_STORE_U32(ctx.r31.u32 + 648, ctx.r28.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stb r30,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,937
	ctx.r4.u64 = ctx.r4.u64 | 937;
	// bl 0x82416b58
	ctx.lr = 0x829E70F8;
	sub_82416B58(ctx, base);
	// li r5,44
	ctx.r5.s64 = 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,348
	ctx.r3.s64 = ctx.r31.s64 + 348;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E7108;
	sub_82A0FBE0(ctx, base);
	// li r5,176
	ctx.r5.s64 = 176;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x829E7118;
	sub_82A0FBE0(ctx, base);
	// bl 0x82305bc8
	ctx.lr = 0x829E711C;
	sub_82305BC8(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82305d78
	ctx.lr = 0x829E7124;
	sub_82305D78(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x829e7164
	if (cr6.lt) goto loc_829E7164;
	// beq cr6,0x829e715c
	if (cr6.eq) goto loc_829E715C;
	// lwz r11,100(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 100);
	// li r10,155
	ctx.r10.s64 = 155;
	// lwz r9,104(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 104);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divwu r11,r11,r9
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// twllei r9,0
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// stb r11,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r11.u8);
	// b 0x829e7168
	goto loc_829E7168;
loc_829E715C:
	// stb r30,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r30.u8);
	// b 0x829e7168
	goto loc_829E7168;
loc_829E7164:
	// stb r26,644(r31)
	PPC_STORE_U8(ctx.r31.u32 + 644, ctx.r26.u8);
loc_829E7168:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x829e71b4
	if (cr6.eq) goto loc_829E71B4;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_829E7174:
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// add r8,r11,r27
	ctx.r8.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r7,r10,468
	ctx.r7.s64 = ctx.r10.s64 + 468;
	// lwzx r11,r11,r27
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// stw r11,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// stw r11,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// stw r11,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// stw r11,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r11.u32);
	// blt cr6,0x829e7174
	if (cr6.lt) goto loc_829E7174;
loc_829E71B4:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e724c
	if (!cr6.eq) goto loc_829E724C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r25,32464(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bl 0x8227a2d0
	ctx.lr = 0x829E71CC;
	sub_8227A2D0(ctx, base);
	// lwz r26,840(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 840);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
loc_829E71D4:
	// clrlwi r27,r28,24
	ctx.r27.u64 = ctx.r28.u32 & 0xFF;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_829E71DC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x829e71ec
	if (!cr6.eq) goto loc_829E71EC;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// b 0x829e7200
	goto loc_829E7200;
loc_829E71EC:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x829e71fc
	if (!cr6.eq) goto loc_829E71FC;
	// lwz r11,4(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// b 0x829e7200
	goto loc_829E7200;
loc_829E71FC:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829E7200:
	// mulli r10,r29,376
	ctx.r10.s64 = ctx.r29.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x829E7214;
	sub_822757C0(ctx, base);
	// lwz r11,280(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 280);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(ctx.r26.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e7244
	if (cr6.eq) goto loc_829E7244;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x829e71dc
	if (cr6.lt) goto loc_829E71DC;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x829e71d4
	if (cr6.lt) goto loc_829E71D4;
	// b 0x829e7248
	goto loc_829E7248;
loc_829E7244:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_829E7248:
	// stw r30,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r30.u32);
loc_829E724C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E7258"))) PPC_WEAK_FUNC(sub_829E7258);
PPC_FUNC_IMPL(__imp__sub_829E7258) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E7260;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,237(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 237);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e7278
	if (!cr0.eq) goto loc_829E7278;
	// bl 0x82418978
	ctx.lr = 0x829E7278;
	sub_82418978(ctx, base);
loc_829E7278:
	// addi r31,r29,348
	ctx.r31.s64 = ctx.r29.s64 + 348;
	// li r30,11
	ctx.r30.s64 = 11;
	// li r28,0
	ctx.r28.s64 = 0;
loc_829E7284:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e72a4
	if (cr6.eq) goto loc_829E72A4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E72A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_829E72A4:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x829e7284
	if (!cr0.eq) goto loc_829E7284;
	// lwz r3,392(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e72d0
	if (cr6.eq) goto loc_829E72D0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E72CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 392, ctx.r28.u32);
loc_829E72D0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E72DC"))) PPC_WEAK_FUNC(sub_829E72DC);
PPC_FUNC_IMPL(__imp__sub_829E72DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E72E0"))) PPC_WEAK_FUNC(sub_829E72E0);
PPC_FUNC_IMPL(__imp__sub_829E72E0) {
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
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,30084
	ctx.r4.s64 = ctx.r10.s64 + 30084;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x829E730C;
	sub_824446D8(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// bl 0x82443c70
	ctx.lr = 0x829E7314;
	sub_82443C70(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82448e40
	ctx.lr = 0x829E7328;
	sub_82448E40(ctx, base);
	// stw r3,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// li r3,260
	ctx.r3.s64 = 260;
	// bl 0x821b0158
	ctx.lr = 0x829E7334;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e734c
	if (cr0.eq) goto loc_829E734C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823f1fc0
	ctx.lr = 0x829E7344;
	sub_823F1FC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829e7350
	goto loc_829E7350;
loc_829E734C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829E7350:
	// stw r4,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421890
	ctx.lr = 0x829E735C;
	sub_82421890(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8190
	ctx.lr = 0x829E7364;
	sub_829E8190(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r30,-1
	ctx.r30.s64 = -1;
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r5,r5,140
	ctx.r5.u64 = ctx.r5.u64 | 140;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82410648
	ctx.lr = 0x829E7390;
	sub_82410648(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lis r5,103
	ctx.r5.s64 = 6750208;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r5,r5,18
	ctx.r5.u64 = ctx.r5.u64 | 18;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82410648
	ctx.lr = 0x829E73B8;
	sub_82410648(ctx, base);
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

__attribute__((alias("__imp__sub_829E73D0"))) PPC_WEAK_FUNC(sub_829E73D0);
PPC_FUNC_IMPL(__imp__sub_829E73D0) {
	PPC_FUNC_PROLOGUE();
	// lwz r8,340(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r7,324(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 220, ctx.r11.u32);
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, ctx.r11.u32);
	// stw r11,232(r3)
	PPC_STORE_U32(ctx.r3.u32 + 232, ctx.r11.u32);
	// stw r8,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r8.u32);
	// stb r9,213(r3)
	PPC_STORE_U8(ctx.r3.u32 + 213, ctx.r9.u8);
	// stw r10,188(r7)
	PPC_STORE_U32(ctx.r7.u32 + 188, ctx.r10.u32);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stw r9,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E7414"))) PPC_WEAK_FUNC(sub_829E7414);
PPC_FUNC_IMPL(__imp__sub_829E7414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E7418"))) PPC_WEAK_FUNC(sub_829E7418);
PPC_FUNC_IMPL(__imp__sub_829E7418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829E7420;
	__savegprlr_25(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x821babe8
	ctx.lr = 0x829E744C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E745C;
	sub_821BABE8(ctx, base);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e7488
	if (cr6.lt) goto loc_829E7488;
	// bne cr6,0x829e7614
	if (!cr6.eq) goto loc_829E7614;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e7680
	ctx.lr = 0x829E7474;
	sub_829E7680(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e7c40
	ctx.lr = 0x829E747C;
	sub_829E7C40(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x829e7600
	goto loc_829E7600;
loc_829E7488:
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r30,-1
	ctx.r30.s64 = -1;
	// lis r5,11
	ctx.r5.s64 = 720896;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r5,r5,246
	ctx.r5.u64 = ctx.r5.u64 | 246;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x82410648
	ctx.lr = 0x829E74B4;
	sub_82410648(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e7eb0
	ctx.lr = 0x829E74BC;
	sub_829E7EB0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x829e8040
	ctx.lr = 0x829E74C8;
	sub_829E8040(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821ff4e8
	ctx.lr = 0x829E74D4;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x821babe8
	ctx.lr = 0x829E74E4;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8888
	ctx.lr = 0x829E74EC;
	sub_829E8888(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r28,460(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// lwz r27,456(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// lwz r26,452(r31)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// lwz r25,448(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 448);
	// bl 0x8221ef40
	ctx.lr = 0x829E7508;
	sub_8221EF40(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x828de090
	ctx.lr = 0x829E7524;
	sub_828DE090(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff4e8
	ctx.lr = 0x829E7530;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821babe8
	ctx.lr = 0x829E7540;
	sub_821BABE8(ctx, base);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824103e8
	ctx.lr = 0x829E7554;
	sub_824103E8(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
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
	ctx.lr = 0x829E7570;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e75c4
	if (cr6.lt) goto loc_829E75C4;
	// beq cr6,0x829e75b0
	if (cr6.eq) goto loc_829E75B0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// blt cr6,0x829e75a8
	if (cr6.lt) goto loc_829E75A8;
	// bne cr6,0x829e75d0
	if (!cr6.eq) goto loc_829E75D0;
	// li r4,14
	ctx.r4.s64 = 14;
	// b 0x829e75d4
	goto loc_829E75D4;
loc_829E75A8:
	// li r4,13
	ctx.r4.s64 = 13;
	// b 0x829e75d4
	goto loc_829E75D4;
loc_829E75B0:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x829e75d4
	goto loc_829E75D4;
loc_829E75C4:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E75D0:
	// li r4,11
	ctx.r4.s64 = 11;
loc_829E75D4:
	// bctrl 
	ctx.lr = 0x829E75D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,460(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829e7614
	if (cr6.eq) goto loc_829E7614;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x829e7614
	if (!cr6.lt) goto loc_829E7614;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r11,r11,87
	ctx.r11.s64 = ctx.r11.s64 + 87;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
loc_829E7600:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E7614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E7614:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E7624;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x829E7634;
	sub_821BABE8(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E763C"))) PPC_WEAK_FUNC(sub_829E763C);
PPC_FUNC_IMPL(__imp__sub_829E763C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E7640"))) PPC_WEAK_FUNC(sub_829E7640);
PPC_FUNC_IMPL(__imp__sub_829E7640) {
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
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E7664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_829E7680"))) PPC_WEAK_FUNC(sub_829E7680);
PPC_FUNC_IMPL(__imp__sub_829E7680) {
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
	ctx.lr = 0x829E7688;
	__savegprlr_21(ctx, base);
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -104, ctx.f31.u64);
	// stwu r1,-688(r1)
	ea = -688 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// li r3,5764
	ctx.r3.s64 = 5764;
	// bl 0x821b0158
	ctx.lr = 0x829E769C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r22,0
	ctx.r22.s64 = 0;
	// beq 0x829e76d4
	if (cr0.eq) goto loc_829E76D4;
	// addi r29,r31,4
	ctx.r29.s64 = ctx.r31.s64 + 4;
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// li r30,19
	ctx.r30.s64 = 19;
loc_829E76B4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82869d98
	ctx.lr = 0x829E76BC;
	sub_82869D98(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,288
	ctx.r29.s64 = ctx.r29.s64 + 288;
	// bge 0x829e76b4
	if (!cr0.lt) goto loc_829E76B4;
	// mr r23,r31
	ctx.r23.u64 = ctx.r31.u64;
	// stw r22,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r22.u32);
	// b 0x829e76d8
	goto loc_829E76D8;
loc_829E76D4:
	// mr r23,r22
	ctx.r23.u64 = ctx.r22.u64;
loc_829E76D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,5764
	ctx.r5.s64 = 5764;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r4,24(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// bl 0x82a12c20
	ctx.lr = 0x829E76F0;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x829E7700;
	sub_821BABE8(ctx, base);
	// lis r11,11
	ctx.r11.s64 = 720896;
	// lis r7,11
	ctx.r7.s64 = 720896;
	// lwz r8,440(r21)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r21.u32 + 440);
	// ori r11,r11,267
	ctx.r11.u64 = ctx.r11.u64 | 267;
	// stw r22,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r22.u32);
	// lis r10,11
	ctx.r10.s64 = 720896;
	// stw r11,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// ori r11,r7,253
	ctx.r11.u64 = ctx.r7.u64 | 253;
	// lis r4,11
	ctx.r4.s64 = 720896;
	// lis r9,11
	ctx.r9.s64 = 720896;
	// stw r11,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r11.u32);
	// ori r10,r10,250
	ctx.r10.u64 = ctx.r10.u64 | 250;
	// ori r11,r4,255
	ctx.r11.u64 = ctx.r4.u64 | 255;
	// lis r6,11
	ctx.r6.s64 = 720896;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// ori r9,r9,251
	ctx.r9.u64 = ctx.r9.u64 | 251;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// lis r5,11
	ctx.r5.s64 = 720896;
	// ori r10,r6,252
	ctx.r10.u64 = ctx.r6.u64 | 252;
	// stw r9,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r9.u32);
	// lis r3,11
	ctx.r3.s64 = 720896;
	// ori r9,r5,254
	ctx.r9.u64 = ctx.r5.u64 | 254;
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
	// lis r31,11
	ctx.r31.s64 = 720896;
	// ori r10,r3,256
	ctx.r10.u64 = ctx.r3.u64 | 256;
	// stw r9,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r9.u32);
	// ori r9,r31,257
	ctx.r9.u64 = ctx.r31.u64 | 257;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// stw r9,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r9.u32);
	// lwz r11,0(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// stb r11,404(r21)
	PPC_STORE_U8(ctx.r21.u32 + 404, ctx.r11.u8);
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e77dc
	if (cr6.eq) goto loc_829E77DC;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e77b8
	if (cr6.eq) goto loc_829E77B8;
loc_829E7798:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lwz r7,4(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// stw r7,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e7798
	if (!cr6.eq) goto loc_829E7798;
loc_829E77B8:
	// lwz r9,4(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x829e77d8
	if (cr6.eq) goto loc_829E77D8;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
loc_829E77CC:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x829e77cc
	if (!cr6.eq) goto loc_829E77CC;
loc_829E77D8:
	// stw r10,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
loc_829E77DC:
	// lbz r11,404(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 404);
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// stw r22,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r22.u32);
	// mr r25,r22
	ctx.r25.u64 = ctx.r22.u64;
	// stw r22,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r22.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r22,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r22.u32);
	// beq 0x829e7acc
	if (cr0.eq) goto loc_829E7ACC;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r26,r23,6
	ctx.r26.s64 = ctx.r23.s64 + 6;
	// li r24,11
	ctx.r24.s64 = 11;
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_829E780C:
	// lbz r11,-2(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + -2);
	// addi r27,r26,-2
	ctx.r27.s64 = ctx.r26.s64 + -2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e7824
	if (cr0.eq) goto loc_829E7824;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// b 0x829e7888
	goto loc_829E7888;
loc_829E7824:
	// lbz r11,-1(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + -1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e7838
	if (cr0.eq) goto loc_829E7838;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x829e7888
	goto loc_829E7888;
loc_829E7838:
	// lbz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e784c
	if (cr0.eq) goto loc_829E784C;
	// li r28,2
	ctx.r28.s64 = 2;
	// b 0x829e7888
	goto loc_829E7888;
loc_829E784C:
	// lbz r11,1(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e7860
	if (cr0.eq) goto loc_829E7860;
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x829e7888
	goto loc_829E7888;
loc_829E7860:
	// lbz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e7874
	if (cr0.eq) goto loc_829E7874;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x829e7888
	goto loc_829E7888;
loc_829E7874:
	// lbz r11,3(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 3);
	// li r10,5
	ctx.r10.s64 = 5;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r10
	ctx.r28.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_829E7888:
	// lbz r11,5(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 5);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e789c
	if (cr0.eq) goto loc_829E789C;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x829e78c4
	goto loc_829E78C4;
loc_829E789C:
	// lbz r11,6(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e78b0
	if (cr0.eq) goto loc_829E78B0;
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x829e78c4
	goto loc_829E78C4;
loc_829E78B0:
	// lbz r11,7(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 7);
	// li r29,2
	ctx.r29.s64 = 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e78c4
	if (!cr0.eq) goto loc_829E78C4;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
loc_829E78C4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x829E78D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
	// bl 0x821babe8
	ctx.lr = 0x829E78E4;
	sub_821BABE8(ctx, base);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r11,r1,296
	ctx.r11.s64 = ctx.r1.s64 + 296;
	// mtctr r24
	ctr.u64 = ctx.r24.u64;
loc_829E78F0:
	// li r10,17
	ctx.r10.s64 = 17;
	// stfs f31,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r22,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r22.u8);
	// stb r22,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r22.u8);
	// stb r9,5(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5, ctx.r9.u8);
	// stw r10,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stfsu f31,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829e78f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E78F0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x829E7924;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x829E7934;
	sub_821BABE8(ctx, base);
	// lbz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 12);
	// lbz r10,13(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 13);
	// lis r4,11
	ctx.r4.s64 = 720896;
	// clrlwi r31,r11,25
	ctx.r31.u64 = ctx.r11.u32 & 0x7F;
	// clrlwi r30,r10,25
	ctx.r30.u64 = ctx.r10.u32 & 0x7F;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// ori r4,r4,259
	ctx.r4.u64 = ctx.r4.u64 | 259;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82441428
	ctx.lr = 0x829E795C;
	sub_82441428(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821bb0d8
	ctx.lr = 0x829E7970;
	sub_821BB0D8(ctx, base);
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// rlwinm r10,r28,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 2) & 0x3FC;
	// stb r28,294(r1)
	PPC_STORE_U8(ctx.r1.u32 + 294, ctx.r28.u8);
	// rlwinm r8,r29,2,22,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0x3FC;
	// stb r29,293(r1)
	PPC_STORE_U8(ctx.r1.u32 + 293, ctx.r29.u8);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r30.u32, xer);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// stw r10,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r10.u32);
	// stw r9,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r9.u32);
	// bgt cr6,0x829e79ac
	if (cr6.gt) goto loc_829E79AC;
	// subf r10,r31,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r31.s64;
	// stb r10,296(r1)
	PPC_STORE_U8(ctx.r1.u32 + 296, ctx.r10.u8);
loc_829E79AC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e79e0
	if (cr6.lt) goto loc_829E79E0;
	// beq cr6,0x829e79d4
	if (cr6.eq) goto loc_829E79D4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e79cc
	if (cr6.lt) goto loc_829E79CC;
	// bne cr6,0x829e79e0
	if (!cr6.eq) goto loc_829E79E0;
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x829e79d8
	goto loc_829E79D8;
loc_829E79CC:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x829e79d8
	goto loc_829E79D8;
loc_829E79D4:
	// li r11,12
	ctx.r11.s64 = 12;
loc_829E79D8:
	// stw r11,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r11.u32);
	// b 0x829e79e4
	goto loc_829E79E4;
loc_829E79E0:
	// stw r24,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r24.u32);
loc_829E79E4:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// lwz r4,440(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + 440);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x828dbc20
	ctx.lr = 0x829E79F4;
	sub_828DBC20(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
	// bl 0x821ff4e8
	ctx.lr = 0x829E7A00;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x829E7A10;
	sub_821BABE8(ctx, base);
	// lbz r10,10(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 10);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stb r10,292(r1)
	PPC_STORE_U8(ctx.r1.u32 + 292, ctx.r10.u8);
	// lbz r10,11(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 11);
	// stb r10,295(r1)
	PPC_STORE_U8(ctx.r1.u32 + 295, ctx.r10.u8);
loc_829E7A24:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,300
	ctx.r9.s64 = ctx.r1.s64 + 300;
	// add r8,r10,r27
	ctx.r8.u64 = ctx.r10.u64 + ctx.r27.u64;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r6,r8,16
	ctx.r6.s64 = ctx.r8.s64 + 16;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r6,16(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + 16);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// stwx r6,r10,r9
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r6.u32);
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// stw r10,4(r7)
	PPC_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// lwz r10,24(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24);
	// stw r10,8(r7)
	PPC_STORE_U32(ctx.r7.u32 + 8, ctx.r10.u32);
	// lwz r10,28(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// stw r10,12(r7)
	PPC_STORE_U32(ctx.r7.u32 + 12, ctx.r10.u32);
	// blt cr6,0x829e7a24
	if (cr6.lt) goto loc_829E7A24;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x829e8c40
	ctx.lr = 0x829E7A74;
	sub_829E8C40(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x821babe8
	ctx.lr = 0x829E7A84;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x829E7A94;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
	// bl 0x821babe8
	ctx.lr = 0x829E7AA4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x829E7AB4;
	sub_821BABE8(ctx, base);
	// lbz r11,404(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 404);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r26,r26,288
	ctx.r26.s64 = ctx.r26.s64 + 288;
	// cmpw cr6,r25,r11
	cr6.compare<int32_t>(ctx.r25.s32, ctx.r11.s32, xer);
	// blt cr6,0x829e780c
	if (cr6.lt) goto loc_829E780C;
	// lwz r29,128(r1)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
loc_829E7ACC:
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E7AD4;
	sub_82A10550(ctx, base);
	// addi r28,r21,424
	ctx.r28.s64 = ctx.r21.s64 + 424;
	// lwz r4,440(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + 440);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82775e78
	ctx.lr = 0x829E7AE4;
	sub_82775E78(ctx, base);
	// lbz r11,404(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 404);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e7b80
	if (cr0.eq) goto loc_829E7B80;
	// lis r11,299
	ctx.r11.s64 = 19595264;
	// lis r10,299
	ctx.r10.s64 = 19595264;
	// ori r11,r11,467
	ctx.r11.u64 = ctx.r11.u64 | 467;
	// ori r10,r10,468
	ctx.r10.u64 = ctx.r10.u64 | 468;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// addi r30,r21,408
	ctx.r30.s64 = ctx.r21.s64 + 408;
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
loc_829E7B10:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// rlwinm r9,r31,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// ldx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r11.u32);
	// std r11,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r11.u64);
loc_829E7B24:
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,112(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e7b58
	if (cr6.eq) goto loc_829E7B58;
	// lwz r9,116(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 116);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x829e7b58
	if (cr6.eq) goto loc_829E7B58;
	// addi r11,r10,1
	ctx.r11.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x829e7b24
	if (cr6.lt) goto loc_829E7B24;
loc_829E7B58:
	// mulli r11,r31,252
	ctx.r11.s64 = ctx.r31.s64 * 252;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x829e8c40
	ctx.lr = 0x829E7B68;
	sub_829E8C40(ctx, base);
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// lbz r10,404(r21)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r21.u32 + 404);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x829e7b10
	if (cr6.lt) goto loc_829E7B10;
loc_829E7B80:
	// lwz r11,408(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 408);
	// addi r31,r21,408
	ctx.r31.s64 = ctx.r21.s64 + 408;
	// lwz r10,412(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + 412);
	// li r30,252
	ctx.r30.s64 = 252;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e7c04
	if (!cr6.eq) goto loc_829E7C04;
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// subf r10,r29,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r29.s64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// divw. r7,r10,r30
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x829e7bf0
	if (cr0.eq) goto loc_829E7BF0;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
loc_829E7BB8:
	// mulli r10,r8,252
	ctx.r10.s64 = ctx.r8.s64 * 252;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// clrlwi r5,r9,24
	ctx.r5.u64 = ctx.r9.u32 & 0xFF;
	// lbz r10,72(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 72);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bgt cr6,0x829e7bdc
	if (cr6.gt) goto loc_829E7BDC;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
loc_829E7BDC:
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x829e7bb8
	if (cr6.lt) goto loc_829E7BB8;
loc_829E7BF0:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mulli r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 * 252;
	// add r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bl 0x829e8c40
	ctx.lr = 0x829E7C04;
	sub_829E8C40(ctx, base);
loc_829E7C04:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// divw r11,r11,r30
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r30.s32);
	// stb r11,404(r21)
	PPC_STORE_U8(ctx.r21.u32 + 404, ctx.r11.u8);
	// bl 0x829e8bc8
	ctx.lr = 0x829E7C20;
	sub_829E8BC8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x829E7C30;
	sub_821BABE8(ctx, base);
	// addi r1,r1,688
	ctx.r1.s64 = ctx.r1.s64 + 688;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E7C3C"))) PPC_WEAK_FUNC(sub_829E7C3C);
PPC_FUNC_IMPL(__imp__sub_829E7C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E7C40"))) PPC_WEAK_FUNC(sub_829E7C40);
PPC_FUNC_IMPL(__imp__sub_829E7C40) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E7C48;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,412(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 412);
	// li r10,252
	ctx.r10.s64 = 252;
	// lwz r9,408(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 408);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r8,405(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 405);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x829e7d48
	if (!cr6.gt) goto loc_829E7D48;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// li r30,-1
	ctx.r30.s64 = -1;
	// lis r5,11
	ctx.r5.s64 = 720896;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// ori r5,r5,246
	ctx.r5.u64 = ctx.r5.u64 | 246;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82410648
	ctx.lr = 0x829E7CA0;
	sub_82410648(ctx, base);
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x824103e8
	ctx.lr = 0x829E7CC0;
	sub_824103E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e7eb0
	ctx.lr = 0x829E7CC8;
	sub_829E7EB0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x829e8040
	ctx.lr = 0x829E7CD4;
	sub_829E8040(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E7CE4;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8888
	ctx.lr = 0x829E7CEC;
	sub_829E8888(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mulli r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 * 252;
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bctrl 
	ctx.lr = 0x829E7D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e84e8
	ctx.lr = 0x829E7D24;
	sub_829E84E8(ctx, base);
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// mulli r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 * 252;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r5,r11,40
	ctx.r5.s64 = ctx.r11.s64 + 40;
	// bl 0x824103e8
	ctx.lr = 0x829E7D48;
	sub_824103E8(ctx, base);
loc_829E7D48:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E7D50"))) PPC_WEAK_FUNC(sub_829E7D50);
PPC_FUNC_IMPL(__imp__sub_829E7D50) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r11,464(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 464);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r8,32464(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
	// blt cr6,0x829e7dd4
	if (cr6.lt) goto loc_829E7DD4;
	// bne cr6,0x829e7df0
	if (!cr6.eq) goto loc_829E7DF0;
	// lbz r10,405(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 405);
	// lwz r11,408(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 408);
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r9,68(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 68);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x829e7dc0
	if (!cr6.eq) goto loc_829E7DC0;
loc_829E7D9C:
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r4,11
	ctx.r4.s64 = 720896;
	// ori r4,r4,268
	ctx.r4.u64 = ctx.r4.u64 | 268;
	// lwz r3,30720(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829E7DB0;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x829E7DBC;
	sub_821BA028(ctx, base);
	// b 0x829e7e94
	goto loc_829E7E94;
loc_829E7DC0:
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 76);
	// b 0x829e7df0
	goto loc_829E7DF0;
loc_829E7DD4:
	// lwz r11,460(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 460);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829e7d9c
	if (cr6.eq) goto loc_829E7D9C;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// lbz r10,468(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 468);
loc_829E7DF0:
	// lwz r11,444(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 444);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829e7e04
	if (!cr0.eq) goto loc_829E7E04;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// b 0x829e7e18
	goto loc_829E7E18;
loc_829E7E04:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e7e14
	if (!cr6.eq) goto loc_829E7E14;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x829e7e18
	goto loc_829E7E18;
loc_829E7E14:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E7E18:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r5,116
	ctx.r5.s64 = 116;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r4,r11,68
	ctx.r4.s64 = ctx.r11.s64 + 68;
	// bl 0x82a12c20
	ctx.lr = 0x829E7E38;
	sub_82A12C20(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x829e7e54
	if (cr6.eq) goto loc_829E7E54;
	// addi r4,r1,158
	ctx.r4.s64 = ctx.r1.s64 + 158;
loc_829E7E54:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x829E7E5C;
	sub_821BA028(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e7e7c
	if (!cr6.eq) goto loc_829E7E7C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821ba028
	ctx.lr = 0x829E7E78;
	sub_821BA028(ctx, base);
	// b 0x829e7e84
	goto loc_829E7E84;
loc_829E7E7C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff498
	ctx.lr = 0x829E7E84;
	sub_821FF498(ctx, base);
loc_829E7E84:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E7E94;
	sub_821BABE8(ctx, base);
loc_829E7E94:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E7EAC"))) PPC_WEAK_FUNC(sub_829E7EAC);
PPC_FUNC_IMPL(__imp__sub_829E7EAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E7EB0"))) PPC_WEAK_FUNC(sub_829E7EB0);
PPC_FUNC_IMPL(__imp__sub_829E7EB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E7EB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// lis r10,11
	ctx.r10.s64 = 720896;
	// lis r9,11
	ctx.r9.s64 = 720896;
	// ori r4,r10,267
	ctx.r4.u64 = ctx.r10.u64 | 267;
	// ori r10,r9,250
	ctx.r10.u64 = ctx.r9.u64 | 250;
	// lis r6,11
	ctx.r6.s64 = 720896;
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lis r8,11
	ctx.r8.s64 = 720896;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ori r10,r6,252
	ctx.r10.u64 = ctx.r6.u64 | 252;
	// lis r7,11
	ctx.r7.s64 = 720896;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// lis r5,11
	ctx.r5.s64 = 720896;
	// ori r9,r8,251
	ctx.r9.u64 = ctx.r8.u64 | 251;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// ori r8,r7,253
	ctx.r8.u64 = ctx.r7.u64 | 253;
	// ori r7,r5,254
	ctx.r7.u64 = ctx.r5.u64 | 254;
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,4(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e7f54
	goto loc_829E7F54;
loc_829E7F34:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829e7f50
	if (!cr6.eq) goto loc_829E7F50;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e7f60
	if (cr6.eq) goto loc_829E7F60;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E7F50:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E7F54:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e7f34
	if (!cr6.eq) goto loc_829E7F34;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E7F60:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e7f94
	if (cr6.lt) goto loc_829E7F94;
	// bne cr6,0x829e7fa4
	if (!cr6.eq) goto loc_829E7FA4;
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mulli r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 * 252;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,70(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 70);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lwzx r4,r11,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// b 0x829e7fa4
	goto loc_829E7FA4;
loc_829E7F94:
	// lwz r11,452(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_829E7FA4:
	// lwz r11,176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 176);
	// addi r3,r8,176
	ctx.r3.s64 = ctx.r8.s64 + 176;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E7FB8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e7fe4
	if (!cr6.eq) goto loc_829E7FE4;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,21
	ctx.r4.s64 = 21;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E7FE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e8038
	goto loc_829E8038;
loc_829E7FE4:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,452(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 452);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// lbz r11,35(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 35);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829e8000
	if (!cr6.eq) goto loc_829E8000;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829E8000:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,22
	ctx.r4.s64 = 22;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x829e802c
	if (!cr6.eq) goto loc_829E802C;
	// li r4,21
	ctx.r4.s64 = 21;
loc_829E802C:
	// bctrl 
	ctx.lr = 0x829E8030;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// stb r30,35(r11)
	PPC_STORE_U8(ctx.r11.u32 + 35, ctx.r30.u8);
loc_829E8038:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E8040"))) PPC_WEAK_FUNC(sub_829E8040);
PPC_FUNC_IMPL(__imp__sub_829E8040) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E8048;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,340(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 340);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r29,8(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x829e7d50
	ctx.lr = 0x829E8078;
	sub_829E7D50(ctx, base);
	// lwz r10,320(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 320);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e80a8
	goto loc_829E80A8;
loc_829E8088:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829e80a4
	if (!cr6.eq) goto loc_829E80A4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e8108
	if (cr6.eq) goto loc_829E8108;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E80A4:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E80A8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e8088
	if (!cr6.eq) goto loc_829E8088;
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E80B4:
	// lwz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bge cr6,0x829e80c8
	if (!cr6.lt) goto loc_829E80C8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_829E80C8:
	// lwz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// addi r3,r11,176
	ctx.r3.s64 = ctx.r11.s64 + 176;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E80DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e8110
	if (!cr6.eq) goto loc_829E8110;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8104;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e8164
	goto loc_829E8164;
loc_829E8108:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x829e80b4
	goto loc_829E80B4;
loc_829E8110:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lwz r10,460(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 460);
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// lbz r11,33(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x829e812c
	if (!cr6.eq) goto loc_829E812C;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829E812C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x829e8158
	if (!cr6.eq) goto loc_829E8158;
	// li r4,23
	ctx.r4.s64 = 23;
loc_829E8158:
	// bctrl 
	ctx.lr = 0x829E815C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// stb r30,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r30.u8);
loc_829E8164:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821ff498
	ctx.lr = 0x829E8170;
	sub_821FF498(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E8180;
	sub_821BABE8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E818C"))) PPC_WEAK_FUNC(sub_829E818C);
PPC_FUNC_IMPL(__imp__sub_829E818C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E8190"))) PPC_WEAK_FUNC(sub_829E8190);
PPC_FUNC_IMPL(__imp__sub_829E8190) {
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
	ctx.lr = 0x829E8198;
	__savegprlr_23(ctx, base);
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a158c0
	ctx.lr = 0x829E81A0;
	__savefpr_26(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,448(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 448);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r23,99
	ctx.r23.s64 = 99;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x829e81bc
	if (!cr6.lt) goto loc_829E81BC;
	// mr r23,r11
	ctx.r23.u64 = ctx.r11.u64;
loc_829E81BC:
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lbz r7,644(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 644);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// li r24,2
	ctx.r24.s64 = 2;
	// stw r31,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r31.u32);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r8,255
	ctx.r8.s64 = 255;
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stfs f0,168(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stb r11,184(r1)
	PPC_STORE_U8(ctx.r1.u32 + 184, ctx.r11.u8);
	// stfs f0,172(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stb r31,185(r1)
	PPC_STORE_U8(ctx.r1.u32 + 185, ctx.r31.u8);
	// stfs f0,176(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stb r31,186(r1)
	PPC_STORE_U8(ctx.r1.u32 + 186, ctx.r31.u8);
	// stfs f0,180(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stb r8,187(r1)
	PPC_STORE_U8(ctx.r1.u32 + 187, ctx.r8.u8);
	// stb r31,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r31.u8);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// stb r31,189(r1)
	PPC_STORE_U8(ctx.r1.u32 + 189, ctx.r31.u8);
	// li r6,-1
	ctx.r6.s64 = -1;
	// sth r31,190(r1)
	PPC_STORE_U16(ctx.r1.u32 + 190, ctx.r31.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// sth r9,114(r1)
	PPC_STORE_U16(ctx.r1.u32 + 114, ctx.r9.u16);
	// sth r31,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r31.u16);
	// sth r24,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, ctx.r24.u16);
	// sth r10,120(r1)
	PPC_STORE_U16(ctx.r1.u32 + 120, ctx.r10.u16);
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// sth r9,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r9.u16);
	// sth r31,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r31.u16);
	// sth r24,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r24.u16);
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// bne cr6,0x829e829c
	if (!cr6.eq) goto loc_829E829C;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82444780
	ctx.lr = 0x829E8264;
	sub_82444780(ctx, base);
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// stw r3,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r3.u32);
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E8274:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,392(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// bl 0x8244e8b0
	ctx.lr = 0x829E8284;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82719410
	ctx.lr = 0x829E8290;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e8274
	if (!cr0.eq) goto loc_829E8274;
	// b 0x829e82d8
	goto loc_829E82D8;
loc_829E829C:
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82444780
	ctx.lr = 0x829E82A4;
	sub_82444780(ctx, base);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// stw r3,392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 392, ctx.r3.u32);
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E82B4:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,392(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 392);
	// bl 0x8244e8b0
	ctx.lr = 0x829E82C4;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82719410
	ctx.lr = 0x829E82D0;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e82b4
	if (!cr0.eq) goto loc_829E82B4;
loc_829E82D8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r30,348
	ctx.r28.s64 = ctx.r30.s64 + 348;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r27,r30,476
	ctx.r27.s64 = ctx.r30.s64 + 476;
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// lis r25,-32239
	ctx.r25.s64 = -2112815104;
	// lfs f27,4772(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4772);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,4768(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4768);
	ctx.f26.f64 = double(temp.f32);
	// lfs f28,1392(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f28.f64 = double(temp.f32);
loc_829E82FC:
	// lwz r11,-4(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829e8348
	if (cr6.eq) goto loc_829E8348;
	// lfs f0,11188(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f0.f64));
	// lfs f12,0(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,11184(r25)
	temp.u32 = PPC_LOAD_U32(ctx.r25.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// fmuls f13,f13,f27
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f27.f64));
	// fmuls f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64));
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f13.u64);
	// lbz r11,95(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r10,95(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// b 0x829e8350
	goto loc_829E8350;
loc_829E8348:
	// li r11,52
	ctx.r11.s64 = 52;
	// stb r24,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r24.u8);
loc_829E8350:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82719308
	ctx.lr = 0x829E8360;
	sub_82719308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82412208
	ctx.lr = 0x829E8370;
	sub_82412208(ctx, base);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f29,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f29.f64 = double(temp.f32);
	// bne cr6,0x829e83a0
	if (!cr6.eq) goto loc_829E83A0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,336(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 336);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82444780
	ctx.lr = 0x829E839C;
	sub_82444780(ctx, base);
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
loc_829E83A0:
	// cmpw cr6,r23,r31
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r31.s32, xer);
	// bne cr6,0x829e83f8
	if (!cr6.eq) goto loc_829E83F8;
	// rlwinm r11,r23,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,440(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// add r9,r11,r30
	ctx.r9.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,36(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// lwz r29,472(r9)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r9.u32 + 472);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// beq cr6,0x829e83d0
	if (cr6.eq) goto loc_829E83D0;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// li r4,18
	ctx.r4.s64 = 18;
	// bne cr6,0x829e83d4
	if (!cr6.eq) goto loc_829E83D4;
loc_829E83D0:
	// li r4,16
	ctx.r4.s64 = 16;
loc_829E83D4:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E83EC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 440);
	// stw r29,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r29.u32);
	// b 0x829e8414
	goto loc_829E8414;
loc_829E83F8:
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8414;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E8414:
	// lbz r11,-6(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -6);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e843c
	if (!cr6.eq) goto loc_829E843C;
	// lwz r3,0(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E843C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E843C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e8464
	if (!cr6.gt) goto loc_829E8464;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f31,32(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E8464:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f0,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e848c
	if (!cr6.gt) goto loc_829E848C;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f30,36(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E848C:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// lfs f0,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f29,f0
	ctx.f0.f64 = double(float(ctx.f29.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e84b4
	if (!cr6.gt) goto loc_829E84B4;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f29,40(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E84B4:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r27,r27,16
	ctx.r27.s64 = ctx.r27.s64 + 16;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x829e82fc
	if (cr6.lt) goto loc_829E82FC;
	// lwz r3,128(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e84d8
	if (cr6.eq) goto loc_829E84D8;
	// bl 0x82a10550
	ctx.lr = 0x829E84D8;
	sub_82A10550(ctx, base);
loc_829E84D8:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// addi r12,r1,-80
	ctx.r12.s64 = ctx.r1.s64 + -80;
	// bl 0x82a1590c
	ctx.lr = 0x829E84E4;
	__restfpr_26(ctx, base);
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E84E8"))) PPC_WEAK_FUNC(sub_829E84E8);
PPC_FUNC_IMPL(__imp__sub_829E84E8) {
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
	ctx.lr = 0x829E84F0;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a158c0
	ctx.lr = 0x829E84F8;
	__savefpr_26(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lbz r7,644(r3)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r3.u32 + 644);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r11,184(r1)
	PPC_STORE_U8(ctx.r1.u32 + 184, ctx.r11.u8);
	// li r25,2
	ctx.r25.s64 = 2;
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r8,255
	ctx.r8.s64 = 255;
	// sth r11,88(r1)
	PPC_STORE_U16(ctx.r1.u32 + 88, ctx.r11.u16);
	// lwz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 392);
	// stfs f0,160(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stfs f0,168(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stw r30,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r30.u32);
	// stfs f0,172(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stw r30,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r30.u32);
	// stfs f0,176(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// stfs f0,180(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stb r30,185(r1)
	PPC_STORE_U8(ctx.r1.u32 + 185, ctx.r30.u8);
	// stb r30,186(r1)
	PPC_STORE_U8(ctx.r1.u32 + 186, ctx.r30.u8);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// stb r8,187(r1)
	PPC_STORE_U8(ctx.r1.u32 + 187, ctx.r8.u8);
	// stb r30,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r30.u8);
	// stb r30,189(r1)
	PPC_STORE_U8(ctx.r1.u32 + 189, ctx.r30.u8);
	// sth r30,190(r1)
	PPC_STORE_U16(ctx.r1.u32 + 190, ctx.r30.u16);
	// sth r9,114(r1)
	PPC_STORE_U16(ctx.r1.u32 + 114, ctx.r9.u16);
	// sth r30,116(r1)
	PPC_STORE_U16(ctx.r1.u32 + 116, ctx.r30.u16);
	// sth r25,118(r1)
	PPC_STORE_U16(ctx.r1.u32 + 118, ctx.r25.u16);
	// sth r10,120(r1)
	PPC_STORE_U16(ctx.r1.u32 + 120, ctx.r10.u16);
	// sth r9,90(r1)
	PPC_STORE_U16(ctx.r1.u32 + 90, ctx.r9.u16);
	// sth r30,92(r1)
	PPC_STORE_U16(ctx.r1.u32 + 92, ctx.r30.u16);
	// sth r25,94(r1)
	PPC_STORE_U16(ctx.r1.u32 + 94, ctx.r25.u16);
	// sth r10,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r10.u16);
	// bne cr6,0x829e85ec
	if (!cr6.eq) goto loc_829E85EC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e85b8
	if (!cr6.eq) goto loc_829E85B8;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,336(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82444780
	ctx.lr = 0x829E85B4;
	sub_82444780(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
loc_829E85B8:
	// addi r11,r1,88
	ctx.r11.s64 = ctx.r1.s64 + 88;
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E85C4:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x8244e8b0
	ctx.lr = 0x829E85D4;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82719410
	ctx.lr = 0x829E85E0;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e85c4
	if (!cr0.eq) goto loc_829E85C4;
	// b 0x829e863c
	goto loc_829E863C;
loc_829E85EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e860c
	if (!cr6.eq) goto loc_829E860C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82444780
	ctx.lr = 0x829E8608;
	sub_82444780(ctx, base);
	// stw r3,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r3.u32);
loc_829E860C:
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E8618:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// bl 0x8244e8b0
	ctx.lr = 0x829E8628;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82719410
	ctx.lr = 0x829E8634;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e8618
	if (!cr0.eq) goto loc_829E8618;
loc_829E863C:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r29,r31,348
	ctx.r29.s64 = ctx.r31.s64 + 348;
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
	// lis r26,-32239
	ctx.r26.s64 = -2112815104;
	// lfs f27,4772(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4772);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,4768(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4768);
	ctx.f26.f64 = double(temp.f32);
	// lfs f28,1392(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f28.f64 = double(temp.f32);
loc_829E8660:
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + ctx.r30.u64;
	// lwz r9,80(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 80);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e86cc
	if (cr6.eq) goto loc_829E86CC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lfs f0,11184(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,11188(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lfs f12,84(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fadds f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 + ctx.f0.f64));
	// lfs f12,88(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fmuls f0,f0,f26
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f26.f64));
	// fmuls f13,f13,f27
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f27.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r11,95(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// fctidz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.f0.u64);
	// lbz r10,95(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 95);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x829e86d8
	goto loc_829E86D8;
loc_829E86CC:
	// li r11,52
	ctx.r11.s64 = 52;
	// stb r25,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r25.u8);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
loc_829E86D8:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82719308
	ctx.lr = 0x829E86E4;
	sub_82719308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82412208
	ctx.lr = 0x829E86F4;
	sub_82412208(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lfs f29,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f29.f64 = double(temp.f32);
	// bne cr6,0x829e8724
	if (!cr6.eq) goto loc_829E8724;
	// li r6,-1
	ctx.r6.s64 = -1;
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x82444780
	ctx.lr = 0x829E8720;
	sub_82444780(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
loc_829E8724:
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r4,16
	ctx.r4.s64 = 16;
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,71(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 71);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x829e875c
	if (cr6.eq) goto loc_829E875C;
	// li r4,15
	ctx.r4.s64 = 15;
loc_829E875C:
	// bctrl 
	ctx.lr = 0x829E8760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r5,1
	ctx.r5.s64 = 1;
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// lbz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// cmpw cr6,r11,r28
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r28.s32, xer);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x829e8798
	if (cr6.eq) goto loc_829E8798;
	// li r4,19
	ctx.r4.s64 = 19;
loc_829E8798:
	// bctrl 
	ctx.lr = 0x829E879C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lbz r11,78(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 78);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e87d8
	if (!cr6.eq) goto loc_829E87D8;
	// lwz r3,0(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E87D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829E87D8:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f0,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e8800
	if (!cr6.gt) goto loc_829E8800;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f31,32(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E8800:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f0,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e8828
	if (!cr6.gt) goto loc_829E8828;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f30,36(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E8828:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lfs f0,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f29,f0
	ctx.f0.f64 = double(float(ctx.f29.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f28
	cr6.compare(ctx.f0.f64, ctx.f28.f64);
	// ble cr6,0x829e8850
	if (!cr6.gt) goto loc_829E8850;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f29,40(r11)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E8850:
	// addi r30,r30,16
	ctx.r30.s64 = ctx.r30.s64 + 16;
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r30,176
	cr6.compare<int32_t>(ctx.r30.s32, 176, xer);
	// blt cr6,0x829e8660
	if (cr6.lt) goto loc_829E8660;
	// lwz r3,128(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e8874
	if (cr6.eq) goto loc_829E8874;
	// bl 0x82a10550
	ctx.lr = 0x829E8874;
	sub_82A10550(ctx, base);
loc_829E8874:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a1590c
	ctx.lr = 0x829E8880;
	__restfpr_26(ctx, base);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E8884"))) PPC_WEAK_FUNC(sub_829E8884);
PPC_FUNC_IMPL(__imp__sub_829E8884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E8888"))) PPC_WEAK_FUNC(sub_829E8888);
PPC_FUNC_IMPL(__imp__sub_829E8888) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E8890;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,340(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// lis r10,11
	ctx.r10.s64 = 720896;
	// lis r7,11
	ctx.r7.s64 = 720896;
	// ori r10,r10,268
	ctx.r10.u64 = ctx.r10.u64 | 268;
	// lis r9,11
	ctx.r9.s64 = 720896;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// ori r10,r7,256
	ctx.r10.u64 = ctx.r7.u64 | 256;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lis r8,11
	ctx.r8.s64 = 720896;
	// stw r10,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// ori r9,r9,255
	ctx.r9.u64 = ctx.r9.u64 | 255;
	// ori r8,r8,257
	ctx.r8.u64 = ctx.r8.u64 | 257;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,320(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 320);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e8914
	goto loc_829E8914;
loc_829E88F4:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lwz r7,76(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 76);
	// cmplwi cr6,r7,2
	cr6.compare<uint32_t>(ctx.r7.u32, 2, xer);
	// bne cr6,0x829e8910
	if (!cr6.eq) goto loc_829E8910;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x829e8920
	if (cr6.eq) goto loc_829E8920;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_829E8910:
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_829E8914:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x829e88f4
	if (!cr6.eq) goto loc_829E88F4;
	// li r8,0
	ctx.r8.s64 = 0;
loc_829E8920:
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e894c
	if (cr6.lt) goto loc_829E894C;
	// bne cr6,0x829e8954
	if (!cr6.eq) goto loc_829E8954;
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lwz r10,408(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// mulli r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 * 252;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r30,69(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
	// b 0x829e8954
	goto loc_829E8954;
loc_829E894C:
	// lwz r11,456(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 456);
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
loc_829E8954:
	// clrlwi r29,r30,24
	ctx.r29.u64 = ctx.r30.u32 & 0xFF;
	// lwz r11,176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 176);
	// addi r3,r8,176
	ctx.r3.s64 = ctx.r8.s64 + 176;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(ctx.r29.u32, 4, xer);
	// bge cr6,0x829e897c
	if (!cr6.lt) goto loc_829E897C;
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwzx r4,r10,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// b 0x829e8988
	goto loc_829E8988;
loc_829E897C:
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r4,r10,-10908
	ctx.r4.s64 = ctx.r10.s64 + -10908;
loc_829E8988:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8990;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,464(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 464);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x829e89bc
	if (!cr6.eq) goto loc_829E89BC;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E89B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e8a04
	goto loc_829E8A04;
loc_829E89BC:
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// lbz r11,34(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x829e89d0
	if (!cr6.eq) goto loc_829E89D0;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829E89D0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x829e89f8
	if (!cr6.eq) goto loc_829E89F8;
	// li r4,25
	ctx.r4.s64 = 25;
loc_829E89F8:
	// bctrl 
	ctx.lr = 0x829E89FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,440(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 440);
	// stb r30,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r30.u8);
loc_829E8A04:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E8A0C"))) PPC_WEAK_FUNC(sub_829E8A0C);
PPC_FUNC_IMPL(__imp__sub_829E8A0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E8A10"))) PPC_WEAK_FUNC(sub_829E8A10);
PPC_FUNC_IMPL(__imp__sub_829E8A10) {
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
	// lwz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r11,464(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 464);
	// bne cr6,0x829e8b14
	if (!cr6.eq) goto loc_829E8B14;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829e8a64
	if (!cr6.eq) goto loc_829E8A64;
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r3,344
	ctx.r10.s64 = ctx.r3.s64 + 344;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E8A4C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// bdnz 0x829e8a4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E8A4C;
	// b 0x829e8afc
	goto loc_829E8AFC;
loc_829E8A64:
	// lbz r11,405(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// lbz r10,404(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 404);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,405(r31)
	PPC_STORE_U8(ctx.r31.u32 + 405, ctx.r11.u8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x829e8adc
	if (!cr6.lt) goto loc_829E8ADC;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,340(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// stw r11,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r11.u32);
	// li r6,-1
	ctx.r6.s64 = -1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// ori r5,r5,140
	ctx.r5.u64 = ctx.r5.u64 | 140;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r11,400(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82410648
	ctx.lr = 0x829E8AB4;
	sub_82410648(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e7c40
	ctx.lr = 0x829E8ABC;
	sub_829E7C40(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e8bb0
	goto loc_829E8BB0;
loc_829E8ADC:
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r31,344
	ctx.r10.s64 = ctx.r31.s64 + 344;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E8AE8:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// lwz r9,92(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r9,r9,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r9,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r9.u32);
	// bdnz 0x829e8ae8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E8AE8;
loc_829E8AFC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8B10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e8bb0
	goto loc_829E8BB0;
loc_829E8B14:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,340(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lis r5,108
	ctx.r5.s64 = 7077888;
	// li r4,2
	ctx.r4.s64 = 2;
	// ori r5,r5,109
	ctx.r5.u64 = ctx.r5.u64 | 109;
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,400(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 400);
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bne cr6,0x829e8b4c
	if (!cr6.eq) goto loc_829E8B4C;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x82410648
	ctx.lr = 0x829E8B44;
	sub_82410648(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x829e8b90
	goto loc_829E8B90;
loc_829E8B4C:
	// li r30,-1
	ctx.r30.s64 = -1;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// bl 0x82410648
	ctx.lr = 0x829E8B58;
	sub_82410648(ctx, base);
	// lwz r9,340(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// lbz r10,405(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 405);
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// li r4,4
	ctx.r4.s64 = 4;
	// mulli r10,r10,252
	ctx.r10.s64 = ctx.r10.s64 * 252;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r5,r11,40
	ctx.r5.s64 = ctx.r11.s64 + 40;
	// lwz r9,400(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,400(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 400);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824103e8
	ctx.lr = 0x829E8B8C;
	sub_824103E8(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
loc_829E8B90:
	// lwz r3,340(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 340);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E8BA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
loc_829E8BB0:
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

__attribute__((alias("__imp__sub_829E8BC8"))) PPC_WEAK_FUNC(sub_829E8BC8);
PPC_FUNC_IMPL(__imp__sub_829E8BC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E8BD0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e8c28
	if (cr6.eq) goto loc_829E8C28;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x829e8c10
	goto loc_829E8C10;
loc_829E8BEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// bl 0x821babe8
	ctx.lr = 0x829E8BFC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x829E8C0C;
	sub_821BABE8(ctx, base);
	// addi r31,r31,252
	ctx.r31.s64 = ctx.r31.s64 + 252;
loc_829E8C10:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r29.u32, xer);
	// bne cr6,0x829e8bec
	if (!cr6.eq) goto loc_829E8BEC;
	// lwz r3,0(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e8c28
	if (cr6.eq) goto loc_829E8C28;
	// bl 0x82a10550
	ctx.lr = 0x829E8C28;
	sub_82A10550(ctx, base);
loc_829E8C28:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// stw r11,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E8C40"))) PPC_WEAK_FUNC(sub_829E8C40);
PPC_FUNC_IMPL(__imp__sub_829E8C40) {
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
	// bge cr6,0x829e8c78
	if (!cr6.lt) goto loc_829E8C78;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x829e8c7c
	if (!cr6.gt) goto loc_829E8C7C;
loc_829E8C78:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E8C7C:
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq 0x829e8d28
	if (cr0.eq) goto loc_829E8D28;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,252
	ctx.r11.s64 = 252;
	// subf r7,r10,r30
	ctx.r7.s64 = ctx.r30.s64 - ctx.r10.s64;
	// divw r30,r7,r11
	ctx.r30.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// bne cr6,0x829e8d0c
	if (!cr6.eq) goto loc_829E8D0C;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lis r7,260
	ctx.r7.s64 = 17039360;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// ori r7,r7,4160
	ctx.r7.u64 = ctx.r7.u64 | 4160;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x829e8cc4
	if (!cr6.gt) goto loc_829E8CC4;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x829E8CC4;
	sub_82A0F810(ctx, base);
loc_829E8CC4:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x829e8d0c
	if (!cr6.gt) goto loc_829E8D0C;
	// lis r8,260
	ctx.r8.s64 = 17039360;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,4161
	ctx.r8.u64 = ctx.r8.u64 | 4161;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x829e8cf8
	if (cr6.lt) goto loc_829E8CF8;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_829E8CF8:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x829e8d04
	if (!cr6.lt) goto loc_829E8D04;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_829E8D04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8dd8
	ctx.lr = 0x829E8D0C;
	sub_829E8DD8(ctx, base);
loc_829E8D0C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e8db4
	if (cr6.eq) goto loc_829E8DB4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r10,r30,252
	ctx.r10.s64 = ctx.r30.s64 * 252;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x829e8db0
	goto loc_829E8DB0;
loc_829E8D28:
	// bne cr6,0x829e8da0
	if (!cr6.eq) goto loc_829E8DA0;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,252
	ctx.r11.s64 = 252;
	// lis r7,260
	ctx.r7.s64 = 17039360;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// ori r7,r7,4160
	ctx.r7.u64 = ctx.r7.u64 | 4160;
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x829e8d58
	if (!cr6.gt) goto loc_829E8D58;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x829E8D58;
	sub_82A0F810(ctx, base);
loc_829E8D58:
	// subf r8,r10,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r10.s64;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// divw r11,r8,r11
	ctx.r11.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x829e8da0
	if (!cr6.gt) goto loc_829E8DA0;
	// lis r8,260
	ctx.r8.s64 = 17039360;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r8,r8,4161
	ctx.r8.u64 = ctx.r8.u64 | 4161;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x829e8d8c
	if (cr6.lt) goto loc_829E8D8C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_829E8D8C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x829e8d98
	if (!cr6.lt) goto loc_829E8D98;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_829E8D98:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8dd8
	ctx.lr = 0x829E8DA0;
	sub_829E8DD8(ctx, base);
loc_829E8DA0:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e8db4
	if (cr6.eq) goto loc_829E8DB4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829E8DB0:
	// bl 0x829e8f18
	ctx.lr = 0x829E8DB4;
	sub_829E8F18(ctx, base);
loc_829E8DB4:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,252
	ctx.r11.s64 = ctx.r11.s64 + 252;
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

__attribute__((alias("__imp__sub_829E8DD8"))) PPC_WEAK_FUNC(sub_829E8DD8);
PPC_FUNC_IMPL(__imp__sub_829E8DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x829E8DE0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,260
	ctx.r11.s64 = 17039360;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,4161
	ctx.r11.u64 = ctx.r11.u64 | 4161;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x829e8e08
	if (!cr6.gt) goto loc_829E8E08;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x829E8E08;
	sub_82A0F810(ctx, base);
loc_829E8E08:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,252
	ctx.r25.s64 = 252;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x829e8ef0
	if (!cr6.lt) goto loc_829E8EF0;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x829e8e40
	if (cr6.eq) goto loc_829E8E40;
	// mulli r3,r26,252
	ctx.r3.s64 = ctx.r26.s64 * 252;
	// bl 0x821b0158
	ctx.lr = 0x829E8E38;
	sub_821B0158(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x829e8ef8
	if (cr0.eq) goto loc_829E8EF8;
loc_829E8E40:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x829e8e6c
	goto loc_829E8E6C;
loc_829E8E50:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x829e8e64
	if (cr6.eq) goto loc_829E8E64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x829e8f18
	ctx.lr = 0x829E8E64;
	sub_829E8F18(ctx, base);
loc_829E8E64:
	// addi r30,r30,252
	ctx.r30.s64 = ctx.r30.s64 + 252;
	// addi r29,r29,252
	ctx.r29.s64 = ctx.r29.s64 + 252;
loc_829E8E6C:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x829e8e50
	if (!cr6.eq) goto loc_829E8E50;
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
	// beq cr6,0x829e8ed4
	if (cr6.eq) goto loc_829E8ED4;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x829e8ec4
	if (cr6.eq) goto loc_829E8EC4;
loc_829E8E98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,40
	ctx.r3.s64 = ctx.r29.s64 + 40;
	// bl 0x821babe8
	ctx.lr = 0x829E8EA8;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x829E8EB8;
	sub_821BABE8(ctx, base);
	// addi r29,r29,252
	ctx.r29.s64 = ctx.r29.s64 + 252;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x829e8e98
	if (!cr6.eq) goto loc_829E8E98;
loc_829E8EC4:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e8ed4
	if (cr6.eq) goto loc_829E8ED4;
	// bl 0x82a10550
	ctx.lr = 0x829E8ED4;
	sub_82A10550(ctx, base);
loc_829E8ED4:
	// mulli r11,r26,252
	ctx.r11.s64 = ctx.r26.s64 * 252;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r10,r27,252
	ctx.r10.s64 = ctx.r27.s64 * 252;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
loc_829E8EF0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_829E8EF8:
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
	ctx.lr = 0x829E8F14;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_829E8F14"))) PPC_WEAK_FUNC(sub_829E8F14);
PPC_FUNC_IMPL(__imp__sub_829E8F14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E8F18"))) PPC_WEAK_FUNC(sub_829E8F18);
PPC_FUNC_IMPL(__imp__sub_829E8F18) {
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
	ctx.lr = 0x829E8F38;
	sub_8221EF40(ctx, base);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// addi r4,r30,40
	ctx.r4.s64 = ctx.r30.s64 + 40;
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lwz r11,32(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lwz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// bl 0x8221ef40
	ctx.lr = 0x829E8F5C;
	sub_8221EF40(ctx, base);
	// lbz r11,68(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 68);
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// li r5,176
	ctx.r5.s64 = 176;
	// addi r4,r30,76
	ctx.r4.s64 = ctx.r30.s64 + 76;
	// stb r11,68(r31)
	PPC_STORE_U8(ctx.r31.u32 + 68, ctx.r11.u8);
	// lbz r11,69(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 69);
	// stb r11,69(r31)
	PPC_STORE_U8(ctx.r31.u32 + 69, ctx.r11.u8);
	// lbz r11,70(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 70);
	// stb r11,70(r31)
	PPC_STORE_U8(ctx.r31.u32 + 70, ctx.r11.u8);
	// lbz r11,71(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 71);
	// stb r11,71(r31)
	PPC_STORE_U8(ctx.r31.u32 + 71, ctx.r11.u8);
	// lbz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 72);
	// stb r11,72(r31)
	PPC_STORE_U8(ctx.r31.u32 + 72, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x829E8F94;
	sub_82A12C20(ctx, base);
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

__attribute__((alias("__imp__sub_829E8FB0"))) PPC_WEAK_FUNC(sub_829E8FB0);
PPC_FUNC_IMPL(__imp__sub_829E8FB0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E8FB8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,30704
	ctx.r10.s64 = ctx.r10.s64 + 30704;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// bl 0x824080b8
	ctx.lr = 0x829E8FFC;
	sub_824080B8(ctx, base);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// li r11,28
	ctx.r11.s64 = 28;
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stb r28,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r28.u8);
	// stb r30,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r30.u8);
	// lwz r10,4(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r9,0(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// stw r11,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E9048"))) PPC_WEAK_FUNC(sub_829E9048);
PPC_FUNC_IMPL(__imp__sub_829E9048) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e906c
	if (cr6.eq) goto loc_829E906C;
	// bl 0x82a10550
	ctx.lr = 0x829E906C;
	sub_82A10550(ctx, base);
loc_829E906C:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// bl 0x821ff290
	ctx.lr = 0x829E9084;
	sub_821FF290(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8237d598
	ctx.lr = 0x829E908C;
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

__attribute__((alias("__imp__sub_829E90A0"))) PPC_WEAK_FUNC(sub_829E90A0);
PPC_FUNC_IMPL(__imp__sub_829E90A0) {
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
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8242aef8
	ctx.lr = 0x829E90C8;
	sub_8242AEF8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r10,14
	ctx.r10.s64 = 14;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// addi r11,r11,30864
	ctx.r11.s64 = ctx.r11.s64 + 30864;
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x829E90F0;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_829E910C"))) PPC_WEAK_FUNC(sub_829E910C);
PPC_FUNC_IMPL(__imp__sub_829E910C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9110"))) PPC_WEAK_FUNC(sub_829E9110);
PPC_FUNC_IMPL(__imp__sub_829E9110) {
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
	// bl 0x829e9048
	ctx.lr = 0x829E9130;
	sub_829E9048(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e9148
	if (cr0.eq) goto loc_829E9148;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e9148
	if (cr6.eq) goto loc_829E9148;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E9148;
	sub_82A10550(ctx, base);
loc_829E9148:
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

__attribute__((alias("__imp__sub_829E9164"))) PPC_WEAK_FUNC(sub_829E9164);
PPC_FUNC_IMPL(__imp__sub_829E9164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9168"))) PPC_WEAK_FUNC(sub_829E9168);
PPC_FUNC_IMPL(__imp__sub_829E9168) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E9170;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x829e90a0
	ctx.lr = 0x829E9188;
	sub_829E90A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r3,84
	ctx.r3.s64 = 84;
	// addi r11,r11,31480
	ctx.r11.s64 = ctx.r11.s64 + 31480;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x829E919C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x829e91c8
	if (cr0.eq) goto loc_829E91C8;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e8fb0
	ctx.lr = 0x829E91B4;
	sub_829E8FB0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,31320
	ctx.r11.s64 = ctx.r11.s64 + 31320;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x829e91cc
	goto loc_829E91CC;
loc_829E91C8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_829E91CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8242b368
	ctx.lr = 0x829E91D8;
	sub_8242B368(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E91E4"))) PPC_WEAK_FUNC(sub_829E91E4);
PPC_FUNC_IMPL(__imp__sub_829E91E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E91E8"))) PPC_WEAK_FUNC(sub_829E91E8);
PPC_FUNC_IMPL(__imp__sub_829E91E8) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r3,400
	ctx.r3.s64 = ctx.r3.s64 + 400;
	// addi r11,r11,31480
	ctx.r11.s64 = ctx.r11.s64 + 31480;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x829E9218;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8242b038
	ctx.lr = 0x829E9220;
	sub_8242B038(ctx, base);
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

__attribute__((alias("__imp__sub_829E9234"))) PPC_WEAK_FUNC(sub_829E9234);
PPC_FUNC_IMPL(__imp__sub_829E9234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9238"))) PPC_WEAK_FUNC(sub_829E9238);
PPC_FUNC_IMPL(__imp__sub_829E9238) {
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
	// bl 0x829e91e8
	ctx.lr = 0x829E9258;
	sub_829E91E8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e9270
	if (cr0.eq) goto loc_829E9270;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e9270
	if (cr6.eq) goto loc_829E9270;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E9270;
	sub_82A10550(ctx, base);
loc_829E9270:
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

__attribute__((alias("__imp__sub_829E928C"))) PPC_WEAK_FUNC(sub_829E928C);
PPC_FUNC_IMPL(__imp__sub_829E928C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9290"))) PPC_WEAK_FUNC(sub_829E9290);
PPC_FUNC_IMPL(__imp__sub_829E9290) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E9298;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8236dbc0
	ctx.lr = 0x829E92B0;
	sub_8236DBC0(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,31932
	ctx.r10.s64 = ctx.r10.s64 + 31932;
	// addi r30,r31,104
	ctx.r30.s64 = ctx.r31.s64 + 104;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// lwz r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// b 0x829e9308
	goto loc_829E9308;
loc_829E92DC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221ef40
	ctx.lr = 0x829E92E8;
	sub_8221EF40(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8231f3f0
	ctx.lr = 0x829E92F4;
	sub_8231F3F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x829E9304;
	sub_821BABE8(ctx, base);
	// addi r29,r29,28
	ctx.r29.s64 = ctx.r29.s64 + 28;
loc_829E9308:
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x829e92dc
	if (!cr6.eq) goto loc_829E92DC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E9320"))) PPC_WEAK_FUNC(sub_829E9320);
PPC_FUNC_IMPL(__imp__sub_829E9320) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r3,104
	ctx.r3.s64 = ctx.r3.s64 + 104;
	// addi r11,r11,31932
	ctx.r11.s64 = ctx.r11.s64 + 31932;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821ff290
	ctx.lr = 0x829E9348;
	sub_821FF290(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,14972
	ctx.r11.s64 = ctx.r11.s64 + 14972;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x829E935C;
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

__attribute__((alias("__imp__sub_829E9370"))) PPC_WEAK_FUNC(sub_829E9370);
PPC_FUNC_IMPL(__imp__sub_829E9370) {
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
	// li r3,428
	ctx.r3.s64 = 428;
	// bl 0x821b0158
	ctx.lr = 0x829E938C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e93a0
	if (cr0.eq) goto loc_829E93A0;
	// addi r4,r31,104
	ctx.r4.s64 = ctx.r31.s64 + 104;
	// bl 0x829e9168
	ctx.lr = 0x829E939C;
	sub_829E9168(ctx, base);
	// b 0x829e93a4
	goto loc_829E93A4;
loc_829E93A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_829E93A4:
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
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

__attribute__((alias("__imp__sub_829E93BC"))) PPC_WEAK_FUNC(sub_829E93BC);
PPC_FUNC_IMPL(__imp__sub_829E93BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E93C0"))) PPC_WEAK_FUNC(sub_829E93C0);
PPC_FUNC_IMPL(__imp__sub_829E93C0) {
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
	// bl 0x829e9320
	ctx.lr = 0x829E93E0;
	sub_829E9320(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829e93f8
	if (cr0.eq) goto loc_829E93F8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829e93f8
	if (cr6.eq) goto loc_829E93F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829E93F8;
	sub_82A10550(ctx, base);
loc_829E93F8:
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

__attribute__((alias("__imp__sub_829E9414"))) PPC_WEAK_FUNC(sub_829E9414);
PPC_FUNC_IMPL(__imp__sub_829E9414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9418"))) PPC_WEAK_FUNC(sub_829E9418);
PPC_FUNC_IMPL(__imp__sub_829E9418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x829E9420;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x823f1830
	ctx.lr = 0x829E9430;
	sub_823F1830(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r29,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,30416
	ctx.r11.s64 = ctx.r11.s64 + 30416;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// stw r30,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r30.u32);
	// ori r4,r4,919
	ctx.r4.u64 = ctx.r4.u64 | 919;
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// stb r30,394(r31)
	PPC_STORE_U8(ctx.r31.u32 + 394, ctx.r30.u8);
	// stb r30,395(r31)
	PPC_STORE_U8(ctx.r31.u32 + 395, ctx.r30.u8);
	// stb r30,396(r31)
	PPC_STORE_U8(ctx.r31.u32 + 396, ctx.r30.u8);
	// sth r30,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r30.u16);
	// stb r30,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r30.u8);
	// stb r30,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r30.u8);
	// stb r30,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r30.u8);
	// stw r30,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r30.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82416b58
	ctx.lr = 0x829E9484;
	sub_82416B58(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r31,344
	ctx.r10.s64 = ctx.r31.s64 + 344;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_829E9498:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x829e9498
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829E9498;
	// bl 0x82305bc8
	ctx.lr = 0x829E94A4;
	sub_82305BC8(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// bl 0x82305d78
	ctx.lr = 0x829E94AC;
	sub_82305D78(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x829e94e8
	if (cr6.lt) goto loc_829E94E8;
	// beq cr6,0x829e94e0
	if (cr6.eq) goto loc_829E94E0;
	// lwz r11,100(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 100);
	// li r10,155
	ctx.r10.s64 = 155;
	// lwz r9,104(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 104);
	// mulli r11,r11,100
	ctx.r11.s64 = ctx.r11.s64 * 100;
	// divwu r11,r11,r9
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// twllei r9,0
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x829e94ec
	goto loc_829E94EC;
loc_829E94E0:
	// stb r30,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r30.u8);
	// b 0x829e94f0
	goto loc_829E94F0;
loc_829E94E8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_829E94EC:
	// stb r11,402(r31)
	PPC_STORE_U8(ctx.r31.u32 + 402, ctx.r11.u8);
loc_829E94F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E94FC"))) PPC_WEAK_FUNC(sub_829E94FC);
PPC_FUNC_IMPL(__imp__sub_829E94FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9500"))) PPC_WEAK_FUNC(sub_829E9500);
PPC_FUNC_IMPL(__imp__sub_829E9500) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x829E9508;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,237(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 237);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e9520
	if (!cr0.eq) goto loc_829E9520;
	// bl 0x82418978
	ctx.lr = 0x829E9520;
	sub_82418978(ctx, base);
loc_829E9520:
	// addi r31,r29,344
	ctx.r31.s64 = ctx.r29.s64 + 344;
	// li r30,11
	ctx.r30.s64 = 11;
	// li r28,0
	ctx.r28.s64 = 0;
loc_829E952C:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e954c
	if (cr6.eq) goto loc_829E954C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9548;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
loc_829E954C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x829e952c
	if (!cr0.eq) goto loc_829E952C;
	// lwz r3,388(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e9578
	if (cr6.eq) goto loc_829E9578;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9574;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,388(r29)
	PPC_STORE_U32(ctx.r29.u32 + 388, ctx.r28.u32);
loc_829E9578:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E9584"))) PPC_WEAK_FUNC(sub_829E9584);
PPC_FUNC_IMPL(__imp__sub_829E9584) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9588"))) PPC_WEAK_FUNC(sub_829E9588);
PPC_FUNC_IMPL(__imp__sub_829E9588) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E9590;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lbz r3,393(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 393);
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r29,r11,29144
	ctx.r29.s64 = ctx.r11.s64 + 29144;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x829e95c4
	if (cr0.lt) goto loc_829E95C4;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x829e95c4
	if (!cr6.lt) goto loc_829E95C4;
	// mulli r11,r3,148
	ctx.r11.s64 = ctx.r3.s64 * 148;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x829e95c8
	goto loc_829E95C8;
loc_829E95C4:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829E95C8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x829e95d8
	if (!cr6.eq) goto loc_829E95D8;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x829e95dc
	goto loc_829E95DC;
loc_829E95D8:
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
loc_829E95DC:
	// stb r11,394(r28)
	PPC_STORE_U8(ctx.r28.u32 + 394, ctx.r11.u8);
	// bl 0x828de848
	ctx.lr = 0x829E95E4;
	sub_828DE848(ctx, base);
	// lis r11,-31941
	ctx.r11.s64 = -2093285376;
	// lbz r30,393(r28)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r28.u32 + 393);
	// stb r3,395(r28)
	PPC_STORE_U8(ctx.r28.u32 + 395, ctx.r3.u8);
	// lwz r31,-3540(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -3540);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne 0x829e9604
	if (!cr0.eq) goto loc_829E9604;
loc_829E95FC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// b 0x829e964c
	goto loc_829E964C;
loc_829E9604:
	// bl 0x8227a2d0
	ctx.lr = 0x829E9608;
	sub_8227A2D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e95fc
	if (cr0.eq) goto loc_829E95FC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,176(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 176);
	// bl 0x82fc22a8
	ctx.lr = 0x829E961C;
	sub_82FC22A8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,144
	cr6.compare<int32_t>(ctx.r11.s32, 144, xer);
	// beq cr6,0x829e95fc
	if (cr6.eq) goto loc_829E95FC;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// blt cr6,0x829e9644
	if (cr6.lt) goto loc_829E9644;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bge cr6,0x829e9644
	if (!cr6.lt) goto loc_829E9644;
	// mulli r11,r30,148
	ctx.r11.s64 = ctx.r30.s64 * 148;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// b 0x829e9648
	goto loc_829E9648;
loc_829E9644:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829E9648:
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
loc_829E964C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r11,396(r28)
	PPC_STORE_U8(ctx.r28.u32 + 396, ctx.r11.u8);
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r30,r10,30388
	ctx.r30.s64 = ctx.r10.s64 + 30388;
	// stw r27,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r27.u32);
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
loc_829E9668:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828dc660
	ctx.lr = 0x829E9674;
	sub_828DC660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff140
	ctx.lr = 0x829E9680;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x821babe8
	ctx.lr = 0x829E9690;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x829e9668
	if (!cr0.eq) goto loc_829E9668;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x829E96A4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e96b8
	if (cr0.eq) goto loc_829E96B8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x829e9290
	ctx.lr = 0x829E96B4;
	sub_829E9290(ctx, base);
	// b 0x829e96bc
	goto loc_829E96BC;
loc_829E96B8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_829E96BC:
	// stw r3,404(r28)
	PPC_STORE_U32(ctx.r28.u32 + 404, ctx.r3.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ff290
	ctx.lr = 0x829E96C8;
	sub_821FF290(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E96D4"))) PPC_WEAK_FUNC(sub_829E96D4);
PPC_FUNC_IMPL(__imp__sub_829E96D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E96D8"))) PPC_WEAK_FUNC(sub_829E96D8);
PPC_FUNC_IMPL(__imp__sub_829E96D8) {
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
	ctx.lr = 0x829E96E0;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a158c8
	ctx.lr = 0x829E96E8;
	__savefpr_28(ctx, base);
	// stwu r1,-3040(r1)
	ea = -3040 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r10,30400
	ctx.r4.s64 = ctx.r10.s64 + 30400;
	// lwz r3,30724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 30724);
	// bl 0x824446d8
	ctx.lr = 0x829E9704;
	sub_824446D8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82443c70
	ctx.lr = 0x829E970C;
	sub_82443C70(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r25,r11,65535
	ctx.r25.u64 = ctx.r11.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82448e40
	ctx.lr = 0x829E9728;
	sub_82448E40(ctx, base);
	// stw r3,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r3.u32);
	// li r3,260
	ctx.r3.s64 = 260;
	// bl 0x821b0158
	ctx.lr = 0x829E9734;
	sub_821B0158(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829e9750
	if (cr0.eq) goto loc_829E9750;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823f1fc0
	ctx.lr = 0x829E9748;
	sub_823F1FC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829e9754
	goto loc_829E9754;
loc_829E9750:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_829E9754:
	// stw r4,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421890
	ctx.lr = 0x829E9760;
	sub_82421890(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r10,32464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e977c
	if (!cr0.eq) goto loc_829E977C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x829e9790
	goto loc_829E9790;
loc_829E977C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e978c
	if (!cr6.eq) goto loc_829E978C;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x829e9790
	goto loc_829E9790;
loc_829E978C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_829E9790:
	// addi r4,r11,12036
	ctx.r4.s64 = ctx.r11.s64 + 12036;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// li r5,2756
	ctx.r5.s64 = 2756;
	// bl 0x82a12c20
	ctx.lr = 0x829E97A0;
	sub_82A12C20(ctx, base);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// li r6,255
	ctx.r6.s64 = 255;
	// lbz r7,402(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 402);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r30.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stb r6,123(r1)
	PPC_STORE_U8(ctx.r1.u32 + 123, ctx.r6.u8);
	// li r26,2
	ctx.r26.s64 = 2;
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r30,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r30.u32);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stb r11,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r11.u8);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stb r30,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r30.u8);
	// stfs f0,108(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stb r30,122(r1)
	PPC_STORE_U8(ctx.r1.u32 + 122, ctx.r30.u8);
	// stfs f0,112(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r30,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r30.u8);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stb r30,125(r1)
	PPC_STORE_U8(ctx.r1.u32 + 125, ctx.r30.u8);
	// sth r30,126(r1)
	PPC_STORE_U16(ctx.r1.u32 + 126, ctx.r30.u16);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// sth r11,128(r1)
	PPC_STORE_U16(ctx.r1.u32 + 128, ctx.r11.u16);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// sth r9,130(r1)
	PPC_STORE_U16(ctx.r1.u32 + 130, ctx.r9.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// sth r30,132(r1)
	PPC_STORE_U16(ctx.r1.u32 + 132, ctx.r30.u16);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// sth r26,134(r1)
	PPC_STORE_U16(ctx.r1.u32 + 134, ctx.r26.u16);
	// sth r10,136(r1)
	PPC_STORE_U16(ctx.r1.u32 + 136, ctx.r10.u16);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// sth r9,146(r1)
	PPC_STORE_U16(ctx.r1.u32 + 146, ctx.r9.u16);
	// sth r30,148(r1)
	PPC_STORE_U16(ctx.r1.u32 + 148, ctx.r30.u16);
	// sth r26,150(r1)
	PPC_STORE_U16(ctx.r1.u32 + 150, ctx.r26.u16);
	// sth r10,152(r1)
	PPC_STORE_U16(ctx.r1.u32 + 152, ctx.r10.u16);
	// bne cr6,0x829e987c
	if (!cr6.eq) goto loc_829E987C;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82444780
	ctx.lr = 0x829E9844;
	sub_82444780(ctx, base);
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E9854:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8244e8b0
	ctx.lr = 0x829E9864;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82719410
	ctx.lr = 0x829E9870;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e9854
	if (!cr0.eq) goto loc_829E9854;
	// b 0x829e98b8
	goto loc_829E98B8;
loc_829E987C:
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x82444780
	ctx.lr = 0x829E9884;
	sub_82444780(ctx, base);
	// addi r11,r1,128
	ctx.r11.s64 = ctx.r1.s64 + 128;
	// stw r3,388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 388, ctx.r3.u32);
	// li r29,5
	ctx.r29.s64 = 5;
	// addi r28,r11,-2
	ctx.r28.s64 = ctx.r11.s64 + -2;
loc_829E9894:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lhzu r5,2(r28)
	ea = 2 + ctx.r28.u32;
	ctx.r5.u64 = PPC_LOAD_U16(ea);
	ctx.r28.u32 = ea;
	// lwz r3,388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 388);
	// bl 0x8244e8b0
	ctx.lr = 0x829E98A4;
	sub_8244E8B0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82719410
	ctx.lr = 0x829E98B0;
	sub_82719410(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne 0x829e9894
	if (!cr0.eq) goto loc_829E9894;
loc_829E98B8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r31,344
	ctx.r28.s64 = ctx.r31.s64 + 344;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r29,r1,1807
	ctx.r29.s64 = ctx.r1.s64 + 1807;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// lfs f29,1392(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1392);
	ctx.f29.f64 = double(temp.f32);
loc_829E98D0:
	// addi r11,r1,1828
	ctx.r11.s64 = ctx.r1.s64 + 1828;
	// lbzx r11,r30,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x829e98f4
	if (cr0.eq) goto loc_829E98F4;
	// lbz r11,-1(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + -1);
	// lbz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 0);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x829e9900
	goto loc_829E9900;
loc_829E98F4:
	// li r11,52
	ctx.r11.s64 = 52;
	// stb r26,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r26.u8);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
loc_829E9900:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82719308
	ctx.lr = 0x829E990C;
	sub_82719308(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lhz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82412208
	ctx.lr = 0x829E991C;
	sub_82412208(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// lfs f28,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f28.f64 = double(temp.f32);
	// bl 0x82444780
	ctx.lr = 0x829E9940;
	sub_82444780(ctx, base);
	// stw r3,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// lfs f0,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x829e9968
	if (!cr6.gt) goto loc_829E9968;
	// lwz r11,48(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	// stfs f31,32(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// stw r11,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
loc_829E9968:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f0,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f30,f0
	ctx.f0.f64 = double(float(ctx.f30.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x829e9990
	if (!cr6.gt) goto loc_829E9990;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f30,36(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 36, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E9990:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f0,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f0,f28,f0
	ctx.f0.f64 = double(float(ctx.f28.f64 - ctx.f0.f64));
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f29
	cr6.compare(ctx.f0.f64, ctx.f29.f64);
	// ble cr6,0x829e99b8
	if (!cr6.gt) goto loc_829E99B8;
	// lwz r10,48(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// stfs f28,40(r11)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r11.u32 + 40, temp.u32);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r10.u32);
loc_829E99B8:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r29,r29,2
	ctx.r29.s64 = ctx.r29.s64 + 2;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x829e98d0
	if (cr6.lt) goto loc_829E98D0;
	// addi r30,r28,-4
	ctx.r30.s64 = ctx.r28.s64 + -4;
	// li r31,11
	ctx.r31.s64 = 11;
loc_829E99D4:
	// lwz r3,4(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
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
	ctx.lr = 0x829E99F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// rlwinm r10,r10,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bne 0x829e99d4
	if (!cr0.eq) goto loc_829E99D4;
	// lwz r3,160(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829e9a18
	if (cr6.eq) goto loc_829E9A18;
	// bl 0x82a10550
	ctx.lr = 0x829E9A18;
	sub_82A10550(ctx, base);
loc_829E9A18:
	// addi r1,r1,3040
	ctx.r1.s64 = ctx.r1.s64 + 3040;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a15914
	ctx.lr = 0x829E9A24;
	__restfpr_28(ctx, base);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E9A28"))) PPC_WEAK_FUNC(sub_829E9A28);
PPC_FUNC_IMPL(__imp__sub_829E9A28) {
	PPC_FUNC_PROLOGUE();
	// lwz r9,336(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 336);
	// li r11,4
	ctx.r11.s64 = 4;
	// lwz r8,324(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,220(r3)
	PPC_STORE_U32(ctx.r3.u32 + 220, ctx.r11.u32);
	// stw r11,224(r3)
	PPC_STORE_U32(ctx.r3.u32 + 224, ctx.r11.u32);
	// stw r11,228(r3)
	PPC_STORE_U32(ctx.r3.u32 + 228, ctx.r11.u32);
	// stw r11,232(r3)
	PPC_STORE_U32(ctx.r3.u32 + 232, ctx.r11.u32);
	// stw r9,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r9.u32);
	// stb r7,213(r3)
	PPC_STORE_U8(ctx.r3.u32 + 213, ctx.r7.u8);
	// stw r10,188(r8)
	PPC_STORE_U32(ctx.r8.u32 + 188, ctx.r10.u32);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stw r10,136(r11)
	PPC_STORE_U32(ctx.r11.u32 + 136, ctx.r10.u32);
	// lwz r11,324(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 324);
	// stw r10,132(r11)
	PPC_STORE_U32(ctx.r11.u32 + 132, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829E9A6C"))) PPC_WEAK_FUNC(sub_829E9A6C);
PPC_FUNC_IMPL(__imp__sub_829E9A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9A70"))) PPC_WEAK_FUNC(sub_829E9A70);
PPC_FUNC_IMPL(__imp__sub_829E9A70) {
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
	ctx.lr = 0x829E9A78;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,392(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 392);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bgt cr6,0x829e9d0c
	if (cr6.gt) goto loc_829E9D0C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-27808
	ctx.r12.s64 = ctx.r12.s64 + -27808;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32097
	ctx.r12.s64 = -2103508992;
	// nop 
	// addi r12,r12,-25932
	ctx.r12.s64 = ctx.r12.s64 + -25932;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_829E9AB4;
	case 1:
		goto loc_829E9AFC;
	case 2:
		goto loc_829E9B1C;
	case 3:
		goto loc_829E9BC8;
	case 4:
		goto loc_829E9C30;
	case 5:
		goto loc_829E9C44;
	case 6:
		goto loc_829E9C8C;
	case 7:
		goto loc_829E9CAC;
	case 8:
		goto loc_829E9CD8;
	case 9:
		goto loc_829E9CF0;
	default:
		return;
	}
loc_829E9AB4:
	// addi r29,r31,340
	ctx.r29.s64 = ctx.r31.s64 + 340;
	// li r30,11
	ctx.r30.s64 = 11;
loc_829E9ABC:
	// lwz r3,4(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzu r11,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// lwz r10,92(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 92);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,92(r11)
	PPC_STORE_U32(ctx.r11.u32 + 92, ctx.r10.u32);
	// bne 0x829e9abc
	if (!cr0.eq) goto loc_829E9ABC;
loc_829E9AF0:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x829e9d00
	goto loc_829E9D00;
loc_829E9AFC:
	// lwz r4,404(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x829e9b10
	if (cr6.eq) goto loc_829E9B10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829E9B10;
	sub_821B1B88(ctx, base);
loc_829E9B10:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x829e9d08
	goto loc_829E9D08;
loc_829E9B1C:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,175
	cr6.compare<uint32_t>(ctx.r11.u32, 175, xer);
	// blt cr6,0x829e9d0c
	if (cr6.lt) goto loc_829E9D0C;
	// lbz r11,393(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 393);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt 0x829e9b50
	if (cr0.lt) goto loc_829E9B50;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x829e9b50
	if (!cr6.lt) goto loc_829E9B50;
	// lis r9,-31886
	ctx.r9.s64 = -2089680896;
	// mulli r10,r11,148
	ctx.r10.s64 = ctx.r11.s64 * 148;
	// addi r11,r9,29144
	ctx.r11.s64 = ctx.r9.s64 + 29144;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x829e9b54
	goto loc_829E9B54;
loc_829E9B50:
	// li r11,0
	ctx.r11.s64 = 0;
loc_829E9B54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e9b74
	if (cr6.eq) goto loc_829E9B74;
	// lbz r11,11(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 11);
	// subfic r9,r11,3
	xer.ca = ctx.r11.u32 <= 3;
	ctx.r9.s64 = 3 - ctx.r11.s64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addze r8,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r8.s64 = temp.s64;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_829E9B74:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829e9b94
	if (!cr6.eq) goto loc_829E9B94;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x829e9bb8
	goto loc_829E9BB8;
loc_829E9B94:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e9bb4
	if (cr6.eq) goto loc_829E9BB4;
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// lwz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r10.u32);
loc_829E9BB4:
	// li r11,5
	ctx.r11.s64 = 5;
loc_829E9BB8:
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// sth r11,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r11.u16);
	// b 0x829e9d0c
	goto loc_829E9D0C;
loc_829E9BC8:
	// lbz r11,395(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829e9c04
	if (cr6.eq) goto loc_829E9C04;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x829e9c0c
	if (!cr6.lt) goto loc_829E9C0C;
	// addi r11,r11,86
	ctx.r11.s64 = ctx.r11.s64 + 86;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9C00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e9c0c
	goto loc_829E9C0C;
loc_829E9C04:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e9d20
	ctx.lr = 0x829E9C0C;
	sub_829E9D20(ctx, base);
loc_829E9C0C:
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e9b10
	if (cr6.eq) goto loc_829E9B10;
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// lwz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r10.u32);
	// b 0x829e9b10
	goto loc_829E9B10;
loc_829E9C30:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,175
	cr6.compare<uint32_t>(ctx.r11.u32, 175, xer);
	// blt cr6,0x829e9d0c
	if (cr6.lt) goto loc_829E9D0C;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x829e9d00
	goto loc_829E9D00;
loc_829E9C44:
	// lbz r11,395(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 395);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x829e9c80
	if (cr6.eq) goto loc_829E9C80;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bge cr6,0x829e9af0
	if (!cr6.lt) goto loc_829E9AF0;
	// addi r11,r11,86
	ctx.r11.s64 = ctx.r11.s64 + 86;
	// li r5,1
	ctx.r5.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwzx r3,r11,r31
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9C7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829e9af0
	goto loc_829E9AF0;
loc_829E9C80:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e9d20
	ctx.lr = 0x829E9C88;
	sub_829E9D20(ctx, base);
	// b 0x829e9af0
	goto loc_829E9AF0;
loc_829E9C8C:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// blt cr6,0x829e9d0c
	if (cr6.lt) goto loc_829E9D0C;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r11,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r11.u16);
	// stb r10,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r10.u8);
	// b 0x829e9d0c
	goto loc_829E9D0C;
loc_829E9CAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e9d20
	ctx.lr = 0x829E9CB4;
	sub_829E9D20(ctx, base);
	// lwz r11,404(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 404);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829e9af0
	if (cr6.eq) goto loc_829E9AF0;
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// lwz r10,248(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 248);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,248(r11)
	PPC_STORE_U32(ctx.r11.u32 + 248, ctx.r10.u32);
	// b 0x829e9af0
	goto loc_829E9AF0;
loc_829E9CD8:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// blt cr6,0x829e9d0c
	if (cr6.lt) goto loc_829E9D0C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e9dc8
	ctx.lr = 0x829E9CEC;
	sub_829E9DC8(ctx, base);
	// b 0x829e9b10
	goto loc_829E9B10;
loc_829E9CF0:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// cmplwi cr6,r11,240
	cr6.compare<uint32_t>(ctx.r11.u32, 240, xer);
	// blt cr6,0x829e9d0c
	if (cr6.lt) goto loc_829E9D0C;
	// li r11,10
	ctx.r11.s64 = 10;
loc_829E9D00:
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r10.u16);
loc_829E9D08:
	// stb r11,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r11.u8);
loc_829E9D0C:
	// lhz r11,398(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 398);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,398(r31)
	PPC_STORE_U16(ctx.r31.u32 + 398, ctx.r11.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829E9D20"))) PPC_WEAK_FUNC(sub_829E9D20);
PPC_FUNC_IMPL(__imp__sub_829E9D20) {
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
	// lbz r11,400(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 400);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e9d9c
	if (!cr0.eq) goto loc_829E9D9C;
	// lbz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 396);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e9d74
	if (cr6.lt) goto loc_829E9D74;
	// beq cr6,0x829e9d6c
	if (cr6.eq) goto loc_829E9D6C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e9d64
	if (cr6.lt) goto loc_829E9D64;
	// bne cr6,0x829e9d74
	if (!cr6.eq) goto loc_829E9D74;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x829e9d78
	goto loc_829E9D78;
loc_829E9D64:
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x829e9d78
	goto loc_829E9D78;
loc_829E9D6C:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x829e9d78
	goto loc_829E9D78;
loc_829E9D74:
	// li r4,5
	ctx.r4.s64 = 5;
loc_829E9D78:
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
	ctx.lr = 0x829E9D90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,400(r31)
	PPC_STORE_U8(ctx.r31.u32 + 400, ctx.r11.u8);
	// b 0x829e9db0
	goto loc_829E9DB0;
loc_829E9D9C:
	// lbz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x829e9db0
	if (!cr6.eq) goto loc_829E9DB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829e9dc8
	ctx.lr = 0x829E9DB0;
	sub_829E9DC8(ctx, base);
loc_829E9DB0:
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

__attribute__((alias("__imp__sub_829E9DC4"))) PPC_WEAK_FUNC(sub_829E9DC4);
PPC_FUNC_IMPL(__imp__sub_829E9DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829E9DC8"))) PPC_WEAK_FUNC(sub_829E9DC8);
PPC_FUNC_IMPL(__imp__sub_829E9DC8) {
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
	// lbz r11,401(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 401);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829e9e54
	if (!cr0.eq) goto loc_829E9E54;
	// lbz r11,394(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 394);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829e9e2c
	if (cr6.lt) goto loc_829E9E2C;
	// beq cr6,0x829e9e24
	if (cr6.eq) goto loc_829E9E24;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x829e9e1c
	if (cr6.lt) goto loc_829E9E1C;
	// beq cr6,0x829e9e14
	if (cr6.eq) goto loc_829E9E14;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bge cr6,0x829e9e2c
	if (!cr6.lt) goto loc_829E9E2C;
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x829e9e30
	goto loc_829E9E30;
loc_829E9E14:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x829e9e30
	goto loc_829E9E30;
loc_829E9E1C:
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x829e9e30
	goto loc_829E9E30;
loc_829E9E24:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x829e9e30
	goto loc_829E9E30;
loc_829E9E2C:
	// li r11,17
	ctx.r11.s64 = 17;
loc_829E9E30:
	// lwz r3,336(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 336);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829E9E4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,401(r31)
	PPC_STORE_U8(ctx.r31.u32 + 401, ctx.r11.u8);
loc_829E9E54:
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

__attribute__((alias("__imp__sub_829E9E68"))) PPC_WEAK_FUNC(sub_829E9E68);
PPC_FUNC_IMPL(__imp__sub_829E9E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x829E9E70;
	__savegprlr_27(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r3,-20636(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20636);
	// bl 0x828de5b8
	ctx.lr = 0x829E9E84;
	sub_828DE5B8(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// stw r3,336(r27)
	PPC_STORE_U32(ctx.r27.u32 + 336, ctx.r3.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// stw r28,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r28.u32);
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// blt cr6,0x829ea060
	if (cr6.lt) goto loc_829EA060;
	// beq cr6,0x829ea00c
	if (cr6.eq) goto loc_829EA00C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x829e9fb8
	if (cr6.lt) goto loc_829E9FB8;
	// beq cr6,0x829e9f64
	if (cr6.eq) goto loc_829E9F64;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// blt cr6,0x829e9f10
	if (cr6.lt) goto loc_829E9F10;
	// bne cr6,0x829ea0b0
	if (!cr6.eq) goto loc_829EA0B0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,5
	ctx.r31.s64 = 5;
	// addi r11,r11,31988
	ctx.r11.s64 = ctx.r11.s64 + 31988;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829E9ED0:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829E9EDC;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821ba028
	ctx.lr = 0x829E9EE8;
	sub_821BA028(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829E9EF4;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x821babe8
	ctx.lr = 0x829E9F04;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e9ed0
	if (!cr0.eq) goto loc_829E9ED0;
	// b 0x829ea0b0
	goto loc_829EA0B0;
loc_829E9F10:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r11,r11,31976
	ctx.r11.s64 = ctx.r11.s64 + 31976;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829E9F24:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829E9F30;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821ba028
	ctx.lr = 0x829E9F3C;
	sub_821BA028(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829E9F48;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x821babe8
	ctx.lr = 0x829E9F58;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e9f24
	if (!cr0.eq) goto loc_829E9F24;
	// b 0x829ea0b0
	goto loc_829EA0B0;
loc_829E9F64:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r11,r11,32008
	ctx.r11.s64 = ctx.r11.s64 + 32008;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829E9F78:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829E9F84;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821ba028
	ctx.lr = 0x829E9F90;
	sub_821BA028(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829E9F9C;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x821babe8
	ctx.lr = 0x829E9FAC;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e9f78
	if (!cr0.eq) goto loc_829E9F78;
	// b 0x829ea0b0
	goto loc_829EA0B0;
loc_829E9FB8:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r11,r11,32032
	ctx.r11.s64 = ctx.r11.s64 + 32032;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829E9FCC:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829E9FD8;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821ba028
	ctx.lr = 0x829E9FE4;
	sub_821BA028(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829E9FF0;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x821babe8
	ctx.lr = 0x829EA000;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829e9fcc
	if (!cr0.eq) goto loc_829E9FCC;
	// b 0x829ea0b0
	goto loc_829EA0B0;
loc_829EA00C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r11,r11,32020
	ctx.r11.s64 = ctx.r11.s64 + 32020;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829EA020:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829EA02C;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821ba028
	ctx.lr = 0x829EA038;
	sub_821BA028(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829EA044;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x829EA054;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829ea020
	if (!cr0.eq) goto loc_829EA020;
	// b 0x829ea0b0
	goto loc_829EA0B0;
loc_829EA060:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r31,3
	ctx.r31.s64 = 3;
	// addi r11,r11,31964
	ctx.r11.s64 = ctx.r11.s64 + 31964;
	// lis r29,-31886
	ctx.r29.s64 = -2089680896;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_829EA074:
	// lwzu r4,4(r30)
	ea = 4 + ctx.r30.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r30.u32 = ea;
	// lwz r3,30720(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 30720);
	// bl 0x8245cb38
	ctx.lr = 0x829EA080;
	sub_8245CB38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821ba028
	ctx.lr = 0x829EA08C;
	sub_821BA028(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff140
	ctx.lr = 0x829EA098;
	sub_821FF140(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x821babe8
	ctx.lr = 0x829EA0A8;
	sub_821BABE8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x829ea074
	if (!cr0.eq) goto loc_829EA074;
loc_829EA0B0:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x829EA0B8;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829ea0d0
	if (cr0.eq) goto loc_829EA0D0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x829e9290
	ctx.lr = 0x829EA0C8;
	sub_829E9290(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x829ea0d4
	goto loc_829EA0D4;
loc_829EA0D0:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_829EA0D4:
	// stw r4,348(r27)
	PPC_STORE_U32(ctx.r27.u32 + 348, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x829ea0e8
	if (cr0.eq) goto loc_829EA0E8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821b1b88
	ctx.lr = 0x829EA0E8;
	sub_821B1B88(ctx, base);
loc_829EA0E8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ff290
	ctx.lr = 0x829EA0F0;
	sub_821FF290(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

