#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8248DE58"))) PPC_WEAK_FUNC(sub_8248DE58);
PPC_FUNC_IMPL(__imp__sub_8248DE58) {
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
	ctx.lr = 0x8248DE60;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r21,0
	ctx.r21.s64 = 0;
	// addi r11,r11,9112
	ctx.r11.s64 = ctx.r11.s64 + 9112;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// addi r24,r11,772
	ctx.r24.s64 = ctx.r11.s64 + 772;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r22,r21
	ctx.r22.u64 = ctx.r21.u64;
	// li r26,396
	ctx.r26.s64 = 396;
	// addi r28,r3,16
	ctx.r28.s64 = ctx.r3.s64 + 16;
	// subfic r20,r3,-16
	xer.ca = ctx.r3.u32 <= 4294967280;
	ctx.r20.s64 = -16 - ctx.r3.s64;
	// lfs f31,-14348(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f31.f64 = double(temp.f32);
	// lis r19,-31919
	ctx.r19.s64 = -2091843584;
loc_8248DE98:
	// lwz r9,0(r24)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r9,32(r28)
	PPC_STORE_U32(ctx.r28.u32 + 32, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// stw r10,36(r28)
	PPC_STORE_U32(ctx.r28.u32 + 36, ctx.r10.u32);
	// lhz r10,8(r24)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r24.u32 + 8);
	// sth r10,40(r28)
	PPC_STORE_U16(ctx.r28.u32 + 40, ctx.r10.u16);
	// lbz r10,10(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 10);
	// stb r10,42(r28)
	PPC_STORE_U8(ctx.r28.u32 + 42, ctx.r10.u8);
loc_8248DEC4:
	// lwz r10,-20784(r19)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20784);
	// lwzx r10,r26,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r10.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,14972(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 14972);
	// stbx r10,r28,r11
	PPC_STORE_U8(ctx.r28.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8248dec4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248DEC4;
	// mr r23,r21
	ctx.r23.u64 = ctx.r21.u64;
	// add r27,r20,r28
	ctx.r27.u64 = ctx.r20.u64 + ctx.r28.u64;
loc_8248DEE8:
	// add r11,r27,r23
	ctx.r11.u64 = ctx.r27.u64 + ctx.r23.u64;
	// cmplwi cr6,r26,404
	cr6.compare<uint32_t>(ctx.r26.u32, 404, xer);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lbz r4,16(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 16);
	// bge cr6,0x8248df0c
	if (!cr6.lt) goto loc_8248DF0C;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8248d990
	ctx.lr = 0x8248DF04;
	sub_8248D990(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x8248df10
	goto loc_8248DF10;
loc_8248DF0C:
	// mr r30,r21
	ctx.r30.u64 = ctx.r21.u64;
loc_8248DF10:
	// cmplwi cr6,r26,404
	cr6.compare<uint32_t>(ctx.r26.u32, 404, xer);
	// bge cr6,0x8248df34
	if (!cr6.lt) goto loc_8248DF34;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8248df34
	if (!cr6.lt) goto loc_8248DF34;
	// mulli r11,r4,240
	ctx.r11.s64 = ctx.r4.s64 * 240;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r31,r11,64
	ctx.r31.s64 = ctx.r11.s64 + 64;
	// b 0x8248df38
	goto loc_8248DF38;
loc_8248DF34:
	// mr r31,r21
	ctx.r31.u64 = ctx.r21.u64;
loc_8248DF38:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8248e0d4
	if (cr6.eq) goto loc_8248E0D4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8248e0d4
	if (cr6.eq) goto loc_8248E0D4;
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// addi r29,r30,116
	ctx.r29.s64 = ctx.r30.s64 + 116;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// stb r11,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r11.u8);
	// lhz r11,174(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 174);
	// sth r11,10(r31)
	PPC_STORE_U16(ctx.r31.u32 + 10, ctx.r11.u16);
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// stb r11,174(r31)
	PPC_STORE_U8(ctx.r31.u32 + 174, ctx.r11.u8);
	// lbz r11,130(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 130);
	// sth r11,176(r31)
	PPC_STORE_U16(ctx.r31.u32 + 176, ctx.r11.u16);
	// lhz r11,168(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 168);
	// sth r11,178(r31)
	PPC_STORE_U16(ctx.r31.u32 + 178, ctx.r11.u16);
	// lhz r11,170(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 170);
	// sth r11,180(r31)
	PPC_STORE_U16(ctx.r31.u32 + 180, ctx.r11.u16);
	// lhz r11,486(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 486);
	// sth r11,182(r31)
	PPC_STORE_U16(ctx.r31.u32 + 182, ctx.r11.u16);
	// lhz r11,474(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 474);
	// sth r11,184(r31)
	PPC_STORE_U16(ctx.r31.u32 + 184, ctx.r11.u16);
	// lfs f0,144(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,192(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// stfs f12,196(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f13,200(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// stfs f31,204(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// lwz r11,204(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// stw r11,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// lhz r11,220(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 220);
	// sth r11,212(r31)
	PPC_STORE_U16(ctx.r31.u32 + 212, ctx.r11.u16);
	// lwz r11,224(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// stw r11,216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 216, ctx.r11.u32);
	// lwz r11,160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 160);
	// stw r11,220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 220, ctx.r11.u32);
	// lbz r11,131(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 131);
	// stb r11,224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 224, ctx.r11.u8);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248DFEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8248e080
	if (cr0.eq) goto loc_8248E080;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248E008;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248e080
	if (cr0.eq) goto loc_8248E080;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248E024;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r11,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248E044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lbz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 24);
	// stb r11,232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 232, ctx.r11.u8);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248E064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,1444(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1444);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248E078;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,234(r31)
	PPC_STORE_U16(ctx.r31.u32 + 234, ctx.r3.u16);
	// b 0x8248e08c
	goto loc_8248E08C;
loc_8248E080:
	// stw r21,228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 228, ctx.r21.u32);
	// stb r21,232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 232, ctx.r21.u8);
	// sth r21,234(r31)
	PPC_STORE_U16(ctx.r31.u32 + 234, ctx.r21.u16);
loc_8248E08C:
	// lbz r11,530(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 530);
	// addi r3,r31,14
	ctx.r3.s64 = ctx.r31.s64 + 14;
	// addi r4,r30,228
	ctx.r4.s64 = ctx.r30.s64 + 228;
	// li r5,46
	ctx.r5.s64 = 46;
	// stb r11,236(r31)
	PPC_STORE_U8(ctx.r31.u32 + 236, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x8248E0A4;
	sub_82A12C20(ctx, base);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// addi r4,r30,276
	ctx.r4.s64 = ctx.r30.s64 + 276;
	// li r5,92
	ctx.r5.s64 = 92;
	// bl 0x82a12c20
	ctx.lr = 0x8248E0B4;
	sub_82A12C20(ctx, base);
	// li r11,11
	ctx.r11.s64 = 11;
	// addi r10,r31,152
	ctx.r10.s64 = ctx.r31.s64 + 152;
	// addi r9,r30,366
	ctx.r9.s64 = ctx.r30.s64 + 366;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8248E0C8:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	ctx.r11.u64 = PPC_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// sthu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r11.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8248e0c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248E0C8;
loc_8248E0D4:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// cmpwi cr6,r23,11
	cr6.compare<int32_t>(ctx.r23.s32, 11, xer);
	// blt cr6,0x8248dee8
	if (cr6.lt) goto loc_8248DEE8;
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
	// addi r24,r24,8328
	ctx.r24.s64 = ctx.r24.s64 + 8328;
	// addi r28,r28,10144
	ctx.r28.s64 = ctx.r28.s64 + 10144;
	// cmpwi cr6,r26,404
	cr6.compare<int32_t>(ctx.r26.s32, 404, xer);
	// blt cr6,0x8248de98
	if (cr6.lt) goto loc_8248DE98;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248E104"))) PPC_WEAK_FUNC(sub_8248E104);
PPC_FUNC_IMPL(__imp__sub_8248E104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E108"))) PPC_WEAK_FUNC(sub_8248E108);
PPC_FUNC_IMPL(__imp__sub_8248E108) {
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
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248e13c
	if (!cr6.lt) goto loc_8248E13C;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x8248d898
	ctx.lr = 0x8248E138;
	sub_8248D898(ctx, base);
	// b 0x8248e140
	goto loc_8248E140;
loc_8248E13C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248E140:
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x8248e168
	ctx.lr = 0x8248E154;
	sub_8248E168(ctx, base);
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

__attribute__((alias("__imp__sub_8248E168"))) PPC_WEAK_FUNC(sub_8248E168);
PPC_FUNC_IMPL(__imp__sub_8248E168) {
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// mr r8,r5
	ctx.r8.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// lfs f12,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// fmr f1,f12
	ctx.f1.f64 = ctx.f12.f64;
	// bge cr6,0x8248e1ac
	if (!cr6.lt) goto loc_8248E1AC;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x8248e1ac
	if (!cr6.lt) goto loc_8248E1AC;
	// bl 0x8248e1d8
	ctx.lr = 0x8248E1A4;
	sub_8248E1D8(ctx, base);
	// fmr f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f1.f64;
	// bl 0x8248e240
	ctx.lr = 0x8248E1AC;
	sub_8248E240(ctx, base);
loc_8248E1AC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8248e1b8
	if (cr6.eq) goto loc_8248E1B8;
	// stfs f12,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_8248E1B8:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8248e1c4
	if (cr6.eq) goto loc_8248E1C4;
	// stfs f1,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_8248E1C4:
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

__attribute__((alias("__imp__sub_8248E1D8"))) PPC_WEAK_FUNC(sub_8248E1D8);
PPC_FUNC_IMPL(__imp__sub_8248E1D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e200
	if (!cr6.lt) goto loc_8248E200;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e200
	if (!cr6.lt) goto loc_8248E200;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,240
	ctx.r10.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e204
	goto loc_8248E204;
loc_8248E200:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E204:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e218
	if (!cr6.eq) goto loc_8248E218;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_8248E218:
	// lha r10,10(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 10));
	// lfs f0,192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E23C"))) PPC_WEAK_FUNC(sub_8248E23C);
PPC_FUNC_IMPL(__imp__sub_8248E23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E240"))) PPC_WEAK_FUNC(sub_8248E240);
PPC_FUNC_IMPL(__imp__sub_8248E240) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e268
	if (!cr6.lt) goto loc_8248E268;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e268
	if (!cr6.lt) goto loc_8248E268;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,240
	ctx.r10.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e26c
	goto loc_8248E26C;
loc_8248E268:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E26C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e280
	if (!cr6.eq) goto loc_8248E280;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_8248E280:
	// lha r10,10(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 10));
	// lfs f0,200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E2A4"))) PPC_WEAK_FUNC(sub_8248E2A4);
PPC_FUNC_IMPL(__imp__sub_8248E2A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E2A8"))) PPC_WEAK_FUNC(sub_8248E2A8);
PPC_FUNC_IMPL(__imp__sub_8248E2A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e2d0
	if (!cr6.lt) goto loc_8248E2D0;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e2d0
	if (!cr6.lt) goto loc_8248E2D0;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,240
	ctx.r10.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r9,r11,64
	ctx.r9.s64 = ctx.r11.s64 + 64;
	// b 0x8248e2d4
	goto loc_8248E2D4;
loc_8248E2D0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8248E2D4:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8248e2e4
	if (!cr6.eq) goto loc_8248E2E4;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E2E4:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248e30c
	if (!cr6.lt) goto loc_8248E30C;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x8248e30c
	if (!cr6.lt) goto loc_8248E30C;
	// mulli r11,r6,10144
	ctx.r11.s64 = ctx.r6.s64 * 10144;
	// mulli r10,r7,240
	ctx.r10.s64 = ctx.r7.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e310
	goto loc_8248E310;
loc_8248E30C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E310:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e320
	if (!cr6.eq) goto loc_8248E320;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x8248e324
	goto loc_8248E324;
loc_8248E320:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
loc_8248E324:
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8248e334
	if (cr0.eq) goto loc_8248E334;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x8248e338
	if (cr6.lt) goto loc_8248E338;
loc_8248E334:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E338:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E34C"))) PPC_WEAK_FUNC(sub_8248E34C);
PPC_FUNC_IMPL(__imp__sub_8248E34C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E350"))) PPC_WEAK_FUNC(sub_8248E350);
PPC_FUNC_IMPL(__imp__sub_8248E350) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e378
	if (!cr6.lt) goto loc_8248E378;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e378
	if (!cr6.lt) goto loc_8248E378;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,240
	ctx.r10.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r9,r11,64
	ctx.r9.s64 = ctx.r11.s64 + 64;
	// b 0x8248e37c
	goto loc_8248E37C;
loc_8248E378:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8248E37C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8248e390
	if (!cr6.eq) goto loc_8248E390;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_8248E390:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248e3b8
	if (!cr6.lt) goto loc_8248E3B8;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x8248e3b8
	if (!cr6.lt) goto loc_8248E3B8;
	// mulli r11,r6,10144
	ctx.r11.s64 = ctx.r6.s64 * 10144;
	// mulli r10,r7,240
	ctx.r10.s64 = ctx.r7.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e3bc
	goto loc_8248E3BC;
loc_8248E3B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E3BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e3cc
	if (!cr6.eq) goto loc_8248E3CC;
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x8248e3d0
	goto loc_8248E3D0;
loc_8248E3CC:
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
loc_8248E3D0:
	// clrlwi. r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8248e3e0
	if (cr0.eq) goto loc_8248E3E0;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x8248e3e4
	if (cr6.lt) goto loc_8248E3E4;
loc_8248E3E0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E3E4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f1,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E3F8"))) PPC_WEAK_FUNC(sub_8248E3F8);
PPC_FUNC_IMPL(__imp__sub_8248E3F8) {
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
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e430
	if (!cr6.lt) goto loc_8248E430;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e430
	if (!cr6.lt) goto loc_8248E430;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r9,r5,240
	ctx.r9.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e434
	goto loc_8248E434;
loc_8248E430:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E434:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248e460
	if (cr6.eq) goto loc_8248E460;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// lbz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// beq cr6,0x8248e44c
	if (cr6.eq) goto loc_8248E44C;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
loc_8248E44C:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbz r11,152(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 152);
loc_8248E460:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248e4a0
	if (cr0.eq) goto loc_8248E4A0;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8248e4a0
	if (!cr6.lt) goto loc_8248E4A0;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248e498
	if (!cr6.lt) goto loc_8248E498;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r10,11
	ctx.r10.s64 = 11;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// subf r5,r10,r11
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// bl 0x8248d898
	ctx.lr = 0x8248E494;
	sub_8248D898(ctx, base);
	// b 0x8248e4a4
	goto loc_8248E4A4;
loc_8248E498:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8248e4a4
	goto loc_8248E4A4;
loc_8248E4A0:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8248E4A4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E4B4"))) PPC_WEAK_FUNC(sub_8248E4B4);
PPC_FUNC_IMPL(__imp__sub_8248E4B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E4B8"))) PPC_WEAK_FUNC(sub_8248E4B8);
PPC_FUNC_IMPL(__imp__sub_8248E4B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r3,255
	ctx.r3.s64 = 255;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8248e508
	if (cr0.eq) goto loc_8248E508;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e4f4
	if (!cr6.lt) goto loc_8248E4F4;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e4f4
	if (!cr6.lt) goto loc_8248E4F4;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,240
	ctx.r10.s64 = ctx.r5.s64 * 240;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248e4f8
	goto loc_8248E4F8;
loc_8248E4F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E4F8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,224(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 224);
	// blr 
	return;
loc_8248E508:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r8,32464(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
loc_8248E518:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e528
	if (!cr6.eq) goto loc_8248E528;
	// lwz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// b 0x8248e53c
	goto loc_8248E53C;
loc_8248E528:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e538
	if (!cr6.eq) goto loc_8248E538;
	// lwz r10,4(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x8248e53c
	goto loc_8248E53C;
loc_8248E538:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8248E53C:
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r10,13484(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13484);
	// cmpw cr6,r10,r5
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r5.s32, xer);
	// beq cr6,0x8248e564
	if (cr6.eq) goto loc_8248E564;
	// addi r10,r9,1
	ctx.r10.s64 = ctx.r9.s64 + 1;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// blt cr6,0x8248e518
	if (cr6.lt) goto loc_8248E518;
	// blr 
	return;
loc_8248E564:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e574
	if (!cr6.eq) goto loc_8248E574;
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// b 0x8248e588
	goto loc_8248E588;
loc_8248E574:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e584
	if (!cr6.eq) goto loc_8248E584;
	// lwz r11,4(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	// b 0x8248e588
	goto loc_8248E588;
loc_8248E584:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E588:
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r3,13688(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13688);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E594"))) PPC_WEAK_FUNC(sub_8248E594);
PPC_FUNC_IMPL(__imp__sub_8248E594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E598"))) PPC_WEAK_FUNC(sub_8248E598);
PPC_FUNC_IMPL(__imp__sub_8248E598) {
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
	// bl 0x8248e4b8
	ctx.lr = 0x8248E5A8;
	sub_8248E4B8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8248e5bc
	if (!cr6.eq) goto loc_8248E5BC;
loc_8248E5B4:
	// li r3,255
	ctx.r3.s64 = 255;
	// b 0x8248e5f8
	goto loc_8248E5F8;
loc_8248E5BC:
	// cmpwi cr6,r11,41
	cr6.compare<int32_t>(ctx.r11.s32, 41, xer);
	// bge cr6,0x8248e5b4
	if (!cr6.lt) goto loc_8248E5B4;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8248e5d4
	if (cr6.gt) goto loc_8248E5D4;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8248e5f4
	goto loc_8248E5F4;
loc_8248E5D4:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bgt cr6,0x8248e5e4
	if (cr6.gt) goto loc_8248E5E4;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8248e5f4
	goto loc_8248E5F4;
loc_8248E5E4:
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// li r11,2
	ctx.r11.s64 = 2;
	// ble cr6,0x8248e5f4
	if (!cr6.gt) goto loc_8248E5F4;
	// li r11,3
	ctx.r11.s64 = 3;
loc_8248E5F4:
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
loc_8248E5F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E608"))) PPC_WEAK_FUNC(sub_8248E608);
PPC_FUNC_IMPL(__imp__sub_8248E608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e630
	if (!cr6.lt) goto loc_8248E630;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e630
	if (!cr6.lt) goto loc_8248E630;
	// mulli r11,r4,10144
	ctx.r11.s64 = ctx.r4.s64 * 10144;
	// mulli r10,r5,72
	ctx.r10.s64 = ctx.r5.s64 * 72;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,7744
	ctx.r11.s64 = ctx.r11.s64 + 7744;
	// b 0x8248e634
	goto loc_8248E634;
loc_8248E630:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E634:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e644
	if (!cr6.eq) goto loc_8248E644;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E644:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8248e6a4
	if (cr6.eq) goto loc_8248E6A4;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// blt cr6,0x8248e6a4
	if (cr6.lt) goto loc_8248E6A4;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,28072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28072);
	ctx.f0.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// blr 
	return;
loc_8248E6A4:
	// li r3,99
	ctx.r3.s64 = 99;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E6AC"))) PPC_WEAK_FUNC(sub_8248E6AC);
PPC_FUNC_IMPL(__imp__sub_8248E6AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E6B0"))) PPC_WEAK_FUNC(sub_8248E6B0);
PPC_FUNC_IMPL(__imp__sub_8248E6B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e734
	if (!cr6.lt) goto loc_8248E734;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e734
	if (!cr6.lt) goto loc_8248E734;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8248e6ec
	if (cr0.eq) goto loc_8248E6EC;
	// mulli r10,r4,10144
	ctx.r10.s64 = ctx.r4.s64 * 10144;
	// mulli r11,r5,72
	ctx.r11.s64 = ctx.r5.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addic. r11,r11,7744
	xer.ca = ctx.r11.u32 > 4294959551;
	ctx.r11.s64 = ctx.r11.s64 + 7744;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248e734
	if (cr0.eq) goto loc_8248E734;
	// addi r3,r11,16
	ctx.r3.s64 = ctx.r11.s64 + 16;
	// blr 
	return;
loc_8248E6EC:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e704
	if (!cr0.eq) goto loc_8248E704;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248e720
	goto loc_8248E720;
loc_8248E704:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e71c
	if (!cr6.eq) goto loc_8248E71C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248e720
	goto loc_8248E720;
loc_8248E71C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E720:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
	// blr 
	return;
loc_8248E734:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E73C"))) PPC_WEAK_FUNC(sub_8248E73C);
PPC_FUNC_IMPL(__imp__sub_8248E73C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E740"))) PPC_WEAK_FUNC(sub_8248E740);
PPC_FUNC_IMPL(__imp__sub_8248E740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8248e790
	if (cr0.eq) goto loc_8248E790;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x8248e774
	if (!cr6.lt) goto loc_8248E774;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x8248e774
	if (!cr6.lt) goto loc_8248E774;
	// mulli r10,r4,10144
	ctx.r10.s64 = ctx.r4.s64 * 10144;
	// mulli r11,r5,72
	ctx.r11.s64 = ctx.r5.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,7744
	ctx.r11.s64 = ctx.r11.s64 + 7744;
	// b 0x8248e778
	goto loc_8248E778;
loc_8248E774:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E778:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248e788
	if (!cr6.eq) goto loc_8248E788;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E788:
	// lbz r3,12(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// blr 
	return;
loc_8248E790:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e7a8
	if (!cr0.eq) goto loc_8248E7A8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248e7c4
	goto loc_8248E7C4;
loc_8248E7A8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e7c0
	if (!cr6.eq) goto loc_8248E7C0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248e7c4
	goto loc_8248E7C4;
loc_8248E7C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E7C4:
	// clrlwi r10,r5,24
	ctx.r10.u64 = ctx.r5.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,64(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E7D8"))) PPC_WEAK_FUNC(sub_8248E7D8);
PPC_FUNC_IMPL(__imp__sub_8248E7D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r8,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r8.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r8,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r8.u32);
	// stw r9,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r9.u32);
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// stw r9,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r9.u32);
	// stw r10,-16(r1)
	PPC_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// stw r10,-12(r1)
	PPC_STORE_U32(ctx.r1.u32 + -12, ctx.r10.u32);
	// stw r11,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r11.u32);
	// stw r11,-4(r1)
	PPC_STORE_U32(ctx.r1.u32 + -4, ctx.r11.u32);
	// blt cr6,0x8248e818
	if (cr6.lt) goto loc_8248E818;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E818:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e830
	if (!cr0.eq) goto loc_8248E830;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248e84c
	goto loc_8248E84C;
loc_8248E830:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e848
	if (!cr6.eq) goto loc_8248E848;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248e84c
	goto loc_8248E84C;
loc_8248E848:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
loc_8248E84C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// rlwinm r11,r11,13,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1C;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E86C"))) PPC_WEAK_FUNC(sub_8248E86C);
PPC_FUNC_IMPL(__imp__sub_8248E86C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E870"))) PPC_WEAK_FUNC(sub_8248E870);
PPC_FUNC_IMPL(__imp__sub_8248E870) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8248e944
	if (!cr6.lt) goto loc_8248E944;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,2020(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8248e8d8
	if (cr6.eq) goto loc_8248E8D8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8248e8cc
	if (cr6.eq) goto loc_8248E8CC;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8248e8cc
	if (cr6.eq) goto loc_8248E8CC;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x8248e8cc
	if (cr6.eq) goto loc_8248E8CC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8248e8cc
	if (cr6.eq) goto loc_8248E8CC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x8248e8cc
	if (cr6.eq) goto loc_8248E8CC;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8248e8d0
	if (!cr6.eq) goto loc_8248E8D0;
loc_8248E8CC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248E8D0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248e944
	if (cr0.eq) goto loc_8248E944;
loc_8248E8D8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e8f0
	if (!cr0.eq) goto loc_8248E8F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248e90c
	goto loc_8248E90C;
loc_8248E8F0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e908
	if (!cr6.eq) goto loc_8248E908;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248e90c
	goto loc_8248E90C;
loc_8248E908:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E90C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x8248E924;
	sub_822757C0(ctx, base);
	// bl 0x8227a2d0
	ctx.lr = 0x8248E928;
	sub_8227A2D0(ctx, base);
	// lwz r11,332(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 332);
	// rlwinm. r11,r11,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248e944
	if (cr0.eq) goto loc_8248E944;
	// lhz r11,324(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 324);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8248e948
	if (cr0.eq) goto loc_8248E948;
loc_8248E944:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248E948:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E958"))) PPC_WEAK_FUNC(sub_8248E958);
PPC_FUNC_IMPL(__imp__sub_8248E958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248e968
	if (cr6.lt) goto loc_8248E968;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E968:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e980
	if (!cr0.eq) goto loc_8248E980;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248e99c
	goto loc_8248E99C;
loc_8248E980:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248e998
	if (!cr6.eq) goto loc_8248E998;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248e99c
	goto loc_8248E99C;
loc_8248E998:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248E99C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r9,180
	ctx.r9.s64 = 180;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// rlwinm r11,r11,0,24,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248E9C4"))) PPC_WEAK_FUNC(sub_8248E9C4);
PPC_FUNC_IMPL(__imp__sub_8248E9C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248E9C8"))) PPC_WEAK_FUNC(sub_8248E9C8);
PPC_FUNC_IMPL(__imp__sub_8248E9C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248e9d8
	if (cr6.lt) goto loc_8248E9D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248E9D8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248e9f0
	if (!cr0.eq) goto loc_8248E9F0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248ea0c
	goto loc_8248EA0C;
loc_8248E9F0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248ea08
	if (!cr6.eq) goto loc_8248EA08;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248ea0c
	goto loc_8248EA0C;
loc_8248EA08:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248EA0C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// lis r9,-22016
	ctx.r9.s64 = -1442840576;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// rlwinm r11,r11,0,0,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE000000;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EA34"))) PPC_WEAK_FUNC(sub_8248EA34);
PPC_FUNC_IMPL(__imp__sub_8248EA34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248EA38"))) PPC_WEAK_FUNC(sub_8248EA38);
PPC_FUNC_IMPL(__imp__sub_8248EA38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248ea48
	if (cr6.lt) goto loc_8248EA48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EA48:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ea60
	if (!cr0.eq) goto loc_8248EA60;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248ea7c
	goto loc_8248EA7C;
loc_8248EA60:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248ea78
	if (!cr6.eq) goto loc_8248EA78;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248ea7c
	goto loc_8248EA7C;
loc_8248EA78:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248EA7C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// lis r9,180
	ctx.r9.s64 = 11796480;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// rlwinm r11,r11,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EAA4"))) PPC_WEAK_FUNC(sub_8248EAA4);
PPC_FUNC_IMPL(__imp__sub_8248EAA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248EAA8"))) PPC_WEAK_FUNC(sub_8248EAA8);
PPC_FUNC_IMPL(__imp__sub_8248EAA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248eab8
	if (cr6.lt) goto loc_8248EAB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EAB8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ead0
	if (!cr0.eq) goto loc_8248EAD0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248eaec
	goto loc_8248EAEC;
loc_8248EAD0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248eae8
	if (!cr6.eq) goto loc_8248EAE8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248eaec
	goto loc_8248EAEC;
loc_8248EAE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248EAEC:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// lis r9,180
	ctx.r9.s64 = 11796480;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// rlwinm r11,r11,0,8,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFE0000;
	// subfc r11,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// subfze r3,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < xer.ca;
	ctx.r3.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EB14"))) PPC_WEAK_FUNC(sub_8248EB14);
PPC_FUNC_IMPL(__imp__sub_8248EB14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248EB18"))) PPC_WEAK_FUNC(sub_8248EB18);
PPC_FUNC_IMPL(__imp__sub_8248EB18) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248eb28
	if (cr6.lt) goto loc_8248EB28;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EB28:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248eb40
	if (!cr0.eq) goto loc_8248EB40;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248eb5c
	goto loc_8248EB5C;
loc_8248EB40:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248eb58
	if (!cr6.eq) goto loc_8248EB58;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248eb5c
	goto loc_8248EB5C;
loc_8248EB58:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8248EB5C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,183
	ctx.r11.s64 = 183;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,376(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r10,r10,148
	ctx.r10.s64 = ctx.r10.s64 + 148;
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EB90"))) PPC_WEAK_FUNC(sub_8248EB90);
PPC_FUNC_IMPL(__imp__sub_8248EB90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248eba0
	if (cr6.lt) goto loc_8248EBA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EBA0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ebb8
	if (!cr0.eq) goto loc_8248EBB8;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248ebd4
	goto loc_8248EBD4;
loc_8248EBB8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248ebd0
	if (!cr6.eq) goto loc_8248EBD0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248ebd4
	goto loc_8248EBD4;
loc_8248EBD0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8248EBD4:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,190
	ctx.r11.s64 = 190;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,376(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// rlwinm r10,r10,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F;
	// addi r10,r10,148
	ctx.r10.s64 = ctx.r10.s64 + 148;
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EC08"))) PPC_WEAK_FUNC(sub_8248EC08);
PPC_FUNC_IMPL(__imp__sub_8248EC08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248ec18
	if (cr6.lt) goto loc_8248EC18;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EC18:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ec30
	if (!cr0.eq) goto loc_8248EC30;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248ec4c
	goto loc_8248EC4C;
loc_8248EC30:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248ec48
	if (!cr6.eq) goto loc_8248EC48;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248ec4c
	goto loc_8248EC4C;
loc_8248EC48:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8248EC4C:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// li r11,35
	ctx.r11.s64 = 35;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,368(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 368);
	// rlwinm r10,r10,21,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 21) & 0x1F;
	// addi r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 + 15;
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248EC80"))) PPC_WEAK_FUNC(sub_8248EC80);
PPC_FUNC_IMPL(__imp__sub_8248EC80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// blt cr6,0x8248ec90
	if (cr6.lt) goto loc_8248EC90;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8248EC90:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// bne 0x8248ecac
	if (!cr0.eq) goto loc_8248ECAC;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8248ecc0
	goto loc_8248ECC0;
loc_8248ECAC:
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x8248ecbc
	if (!cr6.eq) goto loc_8248ECBC;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8248ecc0
	goto loc_8248ECC0;
loc_8248ECBC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248ECC0:
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// mulli r9,r9,376
	ctx.r9.s64 = ctx.r9.s64 * 376;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// rlwinm. r11,r11,0,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ed10
	if (!cr0.eq) goto loc_8248ED10;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x8248ece8
	if (!cr6.eq) goto loc_8248ECE8;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8248ecfc
	goto loc_8248ECFC;
loc_8248ECE8:
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x8248ecf8
	if (!cr6.eq) goto loc_8248ECF8;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8248ecfc
	goto loc_8248ECFC;
loc_8248ECF8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248ECFC:
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// rlwinm. r11,r11,0,19,19
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
loc_8248ED10:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248ED18"))) PPC_WEAK_FUNC(sub_8248ED18);
PPC_FUNC_IMPL(__imp__sub_8248ED18) {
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
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x8248ed44
	if (cr6.lt) goto loc_8248ED44;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8248ede0
	goto loc_8248EDE0;
loc_8248ED44:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r31,32464(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
loc_8248ED50:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x8248d898
	ctx.lr = 0x8248ED58;
	sub_8248D898(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bge cr6,0x8248edd0
	if (!cr6.lt) goto loc_8248EDD0;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248ed74
	if (!cr0.eq) goto loc_8248ED74;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x8248ed88
	goto loc_8248ED88;
loc_8248ED74:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248ed84
	if (!cr6.eq) goto loc_8248ED84;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x8248ed88
	goto loc_8248ED88;
loc_8248ED84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248ED88:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi. r3,r6,24
	ctx.r3.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// lwz r11,368(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 368);
	// rlwinm r11,r11,21,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0x1F;
	// addi r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 + 15;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq 0x8248edc0
	if (cr0.eq) goto loc_8248EDC0;
	// bgt cr6,0x8248edd0
	if (cr6.gt) goto loc_8248EDD0;
	// b 0x8248edc4
	goto loc_8248EDC4;
loc_8248EDC0:
	// blt cr6,0x8248edd0
	if (cr6.lt) goto loc_8248EDD0;
loc_8248EDC4:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
loc_8248EDD0:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// blt cr6,0x8248ed50
	if (cr6.lt) goto loc_8248ED50;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
loc_8248EDE0:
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

__attribute__((alias("__imp__sub_8248EDF4"))) PPC_WEAK_FUNC(sub_8248EDF4);
PPC_FUNC_IMPL(__imp__sub_8248EDF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248EDF8"))) PPC_WEAK_FUNC(sub_8248EDF8);
PPC_FUNC_IMPL(__imp__sub_8248EDF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8248EE00;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cntlzw r10,r3
	ctx.r10.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// lwz r9,-30676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// li r26,0
	ctx.r26.s64 = 0;
	// rlwinm r6,r10,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8248ee4c
	if (!cr6.lt) goto loc_8248EE4C;
	// cmplwi cr6,r4,32
	cr6.compare<uint32_t>(ctx.r4.u32, 32, xer);
	// bge cr6,0x8248ee4c
	if (!cr6.lt) goto loc_8248EE4C;
	// mulli r10,r3,10144
	ctx.r10.s64 = ctx.r3.s64 * 10144;
	// mulli r11,r4,240
	ctx.r11.s64 = ctx.r4.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r11,r11,13328
	ctx.r11.s64 = ctx.r11.s64 + 13328;
	// b 0x8248ee50
	goto loc_8248EE50;
loc_8248EE4C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248EE50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// beq cr6,0x8248ee60
	if (cr6.eq) goto loc_8248EE60;
	// lhz r28,212(r11)
	ctx.r28.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
loc_8248EE60:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r9,13264
	ctx.r30.s64 = ctx.r9.s64 + 13264;
	// lfs f0,26800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,336(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
loc_8248EE84:
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e3f8
	ctx.lr = 0x8248EE98;
	sub_8248E3F8(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248e350
	ctx.lr = 0x8248EEAC;
	sub_8248E350(ctx, base);
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bgt cr6,0x8248ef10
	if (cr6.gt) goto loc_8248EF10;
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// blt cr6,0x8248ef14
	if (cr6.lt) goto loc_8248EF14;
	// bl 0x8248e2a8
	ctx.lr = 0x8248EEC0;
	sub_8248E2A8(ctx, base);
	// clrlwi r10,r28,16
	ctx.r10.u64 = ctx.r28.u32 & 0xFFFF;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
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
	// ble cr6,0x8248eef0
	if (!cr6.gt) goto loc_8248EEF0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8248EEF0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8248ef14
	if (cr6.lt) goto loc_8248EF14;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x8248ee84
	if (cr6.lt) goto loc_8248EE84;
	// b 0x8248ef14
	goto loc_8248EF14;
loc_8248EF10:
	// li r26,1
	ctx.r26.s64 = 1;
loc_8248EF14:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248EF20"))) PPC_WEAK_FUNC(sub_8248EF20);
PPC_FUNC_IMPL(__imp__sub_8248EF20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x8248EF28;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// clrlwi r29,r5,24
	ctx.r29.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(ctx.r30.u32, 2, xer);
	// bge cr6,0x8248ef64
	if (!cr6.lt) goto loc_8248EF64;
	// cmplwi cr6,r29,32
	cr6.compare<uint32_t>(ctx.r29.u32, 32, xer);
	// bge cr6,0x8248ef64
	if (!cr6.lt) goto loc_8248EF64;
	// mulli r10,r30,10144
	ctx.r10.s64 = ctx.r30.s64 * 10144;
	// mulli r11,r29,240
	ctx.r11.s64 = ctx.r29.s64 * 240;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// b 0x8248ef68
	goto loc_8248EF68;
loc_8248EF64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248EF68:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// beq cr6,0x8248ef78
	if (cr6.eq) goto loc_8248EF78;
	// lhz r27,182(r11)
	ctx.r27.u64 = PPC_LOAD_U16(ctx.r11.u32 + 182);
loc_8248EF78:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// clrlwi r6,r6,24
	ctx.r6.u64 = ctx.r6.u32 & 0xFF;
	// li r28,0
	ctx.r28.s64 = 0;
	// lfs f0,1944(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1944);
	ctx.f0.f64 = double(temp.f32);
loc_8248EF90:
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248efac
	if (!cr6.lt) goto loc_8248EFAC;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248d898
	ctx.lr = 0x8248EFA8;
	sub_8248D898(ctx, base);
	// b 0x8248efb0
	goto loc_8248EFB0;
loc_8248EFAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248EFB0:
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e598
	ctx.lr = 0x8248EFC4;
	sub_8248E598(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248f064
	if (cr0.eq) goto loc_8248F064;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e2a8
	ctx.lr = 0x8248EFDC;
	sub_8248E2A8(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// clrlwi. r9,r25,16
	ctx.r9.u64 = ctx.r25.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x8248effc
	if (cr0.eq) goto loc_8248EFFC;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// b 0x8248f020
	goto loc_8248F020;
loc_8248EFFC:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248e350
	ctx.lr = 0x8248F00C;
	sub_8248E350(ctx, base);
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,14336
	ctx.r11.s64 = 14336;
	// blt cr6,0x8248f01c
	if (cr6.lt) goto loc_8248F01C;
	// li r11,12288
	ctx.r11.s64 = 12288;
loc_8248F01C:
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
loc_8248F020:
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// lis r9,0
	ctx.r9.s64 = 0;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// ori r9,r9,32768
	ctx.r9.u64 = ctx.r9.u64 | 32768;
	// xor r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x8248f048
	if (!cr6.gt) goto loc_8248F048;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
loc_8248F048:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8248f064
	if (!cr6.lt) goto loc_8248F064;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r26,r11,24
	ctx.r26.u64 = ctx.r11.u32 & 0xFF;
loc_8248F064:
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x8248ef90
	if (cr6.lt) goto loc_8248EF90;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248F084"))) PPC_WEAK_FUNC(sub_8248F084);
PPC_FUNC_IMPL(__imp__sub_8248F084) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248F088"))) PPC_WEAK_FUNC(sub_8248F088);
PPC_FUNC_IMPL(__imp__sub_8248F088) {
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
	ctx.lr = 0x8248F090;
	__savegprlr_25(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	ctx.r31.s64 = ctx.r3.s64 + 116;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r25,0
	ctx.r25.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F0BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8248f92c
	if (cr0.eq) goto loc_8248F92C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F0D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lbz r11,128(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 128);
	// lwz r29,36(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r10,-30676(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30676);
	// lbz r9,1593(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1593);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x8248f1e4
	if (!cr6.eq) goto loc_8248F1E4;
	// addi r4,r10,128
	ctx.r4.s64 = ctx.r10.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,68
	ctx.r5.s64 = 68;
	// bl 0x82a12c20
	ctx.lr = 0x8248F104;
	sub_82A12C20(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r11,1024
	ctx.r11.s64 = 67108864;
	// rlwinm r10,r10,0,0,7
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8248f298
	if (!cr6.eq) goto loc_8248F298;
	// bl 0x827bd348
	ctx.lr = 0x8248F11C;
	sub_827BD348(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x8248f1d0
	if (cr6.eq) goto loc_8248F1D0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8248f1c8
	if (cr6.eq) goto loc_8248F1C8;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// beq cr6,0x8248f1c8
	if (cr6.eq) goto loc_8248F1C8;
	// cmplwi cr6,r29,681
	cr6.compare<uint32_t>(ctx.r29.u32, 681, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1822
	cr6.compare<uint32_t>(ctx.r29.u32, 1822, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1473
	cr6.compare<uint32_t>(ctx.r29.u32, 1473, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1800
	cr6.compare<uint32_t>(ctx.r29.u32, 1800, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1802
	cr6.compare<uint32_t>(ctx.r29.u32, 1802, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1475
	cr6.compare<uint32_t>(ctx.r29.u32, 1475, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,2184
	cr6.compare<uint32_t>(ctx.r29.u32, 2184, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,1816
	cr6.compare<uint32_t>(ctx.r29.u32, 1816, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,84
	cr6.compare<uint32_t>(ctx.r29.u32, 84, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,59
	cr6.compare<uint32_t>(ctx.r29.u32, 59, xer);
	// beq cr6,0x8248f194
	if (cr6.eq) goto loc_8248F194;
	// cmplwi cr6,r29,445
	cr6.compare<uint32_t>(ctx.r29.u32, 445, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8248f198
	if (!cr6.eq) goto loc_8248F198;
loc_8248F194:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248F198:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248f1c8
	if (!cr0.eq) goto loc_8248F1C8;
	// cmplwi cr6,r29,1531
	cr6.compare<uint32_t>(ctx.r29.u32, 1531, xer);
	// beq cr6,0x8248f1b4
	if (cr6.eq) goto loc_8248F1B4;
	// cmplwi cr6,r29,920
	cr6.compare<uint32_t>(ctx.r29.u32, 920, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8248f1b8
	if (!cr6.eq) goto loc_8248F1B8;
loc_8248F1B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248F1B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248f298
	if (cr0.eq) goto loc_8248F298;
	// li r25,4
	ctx.r25.s64 = 4;
	// b 0x8248f298
	goto loc_8248F298;
loc_8248F1C8:
	// li r25,5
	ctx.r25.s64 = 5;
	// b 0x8248f298
	goto loc_8248F298;
loc_8248F1D0:
	// bl 0x827bd288
	ctx.lr = 0x8248F1D4;
	sub_827BD288(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248f298
	if (cr0.eq) goto loc_8248F298;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x8248f298
	goto loc_8248F298;
loc_8248F1E4:
	// lha r10,174(r27)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 174));
	// lfs f13,144(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f0
	ctx.f12.f64 = double(ctx.f0.s64);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfs f0,11200(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x8248f264
	if (!cr6.gt) goto loc_8248F264;
	// lfs f0,152(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,11204(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8248f264
	if (!cr6.lt) goto loc_8248F264;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x8248f238
	if (!cr6.lt) goto loc_8248F238;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248f23c
	if (!cr6.eq) goto loc_8248F23C;
loc_8248F238:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248F23C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,145
	ctx.r11.s64 = ctx.r11.s64 + 145;
	// li r4,24
	ctx.r4.s64 = 24;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x827cef18
	ctx.lr = 0x8248F258;
	sub_827CEF18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8248f264
	if (cr0.eq) goto loc_8248F264;
	// li r25,7
	ctx.r25.s64 = 7;
loc_8248F264:
	// cmplwi cr6,r29,2048
	cr6.compare<uint32_t>(ctx.r29.u32, 2048, xer);
	// beq cr6,0x8248f288
	if (cr6.eq) goto loc_8248F288;
	// cmplwi cr6,r29,2196
	cr6.compare<uint32_t>(ctx.r29.u32, 2196, xer);
	// beq cr6,0x8248f288
	if (cr6.eq) goto loc_8248F288;
	// cmplwi cr6,r29,2179
	cr6.compare<uint32_t>(ctx.r29.u32, 2179, xer);
	// beq cr6,0x8248f288
	if (cr6.eq) goto loc_8248F288;
	// cmplwi cr6,r29,1440
	cr6.compare<uint32_t>(ctx.r29.u32, 1440, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8248f28c
	if (!cr6.eq) goto loc_8248F28C;
loc_8248F288:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248F28C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248f298
	if (cr0.eq) goto loc_8248F298;
	// li r25,18
	ctx.r25.s64 = 18;
loc_8248F298:
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248f2cc
	if (!cr0.eq) goto loc_8248F2CC;
	// lwz r11,944(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 944);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// cmplwi cr6,r11,1288
	cr6.compare<uint32_t>(ctx.r11.u32, 1288, xer);
	// blt cr6,0x8248f2cc
	if (cr6.lt) goto loc_8248F2CC;
	// cmplwi cr6,r11,1294
	cr6.compare<uint32_t>(ctx.r11.u32, 1294, xer);
	// ble cr6,0x8248f2c8
	if (!cr6.gt) goto loc_8248F2C8;
	// cmplwi cr6,r11,1316
	cr6.compare<uint32_t>(ctx.r11.u32, 1316, xer);
	// ble cr6,0x8248f2cc
	if (!cr6.gt) goto loc_8248F2CC;
	// cmplwi cr6,r11,1321
	cr6.compare<uint32_t>(ctx.r11.u32, 1321, xer);
	// bgt cr6,0x8248f2cc
	if (cr6.gt) goto loc_8248F2CC;
loc_8248F2C8:
	// li r25,6
	ctx.r25.s64 = 6;
loc_8248F2CC:
	// cmplwi cr6,r28,7511
	cr6.compare<uint32_t>(ctx.r28.u32, 7511, xer);
	// bne cr6,0x8248f35c
	if (!cr6.eq) goto loc_8248F35C;
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8248f48c
	if (cr6.eq) goto loc_8248F48C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F2F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1198
	cr6.compare<uint32_t>(ctx.r11.u32, 1198, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,338
	cr6.compare<uint32_t>(ctx.r11.u32, 338, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,337
	cr6.compare<uint32_t>(ctx.r11.u32, 337, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,336
	cr6.compare<uint32_t>(ctx.r11.u32, 336, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,1860
	cr6.compare<uint32_t>(ctx.r11.u32, 1860, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,1711
	cr6.compare<uint32_t>(ctx.r11.u32, 1711, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,1545
	cr6.compare<uint32_t>(ctx.r11.u32, 1545, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,669
	cr6.compare<uint32_t>(ctx.r11.u32, 669, xer);
	// beq cr6,0x8248f354
	if (cr6.eq) goto loc_8248F354;
	// cmplwi cr6,r11,2167
	cr6.compare<uint32_t>(ctx.r11.u32, 2167, xer);
	// beq cr6,0x8248f34c
	if (cr6.eq) goto loc_8248F34C;
	// cmplwi cr6,r11,2168
	cr6.compare<uint32_t>(ctx.r11.u32, 2168, xer);
loc_8248F348:
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F34C:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F354:
	// li r31,2
	ctx.r31.s64 = 2;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F35C:
	// cmplwi cr6,r28,4522
	cr6.compare<uint32_t>(ctx.r28.u32, 4522, xer);
	// bne cr6,0x8248f3bc
	if (!cr6.eq) goto loc_8248F3BC;
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8248f48c
	if (cr6.eq) goto loc_8248F48C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F388;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,3311
	cr6.compare<uint32_t>(ctx.r11.u32, 3311, xer);
	// bne cr6,0x8248f39c
	if (!cr6.eq) goto loc_8248F39C;
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F39C:
	// cmplwi cr6,r11,1453
	cr6.compare<uint32_t>(ctx.r11.u32, 1453, xer);
	// bne cr6,0x8248f3ac
	if (!cr6.eq) goto loc_8248F3AC;
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F3AC:
	// cmplwi cr6,r11,1925
	cr6.compare<uint32_t>(ctx.r11.u32, 1925, xer);
	// beq cr6,0x8248f34c
	if (cr6.eq) goto loc_8248F34C;
	// cmplwi cr6,r11,2023
	cr6.compare<uint32_t>(ctx.r11.u32, 2023, xer);
	// b 0x8248f348
	goto loc_8248F348;
loc_8248F3BC:
	// cmplwi cr6,r28,2138
	cr6.compare<uint32_t>(ctx.r28.u32, 2138, xer);
	// bne cr6,0x8248f3f8
	if (!cr6.eq) goto loc_8248F3F8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F3DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1438
	cr6.compare<uint32_t>(ctx.r11.u32, 1438, xer);
	// beq cr6,0x8248f3f0
	if (cr6.eq) goto loc_8248F3F0;
	// cmplwi cr6,r11,1621
	cr6.compare<uint32_t>(ctx.r11.u32, 1621, xer);
loc_8248F3EC:
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F3F0:
	// li r31,13
	ctx.r31.s64 = 13;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F3F8:
	// cmplwi cr6,r28,7312
	cr6.compare<uint32_t>(ctx.r28.u32, 7312, xer);
	// beq cr6,0x8248f480
	if (cr6.eq) goto loc_8248F480;
	// cmplwi cr6,r28,866
	cr6.compare<uint32_t>(ctx.r28.u32, 866, xer);
	// bne cr6,0x8248f434
	if (!cr6.eq) goto loc_8248F434;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F420;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1239
	cr6.compare<uint32_t>(ctx.r11.u32, 1239, xer);
	// beq cr6,0x8248f34c
	if (cr6.eq) goto loc_8248F34C;
	// cmplwi cr6,r11,582
	cr6.compare<uint32_t>(ctx.r11.u32, 582, xer);
	// b 0x8248f3ec
	goto loc_8248F3EC;
loc_8248F434:
	// cmplwi cr6,r28,3758
	cr6.compare<uint32_t>(ctx.r28.u32, 3758, xer);
	// beq cr6,0x8248f480
	if (cr6.eq) goto loc_8248F480;
	// cmplwi cr6,r28,9129
	cr6.compare<uint32_t>(ctx.r28.u32, 9129, xer);
	// bne cr6,0x8248f470
	if (!cr6.eq) goto loc_8248F470;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F45C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1814
	cr6.compare<uint32_t>(ctx.r11.u32, 1814, xer);
	// beq cr6,0x8248f34c
	if (cr6.eq) goto loc_8248F34C;
	// cmplwi cr6,r11,1828
	cr6.compare<uint32_t>(ctx.r11.u32, 1828, xer);
	// b 0x8248f348
	goto loc_8248F348;
loc_8248F470:
	// cmplwi cr6,r28,3997
	cr6.compare<uint32_t>(ctx.r28.u32, 3997, xer);
	// beq cr6,0x8248f480
	if (cr6.eq) goto loc_8248F480;
	// cmplwi cr6,r28,1631
	cr6.compare<uint32_t>(ctx.r28.u32, 1631, xer);
	// bne cr6,0x8248f494
	if (!cr6.eq) goto loc_8248F494;
loc_8248F480:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248f8d0
	if (!cr6.eq) goto loc_8248F8D0;
loc_8248F48C:
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x8248f8d0
	goto loc_8248F8D0;
loc_8248F494:
	// cmplwi cr6,r28,4918
	cr6.compare<uint32_t>(ctx.r28.u32, 4918, xer);
	// bne cr6,0x8248f4c8
	if (!cr6.eq) goto loc_8248F4C8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F4B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1941
	cr6.compare<uint32_t>(ctx.r11.u32, 1941, xer);
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F4C0:
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F4C8:
	// cmplwi cr6,r28,3497
	cr6.compare<uint32_t>(ctx.r28.u32, 3497, xer);
	// bne cr6,0x8248f504
	if (!cr6.eq) goto loc_8248F504;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F4E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1410
	cr6.compare<uint32_t>(ctx.r11.u32, 1410, xer);
	// beq cr6,0x8248f4c0
	if (cr6.eq) goto loc_8248F4C0;
	// cmplwi cr6,r11,1609
	cr6.compare<uint32_t>(ctx.r11.u32, 1609, xer);
	// beq cr6,0x8248f8c8
	if (cr6.eq) goto loc_8248F8C8;
	// cmplwi cr6,r11,1769
	cr6.compare<uint32_t>(ctx.r11.u32, 1769, xer);
	// b 0x8248f8c4
	goto loc_8248F8C4;
loc_8248F504:
	// cmplwi cr6,r28,35496
	cr6.compare<uint32_t>(ctx.r28.u32, 35496, xer);
	// bne cr6,0x8248f538
	if (!cr6.eq) goto loc_8248F538;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,2045
	cr6.compare<uint32_t>(ctx.r11.u32, 2045, xer);
	// beq cr6,0x8248f8c8
	if (cr6.eq) goto loc_8248F8C8;
	// cmplwi cr6,r11,1158
	cr6.compare<uint32_t>(ctx.r11.u32, 1158, xer);
	// b 0x8248f8c4
	goto loc_8248F8C4;
loc_8248F538:
	// cmplwi cr6,r28,40352
	cr6.compare<uint32_t>(ctx.r28.u32, 40352, xer);
	// bne cr6,0x8248f57c
	if (!cr6.eq) goto loc_8248F57C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F558;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1287
	cr6.compare<uint32_t>(ctx.r11.u32, 1287, xer);
	// bne cr6,0x8248f56c
	if (!cr6.eq) goto loc_8248F56C;
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F56C:
	// cmplwi cr6,r11,4595
	cr6.compare<uint32_t>(ctx.r11.u32, 4595, xer);
loc_8248F570:
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F574:
	// li r31,16
	ctx.r31.s64 = 16;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F57C:
	// cmplwi cr6,r28,2560
	cr6.compare<uint32_t>(ctx.r28.u32, 2560, xer);
	// bne cr6,0x8248f5b0
	if (!cr6.eq) goto loc_8248F5B0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F59C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1516
	cr6.compare<uint32_t>(ctx.r11.u32, 1516, xer);
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
	// li r31,14
	ctx.r31.s64 = 14;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F5B0:
	// cmplwi cr6,r28,983
	cr6.compare<uint32_t>(ctx.r28.u32, 983, xer);
	// bne cr6,0x8248f604
	if (!cr6.eq) goto loc_8248F604;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F5D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,2682
	cr6.compare<uint32_t>(ctx.r11.u32, 2682, xer);
	// beq cr6,0x8248f5fc
	if (cr6.eq) goto loc_8248F5FC;
	// cmplwi cr6,r11,2527
	cr6.compare<uint32_t>(ctx.r11.u32, 2527, xer);
	// beq cr6,0x8248f5fc
	if (cr6.eq) goto loc_8248F5FC;
	// cmplwi cr6,r11,2767
	cr6.compare<uint32_t>(ctx.r11.u32, 2767, xer);
	// beq cr6,0x8248f5fc
	if (cr6.eq) goto loc_8248F5FC;
	// cmplwi cr6,r11,2768
	cr6.compare<uint32_t>(ctx.r11.u32, 2768, xer);
	// beq cr6,0x8248f5fc
	if (cr6.eq) goto loc_8248F5FC;
	// cmplwi cr6,r11,2766
	cr6.compare<uint32_t>(ctx.r11.u32, 2766, xer);
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F5FC:
	// li r31,15
	ctx.r31.s64 = 15;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F604:
	// cmplwi cr6,r28,4152
	cr6.compare<uint32_t>(ctx.r28.u32, 4152, xer);
	// bne cr6,0x8248f630
	if (!cr6.eq) goto loc_8248F630;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F624;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4604
	cr6.compare<uint32_t>(ctx.r11.u32, 4604, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F630:
	// cmplwi cr6,r28,15320
	cr6.compare<uint32_t>(ctx.r28.u32, 15320, xer);
	// bne cr6,0x8248f65c
	if (!cr6.eq) goto loc_8248F65C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F650;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4605
	cr6.compare<uint32_t>(ctx.r11.u32, 4605, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F65C:
	// cmplwi cr6,r28,33702
	cr6.compare<uint32_t>(ctx.r28.u32, 33702, xer);
	// bne cr6,0x8248f688
	if (!cr6.eq) goto loc_8248F688;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F67C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4606
	cr6.compare<uint32_t>(ctx.r11.u32, 4606, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F688:
	// cmplwi cr6,r28,37306
	cr6.compare<uint32_t>(ctx.r28.u32, 37306, xer);
	// bne cr6,0x8248f6b4
	if (!cr6.eq) goto loc_8248F6B4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F6A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4597
	cr6.compare<uint32_t>(ctx.r11.u32, 4597, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F6B4:
	// cmplwi cr6,r28,45126
	cr6.compare<uint32_t>(ctx.r28.u32, 45126, xer);
	// bne cr6,0x8248f6e0
	if (!cr6.eq) goto loc_8248F6E0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F6D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4600
	cr6.compare<uint32_t>(ctx.r11.u32, 4600, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F6E0:
	// cmplwi cr6,r28,34873
	cr6.compare<uint32_t>(ctx.r28.u32, 34873, xer);
	// bne cr6,0x8248f70c
	if (!cr6.eq) goto loc_8248F70C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4599
	cr6.compare<uint32_t>(ctx.r11.u32, 4599, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F70C:
	// cmplwi cr6,r28,41078
	cr6.compare<uint32_t>(ctx.r28.u32, 41078, xer);
	// bne cr6,0x8248f738
	if (!cr6.eq) goto loc_8248F738;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F72C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4601
	cr6.compare<uint32_t>(ctx.r11.u32, 4601, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F738:
	// cmplwi cr6,r28,45630
	cr6.compare<uint32_t>(ctx.r28.u32, 45630, xer);
	// bne cr6,0x8248f764
	if (!cr6.eq) goto loc_8248F764;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F758;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4598
	cr6.compare<uint32_t>(ctx.r11.u32, 4598, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F764:
	// cmplwi cr6,r28,36556
	cr6.compare<uint32_t>(ctx.r28.u32, 36556, xer);
	// bne cr6,0x8248f790
	if (!cr6.eq) goto loc_8248F790;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4596
	cr6.compare<uint32_t>(ctx.r11.u32, 4596, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F790:
	// cmplwi cr6,r28,32607
	cr6.compare<uint32_t>(ctx.r28.u32, 32607, xer);
	// bne cr6,0x8248f7c4
	if (!cr6.eq) goto loc_8248F7C4;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F7B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,4602
	cr6.compare<uint32_t>(ctx.r11.u32, 4602, xer);
	// beq cr6,0x8248f574
	if (cr6.eq) goto loc_8248F574;
	// cmplwi cr6,r11,4603
	cr6.compare<uint32_t>(ctx.r11.u32, 4603, xer);
	// b 0x8248f570
	goto loc_8248F570;
loc_8248F7C4:
	// cmplwi cr6,r28,852
	cr6.compare<uint32_t>(ctx.r28.u32, 852, xer);
	// bne cr6,0x8248f7f8
	if (!cr6.eq) goto loc_8248F7F8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F7E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,2007
	cr6.compare<uint32_t>(ctx.r11.u32, 2007, xer);
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
	// li r31,17
	ctx.r31.s64 = 17;
	// b 0x8248f8cc
	goto loc_8248F8CC;
loc_8248F7F8:
	// cmplwi cr6,r28,2586
	cr6.compare<uint32_t>(ctx.r28.u32, 2586, xer);
	// bne cr6,0x8248f870
	if (!cr6.eq) goto loc_8248F870;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F818;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r11,-30676(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30676);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,128
	ctx.r4.s64 = ctx.r11.s64 + 128;
	// li r5,68
	ctx.r5.s64 = 68;
	// lwz r31,36(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// bl 0x82a12c20
	ctx.lr = 0x8248F834;
	sub_82A12C20(ctx, base);
	// lbz r11,128(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 128);
	// lbz r10,100(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8248f8d0
	if (!cr6.eq) goto loc_8248F8D0;
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8248f8d0
	if (!cr6.eq) goto loc_8248F8D0;
	// cmplwi cr6,r31,2100
	cr6.compare<uint32_t>(ctx.r31.u32, 2100, xer);
	// beq cr6,0x8248f868
	if (cr6.eq) goto loc_8248F868;
	// cmplwi cr6,r31,1470
	cr6.compare<uint32_t>(ctx.r31.u32, 1470, xer);
	// bne cr6,0x8248f8d0
	if (!cr6.eq) goto loc_8248F8D0;
loc_8248F868:
	// li r30,10
	ctx.r30.s64 = 10;
	// b 0x8248f8d0
	goto loc_8248F8D0;
loc_8248F870:
	// cmplwi cr6,r28,3712
	cr6.compare<uint32_t>(ctx.r28.u32, 3712, xer);
	// bne cr6,0x8248f89c
	if (!cr6.eq) goto loc_8248F89C;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F890;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1770
	cr6.compare<uint32_t>(ctx.r11.u32, 1770, xer);
	// b 0x8248f8c4
	goto loc_8248F8C4;
loc_8248F89C:
	// cmplwi cr6,r28,3582
	cr6.compare<uint32_t>(ctx.r28.u32, 3582, xer);
	// bne cr6,0x8248f8d0
	if (!cr6.eq) goto loc_8248F8D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8248F8BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,1767
	cr6.compare<uint32_t>(ctx.r11.u32, 1767, xer);
loc_8248F8C4:
	// bne cr6,0x8248f8cc
	if (!cr6.eq) goto loc_8248F8CC;
loc_8248F8C8:
	// li r31,12
	ctx.r31.s64 = 12;
loc_8248F8CC:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_8248F8D0:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248f928
	if (!cr0.eq) goto loc_8248F928;
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x8248f8ec
	if (!cr6.eq) goto loc_8248F8EC;
	// li r30,6
	ctx.r30.s64 = 6;
	// b 0x8248f928
	goto loc_8248F928;
loc_8248F8EC:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x8248f8fc
	if (!cr6.eq) goto loc_8248F8FC;
	// li r30,5
	ctx.r30.s64 = 5;
	// b 0x8248f928
	goto loc_8248F928;
loc_8248F8FC:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x8248f90c
	if (!cr6.eq) goto loc_8248F90C;
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x8248f928
	goto loc_8248F928;
loc_8248F90C:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x8248f91c
	if (!cr6.eq) goto loc_8248F91C;
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x8248f928
	goto loc_8248F928;
loc_8248F91C:
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// bne cr6,0x8248f928
	if (!cr6.eq) goto loc_8248F928;
	// li r30,18
	ctx.r30.s64 = 18;
loc_8248F928:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8248F92C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248F934"))) PPC_WEAK_FUNC(sub_8248F934);
PPC_FUNC_IMPL(__imp__sub_8248F934) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248F938"))) PPC_WEAK_FUNC(sub_8248F938);
PPC_FUNC_IMPL(__imp__sub_8248F938) {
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
	ctx.lr = 0x8248F940;
	__savegprlr_19(ctx, base);
	// stfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -120, ctx.f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r22,r11,25788
	ctx.r22.s64 = ctx.r11.s64 + 25788;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r19,r5
	ctx.r19.u64 = ctx.r5.u64;
	// mr r20,r6
	ctx.r20.u64 = ctx.r6.u64;
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
	// lwz r23,72(r22)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8248fa80
	if (cr6.eq) goto loc_8248FA80;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// clrlwi r24,r4,24
	ctx.r24.u64 = ctx.r4.u32 & 0xFF;
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// addi r21,r11,-19716
	ctx.r21.s64 = ctx.r11.s64 + -19716;
	// lfs f31,-6068(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -6068);
	ctx.f31.f64 = double(temp.f32);
loc_8248F988:
	// cmplwi cr6,r24,2
	cr6.compare<uint32_t>(ctx.r24.u32, 2, xer);
	// bge cr6,0x8248f9b0
	if (!cr6.lt) goto loc_8248F9B0;
	// cmplwi cr6,r26,5
	cr6.compare<uint32_t>(ctx.r26.u32, 5, xer);
	// bge cr6,0x8248f9b0
	if (!cr6.lt) goto loc_8248F9B0;
	// mulli r11,r24,10144
	ctx.r11.s64 = ctx.r24.s64 * 10144;
	// mulli r10,r26,20
	ctx.r10.s64 = ctx.r26.s64 * 20;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r31,r11,10048
	ctx.r31.s64 = ctx.r11.s64 + 10048;
	// b 0x8248f9b4
	goto loc_8248F9B4;
loc_8248F9B0:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_8248F9B4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8248f9f4
	if (cr6.eq) goto loc_8248F9F4;
	// lwz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8248f9f4
	if (!cr6.eq) goto loc_8248F9F4;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r20.u32, xer);
	// bne cr6,0x8248f9f4
	if (!cr6.eq) goto loc_8248F9F4;
	// lbz r29,0(r31)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// mr. r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248f9f4
	if (cr0.eq) goto loc_8248F9F4;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8248fa8c
	if (!cr6.eq) goto loc_8248FA8C;
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
loc_8248F9F0:
	// li r25,1
	ctx.r25.s64 = 1;
loc_8248F9F4:
	// addi r11,r26,1
	ctx.r11.s64 = ctx.r26.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x8248f988
	if (cr6.lt) goto loc_8248F988;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248fa80
	if (!cr0.eq) goto loc_8248FA80;
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fa80
	if (cr0.eq) goto loc_8248FA80;
	// mulli r9,r24,10144
	ctx.r9.s64 = ctx.r24.s64 * 10144;
	// li r8,4
	ctx.r8.s64 = 4;
loc_8248FA20:
	// mulli r11,r8,20
	ctx.r11.s64 = ctx.r8.s64 * 20;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// li r10,5
	ctx.r10.s64 = 5;
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r7,r11,10024
	ctx.r7.s64 = ctx.r11.s64 + 10024;
	// addi r11,r11,10044
	ctx.r11.s64 = ctx.r11.s64 + 10044;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8248FA3C:
	// lwzu r10,4(r7)
	ea = 4 + ctx.r7.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8248fa3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248FA3C;
	// addi r11,r8,255
	ctx.r11.s64 = ctx.r8.s64 + 255;
	// clrlwi. r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8248fa20
	if (!cr0.eq) goto loc_8248FA20;
	// add r11,r9,r27
	ctx.r11.u64 = ctx.r9.u64 + ctx.r27.u64;
	// addi r10,r11,10048
	ctx.r10.s64 = ctx.r11.s64 + 10048;
	// stw r28,10048(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10048, ctx.r28.u32);
	// stw r28,10052(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10052, ctx.r28.u32);
	// stw r28,10056(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10056, ctx.r28.u32);
	// stw r28,10060(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10060, ctx.r28.u32);
	// stw r28,10064(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10064, ctx.r28.u32);
	// stw r20,10052(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10052, ctx.r20.u32);
	// stb r19,10048(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10048, ctx.r19.u8);
	// lwz r10,72(r22)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// stw r10,10056(r11)
	PPC_STORE_U32(ctx.r11.u32 + 10056, ctx.r10.u32);
loc_8248FA80:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
loc_8248FA8C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248faa4
	if (cr6.eq) goto loc_8248FAA4;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(ctx.r23.u32, ctx.r11.u32, xer);
	// blt cr6,0x8248f9f0
	if (cr6.lt) goto loc_8248F9F0;
	// b 0x8248fb04
	goto loc_8248FB04;
loc_8248FAA4:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// bl 0x82305bc8
	ctx.lr = 0x8248FAAC;
	sub_82305BC8(ctx, base);
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8248faf8
	if (!cr6.eq) goto loc_8248FAF8;
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lwzx r11,r10,r21
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r21.u32);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// std r11,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r11.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmadds f0,f13,f31,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f31.f64 + ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r30,100(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
loc_8248FAF8:
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x8248f9f0
	if (!cr6.eq) goto loc_8248F9F0;
loc_8248FB04:
	// stw r23,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
	// b 0x8248f9f4
	goto loc_8248F9F4;
}

__attribute__((alias("__imp__sub_8248FB0C"))) PPC_WEAK_FUNC(sub_8248FB0C);
PPC_FUNC_IMPL(__imp__sub_8248FB0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248FB10"))) PPC_WEAK_FUNC(sub_8248FB10);
PPC_FUNC_IMPL(__imp__sub_8248FB10) {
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
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248fb5c
	if (cr6.eq) goto loc_8248FB5C;
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bge cr6,0x8248fb48
	if (!cr6.lt) goto loc_8248FB48;
	// clrlwi r4,r4,24
	ctx.r4.u64 = ctx.r4.u32 & 0xFF;
	// bl 0x8248d990
	ctx.lr = 0x8248FB44;
	sub_8248D990(ctx, base);
	// b 0x8248fb4c
	goto loc_8248FB4C;
loc_8248FB48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248FB4C:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8248fba0
	if (cr6.eq) goto loc_8248FBA0;
	// lwz r7,876(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 876);
	// b 0x8248fba0
	goto loc_8248FBA0;
loc_8248FB5C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248fb74
	if (!cr0.eq) goto loc_8248FB74;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8248fb90
	goto loc_8248FB90;
loc_8248FB74:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8248fb8c
	if (!cr6.eq) goto loc_8248FB8C;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8248fb90
	goto loc_8248FB90;
loc_8248FB8C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248FB90:
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// mulli r10,r10,376
	ctx.r10.s64 = ctx.r10.s64 * 376;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r7,204(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
loc_8248FBA0:
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fbac
	if (cr0.eq) goto loc_8248FBAC;
	// clrlwi r7,r7,3
	ctx.r7.u64 = ctx.r7.u32 & 0x1FFFFFFF;
loc_8248FBAC:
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

__attribute__((alias("__imp__sub_8248FBC0"))) PPC_WEAK_FUNC(sub_8248FBC0);
PPC_FUNC_IMPL(__imp__sub_8248FBC0) {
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
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,2
	cr6.compare<uint32_t>(ctx.r6.u32, 2, xer);
	// bge cr6,0x8248fc74
	if (!cr6.lt) goto loc_8248FC74;
	// clrlwi r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r31,32
	cr6.compare<uint32_t>(ctx.r31.u32, 32, xer);
	// bge cr6,0x8248fc74
	if (!cr6.lt) goto loc_8248FC74;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8248fb10
	ctx.lr = 0x8248FBF0;
	sub_8248FB10(ctx, base);
	// not r11,r3
	ctx.r11.u64 = ~ctx.r3.u64;
	// rlwinm. r11,r11,16,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fc74
	if (cr0.eq) goto loc_8248FC74;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lwz r10,32464(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// bne cr6,0x8248fc14
	if (!cr6.eq) goto loc_8248FC14;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8248fc28
	goto loc_8248FC28;
loc_8248FC14:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x8248fc24
	if (!cr6.eq) goto loc_8248FC24;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8248fc28
	goto loc_8248FC28;
loc_8248FC24:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248FC28:
	// mulli r9,r31,376
	ctx.r9.s64 = ctx.r31.s64 * 376;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lbz r11,185(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 185);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248fc74
	if (!cr0.eq) goto loc_8248FC74;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8248fc4c
	if (!cr6.eq) goto loc_8248FC4C;
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8248fc60
	goto loc_8248FC60;
loc_8248FC4C:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// bne cr6,0x8248fc5c
	if (!cr6.eq) goto loc_8248FC5C;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8248fc60
	goto loc_8248FC60;
loc_8248FC5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248FC60:
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lbz r11,185(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 185);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fc78
	if (cr0.eq) goto loc_8248FC78;
loc_8248FC74:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8248FC78:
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

__attribute__((alias("__imp__sub_8248FC8C"))) PPC_WEAK_FUNC(sub_8248FC8C);
PPC_FUNC_IMPL(__imp__sub_8248FC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248FC90"))) PPC_WEAK_FUNC(sub_8248FC90);
PPC_FUNC_IMPL(__imp__sub_8248FC90) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,21056
	ctx.r31.s64 = ctx.r11.s64 + 21056;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8248fd20
	if (cr6.eq) goto loc_8248FD20;
	// lwz r3,76(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 76);
	// bl 0x82311ab8
	ctx.lr = 0x8248FCBC;
	sub_82311AB8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8248fd20
	if (!cr0.eq) goto loc_8248FD20;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bne cr6,0x8248fce8
	if (!cr6.eq) goto loc_8248FCE8;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x8248fd04
	goto loc_8248FD04;
loc_8248FCE8:
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(ctx.r11.u32, 33, xer);
	// bne cr6,0x8248fcf8
	if (!cr6.eq) goto loc_8248FCF8;
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x8248fd04
	goto loc_8248FD04;
loc_8248FCF8:
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bne cr6,0x8248fd04
	if (!cr6.eq) goto loc_8248FD04;
	// li r3,12
	ctx.r3.s64 = 12;
loc_8248FD04:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248fd18
	if (cr6.eq) goto loc_8248FD18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x823183a0
	ctx.lr = 0x8248FD18;
	sub_823183A0(ctx, base);
loc_8248FD18:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r11.u32);
loc_8248FD20:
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

__attribute__((alias("__imp__sub_8248FD34"))) PPC_WEAK_FUNC(sub_8248FD34);
PPC_FUNC_IMPL(__imp__sub_8248FD34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248FD38"))) PPC_WEAK_FUNC(sub_8248FD38);
PPC_FUNC_IMPL(__imp__sub_8248FD38) {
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
	// bl 0x8248fd80
	ctx.lr = 0x8248FD50;
	sub_8248FD80(ctx, base);
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fd64
	if (cr0.eq) goto loc_8248FD64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8248fd64
	if (cr6.eq) goto loc_8248FD64;
	// bl 0x82a10550
	ctx.lr = 0x8248FD64;
	sub_82A10550(ctx, base);
loc_8248FD64:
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

__attribute__((alias("__imp__sub_8248FD7C"))) PPC_WEAK_FUNC(sub_8248FD7C);
PPC_FUNC_IMPL(__imp__sub_8248FD7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8248FD80"))) PPC_WEAK_FUNC(sub_8248FD80);
PPC_FUNC_IMPL(__imp__sub_8248FD80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 + 7888;
	// addi r10,r10,15048
	ctx.r10.s64 = ctx.r10.s64 + 15048;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x8248fdc4
	if (!cr6.eq) goto loc_8248FDC4;
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// bne 0x8248fdb8
	if (!cr0.eq) goto loc_8248FDB8;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_8248FDB8:
	// li r9,2
	ctx.r9.s64 = 2;
	// sth r10,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r10.u16);
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
loc_8248FDC4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r8,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r8.u32);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stw r8,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// stw r8,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r8.u32);
	// stw r9,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// stb r8,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r8.u8);
	// stw r8,-30644(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30644, ctx.r8.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248FDF0"))) PPC_WEAK_FUNC(sub_8248FDF0);
PPC_FUNC_IMPL(__imp__sub_8248FDF0) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 + 7888;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8248fe30
	if (cr6.eq) goto loc_8248FE30;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248fe30
	if (!cr0.eq) goto loc_8248FE30;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8248fe50
	goto loc_8248FE50;
loc_8248FE30:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8248fe48
	if (cr6.eq) goto loc_8248FE48;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8248fe4c
	if (!cr6.eq) goto loc_8248FE4C;
loc_8248FE48:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8248FE4C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_8248FE50:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8248fe60
	if (!cr0.eq) goto loc_8248FE60;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8248fe88
	goto loc_8248FE88;
loc_8248FE60:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8248ff80
	ctx.lr = 0x8248FE68;
	sub_8248FF80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fe78
	if (cr0.eq) goto loc_8248FE78;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,12(r5)
	PPC_STORE_U8(ctx.r5.u32 + 12, ctx.r11.u8);
loc_8248FE78:
	// lbz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 12);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8248FE88:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8248FE98"))) PPC_WEAK_FUNC(sub_8248FE98);
PPC_FUNC_IMPL(__imp__sub_8248FE98) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8248FEA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r30,32496(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// li r27,0
	ctx.r27.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227cd78
	ctx.lr = 0x8248FEC8;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8248fee8
	if (!cr6.eq) goto loc_8248FEE8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x8248FEDC;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8248fee8
	if (cr0.eq) goto loc_8248FEE8;
	// li r27,1
	ctx.r27.s64 = 1;
loc_8248FEE8:
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r31,r31,19
	ctx.r31.u64 = ctx.r31.u32 & 0x1FFF;
	// bl 0x82a0fbe0
	ctx.lr = 0x8248FEFC;
	sub_82A0FBE0(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// addi r10,r28,4
	ctx.r10.s64 = ctx.r28.s64 + 4;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8248FF10:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8248ff10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8248FF10;
	// lwz r7,20(r29)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8248ff74
	if (cr6.eq) goto loc_8248FF74;
	// lwz r10,24(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// clrlwi r9,r31,16
	ctx.r9.u64 = ctx.r31.u32 & 0xFFFF;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8248FF34:
	// lhzx r6,r11,r10
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// bne cr6,0x8248ff54
	if (!cr6.eq) goto loc_8248FF54;
	// lhz r6,2(r4)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// clrlwi r5,r27,16
	ctx.r5.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// beq cr6,0x8248ff68
	if (cr6.eq) goto loc_8248FF68;
loc_8248FF54:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 + 60;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x8248ff34
	if (cr6.lt) goto loc_8248FF34;
	// b 0x8248ff74
	goto loc_8248FF74;
loc_8248FF68:
	// li r5,60
	ctx.r5.s64 = 60;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8248FF74;
	sub_82A12C20(ctx, base);
loc_8248FF74:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8248FF80"))) PPC_WEAK_FUNC(sub_8248FF80);
PPC_FUNC_IMPL(__imp__sub_8248FF80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82490044
	if (cr6.eq) goto loc_82490044;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 + 7888;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8248ffe0
	if (cr6.eq) goto loc_8248FFE0;
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8248ffe0
	if (cr0.eq) goto loc_8248FFE0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x8248ffe0
	if (!cr6.eq) goto loc_8248FFE0;
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// sth r10,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r10.u16);
	// b 0x8248ffe4
	goto loc_8248FFE4;
loc_8248FFE0:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8248FFE4:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82490044
	if (cr0.eq) goto loc_82490044;
	// lwz r11,52(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 52);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,60(r7)
	PPC_STORE_U8(ctx.r7.u32 + 60, ctx.r10.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82490010
	if (cr6.eq) goto loc_82490010;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82490018
	if (!cr6.eq) goto loc_82490018;
loc_82490010:
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82490028
	goto loc_82490028;
loc_82490018:
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82490010
	if (cr6.eq) goto loc_82490010;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82490028:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// stw r11,16(r6)
	PPC_STORE_U32(ctx.r6.u32 + 16, ctx.r11.u32);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,20(r6)
	PPC_STORE_U32(ctx.r6.u32 + 20, ctx.r11.u32);
	// stw r9,24(r6)
	PPC_STORE_U32(ctx.r6.u32 + 24, ctx.r9.u32);
	// blr 
	return;
loc_82490044:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249004C"))) PPC_WEAK_FUNC(sub_8249004C);
PPC_FUNC_IMPL(__imp__sub_8249004C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82490050"))) PPC_WEAK_FUNC(sub_82490050);
PPC_FUNC_IMPL(__imp__sub_82490050) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82490058;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// subfic r29,r3,-528
	xer.ca = ctx.r3.u32 <= 4294966768;
	ctx.r29.s64 = -528 - ctx.r3.s64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r25,r3,641
	ctx.r25.s64 = ctx.r3.s64 + 641;
	// addi r31,r3,660
	ctx.r31.s64 = ctx.r3.s64 + 660;
	// lfs f31,584(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 584);
	ctx.f31.f64 = double(temp.f32);
	// subfic r28,r3,-552
	xer.ca = ctx.r3.u32 <= 4294966744;
	ctx.r28.s64 = -552 - ctx.r3.s64;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// addi r26,r11,-19716
	ctx.r26.s64 = ctx.r11.s64 + -19716;
loc_8249008C:
	// lwz r11,-30668(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30668);
	// add r10,r29,r31
	ctx.r10.u64 = ctx.r29.u64 + ctx.r31.u64;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x824900a8
	if (cr6.eq) goto loc_824900A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// b 0x824900c0
	goto loc_824900C0;
loc_824900A8:
	// add r9,r28,r31
	ctx.r9.u64 = ctx.r28.u64 + ctx.r31.u64;
	// li r8,24000
	ctx.r8.s64 = 24000;
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r11,r11,1000
	ctx.r11.s64 = ctx.r11.s64 * 1000;
	// divwu r11,r11,r8
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
loc_824900C0:
	// stw r11,-12(r31)
	PPC_STORE_U32(ctx.r31.u32 + -12, ctx.r11.u32);
	// lbzx r11,r25,r30
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82490128
	if (!cr0.eq) goto loc_82490128;
	// lwz r11,-12(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82490128
	if (!cr6.eq) goto loc_82490128;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82490120
	if (!cr6.lt) goto loc_82490120;
	// bl 0x82305bc8
	ctx.lr = 0x824900FC;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r9,1000
	ctx.r9.s64 = 1000;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r26
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// twllei r11,0
	// divwu r11,r9,r11
	ctx.r11.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x8249012c
	goto loc_8249012C;
loc_82490120:
	// li r11,9989
	ctx.r11.s64 = 9989;
	// b 0x8249012c
	goto loc_8249012C;
loc_82490128:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249012C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x8249008c
	if (cr6.lt) goto loc_8249008C;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249014C"))) PPC_WEAK_FUNC(sub_8249014C);
PPC_FUNC_IMPL(__imp__sub_8249014C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82490150"))) PPC_WEAK_FUNC(sub_82490150);
PPC_FUNC_IMPL(__imp__sub_82490150) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82490158;
	__savegprlr_29(ctx, base);
	// add. r11,r6,r7
	ctx.r11.u64 = ctx.r6.u64 + ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x8249022c
	if (cr0.eq) goto loc_8249022C;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r9,r1,-56
	ctx.r9.s64 = ctx.r1.s64 + -56;
	// addi r31,r3,648
	ctx.r31.s64 = ctx.r3.s64 + 648;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,584(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 584);
	ctx.f0.f64 = double(temp.f32);
loc_82490184:
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82490198
	if (cr6.eq) goto loc_82490198;
	// cmpwi cr6,r8,2
	cr6.compare<int32_t>(ctx.r8.s32, 2, xer);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// bne cr6,0x8249019c
	if (!cr6.eq) goto loc_8249019C;
loc_82490198:
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_8249019C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8249021c
	if (cr6.eq) goto loc_8249021C;
	// clrldi r11,r10,32
	ctx.r11.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r11,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.r11.u64);
	// lfd f13,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x8249021c
	if (cr6.gt) goto loc_8249021C;
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r11,641(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 641);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824901f0
	if (!cr0.eq) goto loc_824901F0;
	// add r11,r8,r3
	ctx.r11.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r11,644(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 644);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824901f0
	if (!cr0.eq) goto loc_824901F0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r29,12(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 12);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// b 0x824901f4
	goto loc_824901F4;
loc_824901F0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824901F4:
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// add r29,r11,r5
	ctx.r29.u64 = ctx.r11.u64 + ctx.r5.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r10.u32, xer);
	// bge cr6,0x8249021c
	if (!cr6.lt) goto loc_8249021C;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// ble cr6,0x8249021c
	if (!cr6.gt) goto loc_8249021C;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_8249021C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82490184
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82490184;
loc_8249022C:
	// add r3,r30,r5
	ctx.r3.u64 = ctx.r30.u64 + ctx.r5.u64;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82490234"))) PPC_WEAK_FUNC(sub_82490234);
PPC_FUNC_IMPL(__imp__sub_82490234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82490238"))) PPC_WEAK_FUNC(sub_82490238);
PPC_FUNC_IMPL(__imp__sub_82490238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// lbz r10,641(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 641);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8249028c
	if (!cr0.eq) goto loc_8249028C;
	// lbz r11,644(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 644);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249028c
	if (!cr0.eq) goto loc_8249028C;
	// addi r11,r4,162
	ctx.r11.s64 = ctx.r4.s64 + 162;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,408(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blelr cr6
	if (!cr6.gt) return;
loc_8249028C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82490294"))) PPC_WEAK_FUNC(sub_82490294);
PPC_FUNC_IMPL(__imp__sub_82490294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82490298"))) PPC_WEAK_FUNC(sub_82490298);
PPC_FUNC_IMPL(__imp__sub_82490298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r10,640(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 640);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// blt cr6,0x824902b0
	if (cr6.lt) goto loc_824902B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824902B0:
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// stwx r4,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r4.u32);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r5,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r6,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r6.u8);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stb r9,17(r10)
	PPC_STORE_U8(ctx.r10.u32 + 17, ctx.r9.u8);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r7,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// mulli r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 * 20;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// lbz r10,640(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 640);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,640(r11)
	PPC_STORE_U8(ctx.r11.u32 + 640, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82490320"))) PPC_WEAK_FUNC(sub_82490320);
PPC_FUNC_IMPL(__imp__sub_82490320) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82490328;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r9,640(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 640);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// stb r11,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r11.u8);
	// stb r11,2(r10)
	PPC_STORE_U8(ctx.r10.u32 + 2, ctx.r11.u8);
	// beq 0x82490400
	if (cr0.eq) goto loc_82490400;
	// addi r31,r3,16
	ctx.r31.s64 = ctx.r3.s64 + 16;
	// li r29,1
	ctx.r29.s64 = 1;
loc_8249035C:
	// lwz r11,-16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82490370
	if (cr6.eq) goto loc_82490370;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x824903d0
	if (!cr6.eq) goto loc_824903D0;
loc_82490370:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// stb r29,641(r11)
	PPC_STORE_U8(ctx.r11.u32 + 641, ctx.r29.u8);
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lbzx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x824903d0
	if (!cr0.eq) goto loc_824903D0;
	// addi r9,r11,162
	ctx.r9.s64 = ctx.r11.s64 + 162;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x824903b0
	if (cr6.eq) goto loc_824903B0;
	// lwz r9,-8(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// addi r9,r9,300
	ctx.r9.s64 = ctx.r9.s64 + 300;
	// stw r9,-8(r31)
	PPC_STORE_U32(ctx.r31.u32 + -8, ctx.r9.u32);
loc_824903B0:
	// lwz r9,-16(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// stbx r29,r11,r10
	PPC_STORE_U8(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u8);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x824903d0
	if (!cr6.eq) goto loc_824903D0;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r29,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r29.u8);
	// stb r29,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r29.u8);
	// stb r29,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r29.u8);
loc_824903D0:
	// li r7,127
	ctx.r7.s64 = 127;
	// lwz r4,-16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + -16);
	// lbz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// lwz r8,-8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + -8);
	// lwz r6,-4(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + -4);
	// lwz r5,-12(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + -12);
	// bl 0x824804c0
	ctx.lr = 0x824903EC;
	sub_824804C0(ctx, base);
	// lbz r11,640(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 640);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249035c
	if (cr6.lt) goto loc_8249035C;
loc_82490400:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82490408"))) PPC_WEAK_FUNC(sub_82490408);
PPC_FUNC_IMPL(__imp__sub_82490408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82490410;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,15056
	ctx.r8.s64 = ctx.r10.s64 + 15056;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30640);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// addi r31,r3,1788
	ctx.r31.s64 = ctx.r3.s64 + 1788;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,-5
	ctx.r10.s64 = ctx.r10.s64 + -5;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,252
	cr6.compare<uint32_t>(ctx.r10.u32, 252, xer);
	// beq cr6,0x8249046c
	if (cr6.eq) goto loc_8249046C;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82490474
	if (!cr6.eq) goto loc_82490474;
loc_8249046C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824904e8
	goto loc_824904E8;
loc_82490474:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8249046c
	if (cr6.eq) goto loc_8249046C;
	// stw r29,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r29.u32);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x824904c4
	if (cr6.eq) goto loc_824904C4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r10,r11,-14540
	ctx.r10.s64 = ctx.r11.s64 + -14540;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82490494:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// bne cr6,0x824904ac
	if (!cr6.eq) goto loc_824904AC;
	// lwz r9,712(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 712);
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// beq cr6,0x8249046c
	if (cr6.eq) goto loc_8249046C;
loc_824904AC:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82490494
	if (cr6.lt) goto loc_82490494;
	// lbz r11,13(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 13);
	// stb r11,706(r31)
	PPC_STORE_U8(ctx.r31.u32 + 706, ctx.r11.u8);
loc_824904C4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824935a0
	ctx.lr = 0x824904CC;
	sub_824935A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824904e8
	if (cr0.eq) goto loc_824904E8;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x824904e8
	if (cr6.eq) goto loc_824904E8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r30.u32);
	// stb r11,708(r31)
	PPC_STORE_U8(ctx.r31.u32 + 708, ctx.r11.u8);
loc_824904E8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824904F0"))) PPC_WEAK_FUNC(sub_824904F0);
PPC_FUNC_IMPL(__imp__sub_824904F0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824904F8;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,255
	ctx.r26.s64 = 255;
	// addi r11,r5,-1
	ctx.r11.s64 = ctx.r5.s64 + -1;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// stw r26,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// stw r26,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r26.u32);
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// bgt cr6,0x82490574
	if (cr6.gt) goto loc_82490574;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29592
	ctx.r12.s64 = ctx.r12.s64 + -29592;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,1364
	ctx.r12.s64 = ctx.r12.s64 + 1364;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_824905DC;
	case 1:
		goto loc_82490614;
	case 2:
		goto loc_8249063C;
	case 3:
		goto loc_82490668;
	case 4:
		goto loc_82490680;
	case 5:
		goto loc_824906AC;
	case 6:
		goto loc_824906BC;
	case 7:
		goto loc_82490614;
	case 8:
		goto loc_82490554;
	case 9:
		goto loc_82490624;
	case 10:
		goto loc_824905EC;
	case 11:
		goto loc_82490564;
	case 12:
		goto loc_824905C8;
	case 13:
		goto loc_82490724;
	case 14:
		goto loc_82490600;
	case 15:
		goto loc_824906FC;
	case 16:
		goto loc_82490710;
	case 17:
		goto loc_82490574;
	case 18:
		goto loc_82490574;
	case 19:
		goto loc_82490738;
	case 20:
		goto loc_82490748;
	case 21:
		goto loc_82490758;
	case 22:
		goto loc_82490788;
	case 23:
		goto loc_82490774;
	case 24:
		goto loc_8249079C;
	default:
		return;
	}
loc_82490554:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1772(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1772);
	// b 0x82490764
	goto loc_82490764;
loc_82490564:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1940(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1940);
	// lbz r5,1944(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1944);
loc_82490574:
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// bgt cr6,0x824907e4
	if (cr6.gt) goto loc_824907E4;
	// cmplwi cr6,r30,9
	cr6.compare<uint32_t>(ctx.r30.u32, 9, xer);
	// bge cr6,0x82490804
	if (!cr6.lt) goto loc_82490804;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// beq cr6,0x82490804
	if (cr6.eq) goto loc_82490804;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// ble cr6,0x8249059c
	if (!cr6.gt) goto loc_8249059C;
	// cmplwi cr6,r30,7
	cr6.compare<uint32_t>(ctx.r30.u32, 7, xer);
	// ble cr6,0x82490804
	if (!cr6.gt) goto loc_82490804;
loc_8249059C:
	// addi r5,r1,81
	ctx.r5.s64 = ctx.r1.s64 + 81;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8249e9b0
	ctx.lr = 0x824905AC;
	sub_8249E9B0(ctx, base);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r10,81(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// stw r10,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r10.u32);
loc_824905BC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824905C0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_824905C8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// bl 0x8273c350
	ctx.lr = 0x824905D8;
	sub_8273C350(ctx, base);
	// b 0x82490660
	goto loc_82490660;
loc_824905DC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// b 0x82490764
	goto loc_82490764;
loc_824905EC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1808(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1808);
	// lbz r5,1812(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1812);
	// b 0x82490574
	goto loc_82490574;
loc_82490600:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// lbz r5,1916(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1916);
	// b 0x82490574
	goto loc_82490574;
loc_82490614:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// b 0x82490648
	goto loc_82490648;
loc_82490624:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,1808(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1808);
	// lbz r5,1813(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1813);
	// xori r31,r10,1
	ctx.r31.u64 = ctx.r10.u64 ^ 1;
	// b 0x82490574
	goto loc_82490574;
loc_8249063C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1873
	ctx.r3.s64 = ctx.r11.s64 + 1873;
loc_82490648:
	// bl 0x8273c350
	ctx.lr = 0x8249064C;
	sub_8273C350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249065c
	if (cr0.eq) goto loc_8249065C;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82490660
	if (cr6.lt) goto loc_82490660;
loc_8249065C:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82490660:
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82490574
	goto loc_82490574;
loc_82490668:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8249e828
	ctx.lr = 0x82490674;
	sub_8249E828(ctx, base);
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r31,88(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// b 0x82490574
	goto loc_82490574;
loc_82490680:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,1568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// not r10,r11
	ctx.r10.u64 = ~ctx.r11.u64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
	// clrlwi r31,r10,31
	ctx.r31.u64 = ctx.r10.u32 & 0x1;
	// bl 0x8249ea90
	ctx.lr = 0x824906A4;
	sub_8249EA90(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// b 0x82490574
	goto loc_82490574;
loc_824906AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// b 0x82490764
	goto loc_82490764;
loc_824906BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,13164(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// clrlwi r31,r10,31
	ctx.r31.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x824906f0
	if (!cr6.lt) goto loc_824906F0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// bl 0x8248d898
	ctx.lr = 0x824906EC;
	sub_8248D898(ctx, base);
	// b 0x824906f4
	goto loc_824906F4;
loc_824906F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824906F4:
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// b 0x82490574
	goto loc_82490574;
loc_824906FC:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,23608
	ctx.r10.s64 = ctx.r11.s64 + 23608;
	// lbz r31,-91(r10)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + -91);
	// lbz r5,-89(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + -89);
	// b 0x82490574
	goto loc_82490574;
loc_82490710:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,23608
	ctx.r10.s64 = ctx.r11.s64 + 23608;
	// lbz r31,-90(r10)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + -90);
	// lbz r5,-88(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + -88);
	// b 0x82490574
	goto loc_82490574;
loc_82490724:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// lbz r5,1917(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1917);
	// b 0x82490574
	goto loc_82490574;
loc_82490738:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r11,-44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -44);
	// b 0x82490764
	goto loc_82490764;
loc_82490748:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r11,-40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -40);
	// b 0x82490764
	goto loc_82490764;
loc_82490758:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r11,-36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -36);
loc_82490764:
	// srawi r10,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 8;
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r31,r10,31
	ctx.r31.u64 = ctx.r10.u32 & 0x1;
	// b 0x82490574
	goto loc_82490574;
loc_82490774:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r10,r11,23608
	ctx.r10.s64 = ctx.r11.s64 + 23608;
	// lbz r31,48(r10)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r10.u32 + 48);
	// lbz r5,49(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 49);
	// b 0x82490574
	goto loc_82490574;
loc_82490788:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82490574
	if (cr6.eq) goto loc_82490574;
	// lbz r31,8(r6)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r6.u32 + 8);
	// lbz r5,9(r6)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r6.u32 + 9);
	// b 0x82490574
	goto loc_82490574;
loc_8249079C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lbz r10,-32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + -32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824907c8
	if (!cr6.eq) goto loc_824907C8;
	// lwz r11,-28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -28);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82490574
	if (cr6.eq) goto loc_82490574;
	// stw r26,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r26.u32);
	// stw r26,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r26.u32);
	// b 0x824905bc
	goto loc_824905BC;
loc_824907C8:
	// lwz r11,-24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -24);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// beq cr6,0x82490574
	if (cr6.eq) goto loc_82490574;
	// li r3,1
	ctx.r3.s64 = 1;
loc_824907D8:
	// stw r26,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r26.u32);
	// stw r26,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r26.u32);
	// b 0x824905c0
	goto loc_824905C0;
loc_824907E4:
	// cmplwi cr6,r30,14
	cr6.compare<uint32_t>(ctx.r30.u32, 14, xer);
	// blt cr6,0x8249059c
	if (cr6.lt) goto loc_8249059C;
	// cmplwi cr6,r30,17
	cr6.compare<uint32_t>(ctx.r30.u32, 17, xer);
	// ble cr6,0x82490804
	if (!cr6.gt) goto loc_82490804;
	// cmplwi cr6,r30,19
	cr6.compare<uint32_t>(ctx.r30.u32, 19, xer);
	// ble cr6,0x8249059c
	if (!cr6.gt) goto loc_8249059C;
	// cmplwi cr6,r30,24
	cr6.compare<uint32_t>(ctx.r30.u32, 24, xer);
	// bgt cr6,0x8249059c
	if (cr6.gt) goto loc_8249059C;
loc_82490804:
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x82490820
	if (!cr6.lt) goto loc_82490820;
	// cmplwi cr6,r5,32
	cr6.compare<uint32_t>(ctx.r5.u32, 32, xer);
	// bge cr6,0x82490820
	if (!cr6.lt) goto loc_82490820;
	// stw r31,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// stw r5,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r5.u32);
	// b 0x824905bc
	goto loc_824905BC;
loc_82490820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824907d8
	goto loc_824907D8;
}

__attribute__((alias("__imp__sub_82490828"))) PPC_WEAK_FUNC(sub_82490828);
PPC_FUNC_IMPL(__imp__sub_82490828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82490830;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x824904f0
	ctx.lr = 0x8249084C;
	sub_824904F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82490864
	if (!cr0.eq) goto loc_82490864;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x824908e8
	goto loc_824908E8;
loc_82490864:
	// addi r9,r30,-1
	ctx.r9.s64 = ctx.r30.s64 + -1;
	// li r8,-1
	ctx.r8.s64 = -1;
	// cmplwi cr6,r31,25
	cr6.compare<uint32_t>(ctx.r31.u32, 25, xer);
	// beq cr6,0x824908b8
	if (cr6.eq) goto loc_824908B8;
	// cmpwi cr6,r9,6
	cr6.compare<int32_t>(ctx.r9.s32, 6, xer);
	// bge cr6,0x824908b0
	if (!cr6.lt) goto loc_824908B0;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,-30664(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + -30664);
	// mulli r10,r10,6
	ctx.r10.s64 = ctx.r10.s64 * 6;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,28
	ctx.r10.s64 = ctx.r10.s64 + 28;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824908d8
	if (!cr6.eq) goto loc_824908D8;
loc_824908B0:
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// b 0x824908d8
	goto loc_824908D8;
loc_824908B8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lbz r10,328(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 328);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824908d4
	if (!cr6.eq) goto loc_824908D4;
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// b 0x824908d8
	goto loc_824908D8;
loc_824908D4:
	// lwz r11,336(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 336);
loc_824908D8:
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addic r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// subfe r3,r11,r10
	temp.u8 = (~ctx.r11.u32 + ctx.r10.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
loc_824908E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824908F0"))) PPC_WEAK_FUNC(sub_824908F0);
PPC_FUNC_IMPL(__imp__sub_824908F0) {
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
	// cmplwi cr6,r4,31
	cr6.compare<uint32_t>(ctx.r4.u32, 31, xer);
	// bgt cr6,0x82490d3c
	if (cr6.gt) goto loc_82490D3C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r4,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-19800
	ctx.r12.s64 = ctx.r12.s64 + -19800;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// addi r12,r12,2364
	ctx.r12.s64 = ctx.r12.s64 + 2364;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8249093C;
	case 1:
		goto loc_824909D4;
	case 2:
		goto loc_82490944;
	case 3:
		goto loc_8249098C;
	case 4:
		goto loc_824909A0;
	case 5:
		goto loc_824909A0;
	case 6:
		goto loc_82490A78;
	case 7:
		goto loc_82490A88;
	case 8:
		goto loc_82490C48;
	case 9:
		goto loc_82490CA0;
	case 10:
		goto loc_82490A54;
	case 11:
		goto loc_82490C10;
	case 12:
		goto loc_82490C34;
	case 13:
		goto loc_82490A64;
	case 14:
		goto loc_82490A20;
	case 15:
		goto loc_82490A04;
	case 16:
		goto loc_82490A64;
	case 17:
		goto loc_82490A54;
	case 18:
		goto loc_82490B00;
	case 19:
		goto loc_82490B6C;
	case 20:
		goto loc_82490A64;
	case 21:
		goto loc_82490B7C;
	case 22:
		goto loc_82490BA8;
	case 23:
		goto loc_82490BCC;
	case 24:
		goto loc_82490B00;
	case 25:
		goto loc_82490A98;
	case 26:
		goto loc_82490BF0;
	case 27:
		goto loc_82490C00;
	case 28:
		goto loc_82490CF8;
	case 29:
		goto loc_824909F4;
	case 30:
		goto loc_82490A44;
	case 31:
		goto loc_82490A34;
	default:
		return;
	}
loc_8249093C:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490944:
	// bl 0x827903b0
	ctx.lr = 0x82490948;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8249093c
	if (cr6.lt) goto loc_8249093C;
	// beq cr6,0x824909d4
	if (cr6.eq) goto loc_824909D4;
loc_82490954:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1988);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82490978
	if (cr6.lt) goto loc_82490978;
	// beq cr6,0x8249093c
	if (cr6.eq) goto loc_8249093C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824909d4
	if (cr6.lt) goto loc_824909D4;
	// bne cr6,0x82490d3c
	if (!cr6.eq) goto loc_82490D3C;
loc_82490978:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249eb20
	ctx.lr = 0x82490980;
	sub_8249EB20(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
loc_82490984:
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_8249098C:
	// bl 0x827903b0
	ctx.lr = 0x82490990;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x824909d4
	if (cr6.lt) goto loc_824909D4;
	// beq cr6,0x8249093c
	if (cr6.eq) goto loc_8249093C;
	// b 0x82490954
	goto loc_82490954;
loc_824909A0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lha r10,244(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 244));
	// lha r9,7816(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 7816));
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x824909dc
	if (!cr6.gt) goto loc_824909DC;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x8249093c
	if (cr6.eq) goto loc_8249093C;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// bne cr6,0x82490954
	if (!cr6.eq) goto loc_82490954;
loc_824909D4:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_824909DC:
	// bge cr6,0x82490954
	if (!cr6.lt) goto loc_82490954;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x824909d4
	if (cr6.eq) goto loc_824909D4;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// bne cr6,0x82490954
	if (!cr6.eq) goto loc_82490954;
	// b 0x8249093c
	goto loc_8249093C;
loc_824909F4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249bf70
	ctx.lr = 0x824909FC;
	sub_8249BF70(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490A04:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
loc_82490A10:
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// b 0x82490d38
	goto loc_82490D38;
loc_82490A20:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
loc_82490A2C:
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// b 0x82490d38
	goto loc_82490D38;
loc_82490A34:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r31,280(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490A44:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r31,276(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490A54:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1764(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490A64:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
loc_82490A70:
	// xori r31,r11,1
	ctx.r31.u64 = ctx.r11.u64 ^ 1;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490A78:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// b 0x82490a2c
	goto loc_82490A2C;
loc_82490A88:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// b 0x82490a10
	goto loc_82490A10;
loc_82490A98:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x82490AA8;
	sub_8273C350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82490ab8
	if (cr0.eq) goto loc_82490AB8;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82490abc
	if (cr6.lt) goto loc_82490ABC;
loc_82490AB8:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82490ABC:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82490a70
	if (cr6.eq) goto loc_82490A70;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82490ad4
	if (cr6.lt) goto loc_82490AD4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82490AD4:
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
	// b 0x82490a70
	goto loc_82490A70;
loc_82490B00:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x82490B10;
	sub_8273C350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82490b20
	if (cr0.eq) goto loc_82490B20;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82490b24
	if (cr6.lt) goto loc_82490B24;
loc_82490B20:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82490B24:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82490b38
	if (!cr6.eq) goto loc_82490B38;
	// li r31,255
	ctx.r31.s64 = 255;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490B38:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82490b44
	if (cr6.lt) goto loc_82490B44;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82490B44:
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
loc_82490B64:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// b 0x82490984
	goto loc_82490984;
loc_82490B6C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1808(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1808);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490B7C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r11,252(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 252);
	// lhz r10,7824(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7824);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x8249093c
	if (cr6.gt) goto loc_8249093C;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82490B9C:
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490BA8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82490bc4
	if (cr0.eq) goto loc_82490BC4;
	// lwz r31,1904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490BC4:
	// lwz r31,1908(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490BCC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82490be8
	if (cr0.eq) goto loc_82490BE8;
	// lwz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82490a70
	goto loc_82490A70;
loc_82490BE8:
	// lwz r11,1908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// b 0x82490a70
	goto loc_82490A70;
loc_82490BF0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1940(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1940);
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490C00:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1940(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1940);
	// b 0x82490a70
	goto loc_82490A70;
loc_82490C10:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,4920
	ctx.r10.s64 = ctx.r11.s64 + 4920;
	// lha r11,874(r10)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 874));
	// lha r10,46(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 46));
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// adde r31,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82490d3c
	goto loc_82490D3C;
loc_82490C34:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,4920
	ctx.r10.s64 = ctx.r11.s64 + 4920;
	// lha r11,874(r10)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 874));
	// lha r10,46(r10)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + 46));
	// b 0x82490d28
	goto loc_82490D28;
loc_82490C48:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82490c64
	if (cr0.eq) goto loc_82490C64;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82490c8c
	goto loc_82490C8C;
loc_82490C64:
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
loc_82490C8C:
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
	// b 0x82490b64
	goto loc_82490B64;
loc_82490CA0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82490cbc
	if (cr0.eq) goto loc_82490CBC;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82490ce4
	goto loc_82490CE4;
loc_82490CBC:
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
loc_82490CE4:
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
	// b 0x82490b9c
	goto loc_82490B9C;
loc_82490CF8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r7,r11,4920
	ctx.r7.s64 = ctx.r11.s64 + 4920;
	// lbz r11,61(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 61);
	// lbz r9,889(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 889);
	// lbz r10,60(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 60);
	// extsb r8,r11
	ctx.r8.s64 = ctx.r11.s8;
	// lbz r11,888(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 888);
	// extsb r7,r9
	ctx.r7.s64 = ctx.r9.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// extsb r9,r11
	ctx.r9.s64 = ctx.r11.s8;
	// add r11,r8,r10
	ctx.r11.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
loc_82490D28:
	// subfc r9,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r10.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
loc_82490D38:
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
loc_82490D3C:
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82490D5C"))) PPC_WEAK_FUNC(sub_82490D5C);
PPC_FUNC_IMPL(__imp__sub_82490D5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82490D60"))) PPC_WEAK_FUNC(sub_82490D60);
PPC_FUNC_IMPL(__imp__sub_82490D60) {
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
	// cmplwi cr6,r3,14
	cr6.compare<uint32_t>(ctx.r3.u32, 14, xer);
	// bge cr6,0x82490e44
	if (!cr6.lt) goto loc_82490E44;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x82490e44
	if (!cr6.lt) goto loc_82490E44;
	// lis r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// blt cr6,0x82490df4
	if (cr6.lt) goto loc_82490DF4;
	// beq cr6,0x82490de8
	if (cr6.eq) goto loc_82490DE8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// blt cr6,0x82490dc8
	if (cr6.lt) goto loc_82490DC8;
	// bne cr6,0x82490e20
	if (!cr6.eq) goto loc_82490E20;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lbz r10,2036(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2036);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82490e20
	if (cr6.lt) goto loc_82490E20;
	// bl 0x8227a2d0
	ctx.lr = 0x82490DC0;
	sub_8227A2D0(ctx, base);
	// lhz r11,1284(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1284);
	// b 0x82490e20
	goto loc_82490E20;
loc_82490DC8:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lbz r10,2036(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2036);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82490e20
	if (cr6.lt) goto loc_82490E20;
	// bl 0x8227a2d0
	ctx.lr = 0x82490DE0;
	sub_8227A2D0(ctx, base);
	// lhz r11,1258(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1258);
	// b 0x82490e20
	goto loc_82490E20;
loc_82490DE8:
	// bl 0x8227a2d0
	ctx.lr = 0x82490DEC;
	sub_8227A2D0(ctx, base);
	// lhz r11,1232(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 1232);
	// b 0x82490e20
	goto loc_82490E20;
loc_82490DF4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249bf70
	ctx.lr = 0x82490DFC;
	sub_8249BF70(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8227a2d0
	ctx.lr = 0x82490E04;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82490e14
	if (cr6.lt) goto loc_82490E14;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82490e20
	goto loc_82490E20;
loc_82490E14:
	// addi r11,r31,1042
	ctx.r11.s64 = ctx.r31.s64 + 1042;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
loc_82490E20:
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r10,65535
	cr6.compare<uint32_t>(ctx.r10.u32, 65535, xer);
	// beq cr6,0x82490e44
	if (cr6.eq) goto loc_82490E44;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// lwz r3,-30664(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30664);
	// bl 0x824815d0
	ctx.lr = 0x82490E40;
	sub_824815D0(ctx, base);
	// b 0x82490e48
	goto loc_82490E48;
loc_82490E44:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82490E48:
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

__attribute__((alias("__imp__sub_82490E60"))) PPC_WEAK_FUNC(sub_82490E60);
PPC_FUNC_IMPL(__imp__sub_82490E60) {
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
	ctx.lr = 0x82490E68;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// blt cr6,0x82490e84
	if (cr6.lt) goto loc_82490E84;
	// li r30,1
	ctx.r30.s64 = 1;
	// beq cr6,0x82490e88
	if (cr6.eq) goto loc_82490E88;
loc_82490E84:
	// li r30,0
	ctx.r30.s64 = 0;
loc_82490E88:
	// addi r11,r5,-1
	ctx.r11.s64 = ctx.r5.s64 + -1;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// bgt cr6,0x82491188
	if (cr6.gt) goto loc_82491188;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19824
	ctx.r12.s64 = ctx.r12.s64 + -19824;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,3772
	ctx.r12.s64 = ctx.r12.s64 + 3772;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82490EBC;
	case 1:
		goto loc_82490ED4;
	case 2:
		goto loc_82490EFC;
	case 3:
		goto loc_82490F0C;
	case 4:
		goto loc_82490F84;
	case 5:
		goto loc_82490F84;
	case 6:
		goto loc_82490FF0;
	case 7:
		goto loc_82491054;
	case 8:
		goto loc_82491098;
	case 9:
		goto loc_824910BC;
	case 10:
		goto loc_82490F28;
	case 11:
		goto loc_82490F70;
	case 12:
		goto loc_82491148;
	case 13:
		goto loc_824910E0;
	case 14:
		goto loc_82491028;
	case 15:
		goto loc_82491078;
	case 16:
		goto loc_82491158;
	case 17:
		goto loc_82491168;
	case 18:
		goto loc_82491088;
	case 19:
		goto loc_82491178;
	default:
		return;
	}
loc_82490EBC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1568(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
loc_82490EC8:
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
loc_82490ECC:
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// b 0x82491188
	goto loc_82491188;
loc_82490ED4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1988);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82490ef4
	if (cr6.lt) goto loc_82490EF4;
	// beq cr6,0x82491070
	if (cr6.eq) goto loc_82491070;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82491188
	if (!cr6.lt) goto loc_82491188;
loc_82490EF4:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82491188
	goto loc_82491188;
loc_82490EFC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// b 0x82490ec8
	goto loc_82490EC8;
loc_82490F0C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// not r11,r11
	ctx.r11.u64 = ~ctx.r11.u64;
	// b 0x82490ecc
	goto loc_82490ECC;
loc_82490F28:
	// bl 0x827903b0
	ctx.lr = 0x82490F2C;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82490ef4
	if (cr6.lt) goto loc_82490EF4;
	// beq cr6,0x82491070
	if (cr6.eq) goto loc_82491070;
loc_82490F38:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1988);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82490f5c
	if (cr6.lt) goto loc_82490F5C;
	// beq cr6,0x82490ef4
	if (cr6.eq) goto loc_82490EF4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82491070
	if (cr6.lt) goto loc_82491070;
	// bne cr6,0x82491188
	if (!cr6.eq) goto loc_82491188;
loc_82490F5C:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249eb20
	ctx.lr = 0x82490F64;
	sub_8249EB20(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
loc_82490F68:
	// rlwinm r31,r11,27,31,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82491188
	goto loc_82491188;
loc_82490F70:
	// bl 0x827903b0
	ctx.lr = 0x82490F74;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82491070
	if (cr6.lt) goto loc_82491070;
	// beq cr6,0x82490ef4
	if (cr6.eq) goto loc_82490EF4;
	// b 0x82490f38
	goto loc_82490F38;
loc_82490F84:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lha r10,244(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 244));
	// lha r9,7816(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 7816));
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x82490fb8
	if (!cr6.gt) goto loc_82490FB8;
	// addi r11,r5,-5
	ctx.r11.s64 = ctx.r5.s64 + -5;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82491188
	goto loc_82491188;
loc_82490FB8:
	// bge cr6,0x82490fc8
	if (!cr6.lt) goto loc_82490FC8;
	// addi r11,r5,-5
	ctx.r11.s64 = ctx.r5.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// b 0x82490f68
	goto loc_82490F68;
loc_82490FC8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1988(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1988);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82490ef4
	if (cr6.lt) goto loc_82490EF4;
	// beq cr6,0x82490ef4
	if (cr6.eq) goto loc_82490EF4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82491070
	if (cr6.lt) goto loc_82491070;
	// beq cr6,0x82490ef4
	if (cr6.eq) goto loc_82490EF4;
	// b 0x82491188
	goto loc_82491188;
loc_82490FF0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lha r10,246(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 246));
	// lha r9,7818(r11)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 7818));
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82490ef4
	if (cr6.gt) goto loc_82490EF4;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// eqv r11,r10,r11
	ctx.r11.u64 = ~(ctx.r10.u64 ^ ctx.r11.u64);
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// b 0x82490ecc
	goto loc_82490ECC;
loc_82491028:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,4920
	ctx.r10.s64 = ctx.r11.s64 + 4920;
	// lbz r11,889(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 889);
	// lbz r10,61(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 61);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// adde r31,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82491188
	goto loc_82491188;
loc_82491054:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lha r10,246(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 246));
	// lha r11,7818(r11)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 7818));
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x82490ef4
	if (!cr6.gt) goto loc_82490EF4;
loc_82491070:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82491188
	goto loc_82491188;
loc_82491078:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r31,-64(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -64);
	// b 0x82491188
	goto loc_82491188;
loc_82491088:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r11,-64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -64);
	// b 0x82491184
	goto loc_82491184;
loc_82491098:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824910b4
	if (cr0.eq) goto loc_824910B4;
	// lwz r31,1904(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82491188
	goto loc_82491188;
loc_824910B4:
	// lwz r31,1908(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// b 0x82491188
	goto loc_82491188;
loc_824910BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824910d8
	if (cr0.eq) goto loc_824910D8;
	// lwz r11,1904(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82491184
	goto loc_82491184;
loc_824910D8:
	// lwz r11,1908(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	// b 0x82491184
	goto loc_82491184;
loc_824910E0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r3,r11,1872
	ctx.r3.s64 = ctx.r11.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x824910F0;
	sub_8273C350(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82491100
	if (cr0.eq) goto loc_82491100;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82491104
	if (cr6.lt) goto loc_82491104;
loc_82491100:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82491104:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82491184
	if (cr6.eq) goto loc_82491184;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x8249111c
	if (cr6.lt) goto loc_8249111C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249111C:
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
	// b 0x82491184
	goto loc_82491184;
loc_82491148:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r31,1808(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1808);
	// b 0x82491188
	goto loc_82491188;
loc_82491158:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lbz r31,32(r11)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// b 0x82491188
	goto loc_82491188;
loc_82491168:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// b 0x82491184
	goto loc_82491184;
loc_82491178:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// lwz r11,-72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -72);
loc_82491184:
	// xori r31,r11,1
	ctx.r31.u64 = ctx.r11.u64 ^ 1;
loc_82491188:
	// mulli r11,r31,15
	ctx.r11.s64 = ctx.r31.s64 * 15;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,425
	ctx.r11.s64 = ctx.r11.s64 + 425;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-30664(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30664);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824911b0
	if (!cr6.eq) goto loc_824911B0;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_824911B0:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824911C0"))) PPC_WEAK_FUNC(sub_824911C0);
PPC_FUNC_IMPL(__imp__sub_824911C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824911C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,-1
	ctx.r29.s64 = -1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r7,2
	ctx.r7.s64 = 2;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// ble cr6,0x824911f4
	if (!cr6.gt) goto loc_824911F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82491330
	goto loc_82491330;
loc_824911F4:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// rlwinm r31,r4,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,23248
	ctx.r9.s64 = ctx.r9.s64 + 23248;
	// lwz r6,-20656(r8)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20656);
	// addi r9,r9,112
	ctx.r9.s64 = ctx.r9.s64 + 112;
	// lwz r8,12(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lwzx r30,r31,r9
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// lha r9,244(r8)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 244));
	// lha r8,7816(r8)
	ctx.r8.s64 = int16_t(PPC_LOAD_U16(ctx.r8.u32 + 7816));
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bge cr6,0x8249122c
	if (!cr6.lt) goto loc_8249122C;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82491234
	goto loc_82491234;
loc_8249122C:
	// ble cr6,0x82491234
	if (!cr6.gt) goto loc_82491234;
	// li r7,1
	ctx.r7.s64 = 1;
loc_82491234:
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// beq cr6,0x824912b4
	if (cr6.eq) goto loc_824912B4;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bne cr6,0x824912d8
	if (!cr6.eq) goto loc_824912D8;
loc_82491244:
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249124C:
	// lwz r9,12(r6)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// mulli r11,r11,7572
	ctx.r11.s64 = ctx.r11.s64 * 7572;
	// mulli r10,r10,7572
	ctx.r10.s64 = ctx.r10.s64 * 7572;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lhz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r10,244(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// beq cr6,0x82491320
	if (cr6.eq) goto loc_82491320;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// ble cr6,0x824912f0
	if (!cr6.gt) goto loc_824912F0;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x8249131c
	if (cr6.eq) goto loc_8249131C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82491320
	if (!cr6.eq) goto loc_82491320;
	// subf r31,r10,r11
	ctx.r31.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r31,20
	cr6.compare<int32_t>(ctx.r31.s32, 20, xer);
	// bgt cr6,0x8249131c
	if (cr6.gt) goto loc_8249131C;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249eb20
	ctx.lr = 0x8249129C;
	sub_8249EB20(ctx, base);
	// srawi r11,r31,31
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 31;
	// xor r10,r31,r11
	ctx.r10.u64 = ctx.r31.u64 ^ ctx.r11.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// b 0x82491314
	goto loc_82491314;
loc_824912B4:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lwz r9,-30676(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// lwz r9,1988(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 1988);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// blt cr6,0x824912d8
	if (cr6.lt) goto loc_824912D8;
	// beq cr6,0x82491244
	if (cr6.eq) goto loc_82491244;
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// blt cr6,0x824912e4
	if (cr6.lt) goto loc_824912E4;
	// bne cr6,0x8249124c
	if (!cr6.eq) goto loc_8249124C;
loc_824912D8:
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// blt cr6,0x82491244
	if (cr6.lt) goto loc_82491244;
	// bne cr6,0x82491244
	if (!cr6.eq) goto loc_82491244;
loc_824912E4:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8249124c
	goto loc_8249124C;
loc_824912F0:
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// bgt cr6,0x8249131c
	if (cr6.gt) goto loc_8249131C;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bgt cr6,0x8249131c
	if (cr6.gt) goto loc_8249131C;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// mullw r11,r9,r11
	ctx.r11.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r11.s32);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82491314:
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x82491320
	goto loc_82491320;
loc_8249131C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
loc_82491320:
	// subf r11,r3,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r3.s64;
	// stw r3,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82491330:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82491338"))) PPC_WEAK_FUNC(sub_82491338);
PPC_FUNC_IMPL(__imp__sub_82491338) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82491340;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x824914bc
	if (cr6.eq) goto loc_824914BC;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// beq cr6,0x824914a8
	if (cr6.eq) goto loc_824914A8;
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// beq cr6,0x82491498
	if (cr6.eq) goto loc_82491498;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// beq cr6,0x82491488
	if (cr6.eq) goto loc_82491488;
	// cmplwi cr6,r4,5
	cr6.compare<uint32_t>(ctx.r4.u32, 5, xer);
	// beq cr6,0x824913e8
	if (cr6.eq) goto loc_824913E8;
	// cmplwi cr6,r4,6
	cr6.compare<uint32_t>(ctx.r4.u32, 6, xer);
	// beq cr6,0x824913b0
	if (cr6.eq) goto loc_824913B0;
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// bne cr6,0x824914ec
	if (!cr6.eq) goto loc_824914EC;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// beq cr6,0x824913a8
	if (cr6.eq) goto loc_824913A8;
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bne cr6,0x824914b4
	if (!cr6.eq) goto loc_824914B4;
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// b 0x824914e0
	goto loc_824914E0;
loc_824913A8:
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// b 0x824914e0
	goto loc_824914E0;
loc_824913B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8249bf70
	ctx.lr = 0x824913B8;
	sub_8249BF70(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8227a2d0
	ctx.lr = 0x824913C0;
	sub_8227A2D0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x824913e0
	if (cr6.lt) goto loc_824913E0;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bgt cr6,0x824913e0
	if (cr6.gt) goto loc_824913E0;
	// addi r11,r31,186
	ctx.r11.s64 = ctx.r31.s64 + 186;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x824914e0
	goto loc_824914E0;
loc_824913E0:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824914e0
	goto loc_824914E0;
loc_824913E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8249bf70
	ctx.lr = 0x824913F0;
	sub_8249BF70(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x8227a2d0
	ctx.lr = 0x824913F8;
	sub_8227A2D0(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x82491418
	if (cr6.lt) goto loc_82491418;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// bgt cr6,0x82491418
	if (cr6.gt) goto loc_82491418;
	// addi r11,r31,184
	ctx.r11.s64 = ctx.r31.s64 + 184;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r3
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// b 0x8249141c
	goto loc_8249141C;
loc_82491418:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249141C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lhz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249147c
	if (cr0.eq) goto loc_8249147C;
	// bl 0x827903b0
	ctx.lr = 0x82491434;
	sub_827903B0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8249146c
	if (cr6.lt) goto loc_8249146C;
	// beq cr6,0x82491450
	if (cr6.eq) goto loc_82491450;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x8249147c
	if (!cr6.lt) goto loc_8249147C;
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x8249147c
	goto loc_8249147C;
loc_82491450:
	// addi r11,r31,-1
	ctx.r11.s64 = ctx.r31.s64 + -1;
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
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// b 0x8249147c
	goto loc_8249147C;
loc_8249146C:
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// li r10,3
	ctx.r10.s64 = 3;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r10
	ctx.r29.u64 = ctx.r11.u64 & ctx.r10.u64;
loc_8249147C:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// b 0x824914b4
	goto loc_824914B4;
loc_82491488:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// b 0x824914b4
	goto loc_824914B4;
loc_82491498:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r11,304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 304);
	// b 0x824914b4
	goto loc_824914B4;
loc_824914A8:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
loc_824914B4:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// b 0x824914e0
	goto loc_824914E0;
loc_824914BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,4920
	ctx.r10.s64 = ctx.r10.s64 + 4920;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// addi r10,r10,46
	ctx.r10.s64 = ctx.r10.s64 + 46;
	// lwz r11,1764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r11,r11,828
	ctx.r11.s64 = ctx.r11.s64 * 828;
	// lhax r11,r11,r10
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32));
loc_824914E0:
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_824914EC:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824914F8"))) PPC_WEAK_FUNC(sub_824914F8);
PPC_FUNC_IMPL(__imp__sub_824914F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82491500;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,-1
	ctx.r30.s64 = -1;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,5
	cr6.compare<uint32_t>(ctx.r5.u32, 5, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// ble cr6,0x82491528
	if (!cr6.gt) goto loc_82491528;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// b 0x8249160c
	goto loc_8249160C;
loc_82491528:
	// addi r10,r5,32
	ctx.r10.s64 = ctx.r5.s64 + 32;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r3
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// beq cr6,0x824915e4
	if (cr6.eq) goto loc_824915E4;
	// ble cr6,0x824915fc
	if (!cr6.gt) goto loc_824915FC;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// ble cr6,0x824915cc
	if (!cr6.gt) goto loc_824915CC;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// beq cr6,0x8249159c
	if (cr6.eq) goto loc_8249159C;
	// cmplwi cr6,r5,5
	cr6.compare<uint32_t>(ctx.r5.u32, 5, xer);
	// bne cr6,0x824915fc
	if (!cr6.eq) goto loc_824915FC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lwz r11,32524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lfs f0,-15180(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -15180);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,80(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lbz r11,87(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x824915c4
	goto loc_824915C4;
loc_8249159C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lwz r11,32524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lfs f0,5704(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 5704);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,76(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_824915C4:
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// b 0x824915fc
	goto loc_824915FC;
loc_824915CC:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82491338
	ctx.lr = 0x824915D4;
	sub_82491338(ctx, base);
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, xer);
	// bge cr6,0x824915f8
	if (!cr6.lt) goto loc_824915F8;
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x824915c4
	goto loc_824915C4;
loc_824915E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82491338
	ctx.lr = 0x824915EC;
	sub_82491338(ctx, base);
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, xer);
	// add r11,r3,r31
	ctx.r11.u64 = ctx.r3.u64 + ctx.r31.u64;
	// blt cr6,0x824915fc
	if (cr6.lt) goto loc_824915FC;
loc_824915F8:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_824915FC:
	// subf r10,r11,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r11.s64;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addic r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// subfe r3,r11,r10
	temp.u8 = (~ctx.r11.u32 + ctx.r10.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r11.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8249160C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82491614"))) PPC_WEAK_FUNC(sub_82491614);
PPC_FUNC_IMPL(__imp__sub_82491614) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82491618"))) PPC_WEAK_FUNC(sub_82491618);
PPC_FUNC_IMPL(__imp__sub_82491618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82491620;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,22
	cr6.compare<uint32_t>(ctx.r5.u32, 22, xer);
	// blt cr6,0x82491644
	if (cr6.lt) goto loc_82491644;
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82491744
	goto loc_82491744;
loc_82491644:
	// cmplwi cr6,r31,15
	cr6.compare<uint32_t>(ctx.r31.u32, 15, xer);
	// blt cr6,0x8249167c
	if (cr6.lt) goto loc_8249167C;
	// cmplwi cr6,r31,22
	cr6.compare<uint32_t>(ctx.r31.u32, 22, xer);
	// bge cr6,0x8249167c
	if (!cr6.lt) goto loc_8249167C;
	// lwz r11,340(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82491670
	if (cr6.eq) goto loc_82491670;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
loc_82491670:
	// mulli r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 * 7;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r31,r11,-14
	ctx.r31.s64 = ctx.r11.s64 + -14;
loc_8249167C:
	// addi r11,r31,51
	ctx.r11.s64 = ctx.r31.s64 + 51;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r30
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82491698
	if (cr6.eq) goto loc_82491698;
	// bl 0x8249eb20
	ctx.lr = 0x82491694;
	sub_8249EB20(ctx, base);
	// b 0x8249169c
	goto loc_8249169C;
loc_82491698:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249169C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// addi r10,r31,37
	ctx.r10.s64 = ctx.r31.s64 + 37;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// add r11,r10,r3
	ctx.r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// bne cr6,0x82491740
	if (!cr6.eq) goto loc_82491740;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(ctx.r31.u32, 8, xer);
	// bne cr6,0x824916ec
	if (!cr6.eq) goto loc_824916EC;
	// cmplwi cr6,r11,40447
	cr6.compare<uint32_t>(ctx.r11.u32, 40447, xer);
	// beq cr6,0x824916e0
	if (cr6.eq) goto loc_824916E0;
	// cmplwi cr6,r11,40451
	cr6.compare<uint32_t>(ctx.r11.u32, 40451, xer);
	// beq cr6,0x824916e0
	if (cr6.eq) goto loc_824916E0;
	// cmplwi cr6,r11,40453
	cr6.compare<uint32_t>(ctx.r11.u32, 40453, xer);
	// bne cr6,0x82491740
	if (!cr6.eq) goto loc_82491740;
loc_824916E0:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,40448
	ctx.r11.u64 = ctx.r11.u64 | 40448;
	// b 0x82491740
	goto loc_82491740;
loc_824916EC:
	// cmplwi cr6,r31,9
	cr6.compare<uint32_t>(ctx.r31.u32, 9, xer);
	// bne cr6,0x82491710
	if (!cr6.eq) goto loc_82491710;
	// cmplwi cr6,r11,40457
	cr6.compare<uint32_t>(ctx.r11.u32, 40457, xer);
	// beq cr6,0x82491704
	if (cr6.eq) goto loc_82491704;
	// cmplwi cr6,r11,40460
	cr6.compare<uint32_t>(ctx.r11.u32, 40460, xer);
	// bne cr6,0x82491740
	if (!cr6.eq) goto loc_82491740;
loc_82491704:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,40456
	ctx.r11.u64 = ctx.r11.u64 | 40456;
	// b 0x82491740
	goto loc_82491740;
loc_82491710:
	// cmplwi cr6,r31,12
	cr6.compare<uint32_t>(ctx.r31.u32, 12, xer);
	// bne cr6,0x82491740
	if (!cr6.eq) goto loc_82491740;
	// cmplwi cr6,r11,40486
	cr6.compare<uint32_t>(ctx.r11.u32, 40486, xer);
	// beq cr6,0x82491738
	if (cr6.eq) goto loc_82491738;
	// cmplwi cr6,r11,40488
	cr6.compare<uint32_t>(ctx.r11.u32, 40488, xer);
	// beq cr6,0x82491738
	if (cr6.eq) goto loc_82491738;
	// cmplwi cr6,r11,40489
	cr6.compare<uint32_t>(ctx.r11.u32, 40489, xer);
	// beq cr6,0x82491738
	if (cr6.eq) goto loc_82491738;
	// cmplwi cr6,r11,40490
	cr6.compare<uint32_t>(ctx.r11.u32, 40490, xer);
	// bne cr6,0x82491740
	if (!cr6.eq) goto loc_82491740;
loc_82491738:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,40485
	ctx.r11.u64 = ctx.r11.u64 | 40485;
loc_82491740:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82491744:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82491750"))) PPC_WEAK_FUNC(sub_82491750);
PPC_FUNC_IMPL(__imp__sub_82491750) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82491758;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r4,11
	cr6.compare<uint32_t>(ctx.r4.u32, 11, xer);
	// bgt cr6,0x8249190c
	if (cr6.gt) goto loc_8249190C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-16552
	ctx.r12.s64 = ctx.r12.s64 + -16552;
	// lbzx r0,r12,r4
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r4.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,6048
	ctx.r12.s64 = ctx.r12.s64 + 6048;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82491810;
	case 1:
		goto loc_824917A0;
	case 2:
		goto loc_824917E8;
	case 3:
		goto loc_824917F8;
	case 4:
		goto loc_82491818;
	case 5:
		goto loc_82491840;
	case 6:
		goto loc_82491874;
	case 7:
		goto loc_8249190C;
	case 8:
		goto loc_8249190C;
	case 9:
		goto loc_8249190C;
	case 10:
		goto loc_82491884;
	case 11:
		goto loc_824918F0;
	default:
		return;
	}
loc_824917A0:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824908f0
	ctx.lr = 0x824917AC;
	sub_824908F0(ctx, base);
	// cmplwi cr6,r30,14
	cr6.compare<uint32_t>(ctx.r30.u32, 14, xer);
	// bge cr6,0x82491810
	if (!cr6.lt) goto loc_82491810;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r11,15
	ctx.r10.s64 = ctx.r11.s64 * 15;
	// lwz r11,-30664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30664);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r10,r10,414
	ctx.r10.s64 = ctx.r10.s64 + 414;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824917e0
	if (!cr6.eq) goto loc_824917E0;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_824917E0:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x82491908
	goto loc_82491908;
loc_824917E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82490828
	ctx.lr = 0x824917F4;
	sub_82490828(ctx, base);
	// b 0x824918e8
	goto loc_824918E8;
loc_824917F8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82491810
	if (cr6.eq) goto loc_82491810;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x824911c0
	ctx.lr = 0x8249180C;
	sub_824911C0(ctx, base);
	// b 0x824918e8
	goto loc_824918E8;
loc_82491810:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x8249190c
	goto loc_8249190C;
loc_82491818:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82491864
	if (cr6.eq) goto loc_82491864;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r11,-360
	ctx.r3.s64 = ctx.r11.s64 + -360;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x824914f8
	ctx.lr = 0x8249183C;
	sub_824914F8(ctx, base);
	// b 0x824918e8
	goto loc_824918E8;
loc_82491840:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82491864
	if (cr6.eq) goto loc_82491864;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r11,r11,23608
	ctx.r11.s64 = ctx.r11.s64 + 23608;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r11,-360
	ctx.r3.s64 = ctx.r11.s64 + -360;
	// bl 0x82491618
	ctx.lr = 0x82491860;
	sub_82491618(ctx, base);
	// b 0x824918e8
	goto loc_824918E8;
loc_82491864:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// b 0x8249190c
	goto loc_8249190C;
loc_82491874:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82490e60
	ctx.lr = 0x82491880;
	sub_82490E60(ctx, base);
	// b 0x824918e8
	goto loc_824918E8;
loc_82491884:
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x824918e8
	if (!cr6.eq) goto loc_824918E8;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x824918e8
	if (!cr6.eq) goto loc_824918E8;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82490828
	ctx.lr = 0x824918A8;
	sub_82490828(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824918e8
	if (!cr0.eq) goto loc_824918E8;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r8,r11,23608
	ctx.r8.s64 = ctx.r11.s64 + 23608;
	// lwz r10,-30664(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30664);
	// lbz r11,32(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 32);
	// mulli r9,r11,60
	ctx.r9.s64 = ctx.r11.s64 * 60;
	// stw r11,-84(r8)
	PPC_STORE_U32(ctx.r8.u32 + -84, ctx.r11.u32);
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r11,1664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1664);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824918e0
	if (!cr6.eq) goto loc_824918E0;
	// li r11,-1
	ctx.r11.s64 = -1;
loc_824918E0:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
loc_824918E8:
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8249190c
	goto loc_8249190C;
loc_824918F0:
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82490d60
	ctx.lr = 0x824918FC;
	sub_82490D60(ctx, base);
	// stw r3,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x8249190c
	if (cr6.eq) goto loc_8249190C;
loc_82491908:
	// li r31,1
	ctx.r31.s64 = 1;
loc_8249190C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82491918"))) PPC_WEAK_FUNC(sub_82491918);
PPC_FUNC_IMPL(__imp__sub_82491918) {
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
	ctx.lr = 0x82491920;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// addi r10,r11,-20080
	ctx.r10.s64 = ctx.r11.s64 + -20080;
	// li r31,33
	ctx.r31.s64 = 33;
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// li r30,2
	ctx.r30.s64 = 2;
	// li r25,2
	ctx.r25.s64 = 2;
	// li r24,2
	ctx.r24.s64 = 2;
	// lbz r23,912(r10)
	ctx.r23.u64 = PPC_LOAD_U8(ctx.r10.u32 + 912);
	// lwz r10,1568(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// lwz r9,120(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// rlwinm. r9,r9,24,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// clrlwi r26,r10,31
	ctx.r26.u64 = ctx.r10.u32 & 0x1;
	// beq 0x8249196c
	if (cr0.eq) goto loc_8249196C;
	// lwz r10,1904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82491970
	goto loc_82491970;
loc_8249196C:
	// lwz r10,1908(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
loc_82491970:
	// lwz r11,1764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1764);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r28,r10,24
	ctx.r28.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r27,r11,1
	ctx.r27.u64 = ctx.r11.u64 ^ 1;
	// bl 0x8249bf70
	ctx.lr = 0x82491988;
	sub_8249BF70(ctx, base);
	// lwz r11,-30676(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// sth r6,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r6.u16);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// sth r6,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r6.u16);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lwz r5,120(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,2062
	ctx.r11.s64 = ctx.r11.s64 + 2062;
	// rlwinm r10,r5,19,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 19) & 0x1;
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
	// lwz r4,-20656(r5)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20656);
loc_824919C0:
	// lhz r5,0(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r5,0(r7)
	PPC_STORE_U32(ctx.r7.u32 + 0, ctx.r5.u32);
	// beq cr6,0x824919e0
	if (cr6.eq) goto loc_824919E0;
	// lwz r5,12(r4)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// add r5,r5,r9
	ctx.r5.u64 = ctx.r5.u64 + ctx.r9.u64;
	// lhz r5,244(r5)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r5.u32 + 244);
	// sth r5,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r5.u16);
loc_824919E0:
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r9,r9,7572
	ctx.r9.s64 = ctx.r9.s64 + 7572;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// bdnz 0x824919c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824919C0;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82491a18
	if (cr6.eq) goto loc_82491A18;
	// li r9,-1
	ctx.r9.s64 = -1;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfze r11,r9
	temp.u8 = ~ctx.r9.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r25,r11,24
	ctx.r25.u64 = ctx.r11.u32 & 0xFF;
	// xori r24,r25,1
	ctx.r24.u64 = ctx.r25.u64 ^ 1;
loc_82491A18:
	// addis r11,r22,-32512
	ctx.r11.s64 = ctx.r22.s64 + -2130706432;
	// addi r11,r11,-372
	ctx.r11.s64 = ctx.r11.s64 + -372;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bgt cr6,0x82491b74
	if (cr6.gt) goto loc_82491B74;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19864
	ctx.r12.s64 = ctx.r12.s64 + -19864;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,6736
	ctx.r12.s64 = ctx.r12.s64 + 6736;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82491A50;
	case 1:
		goto loc_82491A5C;
	case 2:
		goto loc_82491A64;
	case 3:
		goto loc_82491A70;
	case 4:
		goto loc_82491A78;
	case 5:
		goto loc_82491A84;
	case 6:
		goto loc_82491A8C;
	case 7:
		goto loc_82491A9C;
	case 8:
		goto loc_82491AA4;
	case 9:
		goto loc_82491AAC;
	case 10:
		goto loc_82491AB4;
	case 11:
		goto loc_82491ABC;
	case 12:
		goto loc_82491AC4;
	case 13:
		goto loc_82491ACC;
	case 14:
		goto loc_82491AD4;
	case 15:
		goto loc_82491ADC;
	case 16:
		goto loc_82491AE4;
	case 17:
		goto loc_82491AF0;
	case 18:
		goto loc_82491AF8;
	case 19:
		goto loc_82491B04;
	case 20:
		goto loc_82491B0C;
	case 21:
		goto loc_82491B14;
	case 22:
		goto loc_82491B1C;
	case 23:
		goto loc_82491B24;
	case 24:
		goto loc_82491B2C;
	case 25:
		goto loc_82491B34;
	case 26:
		goto loc_82491B40;
	case 27:
		goto loc_82491B4C;
	case 28:
		goto loc_82491B74;
	case 29:
		goto loc_82491B74;
	case 30:
		goto loc_82491B58;
	case 31:
		goto loc_82491B64;
	case 32:
		goto loc_82491B6C;
	default:
		return;
	}
loc_82491A50:
	// mr r31,r6
	ctx.r31.u64 = ctx.r6.u64;
loc_82491A54:
	// clrlwi r30,r25,24
	ctx.r30.u64 = ctx.r25.u32 & 0xFF;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491A5C:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82491a54
	goto loc_82491A54;
loc_82491A64:
	// li r31,2
	ctx.r31.s64 = 2;
loc_82491A68:
	// clrlwi r30,r24,24
	ctx.r30.u64 = ctx.r24.u32 & 0xFF;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491A70:
	// li r31,3
	ctx.r31.s64 = 3;
	// b 0x82491b70
	goto loc_82491B70;
loc_82491A78:
	// li r31,4
	ctx.r31.s64 = 4;
loc_82491A7C:
	// clrlwi r30,r26,24
	ctx.r30.u64 = ctx.r26.u32 & 0xFF;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491A84:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x82491a68
	goto loc_82491A68;
loc_82491A8C:
	// li r31,6
	ctx.r31.s64 = 6;
loc_82491A90:
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
loc_82491A94:
	// xori r30,r11,1
	ctx.r30.u64 = ctx.r11.u64 ^ 1;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491A9C:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491AA4:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491AAC:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491AB4:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x82491b70
	goto loc_82491B70;
loc_82491ABC:
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491AC4:
	// li r31,12
	ctx.r31.s64 = 12;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491ACC:
	// li r31,13
	ctx.r31.s64 = 13;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491AD4:
	// li r31,14
	ctx.r31.s64 = 14;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491ADC:
	// li r31,15
	ctx.r31.s64 = 15;
	// b 0x82491b70
	goto loc_82491B70;
loc_82491AE4:
	// li r31,17
	ctx.r31.s64 = 17;
loc_82491AE8:
	// clrlwi r30,r28,24
	ctx.r30.u64 = ctx.r28.u32 & 0xFF;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491AF0:
	// li r31,18
	ctx.r31.s64 = 18;
	// b 0x82491ae8
	goto loc_82491AE8;
loc_82491AF8:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// li r31,19
	ctx.r31.s64 = 19;
	// b 0x82491a94
	goto loc_82491A94;
loc_82491B04:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x82491ae8
	goto loc_82491AE8;
loc_82491B0C:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x82491ae8
	goto loc_82491AE8;
loc_82491B14:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x82491ae8
	goto loc_82491AE8;
loc_82491B1C:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x82491a7c
	goto loc_82491A7C;
loc_82491B24:
	// li r31,25
	ctx.r31.s64 = 25;
	// b 0x82491a90
	goto loc_82491A90;
loc_82491B2C:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x82491b70
	goto loc_82491B70;
loc_82491B34:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// li r31,27
	ctx.r31.s64 = 27;
	// b 0x82491a94
	goto loc_82491A94;
loc_82491B40:
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// li r31,28
	ctx.r31.s64 = 28;
	// b 0x82491a94
	goto loc_82491A94;
loc_82491B4C:
	// li r31,29
	ctx.r31.s64 = 29;
	// clrlwi r30,r23,24
	ctx.r30.u64 = ctx.r23.u32 & 0xFF;
	// b 0x82491b74
	goto loc_82491B74;
loc_82491B58:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r31,30
	ctx.r31.s64 = 30;
	// b 0x82491a94
	goto loc_82491A94;
loc_82491B64:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x82491ae8
	goto loc_82491AE8;
loc_82491B6C:
	// li r31,16
	ctx.r31.s64 = 16;
loc_82491B70:
	// clrlwi r30,r27,24
	ctx.r30.u64 = ctx.r27.u32 & 0xFF;
loc_82491B74:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824bc748
	ctx.lr = 0x82491B80;
	sub_824BC748(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82491B88"))) PPC_WEAK_FUNC(sub_82491B88);
PPC_FUNC_IMPL(__imp__sub_82491B88) {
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
	ctx.lr = 0x82491B90;
	__savegprlr_28(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r4,0(r6)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r29,-1
	ctx.r29.s64 = -1;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// stw r29,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r29.u32);
	// lwz r8,1568(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	// srawi r3,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	ctx.r3.s64 = ctx.r8.s32 >> 8;
	// clrlwi r5,r8,24
	ctx.r5.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r31,r3,31
	ctx.r31.u64 = ctx.r3.u32 & 0x1;
	// beq cr6,0x82492ce4
	if (cr6.eq) goto loc_82492CE4;
	// rlwinm r8,r4,0,0,7
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFF000000;
	// lis r3,32512
	ctx.r3.s64 = 2130706432;
	// cmplw cr6,r8,r3
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r3.u32, xer);
	// beq cr6,0x82491c0c
	if (cr6.eq) goto loc_82491C0C;
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// lis r8,-16384
	ctx.r8.s64 = -1073741824;
	// rlwinm r11,r11,0,0,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xC0000000;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82491c00
	if (!cr6.eq) goto loc_82491C00;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82491c00
	if (!cr6.eq) goto loc_82491C00;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82492ce4
	if (cr6.eq) goto loc_82492CE4;
loc_82491C00:
	// stw r4,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r4.u32);
loc_82491C04:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491C0C:
	// addis r10,r4,-32512
	ctx.r10.s64 = ctx.r4.s64 + -2130706432;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r10,403
	cr6.compare<uint32_t>(ctx.r10.u32, 403, xer);
	// bgt cr6,0x82492ce4
	if (cr6.gt) goto loc_82492CE4;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// rlwinm r0,r10,1,0,30
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-17360
	ctx.r12.s64 = ctx.r12.s64 + -17360;
	// lhzx r0,r12,r0
	ctx.r0.u64 = PPC_LOAD_U16(ctx.r12.u32 + ctx.r0.u32);
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// addi r12,r12,7236
	ctx.r12.s64 = ctx.r12.s64 + 7236;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82491C64;
	case 1:
		goto loc_82491C70;
	case 2:
		goto loc_82491C7C;
	case 3:
		goto loc_82491E94;
	case 4:
		goto loc_82491E24;
	case 5:
		goto loc_82491E3C;
	case 6:
		goto loc_82491E44;
	case 7:
		goto loc_82491E4C;
	case 8:
		goto loc_82491C84;
	case 9:
		goto loc_82491CE8;
	case 10:
		goto loc_82491CA8;
	case 11:
		goto loc_82491CB4;
	case 12:
		goto loc_82491CC8;
	case 13:
		goto loc_82491CBC;
	case 14:
		goto loc_82491CD0;
	case 15:
		goto loc_82491CDC;
	case 16:
		goto loc_82492CE4;
	case 17:
		goto loc_82491C9C;
	case 18:
		goto loc_82491CA8;
	case 19:
		goto loc_82491CBC;
	case 20:
		goto loc_82491D84;
	case 21:
		goto loc_82491DB0;
	case 22:
		goto loc_82491DDC;
	case 23:
		goto loc_82491CF0;
	case 24:
		goto loc_82492CE4;
	case 25:
		goto loc_82491D2C;
	case 26:
		goto loc_82491D58;
	case 27:
		goto loc_824923E4;
	case 28:
		goto loc_824923E4;
	case 29:
		goto loc_824923E4;
	case 30:
		goto loc_824923E4;
	case 31:
		goto loc_824923E4;
	case 32:
		goto loc_824923E4;
	case 33:
		goto loc_824923E4;
	case 34:
		goto loc_824923E4;
	case 35:
		goto loc_824923E4;
	case 36:
		goto loc_824923E4;
	case 37:
		goto loc_824923E4;
	case 38:
		goto loc_824923E4;
	case 39:
		goto loc_824923E4;
	case 40:
		goto loc_824923E4;
	case 41:
		goto loc_824923E4;
	case 42:
		goto loc_824923E4;
	case 43:
		goto loc_824923E4;
	case 44:
		goto loc_824923E4;
	case 45:
		goto loc_824923E4;
	case 46:
		goto loc_824923E4;
	case 47:
		goto loc_824923E4;
	case 48:
		goto loc_82491E00;
	case 49:
		goto loc_82491E1C;
	case 50:
		goto loc_82491E54;
	case 51:
		goto loc_82491E6C;
	case 52:
		goto loc_82491E74;
	case 53:
		goto loc_82491E7C;
	case 54:
		goto loc_82491E84;
	case 55:
		goto loc_82491E8C;
	case 56:
		goto loc_82492CE4;
	case 57:
		goto loc_82492CE4;
	case 58:
		goto loc_82492CE4;
	case 59:
		goto loc_82492CE4;
	case 60:
		goto loc_82492CE4;
	case 61:
		goto loc_82492CE4;
	case 62:
		goto loc_82492CE4;
	case 63:
		goto loc_82492CE4;
	case 64:
		goto loc_82492CE4;
	case 65:
		goto loc_82492CE4;
	case 66:
		goto loc_82492CE4;
	case 67:
		goto loc_82492CE4;
	case 68:
		goto loc_82492CE4;
	case 69:
		goto loc_82492CE4;
	case 70:
		goto loc_82492CE4;
	case 71:
		goto loc_82492CE4;
	case 72:
		goto loc_82492CE4;
	case 73:
		goto loc_82491C44;
	case 74:
		goto loc_82491C44;
	case 75:
		goto loc_82491C44;
	case 76:
		goto loc_82491EA4;
	case 77:
		goto loc_82491EB0;
	case 78:
		goto loc_82491EBC;
	case 79:
		goto loc_82491EC8;
	case 80:
		goto loc_82491ED4;
	case 81:
		goto loc_82491EE0;
	case 82:
		goto loc_82491EEC;
	case 83:
		goto loc_82491EF8;
	case 84:
		goto loc_82491F04;
	case 85:
		goto loc_82491F10;
	case 86:
		goto loc_82491F1C;
	case 87:
		goto loc_82491F28;
	case 88:
		goto loc_82491F34;
	case 89:
		goto loc_82491FA4;
	case 90:
		goto loc_82491FB0;
	case 91:
		goto loc_82491FF4;
	case 92:
		goto loc_82492038;
	case 93:
		goto loc_82492044;
	case 94:
		goto loc_82492050;
	case 95:
		goto loc_8249205C;
	case 96:
		goto loc_82492068;
	case 97:
		goto loc_82492074;
	case 98:
		goto loc_82492080;
	case 99:
		goto loc_824920B8;
	case 100:
		goto loc_824920F0;
	case 101:
		goto loc_824920FC;
	case 102:
		goto loc_824920FC;
	case 103:
		goto loc_824920FC;
	case 104:
		goto loc_824920FC;
	case 105:
		goto loc_824920FC;
	case 106:
		goto loc_824920FC;
	case 107:
		goto loc_824920FC;
	case 108:
		goto loc_82492108;
	case 109:
		goto loc_82492108;
	case 110:
		goto loc_82492108;
	case 111:
		goto loc_82492108;
	case 112:
		goto loc_82492108;
	case 113:
		goto loc_82492108;
	case 114:
		goto loc_82492108;
	case 115:
		goto loc_82492108;
	case 116:
		goto loc_82492114;
	case 117:
		goto loc_82492114;
	case 118:
		goto loc_82492114;
	case 119:
		goto loc_82492114;
	case 120:
		goto loc_82492120;
	case 121:
		goto loc_82492120;
	case 122:
		goto loc_82492120;
	case 123:
		goto loc_82492120;
	case 124:
		goto loc_82492120;
	case 125:
		goto loc_82492120;
	case 126:
		goto loc_8249212C;
	case 127:
		goto loc_8249212C;
	case 128:
		goto loc_8249212C;
	case 129:
		goto loc_8249212C;
	case 130:
		goto loc_8249212C;
	case 131:
		goto loc_8249212C;
	case 132:
		goto loc_8249212C;
	case 133:
		goto loc_8249212C;
	case 134:
		goto loc_8249212C;
	case 135:
		goto loc_82492138;
	case 136:
		goto loc_82492138;
	case 137:
		goto loc_82492144;
	case 138:
		goto loc_82492144;
	case 139:
		goto loc_82492144;
	case 140:
		goto loc_82492144;
	case 141:
		goto loc_82492150;
	case 142:
		goto loc_82492150;
	case 143:
		goto loc_82492150;
	case 144:
		goto loc_8249215C;
	case 145:
		goto loc_8249215C;
	case 146:
		goto loc_82492168;
	case 147:
		goto loc_82492174;
	case 148:
		goto loc_82492180;
	case 149:
		goto loc_8249218C;
	case 150:
		goto loc_8249218C;
	case 151:
		goto loc_82492198;
	case 152:
		goto loc_82492198;
	case 153:
		goto loc_824921A4;
	case 154:
		goto loc_824921B0;
	case 155:
		goto loc_824921BC;
	case 156:
		goto loc_82492228;
	case 157:
		goto loc_82492294;
	case 158:
		goto loc_824922CC;
	case 159:
		goto loc_82492310;
	case 160:
		goto loc_82492348;
	case 161:
		goto loc_82492380;
	case 162:
		goto loc_82492388;
	case 163:
		goto loc_82492304;
	case 164:
		goto loc_82492304;
	case 165:
		goto loc_82492304;
	case 166:
		goto loc_82492304;
	case 167:
		goto loc_82492304;
	case 168:
		goto loc_82492390;
	case 169:
		goto loc_82492398;
	case 170:
		goto loc_824923A0;
	case 171:
		goto loc_824923A8;
	case 172:
		goto loc_824923B0;
	case 173:
		goto loc_824923B8;
	case 174:
		goto loc_824923C0;
	case 175:
		goto loc_824923C8;
	case 176:
		goto loc_824923D0;
	case 177:
		goto loc_824923DC;
	case 178:
		goto loc_824923E4;
	case 179:
		goto loc_824923E4;
	case 180:
		goto loc_824923E4;
	case 181:
		goto loc_824923E4;
	case 182:
		goto loc_824923E4;
	case 183:
		goto loc_824923E4;
	case 184:
		goto loc_824923E4;
	case 185:
		goto loc_824923E4;
	case 186:
		goto loc_824923E4;
	case 187:
		goto loc_824923E4;
	case 188:
		goto loc_824923E4;
	case 189:
		goto loc_824923E4;
	case 190:
		goto loc_824923E4;
	case 191:
		goto loc_824923E4;
	case 192:
		goto loc_824923E4;
	case 193:
		goto loc_824923E4;
	case 194:
		goto loc_824923E4;
	case 195:
		goto loc_824923E4;
	case 196:
		goto loc_824923E4;
	case 197:
		goto loc_824923E4;
	case 198:
		goto loc_824923E4;
	case 199:
		goto loc_824923E4;
	case 200:
		goto loc_824923E4;
	case 201:
		goto loc_824923E4;
	case 202:
		goto loc_824923E4;
	case 203:
		goto loc_824923E4;
	case 204:
		goto loc_824923E4;
	case 205:
		goto loc_824923E4;
	case 206:
		goto loc_824923E4;
	case 207:
		goto loc_824923E4;
	case 208:
		goto loc_824923E4;
	case 209:
		goto loc_824923E4;
	case 210:
		goto loc_824923E4;
	case 211:
		goto loc_824923E4;
	case 212:
		goto loc_824923E4;
	case 213:
		goto loc_824923E4;
	case 214:
		goto loc_824923E4;
	case 215:
		goto loc_824923F0;
	case 216:
		goto loc_824923F0;
	case 217:
		goto loc_824923F0;
	case 218:
		goto loc_824923F0;
	case 219:
		goto loc_824923F0;
	case 220:
		goto loc_824923F0;
	case 221:
		goto loc_824923F0;
	case 222:
		goto loc_824923F0;
	case 223:
		goto loc_824923F0;
	case 224:
		goto loc_824923F0;
	case 225:
		goto loc_824923F0;
	case 226:
		goto loc_824923F0;
	case 227:
		goto loc_824923F0;
	case 228:
		goto loc_824923F0;
	case 229:
		goto loc_824923F0;
	case 230:
		goto loc_824923F0;
	case 231:
		goto loc_824923F0;
	case 232:
		goto loc_824923F0;
	case 233:
		goto loc_824923F0;
	case 234:
		goto loc_824923F0;
	case 235:
		goto loc_824923F0;
	case 236:
		goto loc_824923F0;
	case 237:
		goto loc_824923F0;
	case 238:
		goto loc_824923F0;
	case 239:
		goto loc_824923F0;
	case 240:
		goto loc_824923F0;
	case 241:
		goto loc_824923F0;
	case 242:
		goto loc_824923F0;
	case 243:
		goto loc_824923F0;
	case 244:
		goto loc_824923F0;
	case 245:
		goto loc_824923F0;
	case 246:
		goto loc_824923F0;
	case 247:
		goto loc_824923FC;
	case 248:
		goto loc_824923FC;
	case 249:
		goto loc_824923FC;
	case 250:
		goto loc_824923FC;
	case 251:
		goto loc_824923FC;
	case 252:
		goto loc_824923FC;
	case 253:
		goto loc_824923FC;
	case 254:
		goto loc_824923FC;
	case 255:
		goto loc_824923FC;
	case 256:
		goto loc_824923FC;
	case 257:
		goto loc_824923FC;
	case 258:
		goto loc_824923FC;
	case 259:
		goto loc_824923FC;
	case 260:
		goto loc_824923FC;
	case 261:
		goto loc_824923FC;
	case 262:
		goto loc_824923FC;
	case 263:
		goto loc_824923FC;
	case 264:
		goto loc_824923FC;
	case 265:
		goto loc_824923FC;
	case 266:
		goto loc_824923FC;
	case 267:
		goto loc_824923FC;
	case 268:
		goto loc_824923FC;
	case 269:
		goto loc_824923FC;
	case 270:
		goto loc_824923FC;
	case 271:
		goto loc_824923FC;
	case 272:
		goto loc_824923FC;
	case 273:
		goto loc_824923FC;
	case 274:
		goto loc_824923FC;
	case 275:
		goto loc_824923FC;
	case 276:
		goto loc_824923FC;
	case 277:
		goto loc_824923FC;
	case 278:
		goto loc_824923FC;
	case 279:
		goto loc_82492CE8;
	case 280:
		goto loc_82492404;
	case 281:
		goto loc_8249240C;
	case 282:
		goto loc_8249245C;
	case 283:
		goto loc_82492464;
	case 284:
		goto loc_8249246C;
	case 285:
		goto loc_824924B4;
	case 286:
		goto loc_824924D8;
	case 287:
		goto loc_82492508;
	case 288:
		goto loc_82492510;
	case 289:
		goto loc_82492518;
	case 290:
		goto loc_82492564;
	case 291:
		goto loc_8249259C;
	case 292:
		goto loc_824925A4;
	case 293:
		goto loc_824925DC;
	case 294:
		goto loc_824925E4;
	case 295:
		goto loc_8249261C;
	case 296:
		goto loc_82492664;
	case 297:
		goto loc_8249266C;
	case 298:
		goto loc_82492674;
	case 299:
		goto loc_8249269C;
	case 300:
		goto loc_824926C4;
	case 301:
		goto loc_824926CC;
	case 302:
		goto loc_824926D4;
	case 303:
		goto loc_824926DC;
	case 304:
		goto loc_824926E4;
	case 305:
		goto loc_82492734;
	case 306:
		goto loc_8249275C;
	case 307:
		goto loc_82492784;
	case 308:
		goto loc_8249278C;
	case 309:
		goto loc_824927D8;
	case 310:
		goto loc_82492800;
	case 311:
		goto loc_82492820;
	case 312:
		goto loc_82492840;
	case 313:
		goto loc_8249284C;
	case 314:
		goto loc_82492858;
	case 315:
		goto loc_82492864;
	case 316:
		goto loc_82492870;
	case 317:
		goto loc_8249287C;
	case 318:
		goto loc_82492888;
	case 319:
		goto loc_82492894;
	case 320:
		goto loc_824928A0;
	case 321:
		goto loc_824928AC;
	case 322:
		goto loc_824928B8;
	case 323:
		goto loc_824928C4;
	case 324:
		goto loc_824928D0;
	case 325:
		goto loc_824928DC;
	case 326:
		goto loc_824928F8;
	case 327:
		goto loc_82492914;
	case 328:
		goto loc_82492958;
	case 329:
		goto loc_82492980;
	case 330:
		goto loc_824929A8;
	case 331:
		goto loc_824929D0;
	case 332:
		goto loc_824929F8;
	case 333:
		goto loc_82492A40;
	case 334:
		goto loc_82492A78;
	case 335:
		goto loc_82492AA0;
	case 336:
		goto loc_82492AD0;
	case 337:
		goto loc_82492AE0;
	case 338:
		goto loc_82492AF0;
	case 339:
		goto loc_82492B00;
	case 340:
		goto loc_82492B18;
	case 341:
		goto loc_82492B20;
	case 342:
		goto loc_82492B30;
	case 343:
		goto loc_82492B40;
	case 344:
		goto loc_82492B50;
	case 345:
		goto loc_82492B70;
	case 346:
		goto loc_82492B78;
	case 347:
		goto loc_82492B80;
	case 348:
		goto loc_82492B88;
	case 349:
		goto loc_82492B90;
	case 350:
		goto loc_82492B98;
	case 351:
		goto loc_82492BA0;
	case 352:
		goto loc_82492BA8;
	case 353:
		goto loc_82492BB0;
	case 354:
		goto loc_82492BB8;
	case 355:
		goto loc_82492BC0;
	case 356:
		goto loc_82492BC8;
	case 357:
		goto loc_82492BD0;
	case 358:
		goto loc_82492BD8;
	case 359:
		goto loc_82492BE8;
	case 360:
		goto loc_82492BF8;
	case 361:
		goto loc_82492C00;
	case 362:
		goto loc_82492C08;
	case 363:
		goto loc_82492C10;
	case 364:
		goto loc_82492C18;
	case 365:
		goto loc_82492C20;
	case 366:
		goto loc_82492C28;
	case 367:
		goto loc_82492C30;
	case 368:
		goto loc_82492B10;
	case 369:
		goto loc_82492C38;
	case 370:
		goto loc_82492CB0;
	case 371:
		goto loc_82492CD8;
	case 372:
		goto loc_82492CD8;
	case 373:
		goto loc_82492CD8;
	case 374:
		goto loc_82492CD8;
	case 375:
		goto loc_82492CD8;
	case 376:
		goto loc_82492CD8;
	case 377:
		goto loc_82492CD8;
	case 378:
		goto loc_82492CD8;
	case 379:
		goto loc_82492CD8;
	case 380:
		goto loc_82492CD8;
	case 381:
		goto loc_82492CD8;
	case 382:
		goto loc_82492CD8;
	case 383:
		goto loc_82492CD8;
	case 384:
		goto loc_82492CD8;
	case 385:
		goto loc_82492CD8;
	case 386:
		goto loc_82492CD8;
	case 387:
		goto loc_82492CD8;
	case 388:
		goto loc_82492CD8;
	case 389:
		goto loc_82492CD8;
	case 390:
		goto loc_82492CD8;
	case 391:
		goto loc_82492CD8;
	case 392:
		goto loc_82492CD8;
	case 393:
		goto loc_82492CD8;
	case 394:
		goto loc_82492CD8;
	case 395:
		goto loc_82492CD8;
	case 396:
		goto loc_82492CD8;
	case 397:
		goto loc_82492CD8;
	case 398:
		goto loc_82492CD8;
	case 399:
		goto loc_82492CD8;
	case 400:
		goto loc_82492CD8;
	case 401:
		goto loc_82492CD8;
	case 402:
		goto loc_82492CD8;
	case 403:
		goto loc_82492CD8;
	default:
		return;
	}
loc_82491C44:
	// stw r4,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
loc_82491C48:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r10,r11,r29
	ctx.r10.s64 = ctx.r29.s64 - ctx.r11.s64;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// b 0x82491f9c
	goto loc_82491F9C;
loc_82491C64:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82492cf8
	ctx.lr = 0x82491C6C;
	sub_82492CF8(ctx, base);
	// b 0x82491c04
	goto loc_82491C04;
loc_82491C70:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82492d98
	ctx.lr = 0x82491C78;
	sub_82492D98(ctx, base);
	// b 0x82491c04
	goto loc_82491C04;
loc_82491C7C:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491C84:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82491C88:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82491C8C:
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82490828
	ctx.lr = 0x82491C98;
	sub_82490828(ctx, base);
	// b 0x82491c48
	goto loc_82491C48;
loc_82491C9C:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82491c8c
	goto loc_82491C8C;
loc_82491CA8:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82491CAC:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82491c8c
	goto loc_82491C8C;
loc_82491CB4:
	// li r5,15
	ctx.r5.s64 = 15;
	// b 0x82491cac
	goto loc_82491CAC;
loc_82491CBC:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82491CC0:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82491c8c
	goto loc_82491C8C;
loc_82491CC8:
	// li r5,15
	ctx.r5.s64 = 15;
	// b 0x82491cc0
	goto loc_82491CC0;
loc_82491CD0:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82491c8c
	goto loc_82491C8C;
loc_82491CDC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82491c8c
	goto loc_82491C8C;
loc_82491CE8:
	// li r5,23
	ctx.r5.s64 = 23;
	// b 0x82491c88
	goto loc_82491C88;
loc_82491CF0:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x82491D00;
	sub_824908F0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1696);
loc_82491D18:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82491d24
	if (!cr6.eq) goto loc_82491D24;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82491D24:
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// b 0x82491c48
	goto loc_82491C48;
loc_82491D2C:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x82491D3C;
	sub_824908F0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1656);
	// b 0x82491d18
	goto loc_82491D18;
loc_82491D58:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x82491D68;
	sub_824908F0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1660(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1660);
	// b 0x82491d18
	goto loc_82491D18;
loc_82491D84:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x82491D94;
	sub_824908F0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1664);
	// b 0x82491d18
	goto loc_82491D18;
loc_82491DB0:
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,-30664(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30664);
	// not r10,r9
	ctx.r10.u64 = ~ctx.r9.u64;
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// mulli r10,r10,60
	ctx.r10.s64 = ctx.r10.s64 * 60;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1684(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1684);
	// b 0x82491d18
	goto loc_82491D18;
loc_82491DDC:
	// lwz r11,13164(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 13164);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// clrlwi r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	// lwz r11,-30664(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30664);
	// mulli r10,r9,60
	ctx.r10.s64 = ctx.r9.s64 * 60;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,1688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1688);
	// b 0x82491d18
	goto loc_82491D18;
loc_82491E00:
	// li r5,4
	ctx.r5.s64 = 4;
loc_82491E04:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,23248
	ctx.r3.s64 = ctx.r11.s64 + 23248;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824914f8
	ctx.lr = 0x82491E18;
	sub_824914F8(ctx, base);
	// b 0x82491c48
	goto loc_82491C48;
loc_82491E1C:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82491e04
	goto loc_82491E04;
loc_82491E24:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82491E28:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r5,r11,17,27,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824911c0
	ctx.lr = 0x82491E38;
	sub_824911C0(ctx, base);
	// b 0x82491c48
	goto loc_82491C48;
loc_82491E3C:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82491e28
	goto loc_82491E28;
loc_82491E44:
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82491e28
	goto loc_82491E28;
loc_82491E4C:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82491e28
	goto loc_82491E28;
loc_82491E54:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82491E58:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,23248
	ctx.r3.s64 = ctx.r11.s64 + 23248;
	// bl 0x82491618
	ctx.lr = 0x82491E68;
	sub_82491618(ctx, base);
	// b 0x82491c48
	goto loc_82491C48;
loc_82491E6C:
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x82491e58
	goto loc_82491E58;
loc_82491E74:
	// li r5,3
	ctx.r5.s64 = 3;
	// b 0x82491e58
	goto loc_82491E58;
loc_82491E7C:
	// li r5,4
	ctx.r5.s64 = 4;
	// b 0x82491e58
	goto loc_82491E58;
loc_82491E84:
	// li r5,5
	ctx.r5.s64 = 5;
	// b 0x82491e58
	goto loc_82491E58;
loc_82491E8C:
	// li r5,6
	ctx.r5.s64 = 6;
	// b 0x82491e58
	goto loc_82491E58;
loc_82491E94:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,23248
	ctx.r11.s64 = ctx.r11.s64 + 23248;
	// lwz r11,112(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 112);
	// b 0x82491d24
	goto loc_82491D24;
loc_82491EA4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249ef88
	ctx.lr = 0x82491EAC;
	sub_8249EF88(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EB0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f248
	ctx.lr = 0x82491EB8;
	sub_8249F248(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EBC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f300
	ctx.lr = 0x82491EC4;
	sub_8249F300(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EC8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f498
	ctx.lr = 0x82491ED0;
	sub_8249F498(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491ED4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f560
	ctx.lr = 0x82491EDC;
	sub_8249F560(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EE0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f628
	ctx.lr = 0x82491EE8;
	sub_8249F628(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EEC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249f7e8
	ctx.lr = 0x82491EF4;
	sub_8249F7E8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491EF8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249faa0
	ctx.lr = 0x82491F00;
	sub_8249FAA0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491F04:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249fc80
	ctx.lr = 0x82491F0C;
	sub_8249FC80(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491F10:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249fd40
	ctx.lr = 0x82491F18;
	sub_8249FD40(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491F1C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249fe00
	ctx.lr = 0x82491F24;
	sub_8249FE00(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491F28:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8249ffd8
	ctx.lr = 0x82491F30;
	sub_8249FFD8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491F34:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x82491F48;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249ec70
	ctx.lr = 0x82491F50;
	sub_8249EC70(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82491f70
	if (cr0.eq) goto loc_82491F70;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x82491F70;
	sub_824BC5D0(ctx, base);
loc_82491F70:
	// li r4,134
	ctx.r4.s64 = 134;
loc_82491F74:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
loc_82491F78:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x824932f8
	ctx.lr = 0x82491F8C;
	sub_824932F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
loc_82491F9C:
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491FA4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0180
	ctx.lr = 0x82491FAC;
	sub_824A0180(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82491FB0:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,155
	ctx.r4.s64 = 155;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x82491FC4;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249ede0
	ctx.lr = 0x82491FCC;
	sub_8249EDE0(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82491fec
	if (cr0.eq) goto loc_82491FEC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,154
	ctx.r4.s64 = 154;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x82491FEC;
	sub_824BC5D0(ctx, base);
loc_82491FEC:
	// li r4,136
	ctx.r4.s64 = 136;
	// b 0x82491f74
	goto loc_82491F74;
loc_82491FF4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc6c0
	ctx.lr = 0x82492008;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249ec70
	ctx.lr = 0x82492010;
	sub_8249EC70(ctx, base);
	// lwz r11,100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492030
	if (cr0.eq) goto loc_82492030;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824bc5d0
	ctx.lr = 0x82492030;
	sub_824BC5D0(ctx, base);
loc_82492030:
	// li r4,137
	ctx.r4.s64 = 137;
	// b 0x82491f74
	goto loc_82491F74;
loc_82492038:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0270
	ctx.lr = 0x82492040;
	sub_824A0270(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492044:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0380
	ctx.lr = 0x8249204C;
	sub_824A0380(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492050:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0460
	ctx.lr = 0x82492058;
	sub_824A0460(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249205C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0590
	ctx.lr = 0x82492064;
	sub_824A0590(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492068:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a06b0
	ctx.lr = 0x82492070;
	sub_824A06B0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492074:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a07b8
	ctx.lr = 0x8249207C;
	sub_824A07B8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492080:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,155
	ctx.r4.s64 = 155;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492094;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8249ede0
	ctx.lr = 0x8249209C;
	sub_8249EDE0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,154
	ctx.r4.s64 = 154;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824920AC;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,144
	ctx.r4.s64 = 144;
	// b 0x82491f78
	goto loc_82491F78;
loc_824920B8:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,158
	ctx.r4.s64 = 158;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824920CC;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8249ec70
	ctx.lr = 0x824920D4;
	sub_8249EC70(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,157
	ctx.r4.s64 = 157;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824920E4;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,145
	ctx.r4.s64 = 145;
	// b 0x82491f78
	goto loc_82491F78;
loc_824920F0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a08c8
	ctx.lr = 0x824920F8;
	sub_824A08C8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824920FC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0a28
	ctx.lr = 0x82492104;
	sub_824A0A28(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492108:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a0dc8
	ctx.lr = 0x82492110;
	sub_824A0DC8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492114:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a1190
	ctx.lr = 0x8249211C;
	sub_824A1190(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492120:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a13a0
	ctx.lr = 0x82492128;
	sub_824A13A0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249212C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a1710
	ctx.lr = 0x82492134;
	sub_824A1710(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492138:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a1a80
	ctx.lr = 0x82492140;
	sub_824A1A80(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492144:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a1c68
	ctx.lr = 0x8249214C;
	sub_824A1C68(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492150:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a1fe8
	ctx.lr = 0x82492158;
	sub_824A1FE8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249215C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2228
	ctx.lr = 0x82492164;
	sub_824A2228(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492168:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2368
	ctx.lr = 0x82492170;
	sub_824A2368(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492174:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2528
	ctx.lr = 0x8249217C;
	sub_824A2528(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492180:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2660
	ctx.lr = 0x82492188;
	sub_824A2660(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249218C:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2798
	ctx.lr = 0x82492194;
	sub_824A2798(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492198:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2948
	ctx.lr = 0x824921A0;
	sub_824A2948(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824921A4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a2a78
	ctx.lr = 0x824921AC;
	sub_824A2A78(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824921B0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a30a0
	ctx.lr = 0x824921B8;
	sub_824A30A0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824921BC:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x824921CC;
	sub_824908F0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82491c48
	if (!cr6.lt) goto loc_82491C48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r11,7572
	ctx.r10.s64 = ctx.r11.s64 * 7572;
	// lwz r11,-20656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r31,246(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 246);
loc_824921F0:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824bc6c0
	ctx.lr = 0x82492204;
	sub_824BC6C0(ctx, base);
	// cmpwi cr6,r31,20
	cr6.compare<int32_t>(ctx.r31.s32, 20, xer);
	// bge cr6,0x8249221c
	if (!cr6.lt) goto loc_8249221C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x8249221C;
	sub_824BC5D0(ctx, base);
loc_8249221C:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,155
	ctx.r4.s64 = 155;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492228:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x82492238;
	sub_824908F0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82491c48
	if (!cr6.lt) goto loc_82491C48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r11,7572
	ctx.r10.s64 = ctx.r11.s64 * 7572;
	// lwz r11,-20656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r31,246(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 246);
loc_8249225C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824bc6c0
	ctx.lr = 0x82492270;
	sub_824BC6C0(ctx, base);
	// cmpwi cr6,r31,20
	cr6.compare<int32_t>(ctx.r31.s32, 20, xer);
	// bge cr6,0x82492288
	if (!cr6.lt) goto loc_82492288;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492288;
	sub_824BC5D0(ctx, base);
loc_82492288:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,156
	ctx.r4.s64 = 156;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492294:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x824922A4;
	sub_824908F0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82491c48
	if (!cr6.lt) goto loc_82491C48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r11,7572
	ctx.r10.s64 = ctx.r11.s64 * 7572;
	// lwz r11,-20656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r31,248(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 248);
	// b 0x824921f0
	goto loc_824921F0;
loc_824922CC:
	// lwz r11,8(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r4,r11,17,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// bl 0x824908f0
	ctx.lr = 0x824922DC;
	sub_824908F0(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82491c48
	if (!cr6.lt) goto loc_82491C48;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// mulli r10,r11,7572
	ctx.r10.s64 = ctx.r11.s64 * 7572;
	// lwz r11,-20656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r31,248(r11)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r11.u32 + 248);
	// b 0x8249225c
	goto loc_8249225C;
loc_82492304:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824a3dd0
	ctx.lr = 0x8249230C;
	sub_824A3DD0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492310:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492324;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a3190
	ctx.lr = 0x8249232C;
	sub_824A3190(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x8249233C;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,157
	ctx.r4.s64 = 157;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492348:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x8249235C;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a3190
	ctx.lr = 0x82492364;
	sub_824A3190(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492374;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,158
	ctx.r4.s64 = 158;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492380:
	// bl 0x824a33e8
	ctx.lr = 0x82492384;
	sub_824A33E8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492388:
	// bl 0x824a3488
	ctx.lr = 0x8249238C;
	sub_824A3488(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492390:
	// bl 0x824a51b8
	ctx.lr = 0x82492394;
	sub_824A51B8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492398:
	// bl 0x824a5268
	ctx.lr = 0x8249239C;
	sub_824A5268(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923A0:
	// bl 0x824a57e0
	ctx.lr = 0x824923A4;
	sub_824A57E0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923A8:
	// bl 0x824a6360
	ctx.lr = 0x824923AC;
	sub_824A6360(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923B0:
	// bl 0x824a6510
	ctx.lr = 0x824923B4;
	sub_824A6510(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923B8:
	// bl 0x824a6708
	ctx.lr = 0x824923BC;
	sub_824A6708(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923C0:
	// bl 0x824a6e40
	ctx.lr = 0x824923C4;
	sub_824A6E40(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923C8:
	// bl 0x824a7050
	ctx.lr = 0x824923CC;
	sub_824A7050(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923D0:
	// lbz r3,8(r7)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r7.u32 + 8);
	// bl 0x824a7168
	ctx.lr = 0x824923D8;
	sub_824A7168(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923DC:
	// bl 0x824a75f8
	ctx.lr = 0x824923E0;
	sub_824A75F8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923E4:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x824a4460
	ctx.lr = 0x824923EC;
	sub_824A4460(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824923F4:
	// bl 0x824a4b80
	ctx.lr = 0x824923F8;
	sub_824A4B80(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824923FC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824923f4
	goto loc_824923F4;
loc_82492404:
	// bl 0x8249eed0
	ctx.lr = 0x82492408;
	sub_8249EED0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249240C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492420;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492428;
	sub_824B3800(ctx, base);
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lwz r11,2024(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2024);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82492440
	if (cr6.eq) goto loc_82492440;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x82492450
	if (!cr6.eq) goto loc_82492450;
loc_82492440:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492450;
	sub_824BC5D0(ctx, base);
loc_82492450:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,80
	ctx.r4.s64 = 80;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249245C:
	// bl 0x824b1a38
	ctx.lr = 0x82492460;
	sub_824B1A38(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492464:
	// bl 0x824b1b20
	ctx.lr = 0x82492468;
	sub_824B1B20(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249246C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,40
	ctx.r4.s64 = 40;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492480;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492488;
	sub_824B3800(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492498;
	sub_824BC5D0(ctx, base);
	// li r4,39
	ctx.r4.s64 = 39;
loc_8249249C:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824924A8;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,84
	ctx.r4.s64 = 84;
	// b 0x82491f78
	goto loc_82491F78;
loc_824924B4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824924C8;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x824924D0;
	sub_824B3800(ctx, base);
	// li r4,38
	ctx.r4.s64 = 38;
	// b 0x8249249c
	goto loc_8249249C;
loc_824924D8:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824924EC;
	sub_824BC6C0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824924FC;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,85
	ctx.r4.s64 = 85;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492508:
	// bl 0x824b2240
	ctx.lr = 0x8249250C;
	sub_824B2240(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492510:
	// bl 0x824b2a00
	ctx.lr = 0x82492514;
	sub_824B2A00(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492518:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x8249252C;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492534;
	sub_824B3800(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32524(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32524);
	// lbz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82492558
	if (!cr6.lt) goto loc_82492558;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492558;
	sub_824BC5D0(ctx, base);
loc_82492558:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,88
	ctx.r4.s64 = 88;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492564:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492578;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492580;
	sub_824B3800(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492590;
	sub_824BC5D0(ctx, base);
loc_82492590:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,89
	ctx.r4.s64 = 89;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249259C:
	// bl 0x824b2ad0
	ctx.lr = 0x824925A0;
	sub_824B2AD0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824925A4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,41
	ctx.r4.s64 = 41;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824925B8;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x824925C0;
	sub_824B3800(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x824925D0;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,90
	ctx.r4.s64 = 90;
	// b 0x82491f78
	goto loc_82491F78;
loc_824925DC:
	// bl 0x824b2ba0
	ctx.lr = 0x824925E0;
	sub_824B2BA0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824925E4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824925F8;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492600;
	sub_824B3800(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492610;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,92
	ctx.r4.s64 = 92;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249261C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492630;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492638;
	sub_824B3800(ctx, base);
	// lwz r11,-30676(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30676);
	// lbz r11,1995(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1995);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// bne cr6,0x82492658
	if (!cr6.eq) goto loc_82492658;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492658;
	sub_824BC5D0(ctx, base);
loc_82492658:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,93
	ctx.r4.s64 = 93;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492664:
	// bl 0x824b2ef0
	ctx.lr = 0x82492668;
	sub_824B2EF0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249266C:
	// bl 0x824b2fd8
	ctx.lr = 0x82492670;
	sub_824B2FD8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492674:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492688;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492690;
	sub_824B3800(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,96
	ctx.r4.s64 = 96;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249269C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824926B0;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x824926B8;
	sub_824B3800(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,97
	ctx.r4.s64 = 97;
	// b 0x82491f78
	goto loc_82491F78;
loc_824926C4:
	// bl 0x824b30a8
	ctx.lr = 0x824926C8;
	sub_824B30A8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824926CC:
	// bl 0x824b31a8
	ctx.lr = 0x824926D0;
	sub_824B31A8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824926D4:
	// bl 0x824b3688
	ctx.lr = 0x824926D8;
	sub_824B3688(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824926DC:
	// bl 0x824b44a0
	ctx.lr = 0x824926E0;
	sub_824B44A0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824926E4:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,39
	ctx.r4.s64 = 39;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824926F8;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492700;
	sub_824B3800(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4153
	ctx.r4.s64 = 4153;
	// lwz r3,-30648(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x82492710;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82492728
	if (!cr0.eq) goto loc_82492728;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492728;
	sub_824BC5D0(ctx, base);
loc_82492728:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,81
	ctx.r4.s64 = 81;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492734:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492748;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492750;
	sub_824B3800(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,82
	ctx.r4.s64 = 82;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249275C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492770;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x82492778;
	sub_824B3800(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,83
	ctx.r4.s64 = 83;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492784:
	// bl 0x824b4590
	ctx.lr = 0x82492788;
	sub_824B4590(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_8249278C:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,69
	ctx.r4.s64 = 69;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824927A0;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x824927A8;
	sub_824B3800(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249bf70
	ctx.lr = 0x824927B0;
	sub_8249BF70(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r10,23248
	ctx.r10.s64 = ctx.r10.s64 + 23248;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,276(r10)
	PPC_STORE_U32(ctx.r10.u32 + 276, ctx.r11.u32);
	// stw r11,296(r10)
	PPC_STORE_U32(ctx.r10.u32 + 296, ctx.r11.u32);
	// bl 0x824b22f8
	ctx.lr = 0x824927CC;
	sub_824B22F8(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,86
	ctx.r4.s64 = 86;
	// b 0x82491f78
	goto loc_82491F78;
loc_824927D8:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824927EC;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x824927F4;
	sub_824B3800(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,87
	ctx.r4.s64 = 87;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492800:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492814;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x8249281C;
	sub_824B3800(ctx, base);
	// b 0x82492558
	goto loc_82492558;
loc_82492820:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492834;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b3800
	ctx.lr = 0x8249283C;
	sub_824B3800(ctx, base);
	// b 0x82492590
	goto loc_82492590;
loc_82492840:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,41
	ctx.r4.s64 = 41;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249284C:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,42
	ctx.r4.s64 = 42;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492858:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,43
	ctx.r4.s64 = 43;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492864:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,44
	ctx.r4.s64 = 44;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492870:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,45
	ctx.r4.s64 = 45;
	// b 0x82491f78
	goto loc_82491F78;
loc_8249287C:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,46
	ctx.r4.s64 = 46;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492888:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,47
	ctx.r4.s64 = 47;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492894:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824ad2c0
	ctx.lr = 0x8249289C;
	sub_824AD2C0(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928A0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824ad3e8
	ctx.lr = 0x824928A8;
	sub_824AD3E8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928AC:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824ad6a8
	ctx.lr = 0x824928B4;
	sub_824AD6A8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928B8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824ad8c8
	ctx.lr = 0x824928C0;
	sub_824AD8C8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928C4:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824ada28
	ctx.lr = 0x824928CC;
	sub_824ADA28(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928D0:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824adb90
	ctx.lr = 0x824928D8;
	sub_824ADB90(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_824928DC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,219
	ctx.r4.s64 = 219;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x824928EC;
	sub_824BC5D0(ctx, base);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,34
	ctx.r4.s64 = 34;
	// b 0x82491f78
	goto loc_82491F78;
loc_824928F8:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,220
	ctx.r4.s64 = 220;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x82492908;
	sub_824BC5D0(ctx, base);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,35
	ctx.r4.s64 = 35;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492914:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// lbz r3,911(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 911);
	// bl 0x824d10f0
	ctx.lr = 0x82492924;
	sub_824D10F0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,221
	ctx.r4.s64 = 221;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x82492938;
	sub_824BC5D0(ctx, base);
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x8249294c
	if (!cr6.eq) goto loc_8249294C;
	// li r4,222
	ctx.r4.s64 = 222;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x824bc5d0
	ctx.lr = 0x8249294C;
	sub_824BC5D0(ctx, base);
loc_8249294C:
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,36
	ctx.r4.s64 = 36;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492958:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x8249296C;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7cf0
	ctx.lr = 0x82492974;
	sub_824A7CF0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,103
	ctx.r4.s64 = 103;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492980:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492994;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7cf0
	ctx.lr = 0x8249299C;
	sub_824A7CF0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,104
	ctx.r4.s64 = 104;
	// b 0x82491f78
	goto loc_82491F78;
loc_824929A8:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824929BC;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7cf0
	ctx.lr = 0x824929C4;
	sub_824A7CF0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,105
	ctx.r4.s64 = 105;
	// b 0x82491f78
	goto loc_82491F78;
loc_824929D0:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x824929E4;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7cf0
	ctx.lr = 0x824929EC;
	sub_824A7CF0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,106
	ctx.r4.s64 = 106;
	// b 0x82491f78
	goto loc_82491F78;
loc_824929F8:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492A0C;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7cf0
	ctx.lr = 0x82492A14;
	sub_824A7CF0(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r5,r11,27,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x824bc5d0
	ctx.lr = 0x82492A34;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,107
	ctx.r4.s64 = 107;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492A40:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492A54;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7e00
	ctx.lr = 0x82492A5C;
	sub_824A7E00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
loc_82492A64:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc5d0
	ctx.lr = 0x82492A6C;
	sub_824BC5D0(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,108
	ctx.r4.s64 = 108;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492A78:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492A8C;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7e00
	ctx.lr = 0x82492A94;
	sub_824A7E00(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,109
	ctx.r4.s64 = 109;
	// b 0x82491f78
	goto loc_82491F78;
loc_82492AA0:
	// li r6,2
	ctx.r6.s64 = 2;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824bc6c0
	ctx.lr = 0x82492AB4;
	sub_824BC6C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a7e00
	ctx.lr = 0x82492ABC;
	sub_824A7E00(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 132);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// clrlwi r5,r11,31
	ctx.r5.u64 = ctx.r11.u32 & 0x1;
	// b 0x82492a64
	goto loc_82492A64;
loc_82492AD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82492AD4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82492AD8:
	// bl 0x824bc3a8
	ctx.lr = 0x82492ADC;
	sub_824BC3A8(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492AE0:
	// bl 0x8249cd40
	ctx.lr = 0x82492AE4;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492AF0:
	// bl 0x8249cd40
	ctx.lr = 0x82492AF4;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B00:
	// bl 0x8249cd40
	ctx.lr = 0x82492B04;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B10:
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B18:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B20:
	// bl 0x8249cd40
	ctx.lr = 0x82492B24;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B30:
	// bl 0x8249cd40
	ctx.lr = 0x82492B34;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B40:
	// bl 0x8249cd40
	ctx.lr = 0x82492B44;
	sub_8249CD40(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B50:
	// extsh r4,r5
	ctx.r4.s64 = ctx.r5.s16;
	// extsh r3,r31
	ctx.r3.s64 = ctx.r31.s16;
	// bl 0x8249ea90
	ctx.lr = 0x82492B5C;
	sub_8249EA90(ctx, base);
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// extsh r5,r3
	ctx.r5.s64 = ctx.r3.s16;
	// xori r4,r11,1
	ctx.r4.u64 = ctx.r11.u64 ^ 1;
	// li r3,14
	ctx.r3.s64 = 14;
	// b 0x82492ad8
	goto loc_82492AD8;
loc_82492B70:
	// li r3,16
	ctx.r3.s64 = 16;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B78:
	// li r3,17
	ctx.r3.s64 = 17;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B80:
	// li r3,18
	ctx.r3.s64 = 18;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B88:
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B90:
	// li r3,20
	ctx.r3.s64 = 20;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492B98:
	// li r3,21
	ctx.r3.s64 = 21;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BA0:
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BA8:
	// li r3,23
	ctx.r3.s64 = 23;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BB0:
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BB8:
	// li r3,25
	ctx.r3.s64 = 25;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BC0:
	// li r3,26
	ctx.r3.s64 = 26;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BC8:
	// li r3,27
	ctx.r3.s64 = 27;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BD0:
	// li r3,28
	ctx.r3.s64 = 28;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492BD8:
	// li r3,10
	ctx.r3.s64 = 10;
loc_82492BDC:
	// lbz r4,8(r7)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r7.u32 + 8);
	// lbz r5,9(r7)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + 9);
	// b 0x82492ad8
	goto loc_82492AD8;
loc_82492BE8:
	// li r3,10
	ctx.r3.s64 = 10;
loc_82492BEC:
	// lbz r4,10(r7)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r7.u32 + 10);
	// lbz r5,11(r7)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r7.u32 + 11);
	// b 0x82492ad8
	goto loc_82492AD8;
loc_82492BF8:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82492bdc
	goto loc_82492BDC;
loc_82492C00:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82492bec
	goto loc_82492BEC;
loc_82492C08:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x82492bdc
	goto loc_82492BDC;
loc_82492C10:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x82492bec
	goto loc_82492BEC;
loc_82492C18:
	// li r3,13
	ctx.r3.s64 = 13;
	// b 0x82492bdc
	goto loc_82492BDC;
loc_82492C20:
	// li r3,13
	ctx.r3.s64 = 13;
	// b 0x82492bec
	goto loc_82492BEC;
loc_82492C28:
	// li r3,29
	ctx.r3.s64 = 29;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492C30:
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82492ad4
	goto loc_82492AD4;
loc_82492C38:
	// lwz r9,128(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// lis r8,256
	ctx.r8.s64 = 16777216;
	// addi r10,r11,128
	ctx.r10.s64 = ctx.r11.s64 + 128;
	// rlwinm r9,r9,0,0,7
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x82492ce8
	if (!cr6.eq) goto loc_82492CE8;
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82492ce8
	if (cr0.eq) goto loc_82492CE8;
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bge cr6,0x82492ce8
	if (!cr6.lt) goto loc_82492CE8;
	// lwz r9,1488(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1488);
	// srawi r9,r9,8
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFF) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 8;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// bge cr6,0x82492c9c
	if (!cr6.lt) goto loc_82492C9C;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// li r8,11
	ctx.r8.s64 = 11;
	// addi r3,r11,13264
	ctx.r3.s64 = ctx.r11.s64 + 13264;
	// divw r8,r10,r8
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mulli r11,r8,11
	ctx.r11.s64 = ctx.r8.s64 * 11;
	// subf r5,r11,r10
	ctx.r5.s64 = ctx.r10.s64 - ctx.r11.s64;
	// bl 0x8248d898
	ctx.lr = 0x82492C98;
	sub_8248D898(ctx, base);
	// b 0x82492ca0
	goto loc_82492CA0;
loc_82492C9C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82492CA0:
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// li r3,15
	ctx.r3.s64 = 15;
	// b 0x82492ad8
	goto loc_82492AD8;
loc_82492CB0:
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,24,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82492cc4
	if (cr0.eq) goto loc_82492CC4;
	// lwz r10,1904(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	// b 0x82492cc8
	goto loc_82492CC8;
loc_82492CC4:
	// lwz r10,1908(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
loc_82492CC8:
	// lbz r5,1916(r11)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1916);
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x82492ad8
	goto loc_82492AD8;
loc_82492CD8:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82491918
	ctx.lr = 0x82492CE0;
	sub_82491918(ctx, base);
	// b 0x82492cec
	goto loc_82492CEC;
loc_82492CE4:
	// stw r29,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r29.u32);
loc_82492CE8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82492CEC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82492CF4"))) PPC_WEAK_FUNC(sub_82492CF4);
PPC_FUNC_IMPL(__imp__sub_82492CF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82492CF8"))) PPC_WEAK_FUNC(sub_82492CF8);
PPC_FUNC_IMPL(__imp__sub_82492CF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82492D00;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492d8c
	if (cr0.eq) goto loc_82492D8C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r31,r11,1788
	ctx.r31.s64 = ctx.r11.s64 + 1788;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,2428(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2428, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82492D34;
	sub_82A0FBE0(ctx, base);
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r31,641
	ctx.r8.s64 = ctx.r31.s64 + 641;
	// addi r7,r31,644
	ctx.r7.s64 = ctx.r31.s64 + 644;
	// addi r10,r31,656
	ctx.r10.s64 = ctx.r31.s64 + 656;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82492D4C:
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
	// stbx r30,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r30,-8(r10)
	PPC_STORE_U32(ctx.r10.u32 + -8, ctx.r30.u32);
	// stwu r30,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82492d4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82492D4C;
loc_82492D64:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r6,r30,24
	ctx.r6.u64 = ctx.r30.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82490298
	ctx.lr = 0x82492D80;
	sub_82490298(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// blt cr6,0x82492d64
	if (cr6.lt) goto loc_82492D64;
loc_82492D8C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82492D98"))) PPC_WEAK_FUNC(sub_82492D98);
PPC_FUNC_IMPL(__imp__sub_82492D98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82492DA0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492e08
	if (cr0.eq) goto loc_82492E08;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r30,r11,1788
	ctx.r30.s64 = ctx.r11.s64 + 1788;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r28,2428(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2428, ctx.r28.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82492DD4;
	sub_82A0FBE0(ctx, base);
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// addi r29,r30,641
	ctx.r29.s64 = ctx.r30.s64 + 641;
loc_82492DDC:
	// stbx r28,r29,r31
	PPC_STORE_U8(ctx.r29.u32 + ctx.r31.u32, ctx.r28.u8);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// clrlwi r6,r31,24
	ctx.r6.u64 = ctx.r31.u32 & 0xFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82490298
	ctx.lr = 0x82492DFC;
	sub_82490298(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// blt cr6,0x82492ddc
	if (cr6.lt) goto loc_82492DDC;
loc_82492E08:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82492E14"))) PPC_WEAK_FUNC(sub_82492E14);
PPC_FUNC_IMPL(__imp__sub_82492E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82492E18"))) PPC_WEAK_FUNC(sub_82492E18);
PPC_FUNC_IMPL(__imp__sub_82492E18) {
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
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r9,r11,1788
	ctx.r9.s64 = ctx.r11.s64 + 1788;
	// lbz r11,2431(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82492e58
	if (!cr0.eq) goto loc_82492E58;
	// lwz r11,656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82492e58
	if (!cr6.eq) goto loc_82492E58;
	// lbz r11,646(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 646);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82492e5c
	if (cr0.eq) goto loc_82492E5C;
loc_82492E58:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82492E5C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// beq 0x82492e80
	if (cr0.eq) goto loc_82492E80;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82490238
	ctx.lr = 0x82492E70;
	sub_82490238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492ea8
	if (cr0.eq) goto loc_82492EA8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82492eac
	goto loc_82492EAC;
loc_82492E80:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82490238
	ctx.lr = 0x82492E88;
	sub_82490238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492ea8
	if (cr0.eq) goto loc_82492EA8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82490238
	ctx.lr = 0x82492E9C;
	sub_82490238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82492eac
	if (!cr0.eq) goto loc_82492EAC;
loc_82492EA8:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82492EAC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82492EBC"))) PPC_WEAK_FUNC(sub_82492EBC);
PPC_FUNC_IMPL(__imp__sub_82492EBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82492EC0"))) PPC_WEAK_FUNC(sub_82492EC0);
PPC_FUNC_IMPL(__imp__sub_82492EC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,-30664(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// addi r11,r11,1788
	ctx.r11.s64 = ctx.r11.s64 + 1788;
	// addi r7,r11,641
	ctx.r7.s64 = ctx.r11.s64 + 641;
	// addi r8,r11,648
	ctx.r8.s64 = ctx.r11.s64 + 648;
loc_82492ED8:
	// lbzx r9,r7,r10
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82492f04
	if (!cr0.eq) goto loc_82492F04;
	// lwz r9,0(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82492f04
	if (!cr6.eq) goto loc_82492F04;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r9,644(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 644);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// beq 0x82492f08
	if (cr0.eq) goto loc_82492F08;
loc_82492F04:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82492F08:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82492f34
	if (!cr0.eq) goto loc_82492F34;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82492ed8
	if (cr6.lt) goto loc_82492ED8;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82492F24:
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
loc_82492F34:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82492f24
	goto loc_82492F24;
}

__attribute__((alias("__imp__sub_82492F3C"))) PPC_WEAK_FUNC(sub_82492F3C);
PPC_FUNC_IMPL(__imp__sub_82492F3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82492F40"))) PPC_WEAK_FUNC(sub_82492F40);
PPC_FUNC_IMPL(__imp__sub_82492F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-30664(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30664);
	// lbz r11,2431(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2431);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82492f70
	if (!cr0.eq) goto loc_82492F70;
	// lwz r11,2444(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82492f70
	if (!cr6.eq) goto loc_82492F70;
	// lbz r11,2434(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2434);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82492f74
	if (cr0.eq) goto loc_82492F74;
loc_82492F70:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82492F74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492f84
	if (cr0.eq) goto loc_82492F84;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82492F84:
	// lbz r11,2429(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2429);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82492fac
	if (!cr0.eq) goto loc_82492FAC;
	// lwz r11,2436(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2436);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82492fac
	if (!cr6.eq) goto loc_82492FAC;
	// lbz r11,2432(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2432);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82492fb0
	if (cr0.eq) goto loc_82492FB0;
loc_82492FAC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82492FB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82492ff0
	if (cr0.eq) goto loc_82492FF0;
	// lbz r11,2430(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2430);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82492fe0
	if (!cr0.eq) goto loc_82492FE0;
	// lwz r11,2440(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2440);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82492fe0
	if (!cr6.eq) goto loc_82492FE0;
	// lbz r11,2433(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2433);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82492fe4
	if (cr0.eq) goto loc_82492FE4;
loc_82492FE0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82492FE4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bnelr 
	if (!cr0.eq) return;
loc_82492FF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82492FF8"))) PPC_WEAK_FUNC(sub_82492FF8);
PPC_FUNC_IMPL(__imp__sub_82492FF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82493000;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,2
	ctx.r29.s64 = 2;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r29,705(r3)
	PPC_STORE_U8(ctx.r3.u32 + 705, ctx.r29.u8);
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r10,1994(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1994);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82493070
	if (cr0.eq) goto loc_82493070;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8249305c
	if (cr0.eq) goto loc_8249305C;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r10,32460(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// lwz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x8249305c
	if (!cr6.eq) goto loc_8249305C;
	// lhz r11,2062(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2062);
	// addi r11,r11,-52
	ctx.r11.s64 = ctx.r11.s64 + -52;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82493060
	goto loc_82493060;
loc_8249305C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82493060:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,705(r31)
	PPC_STORE_U8(ctx.r31.u32 + 705, ctx.r11.u8);
loc_82493070:
	// li r11,252
	ctx.r11.s64 = 252;
	// stb r29,706(r31)
	PPC_STORE_U8(ctx.r31.u32 + 706, ctx.r29.u8);
	// li r5,32
	ctx.r5.s64 = 32;
	// stb r30,708(r31)
	PPC_STORE_U8(ctx.r31.u32 + 708, ctx.r30.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r11.u32);
	// addi r3,r31,672
	ctx.r3.s64 = ctx.r31.s64 + 672;
	// stb r30,707(r31)
	PPC_STORE_U8(ctx.r31.u32 + 707, ctx.r30.u8);
	// stw r30,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82493098;
	sub_82A0FBE0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r7,r31,644
	ctx.r7.s64 = ctx.r31.s64 + 644;
	// addi r8,r31,641
	ctx.r8.s64 = ctx.r31.s64 + 641;
	// li r9,96
	ctx.r9.s64 = 96;
	// addi r6,r31,552
	ctx.r6.s64 = ctx.r31.s64 + 552;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
loc_824930B8:
	// lwz r10,-30668(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + -30668);
	// lbzx r4,r8,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// beq 0x824930e0
	if (cr0.eq) goto loc_824930E0;
	// lwzx r10,r6,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824930e0
	if (cr6.eq) goto loc_824930E0;
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
loc_824930E0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x824930b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824930B8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82490050
	ctx.lr = 0x824930F4;
	sub_82490050(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r10,73(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82493138
	if (cr0.eq) goto loc_82493138;
	// lbz r11,74(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 74);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82493130
	if (cr6.lt) goto loc_82493130;
	// beq cr6,0x82493128
	if (cr6.eq) goto loc_82493128;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82493138
	if (!cr6.lt) goto loc_82493138;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x8249313c
	goto loc_8249313C;
loc_82493128:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x8249313c
	goto loc_8249313C;
loc_82493130:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8249313c
	goto loc_8249313C;
loc_82493138:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8249313C:
	// stb r11,704(r31)
	PPC_STORE_U8(ctx.r31.u32 + 704, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82493248
	ctx.lr = 0x82493148;
	sub_82493248(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82493150"))) PPC_WEAK_FUNC(sub_82493150);
PPC_FUNC_IMPL(__imp__sub_82493150) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,640
	ctx.r5.s64 = 640;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,640(r3)
	PPC_STORE_U8(ctx.r3.u32 + 640, ctx.r30.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8249317C;
	sub_82A0FBE0(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r7,r31,644
	ctx.r7.s64 = ctx.r31.s64 + 644;
	// addi r8,r31,641
	ctx.r8.s64 = ctx.r31.s64 + 641;
	// li r9,96
	ctx.r9.s64 = 96;
	// addi r5,r31,552
	ctx.r5.s64 = ctx.r31.s64 + 552;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r6,-31919
	ctx.r6.s64 = -2091843584;
loc_8249319C:
	// lwz r10,-30668(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + -30668);
	// lbzx r4,r8,r11
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lwzx r10,r9,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stbx r10,r7,r11
	PPC_STORE_U8(ctx.r7.u32 + ctx.r11.u32, ctx.r10.u8);
	// beq 0x824931c4
	if (cr0.eq) goto loc_824931C4;
	// lwzx r10,r5,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824931c4
	if (cr6.eq) goto loc_824931C4;
	// stbx r30,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r30.u8);
loc_824931C4:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x8249319c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8249319C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82490050
	ctx.lr = 0x824931D8;
	sub_82490050(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lbz r10,73(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8249321c
	if (cr0.eq) goto loc_8249321C;
	// lbz r11,74(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 74);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82493214
	if (cr6.lt) goto loc_82493214;
	// beq cr6,0x8249320c
	if (cr6.eq) goto loc_8249320C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x8249321c
	if (!cr6.lt) goto loc_8249321C;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82493220
	goto loc_82493220;
loc_8249320C:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82493220
	goto loc_82493220;
loc_82493214:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82493220
	goto loc_82493220;
loc_8249321C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82493220:
	// stb r11,704(r31)
	PPC_STORE_U8(ctx.r31.u32 + 704, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82493248
	ctx.lr = 0x8249322C;
	sub_82493248(ctx, base);
	// stb r30,708(r31)
	PPC_STORE_U8(ctx.r31.u32 + 708, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82493248"))) PPC_WEAK_FUNC(sub_82493248);
PPC_FUNC_IMPL(__imp__sub_82493248) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82305bc8
	ctx.lr = 0x82493268;
	sub_82305BC8(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r31,r11,-5728
	ctx.r31.s64 = ctx.r11.s64 + -5728;
	// lwz r11,40(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 40);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82493290
	if (!cr6.eq) goto loc_82493290;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f13,44(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11116(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11116);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	ctx.f31.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// b 0x82493294
	goto loc_82493294;
loc_82493290:
	// lfs f31,668(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 668);
	ctx.f31.f64 = double(temp.f32);
loc_82493294:
	// bl 0x82305bc8
	ctx.lr = 0x82493298;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lfs f0,1496(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	ctx.f0.f64 = double(temp.f32);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-19716
	ctx.r10.s64 = ctx.r10.s64 + -19716;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// li r11,0
	ctx.r11.s64 = 0;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f13,f31,f13
	ctx.f13.f64 = double(float(ctx.f31.f64 / ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x824932d4
	if (cr6.gt) goto loc_824932D4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_824932D4:
	// stb r11,709(r30)
	PPC_STORE_U8(ctx.r30.u32 + 709, ctx.r11.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

__attribute__((alias("__imp__sub_824932F4"))) PPC_WEAK_FUNC(sub_824932F4);
PPC_FUNC_IMPL(__imp__sub_824932F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824932F8"))) PPC_WEAK_FUNC(sub_824932F8);
PPC_FUNC_IMPL(__imp__sub_824932F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82493300;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r8,r10,15056
	ctx.r8.s64 = ctx.r10.s64 + 15056;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30640(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30640);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// addi r10,r10,-5
	ctx.r10.s64 = ctx.r10.s64 + -5;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r8.u32);
	// cmplwi cr6,r10,252
	cr6.compare<uint32_t>(ctx.r10.u32, 252, xer);
	// beq cr6,0x8249335c
	if (cr6.eq) goto loc_8249335C;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82493364
	if (!cr6.eq) goto loc_82493364;
loc_8249335C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824933d8
	goto loc_824933D8;
loc_82493364:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8249335c
	if (cr6.eq) goto loc_8249335C;
	// stw r29,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r29.u32);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x824933b4
	if (cr6.eq) goto loc_824933B4;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r10,r11,-14540
	ctx.r10.s64 = ctx.r11.s64 + -14540;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82493384:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// bne cr6,0x8249339c
	if (!cr6.eq) goto loc_8249339C;
	// lwz r9,712(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 712);
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r30.s32, xer);
	// beq cr6,0x8249335c
	if (cr6.eq) goto loc_8249335C;
loc_8249339C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r10,12
	ctx.r9.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82493384
	if (cr6.lt) goto loc_82493384;
	// lbz r11,13(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 13);
	// stb r11,706(r31)
	PPC_STORE_U8(ctx.r31.u32 + 706, ctx.r11.u8);
loc_824933B4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824935a0
	ctx.lr = 0x824933BC;
	sub_824935A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824933d8
	if (cr0.eq) goto loc_824933D8;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x824933d8
	if (cr6.eq) goto loc_824933D8;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r30,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r30.u32);
	// stb r11,708(r31)
	PPC_STORE_U8(ctx.r31.u32 + 708, ctx.r11.u8);
loc_824933D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824933E0"))) PPC_WEAK_FUNC(sub_824933E0);
PPC_FUNC_IMPL(__imp__sub_824933E0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8249340c
	if (!cr6.eq) goto loc_8249340C;
loc_82493404:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824934e8
	goto loc_824934E8;
loc_8249340C:
	// lbz r11,704(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 704);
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
	// beq 0x82493404
	if (cr0.eq) goto loc_82493404;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lhz r4,4(r30)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r30.u32 + 4);
	// bl 0x824bc630
	ctx.lr = 0x8249342C;
	sub_824BC630(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493404
	if (cr0.eq) goto loc_82493404;
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm. r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82493404
	if (!cr0.eq) goto loc_82493404;
	// lwz r10,716(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 716);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x824934b4
	if (!cr6.eq) goto loc_824934B4;
	// rlwinm. r10,r11,13,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82493460
	if (!cr0.eq) goto loc_82493460;
	// lbz r9,708(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 708);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82493404
	if (!cr0.eq) goto loc_82493404;
loc_82493460:
	// lhz r5,12(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 12);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// bne cr6,0x82493508
	if (!cr6.eq) goto loc_82493508;
	// lhz r9,14(r30)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r30.u32 + 14);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// bne cr6,0x82493508
	if (!cr6.eq) goto loc_82493508;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824934b4
	if (!cr6.eq) goto loc_824934B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,644
	ctx.r9.s64 = ctx.r31.s64 + 644;
loc_82493488:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// addic r8,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// subfe r10,r8,r10
	temp.u8 = (~ctx.r8.u32 + ctx.r10.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82493500
	if (!cr0.eq) goto loc_82493500;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82493488
	if (cr6.lt) goto loc_82493488;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824934AC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493404
	if (!cr0.eq) goto loc_82493404;
loc_824934B4:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x824934BC;
	sub_8249EB20(ctx, base);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,7,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7F;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// bge cr6,0x82493404
	if (!cr6.lt) goto loc_82493404;
	// lbz r10,709(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 709);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824934e4
	if (!cr0.eq) goto loc_824934E4;
	// rlwinm. r11,r11,0,13,13
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x824934e8
	if (cr0.eq) goto loc_824934E8;
loc_824934E4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824934E8:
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
loc_82493500:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824934ac
	goto loc_824934AC;
loc_82493508:
	// rlwinm r11,r11,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x100000;
	// lhz r8,14(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 14);
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8249355c
	if (!cr6.eq) goto loc_8249355C;
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// clrlwi r10,r5,16
	ctx.r10.u64 = ctx.r5.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82493530
	if (cr6.gt) goto loc_82493530;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
loc_82493530:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824945f0
	ctx.lr = 0x8249353C;
	sub_824945F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493404
	if (cr0.eq) goto loc_82493404;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82493548:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824945f0
	ctx.lr = 0x82493550;
	sub_824945F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824934b4
	if (!cr0.eq) goto loc_824934B4;
	// b 0x82493404
	goto loc_82493404;
loc_8249355C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ld r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r11.u32 + 0);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r11,r11,0,23,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x180;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x824945f0
	ctx.lr = 0x82493584;
	sub_824945F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493404
	if (cr0.eq) goto loc_82493404;
	// cntlzw r11,r4
	ctx.r11.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x82493548
	goto loc_82493548;
}

__attribute__((alias("__imp__sub_8249359C"))) PPC_WEAK_FUNC(sub_8249359C);
PPC_FUNC_IMPL(__imp__sub_8249359C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824935A0"))) PPC_WEAK_FUNC(sub_824935A0);
PPC_FUNC_IMPL(__imp__sub_824935A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824935A8;
	__savegprlr_28(ctx, base);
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
	// li r28,0
	ctx.r28.s64 = 0;
	// bl 0x824933e0
	ctx.lr = 0x824935C0;
	sub_824933E0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824935d0
	if (!cr0.eq) goto loc_824935D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82493610
	goto loc_82493610;
loc_824935D0:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824935f8
	if (cr6.lt) goto loc_824935F8;
	// bne cr6,0x8249360c
	if (!cr6.eq) goto loc_8249360C;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82493618
	ctx.lr = 0x824935F4;
	sub_82493618(ctx, base);
	// b 0x82493608
	goto loc_82493608;
loc_824935F8:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824938d8
	ctx.lr = 0x82493608;
	sub_824938D8(ctx, base);
loc_82493608:
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
loc_8249360C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82493610:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82493618"))) PPC_WEAK_FUNC(sub_82493618);
PPC_FUNC_IMPL(__imp__sub_82493618) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82493620;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r11,r10,11,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xF;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82493884
	if (cr6.lt) goto loc_82493884;
	// beq cr6,0x82493828
	if (cr6.eq) goto loc_82493828;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824937dc
	if (cr6.lt) goto loc_824937DC;
	// beq cr6,0x82493700
	if (cr6.eq) goto loc_82493700;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x824938cc
	if (!cr6.eq) goto loc_824938CC;
	// rlwinm. r11,r10,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824938cc
	if (!cr0.eq) goto loc_824938CC;
	// lhz r3,28(r4)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82493678
	if (cr0.eq) goto loc_82493678;
	// bl 0x8249eb20
	ctx.lr = 0x82493674;
	sub_8249EB20(ctx, base);
	// b 0x8249367c
	goto loc_8249367C;
loc_82493678:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249367C:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824938cc
	if (cr0.eq) goto loc_824938CC;
loc_82493690:
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// divw r7,r10,r8
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// subf r30,r7,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r7.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// twllei r8,0
	// twlgei r11,-1
	// lwzx r4,r10,r9
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// bl 0x824935a0
	ctx.lr = 0x824936D0;
	sub_824935A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824936f0
	if (!cr0.eq) goto loc_824936F0;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493690
	if (cr6.lt) goto loc_82493690;
	// b 0x824938cc
	goto loc_824938CC;
loc_824936F0:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x824938cc
	goto loc_824938CC;
loc_82493700:
	// lhz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82493714
	if (cr0.eq) goto loc_82493714;
	// bl 0x8249eb20
	ctx.lr = 0x82493710;
	sub_8249EB20(ctx, base);
	// b 0x82493718
	goto loc_82493718;
loc_82493714:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82493718:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824937a4
	if (cr0.eq) goto loc_824937A4;
loc_8249372C:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// subf r30,r8,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x82493768
	if (!cr6.gt) goto loc_82493768;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// beq cr6,0x8249378c
	if (cr6.eq) goto loc_8249378C;
loc_82493768:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x824935a0
	ctx.lr = 0x82493780;
	sub_824935A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824937a0
	if (!cr0.eq) goto loc_824937A0;
loc_8249378C:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249372c
	if (cr6.lt) goto loc_8249372C;
	// b 0x824937a4
	goto loc_824937A4;
loc_824937A0:
	// sth r30,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r30.u16);
loc_824937A4:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824938cc
	if (!cr0.eq) goto loc_824938CC;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// lhz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x824938cc
	if (!cr6.lt) goto loc_824938CC;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x824935a0
	ctx.lr = 0x824937D4;
	sub_824935A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// b 0x824938cc
	goto loc_824938CC;
loc_824937DC:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824938cc
	if (cr0.eq) goto loc_824938CC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824937F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x824935a0
	ctx.lr = 0x82493804;
	sub_824935A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824938cc
	if (!cr0.eq) goto loc_824938CC;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x824937f0
	if (cr6.lt) goto loc_824937F0;
	// b 0x824938cc
	goto loc_824938CC;
loc_82493828:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824938cc
	if (cr0.eq) goto loc_824938CC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249383C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x824935a0
	ctx.lr = 0x82493850;
	sub_824935A0(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493874
	if (cr0.eq) goto loc_82493874;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249383c
	if (cr6.lt) goto loc_8249383C;
	// b 0x824938cc
	goto loc_824938CC;
loc_82493874:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x824938cc
	if (!cr6.gt) goto loc_824938CC;
	// li r28,1
	ctx.r28.s64 = 1;
	// b 0x824938cc
	goto loc_824938CC;
loc_82493884:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824938cc
	if (cr0.eq) goto loc_824938CC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82493898:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r4,r30,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x824935a0
	ctx.lr = 0x824938AC;
	sub_824935A0(ctx, base);
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// or r28,r10,r9
	ctx.r28.u64 = ctx.r10.u64 | ctx.r9.u64;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493898
	if (cr6.lt) goto loc_82493898;
loc_824938CC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824938D8"))) PPC_WEAK_FUNC(sub_824938D8);
PPC_FUNC_IMPL(__imp__sub_824938D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x824938E0;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r11,r10,11,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 11) & 0xF;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// li r26,0
	ctx.r26.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82493e0c
	if (cr6.lt) goto loc_82493E0C;
	// beq cr6,0x82493d90
	if (cr6.eq) goto loc_82493D90;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82493c74
	if (cr6.eq) goto loc_82493C74;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82493b3c
	if (cr6.eq) goto loc_82493B3C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824939dc
	if (cr6.eq) goto loc_824939DC;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82493e74
	if (!cr6.eq) goto loc_82493E74;
	// rlwinm. r11,r10,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493e74
	if (!cr0.eq) goto loc_82493E74;
	// lhz r3,28(r4)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82493944
	if (cr0.eq) goto loc_82493944;
	// bl 0x8249eb20
	ctx.lr = 0x82493940;
	sub_8249EB20(ctx, base);
	// b 0x82493948
	goto loc_82493948;
loc_82493944:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82493948:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
loc_8249395C:
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r30,r7,r9
	ctx.r30.s64 = ctx.r9.s64 - ctx.r7.s64;
	// andc r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// twlgei r9,-1
	// twllei r8,0
	// ldx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// bl 0x82493e80
	ctx.lr = 0x824939A0;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824939c8
	if (cr0.eq) goto loc_824939C8;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x824939BC;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493c64
	if (!cr0.eq) goto loc_82493C64;
loc_824939C8:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249395c
	if (cr6.lt) goto loc_8249395C;
	// b 0x82493e74
	goto loc_82493E74;
loc_824939DC:
	// lhz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824939f0
	if (cr0.eq) goto loc_824939F0;
	// bl 0x8249eb20
	ctx.lr = 0x824939EC;
	sub_8249EB20(ctx, base);
	// b 0x824939f4
	goto loc_824939F4;
loc_824939F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824939F4:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
loc_82493A08:
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r29,r7,r9
	ctx.r29.s64 = ctx.r9.s64 - ctx.r7.s64;
	// andc r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// twlgei r9,-1
	// twllei r8,0
	// ldx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r9,r9,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82493b28
	if (!cr0.eq) goto loc_82493B28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82493e80
	ctx.lr = 0x82493A5C;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493a7c
	if (cr0.eq) goto loc_82493A7C;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493A78;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_82493A7C:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// lhz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82493ad8
	if (!cr0.gt) goto loc_82493AD8;
	// lwz r8,0(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82493AA4:
	// ldx r6,r11,r8
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r8.u32);
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lwz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,12(r6)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// rlwinm. r6,r6,0,22,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x82493ad4
	if (cr0.eq) goto loc_82493AD4;
	// lhz r6,28(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// blt cr6,0x82493aa4
	if (cr6.lt) goto loc_82493AA4;
	// b 0x82493ad8
	goto loc_82493AD8;
loc_82493AD4:
	// li r7,0
	ctx.r7.s64 = 0;
loc_82493AD8:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493b20
	if (cr0.eq) goto loc_82493B20;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x82493b20
	if (!cr6.gt) goto loc_82493B20;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82493AF0:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// ldx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r9.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm r8,r8,0,23,21
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r8,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r8.u32);
	// lhz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82493af0
	if (cr6.lt) goto loc_82493AF0;
loc_82493B20:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493e74
	if (!cr0.eq) goto loc_82493E74;
loc_82493B28:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493a08
	if (cr6.lt) goto loc_82493A08;
	// b 0x82493e74
	goto loc_82493E74;
loc_82493B3C:
	// rlwinm. r11,r10,0,16,16
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493e74
	if (!cr0.eq) goto loc_82493E74;
	// lhz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82493b58
	if (cr0.eq) goto loc_82493B58;
	// bl 0x8249eb20
	ctx.lr = 0x82493B54;
	sub_8249EB20(ctx, base);
	// b 0x82493b5c
	goto loc_82493B5C;
loc_82493B58:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82493B5C:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
loc_82493B70:
	// lhz r8,28(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r9,r29,1
	ctx.r9.s64 = ctx.r29.s64 + 1;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r29,r7,r9
	ctx.r29.s64 = ctx.r9.s64 - ctx.r7.s64;
	// andc r9,r8,r11
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// twlgei r9,-1
	// twllei r8,0
	// ldx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,12(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// rlwinm. r9,r9,0,22,22
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82493bec
	if (!cr0.eq) goto loc_82493BEC;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82493e80
	ctx.lr = 0x82493BC4;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493bec
	if (cr0.eq) goto loc_82493BEC;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493BE0;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493c00
	if (!cr0.eq) goto loc_82493C00;
loc_82493BEC:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493b70
	if (cr6.lt) goto loc_82493B70;
	// b 0x82493e74
	goto loc_82493E74;
loc_82493C00:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,512
	ctx.r11.u64 = ctx.r11.u64 | 512;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493c5c
	if (cr0.eq) goto loc_82493C5C;
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82493C28:
	// ldx r7,r11,r9
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r9.u32);
	// std r7,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,12(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// rlwinm. r7,r7,0,22,22
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82493c58
	if (cr0.eq) goto loc_82493C58;
	// lhz r7,28(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmpw cr6,r10,r7
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r7.s32, xer);
	// blt cr6,0x82493c28
	if (cr6.lt) goto loc_82493C28;
	// b 0x82493c5c
	goto loc_82493C5C;
loc_82493C58:
	// li r8,0
	ctx.r8.s64 = 0;
loc_82493C5C:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
loc_82493C64:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// ori r11,r11,32768
	ctx.r11.u64 = ctx.r11.u64 | 32768;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x82493e74
	goto loc_82493E74;
loc_82493C74:
	// lhz r3,28(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82493c88
	if (cr0.eq) goto loc_82493C88;
	// bl 0x8249eb20
	ctx.lr = 0x82493C84;
	sub_8249EB20(ctx, base);
	// b 0x82493c8c
	goto loc_82493C8C;
loc_82493C88:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82493C8C:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493d38
	if (cr0.eq) goto loc_82493D38;
loc_82493CA0:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// subf r30,r8,r10
	ctx.r30.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x82493cdc
	if (!cr6.gt) goto loc_82493CDC;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// beq cr6,0x82493d20
	if (cr6.eq) goto loc_82493D20;
loc_82493CDC:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r30,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// bl 0x82493e80
	ctx.lr = 0x82493CF8;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493d20
	if (cr0.eq) goto loc_82493D20;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493D14;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493d34
	if (!cr0.eq) goto loc_82493D34;
loc_82493D20:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493ca0
	if (cr6.lt) goto loc_82493CA0;
	// b 0x82493d38
	goto loc_82493D38;
loc_82493D34:
	// sth r30,30(r31)
	PPC_STORE_U16(ctx.r31.u32 + 30, ctx.r30.u16);
loc_82493D38:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493e74
	if (!cr0.eq) goto loc_82493E74;
	// lhz r11,30(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 30);
	// lhz r10,28(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82493e74
	if (!cr6.lt) goto loc_82493E74;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r9,r11,r10
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r11.u32 + ctx.r10.u32);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// bl 0x82493e80
	ctx.lr = 0x82493D6C;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493D88;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82493e74
	goto loc_82493E74;
loc_82493D90:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82493DA4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + ctx.r11.u32);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// bl 0x82493e80
	ctx.lr = 0x82493DBC;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493ddc
	if (cr0.eq) goto loc_82493DDC;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493DD8;
	sub_82493F20(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
loc_82493DDC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493dfc
	if (cr0.eq) goto loc_82493DFC;
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493da4
	if (cr6.lt) goto loc_82493DA4;
	// b 0x82493e74
	goto loc_82493E74;
loc_82493DFC:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82493e74
	if (!cr6.gt) goto loc_82493E74;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x82493e74
	goto loc_82493E74;
loc_82493E0C:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82493e74
	if (cr0.eq) goto loc_82493E74;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82493E20:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// ldx r10,r30,r11
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r30.u32 + ctx.r11.u32);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// bl 0x82493e80
	ctx.lr = 0x82493E38;
	sub_82493E80(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82493e60
	if (cr0.eq) goto loc_82493E60;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82493f20
	ctx.lr = 0x82493E54;
	sub_82493F20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	// or r26,r11,r10
	ctx.r26.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82493E60:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82493e20
	if (cr6.lt) goto loc_82493E20;
loc_82493E74:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82493E80"))) PPC_WEAK_FUNC(sub_82493E80);
PPC_FUNC_IMPL(__imp__sub_82493E80) {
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
	// lbz r10,705(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 705);
	// std r4,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r4.u64);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82493ee4
	if (cr6.eq) goto loc_82493EE4;
	// lbz r11,706(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 706);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82493ee4
	if (cr6.eq) goto loc_82493EE4;
	// lwz r9,120(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r9,12(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm. r9,r9,22,30,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 22) & 0x3;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82493ee4
	if (cr0.eq) goto loc_82493EE4;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82493ecc
	if (!cr6.eq) goto loc_82493ECC;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82493edc
	if (!cr6.eq) goto loc_82493EDC;
loc_82493ECC:
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82493ee4
	if (!cr6.eq) goto loc_82493EE4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82493ee4
	if (!cr6.eq) goto loc_82493EE4;
loc_82493EDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82493f08
	goto loc_82493F08;
loc_82493EE4:
	// lbz r31,124(r1)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r1.u32 + 124);
	// cmplwi cr6,r31,100
	cr6.compare<uint32_t>(ctx.r31.u32, 100, xer);
	// beq cr6,0x82493f04
	if (cr6.eq) goto loc_82493F04;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x82493EF8;
	sub_8249EB20(ctx, base);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r31.u32, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bgt cr6,0x82493f08
	if (cr6.gt) goto loc_82493F08;
loc_82493F04:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82493F08:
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

__attribute__((alias("__imp__sub_82493F1C"))) PPC_WEAK_FUNC(sub_82493F1C);
PPC_FUNC_IMPL(__imp__sub_82493F1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82493F20"))) PPC_WEAK_FUNC(sub_82493F20);
PPC_FUNC_IMPL(__imp__sub_82493F20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82493F28;
	__savegprlr_14(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82493F48;
	sub_82A12C20(ctx, base);
	// addi r28,r18,672
	ctx.r28.s64 = ctx.r18.s64 + 672;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82493F5C;
	sub_82A12C20(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// li r31,-1
	ctx.r31.s64 = -1;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// li r19,0
	ctx.r19.s64 = 0;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// stw r19,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r19.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// mr r16,r19
	ctx.r16.u64 = ctx.r19.u64;
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// mr r17,r11
	ctx.r17.u64 = ctx.r11.u64;
	// mr r14,r11
	ctx.r14.u64 = ctx.r11.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82493F9C;
	sub_82A12C20(ctx, base);
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// lwz r15,120(r1)
	ctx.r15.u64 = PPC_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82494000
	if (cr6.eq) goto loc_82494000;
	// rlwinm. r11,r15,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 0) & 0x80000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493fbc
	if (!cr0.eq) goto loc_82493FBC;
	// lwz r11,152(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 152);
	// rlwimi r15,r11,0,12,12
	ctx.r15.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x80000) | (ctx.r15.u64 & 0xFFFFFFFFFFF7FFFF);
loc_82493FBC:
	// lhz r25,132(r1)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
	// lhz r24,134(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// extsh r10,r25
	ctx.r10.s64 = ctx.r25.s16;
	// extsh r11,r24
	ctx.r11.s64 = ctx.r24.s16;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82493fdc
	if (!cr0.eq) goto loc_82493FDC;
	// lhz r25,164(r1)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + 164);
	// lhz r24,166(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 166);
loc_82493FDC:
	// lhz r22,136(r1)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r1.u32 + 136);
	// lhz r23,138(r1)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r1.u32 + 138);
	// extsh r10,r22
	ctx.r10.s64 = ctx.r22.s16;
	// extsh r11,r23
	ctx.r11.s64 = ctx.r23.s16;
	// add. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82494010
	if (!cr0.eq) goto loc_82494010;
	// lhz r22,168(r1)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r1.u32 + 168);
	// lhz r23,170(r1)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r1.u32 + 170);
	// b 0x82494010
	goto loc_82494010;
loc_82494000:
	// lhz r23,138(r1)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r1.u32 + 138);
	// lhz r22,136(r1)
	ctx.r22.u64 = PPC_LOAD_U16(ctx.r1.u32 + 136);
	// lhz r24,134(r1)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r1.u32 + 134);
	// lhz r25,132(r1)
	ctx.r25.u64 = PPC_LOAD_U16(ctx.r1.u32 + 132);
loc_82494010:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// rlwinm r6,r11,17,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1F;
	// rlwinm r5,r11,12,27,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1F;
	// rlwinm r4,r11,7,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x1F;
	// bl 0x82491750
	ctx.lr = 0x8249402C;
	sub_82491750(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// clrlwi r6,r11,27
	ctx.r6.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r5,r11,27,27,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1F;
	// rlwinm r4,r11,22,27,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x1F;
	// bl 0x82491750
	ctx.lr = 0x82494048;
	sub_82491750(ctx, base);
	// lwz r21,88(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82491b88
	ctx.lr = 0x82494064;
	sub_82491B88(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82494078;
	sub_82A0FBE0(ctx, base);
	// lwz r20,84(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(ctx.r20.s32, -1, xer);
	// beq cr6,0x824940a4
	if (cr6.eq) goto loc_824940A4;
	// cmplw cr6,r21,r20
	cr6.compare<uint32_t>(ctx.r21.u32, ctx.r20.u32, xer);
	// bne cr6,0x82494094
	if (!cr6.eq) goto loc_82494094;
	// mr r21,r31
	ctx.r21.u64 = ctx.r31.u64;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
loc_82494094:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r20.u32, xer);
	// bne cr6,0x824940a4
	if (!cr6.eq) goto loc_824940A4;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
loc_824940A4:
	// addis r11,r20,-32512
	ctx.r11.s64 = ctx.r20.s64 + -2130706432;
	// addic. r11,r11,-74
	xer.ca = ctx.r11.u32 > 73;
	ctx.r11.s64 = ctx.r11.s64 + -74;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494184
	if (cr0.eq) goto loc_82494184;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82494148
	if (cr6.eq) goto loc_82494148;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x824941b0
	if (!cr6.eq) goto loc_824941B0;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82490828
	ctx.lr = 0x824940D4;
	sub_82490828(ctx, base);
	// lwz r21,88(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// subf r11,r21,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r21.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x824941b8
	if (!cr6.eq) goto loc_824941B8;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,21
	ctx.r5.s64 = 21;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82490828
	ctx.lr = 0x82494108;
	sub_82490828(ctx, base);
	// lwz r20,84(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r20,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r20.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x824941b8
	if (!cr6.eq) goto loc_824941B8;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,22
	ctx.r5.s64 = 22;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82490828
	ctx.lr = 0x8249413C;
	sub_82490828(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// subf r11,r11,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r11.s64;
	// b 0x824941a0
	goto loc_824941A0;
loc_82494148:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82490828
	ctx.lr = 0x8249415C;
	sub_82490828(ctx, base);
	// lwz r21,88(r1)
	ctx.r21.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// subf r11,r21,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r21.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x824941b8
	if (!cr6.eq) goto loc_824941B8;
	// li r5,21
	ctx.r5.s64 = 21;
	// b 0x82494188
	goto loc_82494188;
loc_82494184:
	// li r5,20
	ctx.r5.s64 = 20;
loc_82494188:
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82490828
	ctx.lr = 0x82494198;
	sub_82490828(ctx, base);
	// lwz r20,84(r1)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r20,r31
	ctx.r11.s64 = ctx.r31.s64 - ctx.r20.s64;
loc_824941A0:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
loc_824941B0:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// beq cr6,0x824941c8
	if (cr6.eq) goto loc_824941C8;
loc_824941B8:
	// addi r11,r30,-3
	ctx.r11.s64 = ctx.r30.s64 + -3;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x824945e8
	goto loc_824945E8;
loc_824941C8:
	// rlwinm. r11,r15,0,11,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824941ec
	if (!cr0.eq) goto loc_824941EC;
	// rlwinm r11,r15,11,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 11) & 0xF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x824941e4
	if (cr6.eq) goto loc_824941E4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824941ec
	if (!cr6.eq) goto loc_824941EC;
loc_824941E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// b 0x82494224
	goto loc_82494224;
loc_824941EC:
	// extsh. r31,r25
	ctx.r31.s64 = ctx.r25.s16;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bge 0x8249420c
	if (!cr0.lt) goto loc_8249420C;
	// srawi r11,r31,31
	xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0x7FFFFFFF) != 0);
	ctx.r11.s64 = ctx.r31.s32 >> 31;
	// li r5,0
	ctx.r5.s64 = 0;
	// xor r10,r31,r11
	ctx.r10.u64 = ctx.r31.u64 ^ ctx.r11.u64;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// b 0x82494224
	goto loc_82494224;
loc_8249420C:
	// extsh. r3,r24
	ctx.r3.s64 = ctx.r24.s16;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8249421c
	if (cr0.eq) goto loc_8249421C;
	// bl 0x8249eb20
	ctx.lr = 0x82494218;
	sub_8249EB20(ctx, base);
	// b 0x82494220
	goto loc_82494220;
loc_8249421C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82494220:
	// add r5,r31,r3
	ctx.r5.u64 = ctx.r31.u64 + ctx.r3.u64;
loc_82494224:
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lhz r7,18(r26)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r26.u32 + 18);
	// rlwinm r4,r11,25,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x3;
	// lhz r6,16(r26)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r26.u32 + 16);
	// bl 0x82490150
	ctx.lr = 0x8249423C;
	sub_82490150(ctx, base);
	// extsh. r11,r23
	ctx.r11.s64 = ctx.r23.s16;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// beq 0x82494254
	if (cr0.eq) goto loc_82494254;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x8249eb20
	ctx.lr = 0x82494250;
	sub_8249EB20(ctx, base);
	// b 0x82494258
	goto loc_82494258;
loc_82494254:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82494258:
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// extsh r10,r22
	ctx.r10.s64 = ctx.r22.s16;
	// lwz r9,12(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// rlwinm r11,r11,2,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3;
	// add r25,r10,r3
	ctx.r25.u64 = ctx.r10.u64 + ctx.r3.u64;
	// rlwinm r31,r9,9,25,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x7F;
	// rlwinm r28,r9,16,25,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x7F;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8249444c
	if (cr6.eq) goto loc_8249444C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8249436c
	if (cr6.eq) goto loc_8249436C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82494584
	if (!cr6.eq) goto loc_82494584;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x82494294;
	sub_8249EB20(ctx, base);
	// subfc r11,r28,r3
	xer.ca = ctx.r3.u32 >= ctx.r28.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r28.s64;
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(ctx.r20.s32, -1, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// beq cr6,0x824942b4
	if (cr6.eq) goto loc_824942B4;
	// rlwinm r14,r15,13,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824942b8
	goto loc_824942B8;
loc_824942B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824942B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824942e4
	if (cr0.eq) goto loc_824942E4;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// rlwinm r6,r11,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x3;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82490298
	ctx.lr = 0x824942E0;
	sub_82490298(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
loc_824942E4:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(ctx.r21.s32, -1, xer);
	// beq cr6,0x824942f8
	if (cr6.eq) goto loc_824942F8;
	// rlwinm r17,r15,13,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824942fc
	goto loc_824942FC;
loc_824942F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824942FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494338
	if (cr0.eq) goto loc_82494338;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494338
	if (cr0.eq) goto loc_82494338;
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// lha r7,4(r27)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 4));
	// rlwinm r6,r10,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x3;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82490298
	ctx.lr = 0x8249432C;
	sub_82490298(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// or r19,r11,r10
	ctx.r19.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82494338:
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x82494350
	if (cr6.eq) goto loc_82494350;
	// rlwinm r4,r15,13,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82494358
	goto loc_82494358;
loc_82494350:
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82494358:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494584
	if (cr0.eq) goto loc_82494584;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494584
	if (cr0.eq) goto loc_82494584;
	// b 0x82494560
	goto loc_82494560;
loc_8249436C:
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x82494374;
	sub_8249EB20(ctx, base);
	// subfc r11,r31,r3
	xer.ca = ctx.r3.u32 >= ctx.r31.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r31.s64;
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(ctx.r21.s32, -1, xer);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// beq cr6,0x82494394
	if (cr6.eq) goto loc_82494394;
	// rlwinm r17,r15,13,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82494398
	goto loc_82494398;
loc_82494394:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82494398:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824943cc
	if (cr0.eq) goto loc_824943CC;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824943cc
	if (cr0.eq) goto loc_824943CC;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// rlwinm r6,r11,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x3;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82490298
	ctx.lr = 0x824943C8;
	sub_82490298(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
loc_824943CC:
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x824943e4
	if (cr6.eq) goto loc_824943E4;
	// rlwinm r4,r15,13,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824943ec
	goto loc_824943EC;
loc_824943E4:
	// lwz r4,104(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// li r11,0
	ctx.r11.s64 = 0;
loc_824943EC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494420
	if (cr0.eq) goto loc_82494420;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494420
	if (cr0.eq) goto loc_82494420;
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lha r7,4(r27)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 4));
	// rlwinm r6,r10,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x3;
	// bl 0x82490298
	ctx.lr = 0x82494414;
	sub_82490298(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// or r19,r11,r10
	ctx.r19.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82494420:
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(ctx.r20.s32, -1, xer);
	// beq cr6,0x82494434
	if (cr6.eq) goto loc_82494434;
	// rlwinm r14,r15,13,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82494438
	goto loc_82494438;
loc_82494434:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82494438:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494584
	if (cr0.eq) goto loc_82494584;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// b 0x82494560
	goto loc_82494560;
loc_8249444C:
	// cmpwi cr6,r21,-1
	cr6.compare<int32_t>(ctx.r21.s32, -1, xer);
	// beq cr6,0x82494460
	if (cr6.eq) goto loc_82494460;
	// rlwinm r17,r15,13,31,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82494464
	goto loc_82494464;
loc_82494460:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82494464:
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(ctx.r23.s32, -1, xer);
	// beq cr6,0x8249447c
	if (cr6.eq) goto loc_8249447C;
	// rlwinm r24,r15,13,31,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r30,1
	ctx.r30.s64 = 1;
	// b 0x82494484
	goto loc_82494484;
loc_8249447C:
	// lwz r24,104(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	// li r30,0
	ctx.r30.s64 = 0;
loc_82494484:
	// clrlwi. r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x824944c8
	if (cr0.eq) goto loc_824944C8;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x82494494;
	sub_8249EB20(ctx, base);
	// subfc r11,r31,r3
	xer.ca = ctx.r3.u32 >= ctx.r31.u32;
	ctx.r11.s64 = ctx.r3.s64 - ctx.r31.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r16,r11,31
	ctx.r16.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r16.s32, 0, xer);
	// beq 0x824944c8
	if (cr0.eq) goto loc_824944C8;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// rlwinm r6,r11,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x3;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
	// mr r4,r17
	ctx.r4.u64 = ctx.r17.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82490298
	ctx.lr = 0x824944C4;
	sub_82490298(ctx, base);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
loc_824944C8:
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(ctx.r20.s32, -1, xer);
	// beq cr6,0x824944dc
	if (cr6.eq) goto loc_824944DC;
	// rlwinm r14,r15,13,31,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r15.u32 | (ctx.r15.u64 << 32), 13) & 0x1;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824944e0
	goto loc_824944E0;
loc_824944DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824944E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494540
	if (cr0.eq) goto loc_82494540;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x824944fc
	if (cr6.eq) goto loc_824944FC;
	// clrlwi. r11,r16,24
	ctx.r11.u64 = ctx.r16.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne 0x82494500
	if (!cr0.eq) goto loc_82494500;
loc_824944FC:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82494500:
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lha r9,4(r27)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 4));
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r6,12(r27)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// subfe r9,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// and r8,r9,r25
	ctx.r8.u64 = ctx.r9.u64 & ctx.r25.u64;
	// rlwinm r6,r6,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x3;
	// mr r4,r14
	ctx.r4.u64 = ctx.r14.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x82490298
	ctx.lr = 0x82494534;
	sub_82490298(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// or r19,r11,r10
	ctx.r19.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82494540:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494584
	if (cr0.eq) goto loc_82494584;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8249eb20
	ctx.lr = 0x82494550;
	sub_8249EB20(ctx, base);
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r28.u32, xer);
	// bge cr6,0x82494584
	if (!cr6.lt) goto loc_82494584;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_82494560:
	// lwz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lha r7,6(r27)
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r27.u32 + 6));
	// rlwinm r6,r10,25,30,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x3;
	// bl 0x82490298
	ctx.lr = 0x82494578;
	sub_82490298(ctx, base);
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// or r19,r11,r10
	ctx.r19.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82494584:
	// clrlwi. r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824945e4
	if (cr0.eq) goto loc_824945E4;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// rlwinm r11,r11,20,28,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,707(r18)
	PPC_STORE_U8(ctx.r18.u32 + 707, ctx.r11.u8);
	// beq cr6,0x824945e4
	if (cr6.eq) goto loc_824945E4;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// li r11,500
	ctx.r11.s64 = 500;
	// rlwinm r6,r10,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfc r8,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwz r11,-30664(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30664);
	// addi r10,r10,-500
	ctx.r10.s64 = ctx.r10.s64 + -500;
	// subfe r9,r7,r6
	temp.u8 = (~ctx.r7.u32 + ctx.r6.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// li r8,0
	ctx.r8.s64 = 0;
	// and r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 & ctx.r10.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,1788
	ctx.r3.s64 = ctx.r11.s64 + 1788;
	// bl 0x82490298
	ctx.lr = 0x824945E4;
	sub_82490298(ctx, base);
loc_824945E4:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
loc_824945E8:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824945F0"))) PPC_WEAK_FUNC(sub_824945F0);
PPC_FUNC_IMPL(__imp__sub_824945F0) {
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
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// beq cr6,0x82494658
	if (cr6.eq) goto loc_82494658;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82494620
	if (!cr6.eq) goto loc_82494620;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82494640
	goto loc_82494640;
loc_82494620:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,26804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26804);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_82494640:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82490238
	ctx.lr = 0x82494648;
	sub_82490238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82494658
	if (!cr0.eq) goto loc_82494658;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82494690
	goto loc_82494690;
loc_82494658:
	// lbz r11,643(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 643);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82494680
	if (!cr0.eq) goto loc_82494680;
	// lwz r11,656(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82494680
	if (!cr6.eq) goto loc_82494680;
	// lbz r11,646(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 646);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82494684
	if (cr0.eq) goto loc_82494684;
loc_82494680:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82494684:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82494690:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824946A0"))) PPC_WEAK_FUNC(sub_824946A0);
PPC_FUNC_IMPL(__imp__sub_824946A0) {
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
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// addi r3,r11,1308
	ctx.r3.s64 = ctx.r11.s64 + 1308;
	// bl 0x82495b20
	ctx.lr = 0x824946C4;
	sub_82495B20(ctx, base);
	// lis r11,-32181
	ctx.r11.s64 = -2109014016;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,5400
	ctx.r4.s64 = ctx.r11.s64 + 5400;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x82495db8
	ctx.lr = 0x824946D8;
	sub_82495DB8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// li r30,0
	ctx.r30.s64 = 0;
	// beq 0x824946e8
	if (cr0.eq) goto loc_824946E8;
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
loc_824946E8:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// bl 0x8249eb20
	ctx.lr = 0x824946F4;
	sub_8249EB20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82494704
	if (cr6.eq) goto loc_82494704;
	// stw r3,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
loc_82494704:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// addi r11,r11,144
	ctx.r11.s64 = ctx.r11.s64 + 144;
loc_82494710:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, xer);
	// beq cr6,0x8249472c
	if (cr6.eq) goto loc_8249472C;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82494710
	if (!cr6.eq) goto loc_82494710;
	// b 0x82494734
	goto loc_82494734;
loc_8249472C:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,26(r11)
	PPC_STORE_U8(ctx.r11.u32 + 26, ctx.r10.u8);
loc_82494734:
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

__attribute__((alias("__imp__sub_82494750"))) PPC_WEAK_FUNC(sub_82494750);
PPC_FUNC_IMPL(__imp__sub_82494750) {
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
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r31,r11,22912
	ctx.r31.s64 = ctx.r11.s64 + 22912;
	// lwz r11,32460(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32460);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x824947b8
	if (!cr6.eq) goto loc_824947B8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f1,30504(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82492e18
	ctx.lr = 0x82494788;
	sub_82492E18(ctx, base);
	// bl 0x82492cf8
	ctx.lr = 0x8249478C;
	sub_82492CF8(ctx, base);
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
loc_82494790:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,36
	cr6.compare<int32_t>(ctx.r10.s32, 36, xer);
	// beq cr6,0x824947ac
	if (cr6.eq) goto loc_824947AC;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82494790
	if (!cr6.eq) goto loc_82494790;
	// b 0x824947b8
	goto loc_824947B8;
loc_824947AC:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,24(r11)
	PPC_STORE_U8(ctx.r11.u32 + 24, ctx.r10.u8);
	// stb r10,25(r11)
	PPC_STORE_U8(ctx.r11.u32 + 25, ctx.r10.u8);
loc_824947B8:
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
loc_824947BC:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,27
	cr6.compare<int32_t>(ctx.r10.s32, 27, xer);
	// beq cr6,0x824947d8
	if (cr6.eq) goto loc_824947D8;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824947bc
	if (!cr6.eq) goto loc_824947BC;
	// b 0x824947e0
	goto loc_824947E0;
loc_824947D8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,26(r11)
	PPC_STORE_U8(ctx.r11.u32 + 26, ctx.r10.u8);
loc_824947E0:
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

__attribute__((alias("__imp__sub_824947F8"))) PPC_WEAK_FUNC(sub_824947F8);
PPC_FUNC_IMPL(__imp__sub_824947F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82494800;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r11,-20080
	ctx.r31.s64 = ctx.r11.s64 + -20080;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,532(r31)
	PPC_STORE_U8(ctx.r31.u32 + 532, ctx.r30.u8);
	// bl 0x824d5a38
	ctx.lr = 0x82494824;
	sub_824D5A38(ctx, base);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// sth r30,384(r31)
	PPC_STORE_U16(ctx.r31.u32 + 384, ctx.r30.u16);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// sth r30,386(r31)
	PPC_STORE_U16(ctx.r31.u32 + 386, ctx.r30.u16);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r30,443(r31)
	PPC_STORE_U8(ctx.r31.u32 + 443, ctx.r30.u8);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r30,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r30.u8);
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r11,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r11.u8);
	// li r5,48
	ctx.r5.s64 = 48;
	// stb r11,464(r31)
	PPC_STORE_U8(ctx.r31.u32 + 464, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,465(r31)
	PPC_STORE_U8(ctx.r31.u32 + 465, ctx.r10.u8);
	// addi r3,r31,484
	ctx.r3.s64 = ctx.r31.s64 + 484;
	// stb r9,466(r31)
	PPC_STORE_U8(ctx.r31.u32 + 466, ctx.r9.u8);
	// stb r11,467(r31)
	PPC_STORE_U8(ctx.r31.u32 + 467, ctx.r11.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r30.u32);
	// stw r30,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r30.u32);
	// stw r30,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r30.u32);
	// stw r30,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r30.u32);
	// stb r30,476(r31)
	PPC_STORE_U8(ctx.r31.u32 + 476, ctx.r30.u8);
	// stb r30,477(r31)
	PPC_STORE_U8(ctx.r31.u32 + 477, ctx.r30.u8);
	// stb r30,478(r31)
	PPC_STORE_U8(ctx.r31.u32 + 478, ctx.r30.u8);
	// stb r30,479(r31)
	PPC_STORE_U8(ctx.r31.u32 + 479, ctx.r30.u8);
	// stb r30,480(r31)
	PPC_STORE_U8(ctx.r31.u32 + 480, ctx.r30.u8);
	// stb r30,481(r31)
	PPC_STORE_U8(ctx.r31.u32 + 481, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x824948A4;
	sub_82A0FBE0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,848
	ctx.r3.s64 = ctx.r31.s64 + 848;
	// bl 0x824a7eb8
	ctx.lr = 0x824948B0;
	sub_824A7EB8(ctx, base);
	// li r11,14
	ctx.r11.s64 = 14;
	// li r10,14
	ctx.r10.s64 = 14;
	// stb r30,370(r31)
	PPC_STORE_U8(ctx.r31.u32 + 370, ctx.r30.u8);
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// li r9,-1
	ctx.r9.s64 = -1;
	// sth r11,358(r31)
	PPC_STORE_U16(ctx.r31.u32 + 358, ctx.r11.u16);
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r10,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r10.u32);
	// stw r10,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r10.u32);
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r11.u32);
	// sth r9,356(r31)
	PPC_STORE_U16(ctx.r31.u32 + 356, ctx.r9.u16);
	// li r9,14
	ctx.r9.s64 = 14;
	// stw r11,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r11.u32);
	// stw r11,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r10,360(r31)
	PPC_STORE_U8(ctx.r31.u32 + 360, ctx.r10.u8);
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r9,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r9.u32);
	// stw r9,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r9.u32);
	// li r9,255
	ctx.r9.s64 = 255;
	// stb r11,361(r31)
	PPC_STORE_U8(ctx.r31.u32 + 361, ctx.r11.u8);
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r10,363(r31)
	PPC_STORE_U8(ctx.r31.u32 + 363, ctx.r10.u8);
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r9,362(r31)
	PPC_STORE_U8(ctx.r31.u32 + 362, ctx.r9.u8);
	// stb r11,364(r31)
	PPC_STORE_U8(ctx.r31.u32 + 364, ctx.r11.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r9,365(r31)
	PPC_STORE_U8(ctx.r31.u32 + 365, ctx.r9.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// stb r10,366(r31)
	PPC_STORE_U8(ctx.r31.u32 + 366, ctx.r10.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 372, ctx.r30.u32);
	// stw r30,376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 376, ctx.r30.u32);
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// sth r30,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r30.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 380, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,367(r31)
	PPC_STORE_U8(ctx.r31.u32 + 367, ctx.r30.u8);
	// addi r3,r31,316
	ctx.r3.s64 = ctx.r31.s64 + 316;
	// stb r30,368(r31)
	PPC_STORE_U8(ctx.r31.u32 + 368, ctx.r30.u8);
	// bl 0x8249a7d8
	ctx.lr = 0x82494968;
	sub_8249A7D8(ctx, base);
	// addi r3,r31,316
	ctx.r3.s64 = ctx.r31.s64 + 316;
	// bl 0x8249ac90
	ctx.lr = 0x82494970;
	sub_8249AC90(ctx, base);
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1168
	ctx.r3.s64 = ctx.r31.s64 + 1168;
	// bl 0x82a0fbe0
	ctx.lr = 0x82494980;
	sub_82A0FBE0(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,255
	ctx.r9.s64 = 255;
	// stw r11,1176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1176, ctx.r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,1180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1180, ctx.r10.u32);
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// stb r9,1171(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1171, ctx.r9.u8);
	// bl 0x824c00a0
	ctx.lr = 0x824949A4;
	sub_824C00A0(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,16136
	ctx.r11.s64 = ctx.r11.s64 + 16136;
	// addi r3,r31,1228
	ctx.r3.s64 = ctx.r31.s64 + 1228;
	// stw r11,1200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1200, ctx.r11.u32);
	// bl 0x824c49e8
	ctx.lr = 0x824949BC;
	sub_824C49E8(ctx, base);
	// li r5,92
	ctx.r5.s64 = 92;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1076
	ctx.r3.s64 = ctx.r31.s64 + 1076;
	// bl 0x82a0fbe0
	ctx.lr = 0x824949CC;
	sub_82A0FBE0(ctx, base);
	// li r11,240
	ctx.r11.s64 = 240;
	// stw r11,1092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1092, ctx.r11.u32);
	// addi r11,r31,1208
	ctx.r11.s64 = ctx.r31.s64 + 1208;
	// stw r30,1208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1208, ctx.r30.u32);
	// addi r11,r31,1300
	ctx.r11.s64 = ctx.r31.s64 + 1300;
	// stw r30,1212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1212, ctx.r30.u32);
	// stw r30,1216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1216, ctx.r30.u32);
	// stw r30,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r30.u32);
	// stw r30,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r30.u32);
	// stw r30,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r30.u32);
	// stw r30,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x824949FC;
	sub_8227A2D0(ctx, base);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// addi r3,r31,1308
	ctx.r3.s64 = ctx.r31.s64 + 1308;
	// addi r29,r10,23704
	ctx.r29.s64 = ctx.r10.s64 + 23704;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,-144(r29)
	PPC_STORE_U8(ctx.r29.u32 + -144, ctx.r30.u8);
	// bl 0x82495b20
	ctx.lr = 0x82494A14;
	sub_82495B20(ctx, base);
	// bl 0x8249e340
	ctx.lr = 0x82494A18;
	sub_8249E340(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r11,23808
	ctx.r4.s64 = ctx.r11.s64 + 23808;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82495db8
	ctx.lr = 0x82494A2C;
	sub_82495DB8(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r11,-26520
	ctx.r4.s64 = ctx.r11.s64 + -26520;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82495db8
	ctx.lr = 0x82494A40;
	sub_82495DB8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,1984(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 1984);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82494a84
	if (!cr6.eq) goto loc_82494A84;
	// lis r11,-32178
	ctx.r11.s64 = -2108817408;
	// li r3,33
	ctx.r3.s64 = 33;
	// addi r4,r11,-18688
	ctx.r4.s64 = ctx.r11.s64 + -18688;
	// bl 0x82495db8
	ctx.lr = 0x82494A68;
	sub_82495DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82494b6c
	if (cr0.eq) goto loc_82494B6C;
	// li r11,31
	ctx.r11.s64 = 31;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stb r10,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r10.u8);
	// b 0x82494b6c
	goto loc_82494B6C;
loc_82494A84:
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r3,8
	ctx.r3.s64 = 8;
	// addi r4,r11,28736
	ctx.r4.s64 = ctx.r11.s64 + 28736;
	// bl 0x82495db8
	ctx.lr = 0x82494A94;
	sub_82495DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82494aac
	if (cr0.eq) goto loc_82494AAC;
	// stw r30,44(r3)
	PPC_STORE_U32(ctx.r3.u32 + 44, ctx.r30.u32);
	// stw r30,48(r3)
	PPC_STORE_U32(ctx.r3.u32 + 48, ctx.r30.u32);
	// stw r30,52(r3)
	PPC_STORE_U32(ctx.r3.u32 + 52, ctx.r30.u32);
	// stw r30,56(r3)
	PPC_STORE_U32(ctx.r3.u32 + 56, ctx.r30.u32);
loc_82494AAC:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,19112
	ctx.r4.s64 = ctx.r11.s64 + 19112;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82495db8
	ctx.lr = 0x82494AC0;
	sub_82495DB8(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,16120
	ctx.r4.s64 = ctx.r11.s64 + 16120;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82495db8
	ctx.lr = 0x82494AD4;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,560
	ctx.r4.s64 = ctx.r11.s64 + 560;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82495db8
	ctx.lr = 0x82494AE8;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,30280
	ctx.r4.s64 = ctx.r11.s64 + 30280;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x82495db8
	ctx.lr = 0x82494AFC;
	sub_82495DB8(ctx, base);
	// lis r11,-32181
	ctx.r11.s64 = -2109014016;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,1272
	ctx.r4.s64 = ctx.r11.s64 + 1272;
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82495db8
	ctx.lr = 0x82494B10;
	sub_82495DB8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// li r5,192
	ctx.r5.s64 = 192;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82494B20;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32178
	ctx.r11.s64 = -2108817408;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,-19896
	ctx.r4.s64 = ctx.r11.s64 + -19896;
	// li r3,25
	ctx.r3.s64 = 25;
	// bl 0x82495db8
	ctx.lr = 0x82494B34;
	sub_82495DB8(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,3584
	ctx.r4.s64 = ctx.r11.s64 + 3584;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x82495db8
	ctx.lr = 0x82494B48;
	sub_82495DB8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82494b58
	if (cr0.eq) goto loc_82494B58;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
loc_82494B58:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,-184
	ctx.r4.s64 = ctx.r11.s64 + -184;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82495db8
	ctx.lr = 0x82494B6C;
	sub_82495DB8(ctx, base);
loc_82494B6C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82494B78"))) PPC_WEAK_FUNC(sub_82494B78);
PPC_FUNC_IMPL(__imp__sub_82494B78) {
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
	// addi r31,r11,-20080
	ctx.r31.s64 = ctx.r11.s64 + -20080;
	// lbz r11,532(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 532);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82494cf8
	if (!cr0.eq) goto loc_82494CF8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82494bc4
	if (!cr0.eq) goto loc_82494BC4;
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,30
	ctx.r5.s64 = 30;
	// addi r4,r11,24864
	ctx.r4.s64 = ctx.r11.s64 + 24864;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x82495db8
	ctx.lr = 0x82494BC4;
	sub_82495DB8(ctx, base);
loc_82494BC4:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r11,2056
	ctx.r4.s64 = ctx.r11.s64 + 2056;
	// li r3,13
	ctx.r3.s64 = 13;
	// bl 0x82495db8
	ctx.lr = 0x82494BD8;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,6608
	ctx.r4.s64 = ctx.r11.s64 + 6608;
	// li r3,14
	ctx.r3.s64 = 14;
	// bl 0x82495db8
	ctx.lr = 0x82494BEC;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,11
	ctx.r5.s64 = 11;
	// addi r4,r11,976
	ctx.r4.s64 = ctx.r11.s64 + 976;
	// li r3,11
	ctx.r3.s64 = 11;
	// bl 0x82495db8
	ctx.lr = 0x82494C00;
	sub_82495DB8(ctx, base);
	// lis r11,-32181
	ctx.r11.s64 = -2109014016;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r11,-28296
	ctx.r4.s64 = ctx.r11.s64 + -28296;
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x82495db8
	ctx.lr = 0x82494C14;
	sub_82495DB8(ctx, base);
	// lis r11,-32181
	ctx.r11.s64 = -2109014016;
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r11,-28080
	ctx.r4.s64 = ctx.r11.s64 + -28080;
	// li r3,9
	ctx.r3.s64 = 9;
	// bl 0x82495db8
	ctx.lr = 0x82494C28;
	sub_82495DB8(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,12
	ctx.r5.s64 = 12;
	// addi r4,r11,4480
	ctx.r4.s64 = ctx.r11.s64 + 4480;
	// li r3,19
	ctx.r3.s64 = 19;
	// bl 0x82495db8
	ctx.lr = 0x82494C3C;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,10752
	ctx.r4.s64 = ctx.r11.s64 + 10752;
	// li r3,20
	ctx.r3.s64 = 20;
	// bl 0x82495db8
	ctx.lr = 0x82494C50;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,31
	ctx.r5.s64 = 31;
	// addi r4,r11,9112
	ctx.r4.s64 = ctx.r11.s64 + 9112;
	// li r3,35
	ctx.r3.s64 = 35;
	// bl 0x82495db8
	ctx.lr = 0x82494C64;
	sub_82495DB8(ctx, base);
	// lis r11,-32179
	ctx.r11.s64 = -2108882944;
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r11,27888
	ctx.r4.s64 = ctx.r11.s64 + 27888;
	// li r3,21
	ctx.r3.s64 = 21;
	// bl 0x82495db8
	ctx.lr = 0x82494C78;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,31
	ctx.r5.s64 = 31;
	// addi r4,r11,-13312
	ctx.r4.s64 = ctx.r11.s64 + -13312;
	// li r3,30
	ctx.r3.s64 = 30;
	// bl 0x82495db8
	ctx.lr = 0x82494C8C;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,15808
	ctx.r4.s64 = ctx.r11.s64 + 15808;
	// li r3,23
	ctx.r3.s64 = 23;
	// bl 0x82495db8
	ctx.lr = 0x82494CA0;
	sub_82495DB8(ctx, base);
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,17552
	ctx.r4.s64 = ctx.r11.s64 + 17552;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82495db8
	ctx.lr = 0x82494CB4;
	sub_82495DB8(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82494cdc
	if (!cr6.eq) goto loc_82494CDC;
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r11,13384
	ctx.r4.s64 = ctx.r11.s64 + 13384;
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x82495db8
	ctx.lr = 0x82494CDC;
	sub_82495DB8(ctx, base);
loc_82494CDC:
	// lis r11,-32180
	ctx.r11.s64 = -2108948480;
	// li r5,6
	ctx.r5.s64 = 6;
	// addi r4,r11,3768
	ctx.r4.s64 = ctx.r11.s64 + 3768;
	// li r3,15
	ctx.r3.s64 = 15;
	// bl 0x82495db8
	ctx.lr = 0x82494CF0;
	sub_82495DB8(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,532(r31)
	PPC_STORE_U8(ctx.r31.u32 + 532, ctx.r11.u8);
loc_82494CF8:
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

__attribute__((alias("__imp__sub_82494D10"))) PPC_WEAK_FUNC(sub_82494D10);
PPC_FUNC_IMPL(__imp__sub_82494D10) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,-20080
	ctx.r31.s64 = ctx.r11.s64 + -20080;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,532
	ctx.r3.s64 = ctx.r31.s64 + 532;
	// bl 0x824c00a0
	ctx.lr = 0x82494D3C;
	sub_824C00A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x824d5a38
	ctx.lr = 0x82494D48;
	sub_824D5A38(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,848
	ctx.r3.s64 = ctx.r31.s64 + 848;
	// bl 0x824a7eb8
	ctx.lr = 0x82494D54;
	sub_824A7EB8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r31,1228
	ctx.r3.s64 = ctx.r31.s64 + 1228;
	// bl 0x824c49e8
	ctx.lr = 0x82494D60;
	sub_824C49E8(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// beq cr6,0x82494dac
	if (cr6.eq) goto loc_82494DAC;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x82494d90
	if (!cr6.eq) goto loc_82494D90;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,1224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1224, ctx.r11.u8);
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r9,13248(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13248);
	// clrlwi r9,r9,1
	ctx.r9.u64 = ctx.r9.u32 & 0x7FFFFFFF;
	// stw r9,13248(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13248, ctx.r9.u32);
	// stw r11,13240(r10)
	PPC_STORE_U32(ctx.r10.u32 + 13240, ctx.r11.u32);
loc_82494D90:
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
loc_82494DAC:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r31,1208
	ctx.r10.s64 = ctx.r31.s64 + 1208;
	// stw r11,1208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1208, ctx.r11.u32);
	// stw r11,1212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1212, ctx.r11.u32);
	// stw r11,1216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1216, ctx.r11.u32);
	// stw r11,1220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1220, ctx.r11.u32);
	// stw r11,1224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1224, ctx.r11.u32);
	// b 0x82494d90
	goto loc_82494D90;
}

__attribute__((alias("__imp__sub_82494DCC"))) PPC_WEAK_FUNC(sub_82494DCC);
PPC_FUNC_IMPL(__imp__sub_82494DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82494DD0"))) PPC_WEAK_FUNC(sub_82494DD0);
PPC_FUNC_IMPL(__imp__sub_82494DD0) {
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
	// bl 0x82494e28
	ctx.lr = 0x82494DF0;
	sub_82494E28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494e08
	if (cr0.eq) goto loc_82494E08;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82494e08
	if (cr6.eq) goto loc_82494E08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82494E08;
	sub_82A10550(ctx, base);
loc_82494E08:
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

__attribute__((alias("__imp__sub_82494E24"))) PPC_WEAK_FUNC(sub_82494E24);
PPC_FUNC_IMPL(__imp__sub_82494E24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82494E28"))) PPC_WEAK_FUNC(sub_82494E28);
PPC_FUNC_IMPL(__imp__sub_82494E28) {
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
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r10,r10,7844
	ctx.r10.s64 = ctx.r10.s64 + 7844;
	// addi r9,r11,16064
	ctx.r9.s64 = ctx.r11.s64 + 16064;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r9,12(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x82494e80
	if (!cr6.eq) goto loc_82494E80;
	// lhz r9,16(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 16);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// bne 0x82494e74
	if (!cr0.eq) goto loc_82494E74;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82494E74:
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r9,16(r10)
	PPC_STORE_U16(ctx.r10.u32 + 16, ctx.r9.u16);
	// stw r8,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
loc_82494E80:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// li r5,132
	ctx.r5.s64 = 132;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r9,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// stw r11,-30640(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30640, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82494EC4;
	sub_82A0FBE0(ctx, base);
	// li r5,124
	ctx.r5.s64 = 124;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,176
	ctx.r3.s64 = ctx.r31.s64 + 176;
	// bl 0x82a0fbe0
	ctx.lr = 0x82494ED4;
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

__attribute__((alias("__imp__sub_82494EE8"))) PPC_WEAK_FUNC(sub_82494EE8);
PPC_FUNC_IMPL(__imp__sub_82494EE8) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r10,r11,7844
	ctx.r10.s64 = ctx.r11.s64 + 7844;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82494f2c
	if (cr6.eq) goto loc_82494F2C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82494f2c
	if (!cr0.eq) goto loc_82494F2C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82494f4c
	goto loc_82494F4C;
loc_82494F2C:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82494f44
	if (cr6.eq) goto loc_82494F44;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82494f48
	if (!cr6.eq) goto loc_82494F48;
loc_82494F44:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82494F48:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82494F4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82494f5c
	if (!cr0.eq) goto loc_82494F5C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82494fe4
	goto loc_82494FE4;
loc_82494F5C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824951a8
	ctx.lr = 0x82494F64;
	sub_824951A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82494fcc
	if (cr0.eq) goto loc_82494FCC;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r11,15056
	ctx.r6.s64 = ctx.r11.s64 + 15056;
loc_82494F78:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r11,252
	cr6.compare<uint32_t>(ctx.r11.u32, 252, xer);
	// beq cr6,0x82494fb8
	if (cr6.eq) goto loc_82494FB8;
	// lwz r10,20(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82494fb8
	if (cr6.eq) goto loc_82494FB8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824952c0
	ctx.lr = 0x82494FB8;
	sub_824952C0(ctx, base);
loc_82494FB8:
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// cmpwi cr6,r7,504
	cr6.compare<int32_t>(ctx.r7.s32, 504, xer);
	// blt cr6,0x82494f78
	if (cr6.lt) goto loc_82494F78;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82494FCC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82495380
	ctx.lr = 0x82494FD4;
	sub_82495380(ctx, base);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82494FE4:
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

__attribute__((alias("__imp__sub_82494FF8"))) PPC_WEAK_FUNC(sub_82494FF8);
PPC_FUNC_IMPL(__imp__sub_82494FF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// li r11,117
	ctx.r11.s64 = 117;
	// bne cr6,0x8249500c
	if (!cr6.eq) goto loc_8249500C;
	// li r11,235
	ctx.r11.s64 = 235;
loc_8249500C:
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82495028
	if (!cr6.eq) goto loc_82495028;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x82495038
	goto loc_82495038;
loc_82495028:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// lwz r9,0(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r6,r11,r4
	ctx.r6.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_82495038:
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8249504c
	if (!cr6.eq) goto loc_8249504C;
loc_82495044:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249505c
	goto loc_8249505C;
loc_8249504C:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495044
	if (cr6.eq) goto loc_82495044;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
loc_8249505C:
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// beq cr6,0x82495070
	if (cr6.eq) goto loc_82495070;
	// lwz r10,4(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 4);
loc_82495070:
	// rlwinm r8,r8,2,14,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0x3FFFC;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// bgt cr6,0x82495090
	if (cr6.gt) goto loc_82495090;
loc_82495088:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824950a0
	goto loc_824950A0;
loc_82495090:
	// lwz r11,12(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495088
	if (cr6.eq) goto loc_82495088;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
loc_824950A0:
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x824950c0
	if (!cr6.gt) goto loc_824950C0;
	// lwz r11,16(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824950c0
	if (cr0.eq) goto loc_824950C0;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
loc_824950C0:
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bgt cr6,0x824950d0
	if (cr6.gt) goto loc_824950D0;
loc_824950C8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824950e0
	goto loc_824950E0;
loc_824950D0:
	// lwz r11,24(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824950c8
	if (cr6.eq) goto loc_824950C8;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
loc_824950E0:
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// lwz r11,28(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// stw r11,172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 172, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495104"))) PPC_WEAK_FUNC(sub_82495104);
PPC_FUNC_IMPL(__imp__sub_82495104) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495108"))) PPC_WEAK_FUNC(sub_82495108);
PPC_FUNC_IMPL(__imp__sub_82495108) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82495110;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,24(r3)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lhz r10,28(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// li r26,0
	ctx.r26.s64 = 0;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// beq 0x8249519c
	if (cr0.eq) goto loc_8249519C;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_82495144:
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 12) & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82495174
	if (cr6.lt) goto loc_82495174;
	// bne cr6,0x82495184
	if (!cr6.eq) goto loc_82495184;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stwx r4,r30,r10
	PPC_STORE_U32(ctx.r30.u32 + ctx.r10.u32, ctx.r4.u32);
	// bl 0x82495108
	ctx.lr = 0x82495170;
	sub_82495108(ctx, base);
	// b 0x82495184
	goto loc_82495184;
loc_82495174:
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwzx r11,r29,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stwx r11,r29,r10
	PPC_STORE_U32(ctx.r29.u32 + ctx.r10.u32, ctx.r11.u32);
loc_82495184:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// addi r29,r29,8
	ctx.r29.s64 = ctx.r29.s64 + 8;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// blt cr6,0x82495144
	if (cr6.lt) goto loc_82495144;
loc_8249519C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824951A4"))) PPC_WEAK_FUNC(sub_824951A4);
PPC_FUNC_IMPL(__imp__sub_824951A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824951A8"))) PPC_WEAK_FUNC(sub_824951A8);
PPC_FUNC_IMPL(__imp__sub_824951A8) {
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
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824952a4
	if (cr6.eq) goto loc_824952A4;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r5,r11,7844
	ctx.r5.s64 = ctx.r11.s64 + 7844;
	// lwz r8,4(r5)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + 4);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82495218
	if (cr6.eq) goto loc_82495218;
	// lwz r11,12(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82495218
	if (cr0.eq) goto loc_82495218;
	// lwz r11,12(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82495218
	if (!cr6.eq) goto loc_82495218;
	// lhz r11,16(r5)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r5.u32 + 16);
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r10,12(r5)
	PPC_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// sth r11,16(r5)
	PPC_STORE_U16(ctx.r5.u32 + 16, ctx.r11.u16);
	// b 0x8249521c
	goto loc_8249521C;
loc_82495218:
	// li r9,0
	ctx.r9.s64 = 0;
loc_8249521C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824952a4
	if (cr0.eq) goto loc_824952A4;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r4,52(r8)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r8.u32 + 52);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,60(r8)
	PPC_STORE_U8(ctx.r8.u32 + 60, ctx.r11.u8);
	// bl 0x82494ff8
	ctx.lr = 0x82495238;
	sub_82494FF8(ctx, base);
	// lbz r11,20(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249529c
	if (!cr0.eq) goto loc_8249529C;
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// li r8,117
	ctx.r8.s64 = 117;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82495258
	if (!cr6.eq) goto loc_82495258;
	// li r8,235
	ctx.r8.s64 = 235;
loc_82495258:
	// lwz r7,24(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82495294
	if (!cr6.gt) goto loc_82495294;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82495268:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// stwx r10,r9,r11
	PPC_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwzx r4,r9,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x82495108
	ctx.lr = 0x82495288;
	sub_82495108(ctx, base);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x82495268
	if (!cr0.eq) goto loc_82495268;
loc_82495294:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,20(r5)
	PPC_STORE_U8(ctx.r5.u32 + 20, ctx.r11.u8);
loc_8249529C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824952a8
	goto loc_824952A8;
loc_824952A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824952A8:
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

__attribute__((alias("__imp__sub_824952BC"))) PPC_WEAK_FUNC(sub_824952BC);
PPC_FUNC_IMPL(__imp__sub_824952BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824952C0"))) PPC_WEAK_FUNC(sub_824952C0);
PPC_FUNC_IMPL(__imp__sub_824952C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x824952C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r9,r11,0,17,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF;
	// sth r10,30(r4)
	PPC_STORE_U16(ctx.r4.u32 + 30, ctx.r10.u16);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// rlwinm r11,r9,12,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0x1;
	// stw r9,8(r4)
	PPC_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82495334
	if (cr6.lt) goto loc_82495334;
	// bne cr6,0x82495378
	if (!cr6.eq) goto loc_82495378;
	// lhz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 28);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495378
	if (cr0.eq) goto loc_82495378;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249530C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x824952c0
	ctx.lr = 0x8249531C;
	sub_824952C0(ctx, base);
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x8249530c
	if (cr6.lt) goto loc_8249530C;
	// b 0x82495378
	goto loc_82495378;
loc_82495334:
	// lhz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495378
	if (cr0.eq) goto loc_82495378;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82495348:
	// lwz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// ldx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r9.u32 + ctx.r11.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// rlwinm r8,r8,0,23,21
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// stw r8,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r8.u32);
	// lhz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 28);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x82495348
	if (cr6.lt) goto loc_82495348;
loc_82495378:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82495380"))) PPC_WEAK_FUNC(sub_82495380);
PPC_FUNC_IMPL(__imp__sub_82495380) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249538C:
	// li r9,0
	ctx.r9.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x824953b0
	if (!cr6.eq) goto loc_824953B0;
	// lwz r8,28(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// addi r7,r3,36
	ctx.r7.s64 = ctx.r3.s64 + 36;
	// lwz r6,32(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r5,33
	ctx.r5.s64 = 33;
	// b 0x824953c0
	goto loc_824953C0;
loc_824953B0:
	// lwz r8,168(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 168);
	// addi r7,r3,176
	ctx.r7.s64 = ctx.r3.s64 + 176;
	// lwz r6,172(r3)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r3.u32 + 172);
	// li r5,31
	ctx.r5.s64 = 31;
loc_824953C0:
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8249544c
	if (cr6.eq) goto loc_8249544C;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8249544c
	if (cr6.eq) goto loc_8249544C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_824953D4:
	// lhz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bgt cr6,0x8249544c
	if (cr6.gt) goto loc_8249544C;
	// clrlwi r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82495404
	if (!cr6.eq) goto loc_82495404;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82495404
	if (cr6.eq) goto loc_82495404;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// sth r10,2(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2, ctx.r10.u16);
loc_82495404:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249543c
	if (!cr0.eq) goto loc_8249543C;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// bge cr6,0x8249543c
	if (!cr6.lt) goto loc_8249543C;
	// lhz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
loc_82495418:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82495430
	if (cr6.eq) goto loc_82495430;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// blt cr6,0x82495418
	if (cr6.lt) goto loc_82495418;
	// b 0x8249543c
	goto loc_8249543C;
loc_82495430:
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,1
	ctx.r4.s64 = 1;
	// sthx r10,r11,r7
	PPC_STORE_U16(ctx.r11.u32 + ctx.r7.u32, ctx.r10.u16);
loc_8249543C:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// blt cr6,0x824953d4
	if (cr6.lt) goto loc_824953D4;
loc_8249544C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x8249538c
	if (cr6.lt) goto loc_8249538C;
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495464"))) PPC_WEAK_FUNC(sub_82495464);
PPC_FUNC_IMPL(__imp__sub_82495464) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495468"))) PPC_WEAK_FUNC(sub_82495468);
PPC_FUNC_IMPL(__imp__sub_82495468) {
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
	// bl 0x824954b0
	ctx.lr = 0x82495480;
	sub_824954B0(ctx, base);
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82495494
	if (cr0.eq) goto loc_82495494;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82495494
	if (cr6.eq) goto loc_82495494;
	// bl 0x82a10550
	ctx.lr = 0x82495494;
	sub_82A10550(ctx, base);
loc_82495494:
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

__attribute__((alias("__imp__sub_824954AC"))) PPC_WEAK_FUNC(sub_824954AC);
PPC_FUNC_IMPL(__imp__sub_824954AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824954B0"))) PPC_WEAK_FUNC(sub_824954B0);
PPC_FUNC_IMPL(__imp__sub_824954B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,7868
	ctx.r11.s64 = ctx.r11.s64 + 7868;
	// addi r9,r10,16068
	ctx.r9.s64 = ctx.r10.s64 + 16068;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x824954f4
	if (!cr6.eq) goto loc_824954F4;
	// lhz r9,16(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// bne 0x824954e8
	if (!cr0.eq) goto loc_824954E8;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_824954E8:
	// li r8,2
	ctx.r8.s64 = 2;
	// sth r9,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r9.u16);
	// stw r8,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r8.u32);
loc_824954F4:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r10,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r10.u32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// stw r10,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// stw r10,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r10.u32);
	// stb r10,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r10.u8);
	// stw r10,-30636(r9)
	PPC_STORE_U32(ctx.r9.u32 + -30636, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495520"))) PPC_WEAK_FUNC(sub_82495520);
PPC_FUNC_IMPL(__imp__sub_82495520) {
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
	// lwz r3,-30636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30636);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824955e8
	if (!cr6.eq) goto loc_824955E8;
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x821b0158
	ctx.lr = 0x82495548;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8249558c
	if (cr0.eq) goto loc_8249558C;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// addi r9,r10,16068
	ctx.r9.s64 = ctx.r10.s64 + 16068;
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r11,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// b 0x82495590
	goto loc_82495590;
loc_8249558C:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82495590:
	// stw r10,-30636(r31)
	PPC_STORE_U32(ctx.r31.u32 + -30636, ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824955a4
	if (!cr6.eq) goto loc_824955A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824955e8
	goto loc_824955E8;
loc_824955A4:
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r9,32460(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32460);
	// lwz r9,0(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r11.u32);
	// stw r11,24(r10)
	PPC_STORE_U32(ctx.r10.u32 + 24, ctx.r11.u32);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// stw r9,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r11,32(r10)
	PPC_STORE_U32(ctx.r10.u32 + 32, ctx.r11.u32);
	// stw r11,28(r10)
	PPC_STORE_U32(ctx.r10.u32 + 28, ctx.r11.u32);
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r11.u32);
	// stb r11,12(r10)
	PPC_STORE_U8(ctx.r10.u32 + 12, ctx.r11.u8);
	// lwz r11,-30636(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30636);
	// stb r7,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r7.u8);
	// lwz r3,-30636(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30636);
loc_824955E8:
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

__attribute__((alias("__imp__sub_824955FC"))) PPC_WEAK_FUNC(sub_824955FC);
PPC_FUNC_IMPL(__imp__sub_824955FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495600"))) PPC_WEAK_FUNC(sub_82495600);
PPC_FUNC_IMPL(__imp__sub_82495600) {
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
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r11,r11,7868
	ctx.r11.s64 = ctx.r11.s64 + 7868;
	// lwz r7,4(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82495640
	if (cr6.eq) goto loc_82495640;
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82495640
	if (!cr0.eq) goto loc_82495640;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8249565c
	goto loc_8249565C;
loc_82495640:
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// beq cr6,0x82495654
	if (cr6.eq) goto loc_82495654;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x82495658
	if (!cr6.eq) goto loc_82495658;
loc_82495654:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82495658:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
loc_8249565C:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249566c
	if (!cr0.eq) goto loc_8249566C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495700
	goto loc_82495700;
loc_8249566C:
	// lbz r10,12(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x824956dc
	if (cr6.eq) goto loc_824956DC;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824956b8
	if (cr6.eq) goto loc_824956B8;
	// lwz r10,12(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824956b8
	if (cr0.eq) goto loc_824956B8;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x824956b8
	if (!cr6.eq) goto loc_824956B8;
	// lhz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r9.u32);
	// sth r10,16(r11)
	PPC_STORE_U16(ctx.r11.u32 + 16, ctx.r10.u16);
	// b 0x824956bc
	goto loc_824956BC;
loc_824956B8:
	// li r8,0
	ctx.r8.s64 = 0;
loc_824956BC:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824956dc
	if (cr0.eq) goto loc_824956DC;
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r4,52(r7)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r7.u32 + 52);
	// stb r11,60(r7)
	PPC_STORE_U8(ctx.r7.u32 + 60, ctx.r11.u8);
	// bl 0x82495770
	ctx.lr = 0x824956D4;
	sub_82495770(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x824956e0
	goto loc_824956E0;
loc_824956DC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824956E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824956f0
	if (cr0.eq) goto loc_824956F0;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
loc_824956F0:
	// lbz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 12);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82495700:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495710"))) PPC_WEAK_FUNC(sub_82495710);
PPC_FUNC_IMPL(__imp__sub_82495710) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// addi r10,r11,7868
	ctx.r10.s64 = ctx.r11.s64 + 7868;
	// lwz r11,4(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495740
	if (cr6.eq) goto loc_82495740;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82495740
	if (!cr0.eq) goto loc_82495740;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82495760
	goto loc_82495760;
loc_82495740:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82495758
	if (cr6.eq) goto loc_82495758;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249575c
	if (!cr6.eq) goto loc_8249575C;
loc_82495758:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249575C:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82495760:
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

__attribute__((alias("__imp__sub_82495770"))) PPC_WEAK_FUNC(sub_82495770);
PPC_FUNC_IMPL(__imp__sub_82495770) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82495788
	if (!cr6.eq) goto loc_82495788;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82495798
	goto loc_82495798;
loc_82495788:
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// add r8,r11,r4
	ctx.r8.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_82495798:
	// stw r4,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824957ac
	if (!cr6.eq) goto loc_824957AC;
loc_824957A4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824957bc
	goto loc_824957BC;
loc_824957AC:
	// lwz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824957a4
	if (cr6.eq) goto loc_824957A4;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_824957BC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r7,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r7.u32);
	// bgt cr6,0x824957dc
	if (cr6.gt) goto loc_824957DC;
loc_824957D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x824957ec
	goto loc_824957EC;
loc_824957DC:
	// lwz r11,12(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824957d4
	if (cr6.eq) goto loc_824957D4;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_824957EC:
	// lwz r7,0(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r7,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r7.u32);
	// bgt cr6,0x8249580c
	if (cr6.gt) goto loc_8249580C;
loc_82495804:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249581c
	goto loc_8249581C;
loc_8249580C:
	// lwz r11,24(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495804
	if (cr6.eq) goto loc_82495804;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_8249581C:
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495824"))) PPC_WEAK_FUNC(sub_82495824);
PPC_FUNC_IMPL(__imp__sub_82495824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495828"))) PPC_WEAK_FUNC(sub_82495828);
PPC_FUNC_IMPL(__imp__sub_82495828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r10,28(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mulli r11,r4,88
	ctx.r11.s64 = ctx.r4.s64 * 88;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495850"))) PPC_WEAK_FUNC(sub_82495850);
PPC_FUNC_IMPL(__imp__sub_82495850) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,24(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 24);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r9,100
	ctx.r9.s64 = 100;
	// lwz r7,20(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r11,1
	ctx.r11.s64 = 1;
	// divwu r8,r10,r9
	ctx.r8.u32 = PPCDivide(ctx.r10.u32, ctx.r9.u32);
loc_82495874:
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// mullw r9,r11,r8
	ctx.r9.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// bne cr6,0x82495884
	if (!cr6.eq) goto loc_82495884;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
loc_82495884:
	// rlwinm r6,r9,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r6,r6,r7
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bge cr6,0x824958a4
	if (!cr6.lt) goto loc_824958A4;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// ble cr6,0x82495874
	if (!cr6.gt) goto loc_82495874;
	// blr 
	return;
loc_824958A4:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r11,r11,r8
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r8.s32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_824958B8:
	// lwzx r8,r10,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x824958d8
	if (cr6.eq) goto loc_824958D8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x824958b8
	if (!cr6.gt) goto loc_824958B8;
	// blr 
	return;
loc_824958D8:
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824958E8"))) PPC_WEAK_FUNC(sub_824958E8);
PPC_FUNC_IMPL(__imp__sub_824958E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82495914:
	// add r7,r11,r9
	ctx.r7.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r7,4(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 4);
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// beq cr6,0x82495938
	if (cr6.eq) goto loc_82495938;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x82495914
	if (cr6.lt) goto loc_82495914;
	// blr 
	return;
loc_82495938:
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r3,r11,r9
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495944"))) PPC_WEAK_FUNC(sub_82495944);
PPC_FUNC_IMPL(__imp__sub_82495944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495948"))) PPC_WEAK_FUNC(sub_82495948);
PPC_FUNC_IMPL(__imp__sub_82495948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// li r11,46
	ctx.r11.s64 = 46;
	// beq cr6,0x8249595c
	if (cr6.eq) goto loc_8249595C;
	// li r11,26
	ctx.r11.s64 = 26;
loc_8249595C:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82495968
	if (!cr6.gt) goto loc_82495968;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_82495968:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495978"))) PPC_WEAK_FUNC(sub_82495978);
PPC_FUNC_IMPL(__imp__sub_82495978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// li r8,46
	ctx.r8.s64 = 46;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8249598c
	if (cr6.eq) goto loc_8249598C;
	// li r8,26
	ctx.r8.s64 = 26;
loc_8249598C:
	// lwz r5,36(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// lwzx r6,r5,r9
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// ble cr6,0x824959a4
	if (!cr6.gt) goto loc_824959A4;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_824959A4:
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// li r11,46
	ctx.r11.s64 = 46;
	// beq cr6,0x824959b8
	if (cr6.eq) goto loc_824959B8;
	// li r11,26
	ctx.r11.s64 = 26;
loc_824959B8:
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x824959c4
	if (!cr6.gt) goto loc_824959C4;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_824959C4:
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r10,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x82495a14
	if (cr6.eq) goto loc_82495A14;
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82495a14
	if (!cr6.lt) goto loc_82495A14;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_824959EC:
	// lwzx r4,r10,r5
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// cmplw cr6,r4,r6
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r6.u32, xer);
	// bne cr6,0x82495a0c
	if (!cr6.eq) goto loc_82495A0C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x824959ec
	if (cr6.lt) goto loc_824959EC;
	// b 0x82495a14
	goto loc_82495A14;
loc_82495A0C:
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r5
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
loc_82495A14:
	// subf r3,r7,r9
	ctx.r3.s64 = ctx.r9.s64 - ctx.r7.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495A1C"))) PPC_WEAK_FUNC(sub_82495A1C);
PPC_FUNC_IMPL(__imp__sub_82495A1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495A20"))) PPC_WEAK_FUNC(sub_82495A20);
PPC_FUNC_IMPL(__imp__sub_82495A20) {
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
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// bge cr6,0x82495aa4
	if (!cr6.lt) goto loc_82495AA4;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// mulli r10,r4,88
	ctx.r10.s64 = ctx.r4.s64 * 88;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82495aa4
	if (cr6.eq) goto loc_82495AA4;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82495aa4
	if (cr6.eq) goto loc_82495AA4;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495A84;
	sub_82311CC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82495aa4
	if (!cr0.eq) goto loc_82495AA4;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,127
	ctx.r7.s64 = 127;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495AA4;
	sub_82311CC0(ctx, base);
loc_82495AA4:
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

__attribute__((alias("__imp__sub_82495AB8"))) PPC_WEAK_FUNC(sub_82495AB8);
PPC_FUNC_IMPL(__imp__sub_82495AB8) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r11,r11,-26992
	ctx.r11.s64 = ctx.r11.s64 + -26992;
	// lwz r11,128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 128);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82495b08
	if (cr6.eq) goto loc_82495B08;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82311cc0
	ctx.lr = 0x82495AFC;
	sub_82311CC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82495b08
	if (cr0.eq) goto loc_82495B08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_82495B08:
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

__attribute__((alias("__imp__sub_82495B20"))) PPC_WEAK_FUNC(sub_82495B20);
PPC_FUNC_IMPL(__imp__sub_82495B20) {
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
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r31,r11,22912
	ctx.r31.s64 = ctx.r11.s64 + 22912;
	// lbz r11,22912(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 22912);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495b54
	if (cr0.eq) goto loc_82495B54;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495bf4
	goto loc_82495BF4;
loc_82495B54:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r5,332
	ctx.r5.s64 = 332;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82495B64;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// li r11,47
	ctx.r11.s64 = 47;
	// stw r30,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r30.u32);
	// addi r9,r9,-26216
	ctx.r9.s64 = ctx.r9.s64 + -26216;
	// li r8,0
	ctx.r8.s64 = 0;
	// lis r7,-32192
	ctx.r7.s64 = -2109734912;
	// stw r9,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r9.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r8,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r8.u32);
	// addi r8,r7,-26216
	ctx.r8.s64 = ctx.r7.s64 + -26216;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r9,r31,236
	ctx.r9.s64 = ctx.r31.s64 + 236;
	// stb r10,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r10.u8);
	// stw r10,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,33
	ctx.r10.s64 = 33;
	// stw r8,236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 236, ctx.r8.u32);
	// stw r9,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r9.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r9,r31,144
	ctx.r9.s64 = ctx.r31.s64 + 144;
	// stw r11,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r7,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r7.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r9,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r9.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r8,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r8.u32);
	// b 0x82495bdc
	goto loc_82495BDC;
loc_82495BD8:
	// lwz r11,328(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 328);
loc_82495BDC:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r10,92
	ctx.r10.s64 = ctx.r10.s64 + 92;
	// addi r9,r11,92
	ctx.r9.s64 = ctx.r11.s64 + 92;
	// stw r9,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r9.u32);
	// bdnz 0x82495bd8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82495BD8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82495BF4:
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

__attribute__((alias("__imp__sub_82495C0C"))) PPC_WEAK_FUNC(sub_82495C0C);
PPC_FUNC_IMPL(__imp__sub_82495C0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82495C10"))) PPC_WEAK_FUNC(sub_82495C10);
PPC_FUNC_IMPL(__imp__sub_82495C10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82495C18;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r11,22912
	ctx.r30.s64 = ctx.r11.s64 + 22912;
	// addi r31,r30,144
	ctx.r31.s64 = ctx.r30.s64 + 144;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// beq cr6,0x82495cf4
	if (cr6.eq) goto loc_82495CF4;
loc_82495C38:
	// lbz r11,26(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 26);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cd4
	if (!cr0.eq) goto loc_82495CD4;
	// lbz r11,27(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 27);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82495c64
	if (cr0.eq) goto loc_82495C64;
	// lwz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// bne 0x82495cd4
	if (!cr0.eq) goto loc_82495CD4;
	// stb r29,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r29.u8);
loc_82495C64:
	// lwz r10,40(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// subf. r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// twlgei r11,-1
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lbz r11,25(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82495cc0
	if (!cr0.eq) goto loc_82495CC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495cc0
	if (cr6.eq) goto loc_82495CC0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82495CC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82495CC0:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82495cd4
	if (cr6.eq) goto loc_82495CD4;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
loc_82495CD4:
	// lwz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 40);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// lwz r31,20(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// bne cr6,0x82495c38
	if (!cr6.eq) goto loc_82495C38;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
loc_82495CF4:
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
	// beq cr6,0x82495d60
	if (cr6.eq) goto loc_82495D60;
loc_82495D00:
	// lbz r10,25(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 25);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82495d50
	if (cr0.eq) goto loc_82495D50;
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r29,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r29.u32);
	// stw r9,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r9.u32);
	// lwz r10,20(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// lwz r8,16(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r8,16(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16, ctx.r8.u32);
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r10,20(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// stw r10,20(r11)
	PPC_STORE_U32(ctx.r11.u32 + 20, ctx.r10.u32);
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// stw r11,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r11.u32);
	// stw r29,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r29.u32);
	// stb r29,25(r11)
	PPC_STORE_U8(ctx.r11.u32 + 25, ctx.r29.u8);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// stw r11,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r11.u32);
loc_82495D50:
	// lwz r10,8(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmpwi cr6,r10,33
	cr6.compare<int32_t>(ctx.r10.s32, 33, xer);
	// bne cr6,0x82495d00
	if (!cr6.eq) goto loc_82495D00;
loc_82495D60:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82495da4
	if (!cr6.gt) goto loc_82495DA4;
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
loc_82495D78:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// bge 0x82495d90
	if (!cr0.lt) goto loc_82495D90;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r29,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r29.u32);
loc_82495D90:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82495d78
	if (cr6.lt) goto loc_82495D78;
loc_82495DA4:
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82495DB8"))) PPC_WEAK_FUNC(sub_82495DB8);
PPC_FUNC_IMPL(__imp__sub_82495DB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82495DC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r30,r11,22912
	ctx.r30.s64 = ctx.r11.s64 + 22912;
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
loc_82495DD4:
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// beq cr6,0x82495e08
	if (cr6.eq) goto loc_82495E08;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82495dd4
	if (!cr6.eq) goto loc_82495DD4;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82495e10
	if (cr6.eq) goto loc_82495E10;
	// rlwinm. r11,r3,0,0,0
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82495e10
	if (cr0.eq) goto loc_82495E10;
loc_82495E00:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82495f20
	goto loc_82495F20;
loc_82495E08:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82495f20
	goto loc_82495F20;
loc_82495E10:
	// lwz r8,12(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82495e44
	if (!cr6.gt) goto loc_82495E44;
	// addi r9,r30,20
	ctx.r9.s64 = ctx.r30.s64 + 20;
loc_82495E28:
	// lwz r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r7,r3
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r3.s32, xer);
	// beq cr6,0x82495e6c
	if (cr6.eq) goto loc_82495E6C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmpw cr6,r10,r8
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r8.s32, xer);
	// blt cr6,0x82495e28
	if (cr6.lt) goto loc_82495E28;
loc_82495E44:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82495E48:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82495e00
	if (!cr0.eq) goto loc_82495E00;
	// lwz r10,328(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 328);
	// lwz r31,20(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82495e74
	if (!cr6.eq) goto loc_82495E74;
	// lwz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// b 0x82495e80
	goto loc_82495E80;
loc_82495E6C:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82495e48
	goto loc_82495E48;
loc_82495E74:
	// lwz r8,20(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r8,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r8.u32);
loc_82495E80:
	// clrlwi. r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82495e00
	if (cr0.eq) goto loc_82495E00;
	// lwz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r10.u32);
	// stw r4,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r4.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r3.u32);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// stw r29,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r29.u32);
	// stw r11,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stb r11,24(r31)
	PPC_STORE_U8(ctx.r31.u32 + 24, ctx.r11.u8);
	// stb r11,25(r31)
	PPC_STORE_U8(ctx.r31.u32 + 25, ctx.r11.u8);
	// stb r11,26(r31)
	PPC_STORE_U8(ctx.r31.u32 + 26, ctx.r11.u8);
	// stb r11,27(r31)
	PPC_STORE_U8(ctx.r31.u32 + 27, ctx.r11.u8);
	// stw r9,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r9.u32);
	// stw r11,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stw r11,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r11.u32);
	// stw r11,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r11.u32);
	// stw r11,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82495EE4;
	sub_82A0FBE0(ctx, base);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
loc_82495EE8:
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpw cr6,r10,r29
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r29.s32, xer);
	// bgt cr6,0x82495f04
	if (cr6.gt) goto loc_82495F04;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82495ee8
	if (!cr6.eq) goto loc_82495EE8;
	// b 0x82495f1c
	goto loc_82495F1C;
loc_82495F04:
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// stw r31,20(r10)
	PPC_STORE_U32(ctx.r10.u32 + 20, ctx.r31.u32);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
loc_82495F1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82495F20:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82495F28"))) PPC_WEAK_FUNC(sub_82495F28);
PPC_FUNC_IMPL(__imp__sub_82495F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// blt cr6,0x82495f48
	if (cr6.lt) goto loc_82495F48;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82495F48:
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r11,16
	ctx.r8.s64 = ctx.r11.s64 + 16;
	// addi r7,r11,20
	ctx.r7.s64 = ctx.r11.s64 + 20;
	// li r3,1
	ctx.r3.s64 = 1;
	// stwx r4,r10,r8
	PPC_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r4.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r9,r10,r7
	PPC_STORE_U32(ctx.r10.u32 + ctx.r7.u32, ctx.r9.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495F78"))) PPC_WEAK_FUNC(sub_82495F78);
PPC_FUNC_IMPL(__imp__sub_82495F78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,22912
	ctx.r11.s64 = ctx.r11.s64 + 22912;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82495fa0
	if (!cr6.gt) goto loc_82495FA0;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bge cr6,0x82495fa0
	if (!cr6.lt) goto loc_82495FA0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// b 0x82495fb0
	goto loc_82495FB0;
loc_82495FA0:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stb r9,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r9.u8);
loc_82495FB0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82495FB8"))) PPC_WEAK_FUNC(sub_82495FB8);
PPC_FUNC_IMPL(__imp__sub_82495FB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82495FC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stb r10,0(r3)
	PPC_STORE_U8(ctx.r3.u32 + 0, ctx.r10.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r28,-30676(r9)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30676);
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bne cr6,0x8249601c
	if (!cr6.eq) goto loc_8249601C;
	// lwz r11,2020(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2020);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82496010
	if (cr6.eq) goto loc_82496010;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bne cr6,0x82496014
	if (!cr6.eq) goto loc_82496014;
loc_82496010:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496014:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496040
	if (!cr0.eq) goto loc_82496040;
loc_8249601C:
	// cmplwi cr6,r9,32
	cr6.compare<uint32_t>(ctx.r9.u32, 32, xer);
	// beq cr6,0x82496034
	if (cr6.eq) goto loc_82496034;
	// cmplwi cr6,r9,33
	cr6.compare<uint32_t>(ctx.r9.u32, 33, xer);
	// beq cr6,0x82496034
	if (cr6.eq) goto loc_82496034;
	// cmplwi cr6,r9,34
	cr6.compare<uint32_t>(ctx.r9.u32, 34, xer);
	// bne cr6,0x82496044
	if (!cr6.eq) goto loc_82496044;
loc_82496034:
	// lwz r11,2024(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 2024);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x82496044
	if (!cr6.eq) goto loc_82496044;
loc_82496040:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_82496044:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// stb r30,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r30.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r31,12
	ctx.r3.s64 = ctx.r31.s64 + 12;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82496068;
	sub_82A0FBE0(ctx, base);
	// li r5,48
	ctx.r5.s64 = 48;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,268
	ctx.r3.s64 = ctx.r31.s64 + 268;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496078;
	sub_82A0FBE0(ctx, base);
	// li r5,768
	ctx.r5.s64 = 768;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,316
	ctx.r3.s64 = ctx.r31.s64 + 316;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496088;
	sub_82A0FBE0(ctx, base);
	// stw r30,1340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1340, ctx.r30.u32);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r30,1344(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1344, ctx.r30.u16);
	// addi r3,r31,1347
	ctx.r3.s64 = ctx.r31.s64 + 1347;
	// stb r30,1346(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1346, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x824960A4;
	sub_82A0FBE0(ctx, base);
	// li r29,7
	ctx.r29.s64 = 7;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// sth r29,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r29.u16);
	// lhz r4,2066(r28)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2066);
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// bl 0x8227cb98
	ctx.lr = 0x824960BC;
	sub_8227CB98(ctx, base);
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82496128
	if (cr6.eq) goto loc_82496128;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82496120
	if (cr6.eq) goto loc_82496120;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82496118
	if (cr6.eq) goto loc_82496118;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x82496110
	if (cr6.eq) goto loc_82496110;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x82496108
	if (cr6.eq) goto loc_82496108;
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// beq cr6,0x82496100
	if (cr6.eq) goto loc_82496100;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// bne cr6,0x8249612c
	if (!cr6.eq) goto loc_8249612C;
	// li r29,6
	ctx.r29.s64 = 6;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496100:
	// li r29,5
	ctx.r29.s64 = 5;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496108:
	// li r29,2
	ctx.r29.s64 = 2;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496110:
	// li r29,1
	ctx.r29.s64 = 1;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496118:
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496120:
	// li r29,3
	ctx.r29.s64 = 3;
	// b 0x8249612c
	goto loc_8249612C;
loc_82496128:
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_8249612C:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x82496190
	if (!cr6.eq) goto loc_82496190;
	// lhz r3,2066(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 2066);
	// bl 0x8227d840
	ctx.lr = 0x82496144;
	sub_8227D840(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82496188
	if (cr6.eq) goto loc_82496188;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82496180
	if (cr6.eq) goto loc_82496180;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82496178
	if (cr6.eq) goto loc_82496178;
	// addi r11,r11,-9
	ctx.r11.s64 = ctx.r11.s64 + -9;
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
	// b 0x8249618c
	goto loc_8249618C;
loc_82496178:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8249618c
	goto loc_8249618C;
loc_82496180:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8249618c
	goto loc_8249618C;
loc_82496188:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249618C:
	// sth r11,4(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4, ctx.r11.u16);
loc_82496190:
	// lhz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4);
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// ori r10,r10,2126
	ctx.r10.u64 = ctx.r10.u64 | 2126;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82496210
	if (cr6.eq) goto loc_82496210;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82496204
	if (cr6.eq) goto loc_82496204;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824961f8
	if (cr6.eq) goto loc_824961F8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824961ec
	if (cr6.eq) goto loc_824961EC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824961e0
	if (cr6.eq) goto loc_824961E0;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824961d4
	if (cr6.eq) goto loc_824961D4;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82496218
	goto loc_82496218;
loc_824961D4:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// b 0x82496218
	goto loc_82496218;
loc_824961E0:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,9093
	ctx.r11.u64 = ctx.r11.u64 | 9093;
	// b 0x82496218
	goto loc_82496218;
loc_824961EC:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,13128
	ctx.r11.u64 = ctx.r11.u64 | 13128;
	// b 0x82496218
	goto loc_82496218;
loc_824961F8:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,11214
	ctx.r11.u64 = ctx.r11.u64 | 11214;
	// b 0x82496218
	goto loc_82496218;
loc_82496204:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,6773
	ctx.r11.u64 = ctx.r11.u64 | 6773;
	// b 0x82496218
	goto loc_82496218;
loc_82496210:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,4574
	ctx.r11.u64 = ctx.r11.u64 | 4574;
loc_82496218:
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249622C"))) PPC_WEAK_FUNC(sub_8249622C);
PPC_FUNC_IMPL(__imp__sub_8249622C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496230"))) PPC_WEAK_FUNC(sub_82496230);
PPC_FUNC_IMPL(__imp__sub_82496230) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82496238;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r24,0(r4)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r23,r4,4
	ctx.r23.s64 = ctx.r4.s64 + 4;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r25,r3,268
	ctx.r25.s64 = ctx.r3.s64 + 268;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r26,32464(r10)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// addi r28,r11,2062
	ctx.r28.s64 = ctx.r11.s64 + 2062;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r22,32496(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
loc_82496268:
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// bne 0x8249627c
	if (!cr0.eq) goto loc_8249627C;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x82496290
	goto loc_82496290;
loc_8249627C:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8249628c
	if (!cr6.eq) goto loc_8249628C;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x82496290
	goto loc_82496290;
loc_8249628C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82496290:
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496338
	if (!cr0.eq) goto loc_82496338;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824962ac
	if (!cr6.eq) goto loc_824962AC;
	// lwz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// b 0x824962c0
	goto loc_824962C0;
loc_824962AC:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x824962bc
	if (!cr6.eq) goto loc_824962BC;
	// lwz r11,4(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 4);
	// b 0x824962c0
	goto loc_824962C0;
loc_824962BC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_824962C0:
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// rlwinm r11,r11,29,3,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82496338
	if (!cr0.eq) goto loc_82496338;
	// lhz r31,4(r28)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r28.u32 + 4);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// lhz r29,0(r28)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8227cd78
	ctx.lr = 0x824962E4;
	sub_8227CD78(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82496300
	if (!cr6.eq) goto loc_82496300;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824962F8;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496338
	if (cr0.eq) goto loc_82496338;
loc_82496300:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x82496338
	if (cr6.eq) goto loc_82496338;
	// mr r31,r23
	ctx.r31.u64 = ctx.r23.u64;
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
loc_82496310:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249632c
	if (!cr6.eq) goto loc_8249632C;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249632C;
	sub_82A12C20(ctx, base);
loc_8249632C:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,24
	ctx.r31.s64 = ctx.r31.s64 + 24;
	// bne 0x82496310
	if (!cr0.eq) goto loc_82496310;
loc_82496338:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// addi r25,r25,24
	ctx.r25.s64 = ctx.r25.s64 + 24;
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(ctx.r27.s32, 2, xer);
	// blt cr6,0x82496268
	if (cr6.lt) goto loc_82496268;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496354"))) PPC_WEAK_FUNC(sub_82496354);
PPC_FUNC_IMPL(__imp__sub_82496354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496358"))) PPC_WEAK_FUNC(sub_82496358);
PPC_FUNC_IMPL(__imp__sub_82496358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82496360;
	__savegprlr_23(ctx, base);
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lwz r25,0(r4)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r24,r4,4
	ctx.r24.s64 = ctx.r4.s64 + 4;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r10,r3,316
	ctx.r10.s64 = ctx.r3.s64 + 316;
	// addi r11,r3,1084
	ctx.r11.s64 = ctx.r3.s64 + 1084;
	// lwz r23,32464(r9)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32464);
loc_82496380:
	// clrlwi r26,r29,24
	ctx.r26.u64 = ctx.r29.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
loc_82496390:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x824963a0
	if (!cr6.eq) goto loc_824963A0;
	// lwz r10,0(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 0);
	// b 0x824963b4
	goto loc_824963B4;
loc_824963A0:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// bne cr6,0x824963b0
	if (!cr6.eq) goto loc_824963B0;
	// lwz r10,4(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// b 0x824963b4
	goto loc_824963B4;
loc_824963B0:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824963B4:
	// clrlwi r31,r30,24
	ctx.r31.u64 = ctx.r30.u32 & 0xFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mulli r11,r31,376
	ctx.r11.s64 = ctx.r31.s64 * 376;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// bl 0x822757c0
	ctx.lr = 0x824963CC;
	sub_822757C0(ctx, base);
	// lbz r11,264(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 264);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,99
	cr6.compare<uint32_t>(ctx.r11.u32, 99, xer);
	// bgt cr6,0x824963e4
	if (cr6.gt) goto loc_824963E4;
	// addis r10,r11,4352
	ctx.r10.s64 = ctx.r11.s64 + 285212672;
	// addi r10,r10,2185
	ctx.r10.s64 = ctx.r10.s64 + 2185;
loc_824963E4:
	// lbz r11,261(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 261);
	// stw r10,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r10.u32);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249644c
	if (!cr0.eq) goto loc_8249644C;
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249644c
	if (!cr0.eq) goto loc_8249644C;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248fb10
	ctx.lr = 0x8249640C;
	sub_8248FB10(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x8249644c
	if (cr6.eq) goto loc_8249644C;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_8249641C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bne cr6,0x82496440
	if (!cr6.eq) goto loc_82496440;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r27)
	PPC_STORE_U32(ctx.r27.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// stw r9,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,8(r27)
	PPC_STORE_U32(ctx.r27.u32 + 8, ctx.r9.u32);
loc_82496440:
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bne 0x8249641c
	if (!cr0.eq) goto loc_8249641C;
loc_8249644C:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x82496390
	if (cr6.lt) goto loc_82496390;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82496380
	if (cr6.lt) goto loc_82496380;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249647C"))) PPC_WEAK_FUNC(sub_8249647C);
PPC_FUNC_IMPL(__imp__sub_8249647C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496480"))) PPC_WEAK_FUNC(sub_82496480);
PPC_FUNC_IMPL(__imp__sub_82496480) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x82496488;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// lwz r3,-30668(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824964A8;
	sub_82480740(ctx, base);
	// lis r11,-28672
	ctx.r11.s64 = -1879048192;
	// lis r10,-28672
	ctx.r10.s64 = -1879048192;
	// ori r28,r11,178
	ctx.r28.u64 = ctx.r11.u64 | 178;
	// ori r25,r10,231
	ctx.r25.u64 = ctx.r10.u64 | 231;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82496524
	if (cr0.eq) goto loc_82496524;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// stb r24,2(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2, ctx.r24.u8);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x824964dc
	if (cr6.eq) goto loc_824964DC;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x824964e0
	if (!cr6.eq) goto loc_824964E0;
loc_824964DC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824964E0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496534
	if (cr0.eq) goto loc_82496534;
	// lwz r31,-30668(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// bl 0x8247bf90
	ctx.lr = 0x824964F4;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496508
	if (cr0.eq) goto loc_82496508;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82312710
	ctx.lr = 0x82496504;
	sub_82312710(ctx, base);
	// b 0x8249650c
	goto loc_8249650C;
loc_82496508:
	// lwz r3,68(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 68);
loc_8249650C:
	// cmplwi cr6,r3,36000
	cr6.compare<uint32_t>(ctx.r3.u32, 36000, xer);
	// bgt cr6,0x82496518
	if (cr6.gt) goto loc_82496518;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496518:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496534
	if (cr0.eq) goto loc_82496534;
	// b 0x82496530
	goto loc_82496530;
loc_82496524:
	// lbz r11,2(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82496534
	if (!cr0.eq) goto loc_82496534;
loc_82496530:
	// li r29,1
	ctx.r29.s64 = 1;
loc_82496534:
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496614
	if (cr0.eq) goto loc_82496614;
	// lwz r11,12(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 12);
	// addi r31,r27,12
	ctx.r31.s64 = ctx.r27.s64 + 12;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496614
	if (cr6.eq) goto loc_82496614;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// beq cr6,0x82496564
	if (cr6.eq) goto loc_82496564;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r25.u32, xer);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// bne cr6,0x82496568
	if (!cr6.eq) goto loc_82496568;
loc_82496564:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496568:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249657c
	if (cr0.eq) goto loc_8249657C;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82480288
	ctx.lr = 0x82496578;
	sub_82480288(ctx, base);
	// b 0x824965c8
	goto loc_824965C8;
loc_8249657C:
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,2126
	ctx.r11.u64 = ctx.r11.u64 | 2126;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// blt cr6,0x824965a0
	if (cr6.lt) goto loc_824965A0;
	// lis r11,4352
	ctx.r11.s64 = 285212672;
	// ori r11,r11,3767
	ctx.r11.u64 = ctx.r11.u64 | 3767;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x824965a4
	if (!cr6.gt) goto loc_824965A4;
loc_824965A0:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_824965A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824965b4
	if (cr0.eq) goto loc_824965B4;
	// lwz r11,8(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 8);
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_824965B4:
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-30668(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30668);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x824805d8
	ctx.lr = 0x824965C8;
	sub_824805D8(ctx, base);
loc_824965C8:
	// li r11,1
	ctx.r11.s64 = 1;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,2(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2, ctx.r11.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_824965D8:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82496600
	if (cr6.eq) goto loc_82496600;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// stw r8,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x824965d8
	if (cr6.lt) goto loc_824965D8;
loc_82496600:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// stw r24,264(r27)
	PPC_STORE_U32(ctx.r27.u32 + 264, ctx.r24.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82496614
	if (!cr6.eq) goto loc_82496614;
	// li r24,1
	ctx.r24.s64 = 1;
loc_82496614:
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496620"))) PPC_WEAK_FUNC(sub_82496620);
PPC_FUNC_IMPL(__imp__sub_82496620) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496640:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r10,1340(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249669c
	if (cr0.eq) goto loc_8249669C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// blt cr6,0x82496640
	if (cr6.lt) goto loc_82496640;
	// li r10,45
	ctx.r10.s64 = 45;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82496674:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r8,r30,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r7,1340(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// addi r9,r10,1340
	ctx.r9.s64 = ctx.r10.s64 + 1340;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// andc r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// stb r9,1340(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1340, ctx.r9.u8);
	// bdnz 0x82496674
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82496674;
loc_8249669C:
	// li r3,45
	ctx.r3.s64 = 45;
	// bl 0x8249eb20
	ctx.lr = 0x824966A4;
	sub_8249EB20(ctx, base);
	// rlwinm r11,r3,29,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0xFF;
	// clrlwi r10,r3,29
	ctx.r10.u64 = ctx.r3.u32 & 0x7;
	// add r9,r11,r31
	ctx.r9.u64 = ctx.r11.u64 + ctx.r31.u64;
	// slw r10,r30,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r10.u8 & 0x3F));
	// lbz r9,1340(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1340);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// and. r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8249669c
	if (!cr0.eq) goto loc_8249669C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addis r3,r3,4352
	ctx.r3.s64 = ctx.r3.s64 + 285212672;
	// addi r10,r11,1340
	ctx.r10.s64 = ctx.r11.s64 + 1340;
	// addi r3,r3,3487
	ctx.r3.s64 = ctx.r3.s64 + 3487;
	// lbz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1340);
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stb r10,1340(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1340, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_82496700"))) PPC_WEAK_FUNC(sub_82496700);
PPC_FUNC_IMPL(__imp__sub_82496700) {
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
	// li r11,45
	ctx.r11.s64 = 45;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82496720:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r10,1340(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// and. r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249677c
	if (cr0.eq) goto loc_8249677C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,53
	cr6.compare<uint32_t>(ctx.r11.u32, 53, xer);
	// blt cr6,0x82496720
	if (cr6.lt) goto loc_82496720;
	// li r10,8
	ctx.r10.s64 = 8;
	// li r11,45
	ctx.r11.s64 = 45;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82496754:
	// rlwinm r10,r11,29,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r11,29
	ctx.r9.u64 = ctx.r11.u32 & 0x7;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// slw r8,r30,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r7,1340(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1340);
	// addi r9,r10,1340
	ctx.r9.s64 = ctx.r10.s64 + 1340;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// andc r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// stb r9,1340(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1340, ctx.r9.u8);
	// bdnz 0x82496754
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82496754;
loc_8249677C:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x8249eb20
	ctx.lr = 0x82496784;
	sub_8249EB20(ctx, base);
	// addi r10,r3,45
	ctx.r10.s64 = ctx.r3.s64 + 45;
	// rlwinm r11,r10,29,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0xFF;
	// clrlwi r9,r10,29
	ctx.r9.u64 = ctx.r10.u32 & 0x7;
	// add r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 + ctx.r31.u64;
	// slw r9,r30,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r9.u8 & 0x3F));
	// lbz r8,1340(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 1340);
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// and. r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8249677c
	if (!cr0.eq) goto loc_8249677C;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addis r3,r10,4352
	ctx.r3.s64 = ctx.r10.s64 + 285212672;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// clrlwi r8,r9,24
	ctx.r8.u64 = ctx.r9.u32 & 0xFF;
	// addi r3,r3,3487
	ctx.r3.s64 = ctx.r3.s64 + 3487;
	// addi r9,r11,1340
	ctx.r9.s64 = ctx.r11.s64 + 1340;
	// lbz r10,1340(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1340);
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// stb r10,1340(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1340, ctx.r10.u8);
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

__attribute__((alias("__imp__sub_824967E4"))) PPC_WEAK_FUNC(sub_824967E4);
PPC_FUNC_IMPL(__imp__sub_824967E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824967E8"))) PPC_WEAK_FUNC(sub_824967E8);
PPC_FUNC_IMPL(__imp__sub_824967E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824967F0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,88
	ctx.r29.s64 = ctx.r3.s64 + 88;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82495fb8
	ctx.lr = 0x82496804;
	sub_82495FB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82309030
	ctx.lr = 0x8249680C;
	sub_82309030(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,10
	ctx.r11.s64 = 10;
	// addi r10,r10,16072
	ctx.r10.s64 = ctx.r10.s64 + 16072;
	// stb r30,1468(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1468, ctx.r30.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r9.u32);
	// stw r11,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r11.u32);
	// sth r30,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r30.u16);
	// sth r30,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r30.u16);
	// stb r30,1469(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1469, ctx.r30.u8);
	// stb r30,1470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1470, ctx.r30.u8);
	// stb r30,1471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1471, ctx.r30.u8);
	// bl 0x82497158
	ctx.lr = 0x82496850;
	sub_82497158(ctx, base);
	// stw r30,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r30.u32);
	// stw r30,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r30.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r30,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r30.u32);
	// stw r30,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r30.u32);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
	// stw r30,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r30.u32);
	// bl 0x821b0158
	ctx.lr = 0x82496874;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82496884
	if (cr0.eq) goto loc_82496884;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496888
	goto loc_82496888;
loc_82496884:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496888:
	// stw r3,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x82496894;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968a4
	if (cr0.eq) goto loc_824968A4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968a8
	goto loc_824968A8;
loc_824968A4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968A8:
	// stw r3,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x824968B4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968c4
	if (cr0.eq) goto loc_824968C4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968c8
	goto loc_824968C8;
loc_824968C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968C8:
	// stw r3,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x824968D4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824968e4
	if (cr0.eq) goto loc_824968E4;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x824968e8
	goto loc_824968E8;
loc_824968E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_824968E8:
	// stw r3,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r3.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x824968F4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249690c
	if (cr0.eq) goto loc_8249690C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stb r30,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r30.u8);
	// b 0x82496910
	goto loc_82496910;
loc_8249690C:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82496910:
	// stw r11,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r11.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x8249691C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249692c
	if (cr0.eq) goto loc_8249692C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496930
	goto loc_82496930;
loc_8249692C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496930:
	// stw r3,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r3.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0158
	ctx.lr = 0x8249693C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249694c
	if (cr0.eq) goto loc_8249694C;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// b 0x82496950
	goto loc_82496950;
loc_8249694C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82496950:
	// stw r3,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496960"))) PPC_WEAK_FUNC(sub_82496960);
PPC_FUNC_IMPL(__imp__sub_82496960) {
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
	// bl 0x824969b8
	ctx.lr = 0x82496980;
	sub_824969B8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496998
	if (cr0.eq) goto loc_82496998;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82496998
	if (cr6.eq) goto loc_82496998;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82496998;
	sub_82A10550(ctx, base);
loc_82496998:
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

__attribute__((alias("__imp__sub_824969B4"))) PPC_WEAK_FUNC(sub_824969B4);
PPC_FUNC_IMPL(__imp__sub_824969B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824969B8"))) PPC_WEAK_FUNC(sub_824969B8);
PPC_FUNC_IMPL(__imp__sub_824969B8) {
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
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r10,16072
	ctx.r10.s64 = ctx.r10.s64 + 16072;
	// addi r11,r3,88
	ctx.r11.s64 = ctx.r3.s64 + 88;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r30,90(r3)
	PPC_STORE_U8(ctx.r3.u32 + 90, ctx.r30.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x824969F8;
	sub_82A0FBE0(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x824806a8
	ctx.lr = 0x82496A04;
	sub_824806A8(ctx, base);
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a18
	if (cr6.eq) goto loc_82496A18;
	// bl 0x82a10550
	ctx.lr = 0x82496A14;
	sub_82A10550(ctx, base);
	// stw r30,1488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1488, ctx.r30.u32);
loc_82496A18:
	// lwz r3,1492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a2c
	if (cr6.eq) goto loc_82496A2C;
	// bl 0x82a10550
	ctx.lr = 0x82496A28;
	sub_82A10550(ctx, base);
	// stw r30,1492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1492, ctx.r30.u32);
loc_82496A2C:
	// lwz r3,1496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a40
	if (cr6.eq) goto loc_82496A40;
	// bl 0x82a10550
	ctx.lr = 0x82496A3C;
	sub_82A10550(ctx, base);
	// stw r30,1496(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1496, ctx.r30.u32);
loc_82496A40:
	// lwz r3,1500(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a54
	if (cr6.eq) goto loc_82496A54;
	// bl 0x82a10550
	ctx.lr = 0x82496A50;
	sub_82A10550(ctx, base);
	// stw r30,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r30.u32);
loc_82496A54:
	// lwz r3,1504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a68
	if (cr6.eq) goto loc_82496A68;
	// bl 0x82a10550
	ctx.lr = 0x82496A64;
	sub_82A10550(ctx, base);
	// stw r30,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r30.u32);
loc_82496A68:
	// lwz r3,1508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a7c
	if (cr6.eq) goto loc_82496A7C;
	// bl 0x82a10550
	ctx.lr = 0x82496A78;
	sub_82A10550(ctx, base);
	// stw r30,1508(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1508, ctx.r30.u32);
loc_82496A7C:
	// lwz r3,1512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82496a90
	if (cr6.eq) goto loc_82496A90;
	// bl 0x82a10550
	ctx.lr = 0x82496A8C;
	sub_82A10550(ctx, base);
	// stw r30,1512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1512, ctx.r30.u32);
loc_82496A90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823090e8
	ctx.lr = 0x82496A98;
	sub_823090E8(ctx, base);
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

__attribute__((alias("__imp__sub_82496AB0"))) PPC_WEAK_FUNC(sub_82496AB0);
PPC_FUNC_IMPL(__imp__sub_82496AB0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x82496b58
	if (!cr6.eq) goto loc_82496B58;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lwz r10,32(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 32);
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r11.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// sth r11,12(r9)
	PPC_STORE_U16(ctx.r9.u32 + 12, ctx.r11.u16);
	// stb r11,14(r9)
	PPC_STORE_U8(ctx.r9.u32 + 14, ctx.r11.u8);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// beq 0x82496b34
	if (cr0.eq) goto loc_82496B34;
	// addi r9,r4,47
	ctx.r9.s64 = ctx.r4.s64 + 47;
	// addi r8,r4,36
	ctx.r8.s64 = ctx.r4.s64 + 36;
loc_82496B0C:
	// addi r10,r1,81
	ctx.r10.s64 = ctx.r1.s64 + 81;
	// lbzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// lbzx r6,r8,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r7,7(r10)
	PPC_STORE_U8(ctx.r10.u32 + 7, ctx.r7.u8);
	// stb r6,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r6.u8);
	// lbz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82496b0c
	if (cr6.lt) goto loc_82496B0C;
loc_82496B34:
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bge cr6,0x82496b58
	if (!cr6.lt) goto loc_82496B58;
	// mulli r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 * 15;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,1435
	ctx.r3.s64 = ctx.r11.s64 + 1435;
	// li r5,15
	ctx.r5.s64 = 15;
	// bl 0x82a12c20
	ctx.lr = 0x82496B58;
	sub_82A12C20(ctx, base);
loc_82496B58:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82496b80
	ctx.lr = 0x82496B68;
	sub_82496B80(ctx, base);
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

__attribute__((alias("__imp__sub_82496B7C"))) PPC_WEAK_FUNC(sub_82496B7C);
PPC_FUNC_IMPL(__imp__sub_82496B7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82496B80"))) PPC_WEAK_FUNC(sub_82496B80);
PPC_FUNC_IMPL(__imp__sub_82496B80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82496B88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 92);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x82496ca0
	if (cr6.eq) goto loc_82496CA0;
	// cmpwi cr6,r4,10
	cr6.compare<int32_t>(ctx.r4.s32, 10, xer);
	// bge cr6,0x82496ca0
	if (!cr6.lt) goto loc_82496CA0;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x82496bc8
	if (!cr0.eq) goto loc_82496BC8;
	// lwz r11,1472(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1472);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// bne cr6,0x82496bcc
	if (!cr6.eq) goto loc_82496BCC;
loc_82496BC8:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82496BCC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x82496be8
	if (!cr6.eq) goto loc_82496BE8;
	// lbz r9,1469(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1469);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// stb r10,1469(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1469, ctx.r10.u8);
loc_82496BE8:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82496c08
	if (!cr6.eq) goto loc_82496C08;
	// lbz r9,1470(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1470);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// clrlwi. r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82496c64
	if (!cr0.eq) goto loc_82496C64;
	// stb r10,1470(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1470, ctx.r10.u8);
loc_82496C08:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// bne cr6,0x82496c20
	if (!cr6.eq) goto loc_82496C20;
	// lbz r9,1471(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1471);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82496ca0
	if (!cr0.eq) goto loc_82496CA0;
	// stb r10,1471(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1471, ctx.r10.u8);
loc_82496C20:
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// bne cr6,0x82496c64
	if (!cr6.eq) goto loc_82496C64;
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// stb r29,90(r31)
	PPC_STORE_U8(ctx.r31.u32 + 90, ctx.r29.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496C40;
	sub_82A0FBE0(ctx, base);
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x824806a8
	ctx.lr = 0x82496C4C;
	sub_824806A8(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r29,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r29.u16);
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r10.u32);
	// b 0x82496c9c
	goto loc_82496C9C;
loc_82496C64:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82496c78
	if (cr0.eq) goto loc_82496C78;
	// stw r30,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r30.u32);
	// sth r10,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r10.u16);
	// b 0x82496ca0
	goto loc_82496CA0;
loc_82496C78:
	// addi r11,r31,88
	ctx.r11.s64 = ctx.r31.s64 + 88;
	// stb r29,90(r31)
	PPC_STORE_U8(ctx.r31.u32 + 90, ctx.r29.u8);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x82a0fbe0
	ctx.lr = 0x82496C90;
	sub_82A0FBE0(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r30,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r30.u32);
	// stw r29,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r29.u32);
loc_82496C9C:
	// stw r11,1480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1480, ctx.r11.u32);
loc_82496CA0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82496CA8"))) PPC_WEAK_FUNC(sub_82496CA8);
PPC_FUNC_IMPL(__imp__sub_82496CA8) {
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
	ctx.lr = 0x82496CB0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1472(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1472);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82496d68
	if (cr6.lt) goto loc_82496D68;
	// beq cr6,0x82496d7c
	if (cr6.eq) goto loc_82496D7C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82496f54
	if (cr6.lt) goto loc_82496F54;
	// beq cr6,0x82496f78
	if (cr6.eq) goto loc_82496F78;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82496f98
	if (cr6.lt) goto loc_82496F98;
	// beq cr6,0x82497114
	if (cr6.eq) goto loc_82497114;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x8249713c
	if (!cr6.lt) goto loc_8249713C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82496CFC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8249713c
	if (!cr0.eq) goto loc_8249713C;
	// lwz r30,1480(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// cmpwi cr6,r30,10
	cr6.compare<int32_t>(ctx.r30.s32, 10, xer);
	// bge cr6,0x82496d48
	if (!cr6.lt) goto loc_82496D48;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// bl 0x8247e4b0
	ctx.lr = 0x82496D1C;
	sub_8247E4B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82496d48
	if (!cr6.eq) goto loc_82496D48;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82496d3c
	if (cr6.eq) goto loc_82496D3C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82496d40
	if (!cr6.eq) goto loc_82496D40;
loc_82496D3C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82496D40:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x82496d4c
	goto loc_82496D4C;
loc_82496D48:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82496D4C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497134
	if (cr0.eq) goto loc_82497134;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82496b80
	ctx.lr = 0x82496D64;
	sub_82496B80(ctx, base);
	// b 0x8249713c
	goto loc_8249713C;
loc_82496D68:
	// lbz r11,1468(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249713c
	if (cr0.eq) goto loc_8249713C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496D7C:
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// sth r29,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r29.u16);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82496f48
	if (cr6.gt) goto loc_82496F48;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82496de0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496DE0;
	// bdzf 4*cr6+eq,0x82496e74
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496E74;
	// bdzf 4*cr6+eq,0x82496ea0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496EA0;
	// bdzf 4*cr6+eq,0x82496ecc
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496ECC;
	// bdzf 4*cr6+eq,0x82496ef8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496EF8;
	// bdzf 4*cr6+eq,0x82496f0c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496F0C;
	// bdzf 4*cr6+eq,0x82496f14
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496F14;
	// bne cr6,0x82496f1c
	if (!cr6.eq) goto loc_82496F1C;
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496DC4;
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
	// mulli r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 * 6;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496DE0:
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// lbz r10,1469(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1469);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r30,r11,-19716
	ctx.r30.s64 = ctx.r11.s64 + -19716;
	// beq 0x82496e5c
	if (cr0.eq) goto loc_82496E5C;
	// bl 0x82305bc8
	ctx.lr = 0x82496E04;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lhz r10,1484(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1484);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// ble cr6,0x82496e5c
	if (!cr6.gt) goto loc_82496E5C;
	// bl 0x82305bc8
	ctx.lr = 0x82496E24;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-6064(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -6064);
	ctx.f0.f64 = double(temp.f32);
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// b 0x82496f44
	goto loc_82496F44;
loc_82496E5C:
	// bl 0x82305bc8
	ctx.lr = 0x82496E60;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// mulli r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 * 7;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496E74:
	// lwz r11,1488(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496E84;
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
	// mulli r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 * 3;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496EA0:
	// lwz r11,1492(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
loc_82496EA4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496EB0;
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
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496ECC:
	// lwz r11,1496(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496EDC;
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
	// rlwinm r11,r11,1,16,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFE;
	// b 0x82496f44
	goto loc_82496F44;
loc_82496EF8:
	// lwz r11,1500(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// sth r29,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r29.u16);
	// b 0x82496f48
	goto loc_82496F48;
loc_82496F0C:
	// lwz r11,1504(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// b 0x82496f20
	goto loc_82496F20;
loc_82496F14:
	// lwz r11,1508(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// b 0x82496ea4
	goto loc_82496EA4;
loc_82496F1C:
	// lwz r11,1512(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
loc_82496F20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82496f48
	if (cr6.eq) goto loc_82496F48;
	// bl 0x82305bc8
	ctx.lr = 0x82496F2C;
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
loc_82496F44:
	// sth r11,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r11.u16);
loc_82496F48:
	// li r11,2
	ctx.r11.s64 = 2;
	// sth r29,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r29.u16);
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F54:
	// lhz r11,1486(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1486);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82496f70
	if (cr0.eq) goto loc_82496F70;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,1486(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1486, ctx.r11.u16);
	// b 0x8249713c
	goto loc_8249713C;
loc_82496F70:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F78:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82496F88;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8249713c
	if (!cr0.eq) goto loc_8249713C;
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_82496F98:
	// lwz r11,1476(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1476);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bgt cr6,0x82497104
	if (cr6.gt) goto loc_82497104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82496fe0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496FE0;
	// bdzf 4*cr6+eq,0x82496ff4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82496FF4;
	// bdzf 4*cr6+eq,0x82497008
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82497008;
	// bdzf 4*cr6+eq,0x8249701c
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8249701C;
	// bdzf 4*cr6+eq,0x82497040
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82497040;
	// bdzf 4*cr6+eq,0x824970b0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_824970B0;
	// bdzf 4*cr6+eq,0x824970c4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_824970C4;
	// bne cr6,0x824970f4
	if (!cr6.eq) goto loc_824970F4;
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dccb8
	ctx.lr = 0x82496FDC;
	sub_824DCCB8(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82496FE0:
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd1f0
	ctx.lr = 0x82496FF0;
	sub_824DD1F0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82496FF4:
	// lwz r3,1488(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1488);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd2d0
	ctx.lr = 0x82497004;
	sub_824DD2D0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82497008:
	// lwz r3,1492(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dca08
	ctx.lr = 0x82497018;
	sub_824DCA08(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_8249701C:
	// lwz r3,1496(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1496);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd860
	ctx.lr = 0x8249702C;
	sub_824DD860(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1435
	ctx.r3.s64 = ctx.r31.s64 + 1435;
	// bl 0x82a0fbe0
	ctx.lr = 0x8249703C;
	sub_82A0FBE0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_82497040:
	// lwz r10,1500(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1500);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497104
	if (cr0.eq) goto loc_82497104;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bgt cr6,0x82497104
	if (cr6.gt) goto loc_82497104;
	// addis r8,r11,4352
	ctx.r8.s64 = ctx.r11.s64 + 285212672;
	// addic. r8,r8,2175
	xer.ca = ctx.r8.u32 > 4294965120;
	ctx.r8.s64 = ctx.r8.s64 + 2175;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82497104
	if (cr0.eq) goto loc_82497104;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r9,12
	ctx.r10.s64 = ctx.r9.s64 + 12;
loc_82497080:
	// lwz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x824970a0
	if (cr6.eq) goto loc_824970A0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(ctx.r11.s32, 64, xer);
	// blt cr6,0x82497080
	if (cr6.lt) goto loc_82497080;
	// b 0x82497104
	goto loc_82497104;
loc_824970A0:
	// addi r11,r11,3
	ctx.r11.s64 = ctx.r11.s64 + 3;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r11,r9
	PPC_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x82497104
	goto loc_82497104;
loc_824970B0:
	// lwz r3,1504(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1504);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd4e0
	ctx.lr = 0x824970C0;
	sub_824DD4E0(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970C4:
	// lwz r3,1508(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1508);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lhz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824970ec
	if (cr0.eq) goto loc_824970EC;
	// bl 0x824dde50
	ctx.lr = 0x824970E8;
	sub_824DDE50(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970EC:
	// bl 0x824ddc30
	ctx.lr = 0x824970F0;
	sub_824DDC30(ctx, base);
	// b 0x82497104
	goto loc_82497104;
loc_824970F4:
	// lwz r3,1512(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1512);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82497104
	if (cr6.eq) goto loc_82497104;
	// bl 0x824dd780
	ctx.lr = 0x82497104;
	sub_824DD780(ctx, base);
loc_82497104:
	// li r11,10
	ctx.r11.s64 = 10;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,1476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1476, ctx.r11.u32);
	// stw r10,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r10.u32);
loc_82497114:
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// bl 0x82496480
	ctx.lr = 0x8249711C;
	sub_82496480(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249713c
	if (cr0.eq) goto loc_8249713C;
	// lwz r11,1480(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1480);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// blt cr6,0x82497138
	if (cr6.lt) goto loc_82497138;
loc_82497134:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82497138:
	// stw r11,1472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1472, ctx.r11.u32);
loc_8249713C:
	// lhz r11,1484(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 1484);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497150
	if (cr0.eq) goto loc_82497150;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,1484(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1484, ctx.r11.u16);
loc_82497150:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497158"))) PPC_WEAK_FUNC(sub_82497158);
PPC_FUNC_IMPL(__imp__sub_82497158) {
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
	// lwz r11,-32620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32620);
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82497190
	if (cr0.eq) goto loc_82497190;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x82497194
	if (!cr0.eq) goto loc_82497194;
loc_82497190:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82497194:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lhz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq 0x8249720c
	if (cr0.eq) goto loc_8249720C;
	// lis r4,4608
	ctx.r4.s64 = 301989888;
	// beq cr6,0x82497204
	if (cr6.eq) goto loc_82497204;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x824971fc
	if (cr6.eq) goto loc_824971FC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x824971f4
	if (cr6.eq) goto loc_824971F4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x824971ec
	if (cr6.eq) goto loc_824971EC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x824971e4
	if (cr6.eq) goto loc_824971E4;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x824971dc
	if (cr6.eq) goto loc_824971DC;
	// ori r4,r4,4146
	ctx.r4.u64 = ctx.r4.u64 | 4146;
	// b 0x82497270
	goto loc_82497270;
loc_824971DC:
	// ori r4,r4,4145
	ctx.r4.u64 = ctx.r4.u64 | 4145;
	// b 0x82497270
	goto loc_82497270;
loc_824971E4:
	// ori r4,r4,4149
	ctx.r4.u64 = ctx.r4.u64 | 4149;
	// b 0x82497270
	goto loc_82497270;
loc_824971EC:
	// ori r4,r4,4151
	ctx.r4.u64 = ctx.r4.u64 | 4151;
	// b 0x82497270
	goto loc_82497270;
loc_824971F4:
	// ori r4,r4,4150
	ctx.r4.u64 = ctx.r4.u64 | 4150;
	// b 0x82497270
	goto loc_82497270;
loc_824971FC:
	// ori r4,r4,4148
	ctx.r4.u64 = ctx.r4.u64 | 4148;
	// b 0x82497270
	goto loc_82497270;
loc_82497204:
	// ori r4,r4,4147
	ctx.r4.u64 = ctx.r4.u64 | 4147;
	// b 0x82497270
	goto loc_82497270;
loc_8249720C:
	// lis r4,768
	ctx.r4.s64 = 50331648;
	// beq cr6,0x8249726c
	if (cr6.eq) goto loc_8249726C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82497264
	if (cr6.eq) goto loc_82497264;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8249725c
	if (cr6.eq) goto loc_8249725C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82497254
	if (cr6.eq) goto loc_82497254;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x8249724c
	if (cr6.eq) goto loc_8249724C;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// beq cr6,0x82497244
	if (cr6.eq) goto loc_82497244;
	// ori r4,r4,22
	ctx.r4.u64 = ctx.r4.u64 | 22;
	// b 0x82497270
	goto loc_82497270;
loc_82497244:
	// ori r4,r4,21
	ctx.r4.u64 = ctx.r4.u64 | 21;
	// b 0x82497270
	goto loc_82497270;
loc_8249724C:
	// ori r4,r4,25
	ctx.r4.u64 = ctx.r4.u64 | 25;
	// b 0x82497270
	goto loc_82497270;
loc_82497254:
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// b 0x82497270
	goto loc_82497270;
loc_8249725C:
	// ori r4,r4,26
	ctx.r4.u64 = ctx.r4.u64 | 26;
	// b 0x82497270
	goto loc_82497270;
loc_82497264:
	// ori r4,r4,24
	ctx.r4.u64 = ctx.r4.u64 | 24;
	// b 0x82497270
	goto loc_82497270;
loc_8249726C:
	// ori r4,r4,23
	ctx.r4.u64 = ctx.r4.u64 | 23;
loc_82497270:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823091a0
	ctx.lr = 0x82497278;
	sub_823091A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823092b0
	ctx.lr = 0x82497280;
	sub_823092B0(ctx, base);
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

__attribute__((alias("__imp__sub_82497294"))) PPC_WEAK_FUNC(sub_82497294);
PPC_FUNC_IMPL(__imp__sub_82497294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497298"))) PPC_WEAK_FUNC(sub_82497298);
PPC_FUNC_IMPL(__imp__sub_82497298) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x824972A0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,52(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 52);
	// li r26,1
	ctx.r26.s64 = 1;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// stb r26,60(r3)
	PPC_STORE_U8(ctx.r3.u32 + 60, ctx.r26.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824972cc
	if (!cr6.eq) goto loc_824972CC;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// b 0x824972e4
	goto loc_824972E4;
loc_824972CC:
	// lwz r31,0(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r28,r11
	ctx.r28.u64 = ctx.r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// add r29,r10,r11
	ctx.r29.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bne cr6,0x824972ec
	if (!cr6.eq) goto loc_824972EC;
loc_824972E4:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82497300
	goto loc_82497300;
loc_824972EC:
	// lwz r10,0(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82497300
	if (cr6.eq) goto loc_82497300;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82497300:
	// addi r30,r27,88
	ctx.r30.s64 = ctx.r27.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82496230
	ctx.lr = 0x8249730C;
	sub_82496230(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// ble cr6,0x82497328
	if (!cr6.gt) goto loc_82497328;
	// lwz r11,12(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497328
	if (cr6.eq) goto loc_82497328;
	// add r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 + ctx.r28.u64;
loc_82497328:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82496358
	ctx.lr = 0x82497330;
	sub_82496358(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x823094f8
	ctx.lr = 0x82497338;
	sub_823094F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r26,1468(r27)
	PPC_STORE_U8(ctx.r27.u32 + 1468, ctx.r26.u8);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497348"))) PPC_WEAK_FUNC(sub_82497348);
PPC_FUNC_IMPL(__imp__sub_82497348) {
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
	// addi r11,r11,16100
	ctx.r11.s64 = ctx.r11.s64 + 16100;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82497374;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497384
	if (cr0.eq) goto loc_82497384;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82497384;
	sub_82A10550(ctx, base);
loc_82497384:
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

__attribute__((alias("__imp__sub_824973A0"))) PPC_WEAK_FUNC(sub_824973A0);
PPC_FUNC_IMPL(__imp__sub_824973A0) {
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
	// bl 0x824973e0
	ctx.lr = 0x824973B0;
	sub_824973E0(ctx, base);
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

__attribute__((alias("__imp__sub_824973C4"))) PPC_WEAK_FUNC(sub_824973C4);
PPC_FUNC_IMPL(__imp__sub_824973C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824973C8"))) PPC_WEAK_FUNC(sub_824973C8);
PPC_FUNC_IMPL(__imp__sub_824973C8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,-30632(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30632, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824973DC"))) PPC_WEAK_FUNC(sub_824973DC);
PPC_FUNC_IMPL(__imp__sub_824973DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824973E0"))) PPC_WEAK_FUNC(sub_824973E0);
PPC_FUNC_IMPL(__imp__sub_824973E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x824973E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r30,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r30.u32);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// stb r30,98(r3)
	PPC_STORE_U8(ctx.r3.u32 + 98, ctx.r30.u8);
	// stb r30,99(r3)
	PPC_STORE_U8(ctx.r3.u32 + 99, ctx.r30.u8);
	// stb r30,100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 100, ctx.r30.u8);
	// stb r30,101(r3)
	PPC_STORE_U8(ctx.r3.u32 + 101, ctx.r30.u8);
	// stb r30,97(r3)
	PPC_STORE_U8(ctx.r3.u32 + 97, ctx.r30.u8);
	// stb r30,102(r3)
	PPC_STORE_U8(ctx.r3.u32 + 102, ctx.r30.u8);
	// stb r10,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r10.u8);
	// stw r30,112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 112, ctx.r30.u32);
	// stw r30,116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 116, ctx.r30.u32);
	// stw r30,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r30.u32);
	// stb r30,124(r3)
	PPC_STORE_U8(ctx.r3.u32 + 124, ctx.r30.u8);
	// stw r30,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r30.u32);
	// stw r30,108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 108, ctx.r30.u32);
	// stw r30,104(r3)
	PPC_STORE_U32(ctx.r3.u32 + 104, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x82497444;
	sub_8227A2D0(ctx, base);
	// bl 0x8227b1f0
	ctx.lr = 0x82497448;
	sub_8227B1F0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,47
	cr6.compare<uint32_t>(ctx.r11.u32, 47, xer);
	// bge cr6,0x824974c0
	if (!cr6.lt) goto loc_824974C0;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824974c0
	if (cr6.eq) goto loc_824974C0;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-10512
	ctx.r29.s64 = ctx.r11.s64 + -10512;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8249747C;
	sub_82A12C20(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82497484:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lbzx r8,r11,r29
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r29.u32);
	// lbzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x824974a8
	if (!cr6.eq) goto loc_824974A8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82497484
	if (cr6.lt) goto loc_82497484;
	// b 0x824974ac
	goto loc_824974AC;
loc_824974A8:
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
loc_824974AC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824974c0
	if (!cr0.eq) goto loc_824974C0;
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,7
	ctx.r11.u64 = ctx.r11.u64 | 7;
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
loc_824974C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824974C8"))) PPC_WEAK_FUNC(sub_824974C8);
PPC_FUNC_IMPL(__imp__sub_824974C8) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82497598
	if (cr6.lt) goto loc_82497598;
	// bne cr6,0x824975ac
	if (!cr6.eq) goto loc_824975AC;
	// lbz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82497528
	if (!cr0.eq) goto loc_82497528;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,96(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82497508;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8249751c
	if (cr0.eq) goto loc_8249751C;
	// li r4,3000
	ctx.r4.s64 = 3000;
	// lbz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// bl 0x824806a8
	ctx.lr = 0x8249751C;
	sub_824806A8(ctx, base);
loc_8249751C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824973e0
	ctx.lr = 0x82497524;
	sub_824973E0(ctx, base);
	// b 0x824975ac
	goto loc_824975AC;
loc_82497528:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824976b8
	ctx.lr = 0x82497530;
	sub_824976B8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 13156);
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
	// beq 0x824975ac
	if (cr0.eq) goto loc_824975AC;
	// bl 0x8247e4b0
	ctx.lr = 0x82497554;
	sub_8247E4B0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// beq cr6,0x824975ac
	if (cr6.eq) goto loc_824975AC;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// beq cr6,0x824975ac
	if (cr6.eq) goto loc_824975AC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82497588
	if (!cr6.eq) goto loc_82497588;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4434
	ctx.r4.s64 = 4434;
	// lwz r3,-30648(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// bl 0x8248d7c0
	ctx.lr = 0x82497580;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824975ac
	if (!cr0.eq) goto loc_824975AC;
loc_82497588:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30660(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30660);
	// bl 0x82482900
	ctx.lr = 0x82497594;
	sub_82482900(ctx, base);
	// b 0x824975ac
	goto loc_824975AC;
loc_82497598:
	// lbz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824975ac
	if (cr0.eq) goto loc_824975AC;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_824975AC:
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

__attribute__((alias("__imp__sub_824975C0"))) PPC_WEAK_FUNC(sub_824975C0);
PPC_FUNC_IMPL(__imp__sub_824975C0) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82497690
	if (cr6.eq) goto loc_82497690;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497640
	if (cr0.eq) goto loc_82497640;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82497698
	if (!cr6.eq) goto loc_82497698;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// beq cr6,0x82497618
	if (cr6.eq) goto loc_82497618;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82497698
	if (!cr6.eq) goto loc_82497698;
loc_82497618:
	// lwz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 88);
	// lbz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r10,98(r31)
	PPC_STORE_U8(ctx.r31.u32 + 98, ctx.r10.u8);
	// stb r11,99(r31)
	PPC_STORE_U8(ctx.r31.u32 + 99, ctx.r11.u8);
	// b 0x82497698
	goto loc_82497698;
loc_82497640:
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82497698
	if (!cr0.eq) goto loc_82497698;
	// lwz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// li r30,1
	ctx.r30.s64 = 1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82497678
	if (cr6.lt) goto loc_82497678;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bgt cr6,0x82497678
	if (cr6.gt) goto loc_82497678;
	// stb r30,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r30.u8);
loc_82497678:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82498458
	ctx.lr = 0x82497680;
	sub_82498458(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497698
	if (cr0.eq) goto loc_82497698;
	// stb r30,101(r31)
	PPC_STORE_U8(ctx.r31.u32 + 101, ctx.r30.u8);
	// b 0x82497698
	goto loc_82497698;
loc_82497690:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824974c8
	ctx.lr = 0x82497698;
	sub_824974C8(ctx, base);
loc_82497698:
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

__attribute__((alias("__imp__sub_824976B4"))) PPC_WEAK_FUNC(sub_824976B4);
PPC_FUNC_IMPL(__imp__sub_824976B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824976B8"))) PPC_WEAK_FUNC(sub_824976B8);
PPC_FUNC_IMPL(__imp__sub_824976B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x824976C0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r26,-30676(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13156(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 13156);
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
	// beq 0x82497a9c
	if (cr0.eq) goto loc_82497A9C;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247e4b0
	ctx.lr = 0x824976F0;
	sub_8247E4B0(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r22,1
	ctx.r22.s64 = 1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82497714
	if (cr6.eq) goto loc_82497714;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r23,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r23.u32);
	// stb r22,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r22.u8);
loc_82497714:
	// lwz r10,120(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// lbz r11,97(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 97);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// blt cr6,0x82497a58
	if (cr6.lt) goto loc_82497A58;
	// beq cr6,0x82497940
	if (cr6.eq) goto loc_82497940;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824978f4
	if (cr6.lt) goto loc_824978F4;
	// beq cr6,0x82497878
	if (cr6.eq) goto loc_82497878;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x824977d8
	if (cr6.lt) goto loc_824977D8;
	// beq cr6,0x82497774
	if (cr6.eq) goto loc_82497774;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x82497a9c
	if (!cr6.lt) goto loc_82497A9C;
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// li r4,3000
	ctx.r4.s64 = 3000;
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// lbz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8249776c
	if (cr6.eq) goto loc_8249776C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8249776C:
	// bl 0x824806a8
	ctx.lr = 0x82497770;
	sub_824806A8(ctx, base);
	// b 0x82497a98
	goto loc_82497A98;
loc_82497774:
	// bl 0x82305bc8
	ctx.lr = 0x82497778;
	sub_82305BC8(ctx, base);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// lwz r7,120(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r11,r11,20,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0x1F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x824977bc
	if (!cr6.lt) goto loc_824977BC;
loc_824977B4:
	// li r11,6
	ctx.r11.s64 = 6;
loc_824977B8:
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
loc_824977BC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x824977CC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82497a9c
	if (!cr0.eq) goto loc_82497A9C;
	// b 0x82497a98
	goto loc_82497A98;
loc_824977D8:
	// lwz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// lwz r10,104(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bne cr6,0x82497858
	if (!cr6.eq) goto loc_82497858;
	// rlwinm r10,r11,0,20,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF0;
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// bne cr6,0x82497814
	if (!cr6.eq) goto loc_82497814;
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// beq 0x82497818
	if (cr0.eq) goto loc_82497818;
loc_82497814:
	// li r11,11
	ctx.r11.s64 = 11;
loc_82497818:
	// lbz r10,13156(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 13156);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82497848
	if (cr6.eq) goto loc_82497848;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// bge cr6,0x82497848
	if (!cr6.lt) goto loc_82497848;
	// lwz r10,13160(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 13160);
	// slw r11,r22,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8249784c
	goto loc_8249784C;
loc_82497848:
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
loc_8249784C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824977bc
	if (cr0.eq) goto loc_824977BC;
	// b 0x824977b4
	goto loc_824977B4;
loc_82497858:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,28,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x82497868;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824977bc
	if (cr0.eq) goto loc_824977BC;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x824977b8
	goto loc_824977B8;
loc_82497878:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lbz r4,96(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82497888;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82497a9c
	if (!cr0.eq) goto loc_82497A9C;
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// clrlwi r4,r11,28
	ctx.r4.u64 = ctx.r11.u32 & 0xF;
	// bl 0x82497aa8
	ctx.lr = 0x824978B0;
	sub_82497AA8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r4.u32);
	// beq 0x824978ec
	if (cr0.eq) goto loc_824978EC;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,7
	ctx.r11.s64 = ctx.r11.s64 + 7;
	// stb r11,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r11.u8);
	// clrlwi r5,r11,24
	ctx.r5.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x824805d8
	ctx.lr = 0x824978EC;
	sub_824805D8(ctx, base);
loc_824978EC:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82497938
	goto loc_82497938;
loc_824978F4:
	// bl 0x82305bc8
	ctx.lr = 0x824978F8;
	sub_82305BC8(ctx, base);
	// lbz r10,102(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// lwz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwz r8,16(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// addi r9,r9,-19716
	ctx.r9.s64 = ctx.r9.s64 + -19716;
	// lwz r7,120(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// rlwinm r11,r11,6,27,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0x1F;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x82497a9c
	if (!cr6.lt) goto loc_82497A9C;
	// li r11,3
	ctx.r11.s64 = 3;
loc_82497938:
	// stb r11,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r11.u8);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497940:
	// lbz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497a9c
	if (cr0.eq) goto loc_82497A9C;
	// lwz r28,112(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// mr r24,r23
	ctx.r24.u64 = ctx.r23.u64;
	// lbz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 0);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82497a28
	if (cr6.eq) goto loc_82497A28;
	// lwz r25,128(r31)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
loc_8249796C:
	// slw r11,r22,r29
	ctx.r11.u64 = ctx.r29.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r29.u8 & 0x3F));
	// and. r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 & ctx.r25.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x824979fc
	if (!cr0.eq) goto loc_824979FC;
	// lbz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824979b8
	if (cr0.eq) goto loc_824979B8;
	// lwz r11,104(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824979b8
	if (cr6.eq) goto loc_824979B8;
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r10,20
	ctx.r10.s64 = 1310720;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r9,r11,0,6,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3FC0000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x824979b8
	if (!cr6.eq) goto loc_824979B8;
	// li r4,17
	ctx.r4.s64 = 17;
	// b 0x824979cc
	goto loc_824979CC;
loc_824979B8:
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r4,r11,14,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 14) & 0xFF;
loc_824979CC:
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8247e8e8
	ctx.lr = 0x824979D8;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824979fc
	if (cr0.eq) goto loc_824979FC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// rlwinm r5,r11,15,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 15) & 0x1;
	// rlwinm r4,r11,28,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFF;
	// bl 0x8247e8e8
	ctx.lr = 0x824979F4;
	sub_8247E8E8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497a20
	if (cr0.eq) goto loc_82497A20;
loc_824979FC:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// clrlwi r27,r11,24
	ctx.r27.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r27,3,21,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 3) & 0x7F8;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8249796c
	if (!cr6.eq) goto loc_8249796C;
	// b 0x82497a28
	goto loc_82497A28;
loc_82497A20:
	// stb r27,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r27.u8);
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
loc_82497A28:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497a50
	if (cr0.eq) goto loc_82497A50;
	// lbz r11,102(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 102);
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,128(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// slw r11,r22,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r11.u8 & 0x3F));
	// stb r10,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r10.u8);
	// or r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497A50:
	// stb r23,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r23.u8);
	// b 0x82497a9c
	goto loc_82497A9C;
loc_82497A58:
	// lbz r11,101(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 101);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82497a74
	if (cr0.eq) goto loc_82497A74;
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// addi r11,r11,-16312
	ctx.r11.s64 = ctx.r11.s64 + -16312;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// b 0x82497a8c
	goto loc_82497A8C;
loc_82497A74:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824983a0
	ctx.lr = 0x82497A7C;
	sub_824983A0(ctx, base);
	// lis r11,-31947
	ctx.r11.s64 = -2093678592;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-16312
	ctx.r11.s64 = ctx.r11.s64 + -16312;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
loc_82497A8C:
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497a9c
	if (cr6.eq) goto loc_82497A9C;
loc_82497A98:
	// stb r22,97(r31)
	PPC_STORE_U8(ctx.r31.u32 + 97, ctx.r22.u8);
loc_82497A9C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497AA4"))) PPC_WEAK_FUNC(sub_82497AA4);
PPC_FUNC_IMPL(__imp__sub_82497AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497AA8"))) PPC_WEAK_FUNC(sub_82497AA8);
PPC_FUNC_IMPL(__imp__sub_82497AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82497AB0;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r10,-30676(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r9,6576(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// lwz r11,2020(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2020);
	// clrlwi r30,r9,24
	ctx.r30.u64 = ctx.r9.u32 & 0xFF;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82497b0c
	if (cr6.eq) goto loc_82497B0C;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// li r26,0
	ctx.r26.s64 = 0;
	// bne cr6,0x82497b10
	if (!cr6.eq) goto loc_82497B10;
loc_82497B0C:
	// li r26,1
	ctx.r26.s64 = 1;
loc_82497B10:
	// addi r31,r10,1984
	ctx.r31.s64 = ctx.r10.s64 + 1984;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484240
	ctx.lr = 0x82497B1C;
	sub_82484240(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497b2c
	if (cr0.eq) goto loc_82497B2C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82484138
	ctx.lr = 0x82497B2C;
	sub_82484138(ctx, base);
loc_82497B2C:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// lbz r11,101(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 101);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r10,r9,-39
	ctx.r10.s64 = ctx.r9.s64 + -39;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// cntlzw r11,r10
	ctx.r11.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r11,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// beq 0x82497b58
	if (cr0.eq) goto loc_82497B58;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82497e48
	ctx.lr = 0x82497B54;
	sub_82497E48(ctx, base);
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497B58:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// bne cr6,0x82497c70
	if (!cr6.eq) goto loc_82497C70;
	// lwz r10,-30676(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30676);
	// lwz r11,13152(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 13152);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// beq cr6,0x82497bac
	if (cr6.eq) goto loc_82497BAC;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x82497bb0
	if (!cr6.eq) goto loc_82497BB0;
loc_82497BAC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82497BB0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497bf4
	if (cr0.eq) goto loc_82497BF4;
	// lwz r9,116(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	// li r3,0
	ctx.r3.s64 = 0;
	// lbz r11,13157(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 13157);
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// bne cr6,0x82497bd4
	if (!cr6.eq) goto loc_82497BD4;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_82497BD4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82497e3c
	if (!cr6.lt) goto loc_82497E3C;
	// addi r11,r11,1031
	ctx.r11.s64 = ctx.r11.s64 + 1031;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82498148
	ctx.lr = 0x82497BF0;
	sub_82498148(ctx, base);
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497BF4:
	// lwz r11,92(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// addi r11,r11,-6
	ctx.r11.s64 = ctx.r11.s64 + -6;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x82497e3c
	if (cr6.gt) goto loc_82497E3C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18160
	ctx.r12.s64 = ctx.r12.s64 + -18160;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,31788
	ctx.r12.s64 = ctx.r12.s64 + 31788;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82497C2C;
	case 1:
		goto loc_82497C2C;
	case 2:
		goto loc_82497C38;
	case 3:
		goto loc_82497C38;
	case 4:
		goto loc_82497E3C;
	case 5:
		goto loc_82497E3C;
	case 6:
		goto loc_82497C44;
	case 7:
		goto loc_82497E3C;
	case 8:
		goto loc_82497C5C;
	case 9:
		goto loc_82497E3C;
	case 10:
		goto loc_82497E3C;
	case 11:
		goto loc_82497E3C;
	case 12:
		goto loc_82497E3C;
	case 13:
		goto loc_82497E3C;
	case 14:
		goto loc_82497E3C;
	case 15:
		goto loc_82497E3C;
	case 16:
		goto loc_82497C2C;
	case 17:
		goto loc_82497C2C;
	case 18:
		goto loc_82497C38;
	case 19:
		goto loc_82497C38;
	case 20:
		goto loc_82497E3C;
	case 21:
		goto loc_82497E3C;
	case 22:
		goto loc_82497C50;
	default:
		return;
	}
loc_82497C2C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,76
	ctx.r3.u64 = ctx.r3.u64 | 76;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C38:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C44:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,97
	ctx.r3.u64 = ctx.r3.u64 | 97;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C50:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,98
	ctx.r3.u64 = ctx.r3.u64 | 98;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C5C:
	// cmplwi cr6,r9,35
	cr6.compare<uint32_t>(ctx.r9.u32, 35, xer);
	// bne cr6,0x82497e3c
	if (!cr6.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,94
	ctx.r3.u64 = ctx.r3.u64 | 94;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C70:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// bne cr6,0x82497e3c
	if (!cr6.eq) goto loc_82497E3C;
	// lwz r11,104(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82497c8c
	if (cr6.eq) goto loc_82497C8C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497C8C:
	// lwz r10,92(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 92);
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(ctx.r11.u32, 24, xer);
	// bgt cr6,0x82497dec
	if (cr6.gt) goto loc_82497DEC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18192
	ctx.r12.s64 = ctx.r12.s64 + -18192;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32183
	ctx.r12.s64 = -2109145088;
	// nop 
	// addi r12,r12,31940
	ctx.r12.s64 = ctx.r12.s64 + 31940;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82497D94;
	case 1:
		goto loc_82497D08;
	case 2:
		goto loc_82497CC4;
	case 3:
		goto loc_82497D08;
	case 4:
		goto loc_82497CC4;
	case 5:
		goto loc_82497D48;
	case 6:
		goto loc_82497D30;
	case 7:
		goto loc_82497E3C;
	case 8:
		goto loc_82497D54;
	case 9:
		goto loc_82497DEC;
	case 10:
		goto loc_82497DEC;
	case 11:
		goto loc_82497DEC;
	case 12:
		goto loc_82497D6C;
	case 13:
		goto loc_82497DEC;
	case 14:
		goto loc_82497DEC;
	case 15:
		goto loc_82497DEC;
	case 16:
		goto loc_82497DEC;
	case 17:
		goto loc_82497DEC;
	case 18:
		goto loc_82497DEC;
	case 19:
		goto loc_82497DEC;
	case 20:
		goto loc_82497DEC;
	case 21:
		goto loc_82497DEC;
	case 22:
		goto loc_82497D3C;
	case 23:
		goto loc_82497DEC;
	case 24:
		goto loc_82497D60;
	default:
		return;
	}
loc_82497CC4:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497cd8
	if (!cr6.eq) goto loc_82497CD8;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,91
	ctx.r3.u64 = ctx.r3.u64 | 91;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497CD8:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497cec
	if (!cr6.eq) goto loc_82497CEC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,84
	ctx.r3.u64 = ctx.r3.u64 | 84;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497CEC:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,78
	ctx.r3.u64 = ctx.r3.u64 | 78;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D08:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497d1c
	if (!cr6.eq) goto loc_82497D1C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,89
	ctx.r3.u64 = ctx.r3.u64 | 89;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D1C:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497cec
	if (!cr6.eq) goto loc_82497CEC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,82
	ctx.r3.u64 = ctx.r3.u64 | 82;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D30:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,75
	ctx.r3.u64 = ctx.r3.u64 | 75;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D3C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,74
	ctx.r3.u64 = ctx.r3.u64 | 74;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D48:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,73
	ctx.r3.u64 = ctx.r3.u64 | 73;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D54:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,86
	ctx.r3.u64 = ctx.r3.u64 | 86;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D60:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,85
	ctx.r3.u64 = ctx.r3.u64 | 85;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D6C:
	// cmplwi cr6,r9,35
	cr6.compare<uint32_t>(ctx.r9.u32, 35, xer);
	// bne cr6,0x82497d80
	if (!cr6.eq) goto loc_82497D80;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,93
	ctx.r3.u64 = ctx.r3.u64 | 93;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497D80:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// cmplwi cr6,r9,40
	cr6.compare<uint32_t>(ctx.r9.u32, 40, xer);
	// beq cr6,0x82497e3c
	if (cr6.eq) goto loc_82497E3C;
	// b 0x82497e34
	goto loc_82497E34;
loc_82497D94:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497da8
	if (!cr6.eq) goto loc_82497DA8;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,90
	ctx.r3.u64 = ctx.r3.u64 | 90;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DA8:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497dbc
	if (!cr6.eq) goto loc_82497DBC;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,83
	ctx.r3.u64 = ctx.r3.u64 | 83;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DBC:
	// cmplwi cr6,r9,31
	cr6.compare<uint32_t>(ctx.r9.u32, 31, xer);
	// bne cr6,0x82497dd0
	if (!cr6.eq) goto loc_82497DD0;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,92
	ctx.r3.u64 = ctx.r3.u64 | 92;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DD0:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,79
	ctx.r3.u64 = ctx.r3.u64 | 79;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DEC:
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82497dfc
	if (cr6.lt) goto loc_82497DFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497DFC:
	// cmplwi cr6,r9,30
	cr6.compare<uint32_t>(ctx.r9.u32, 30, xer);
	// bne cr6,0x82497e10
	if (!cr6.eq) goto loc_82497E10;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,88
	ctx.r3.u64 = ctx.r3.u64 | 88;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497E10:
	// cmplwi cr6,r9,29
	cr6.compare<uint32_t>(ctx.r9.u32, 29, xer);
	// bne cr6,0x82497e24
	if (!cr6.eq) goto loc_82497E24;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,81
	ctx.r3.u64 = ctx.r3.u64 | 81;
	// b 0x82497e3c
	goto loc_82497E3C;
loc_82497E24:
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82497e3c
	if (cr0.eq) goto loc_82497E3C;
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82497e3c
	if (!cr0.eq) goto loc_82497E3C;
loc_82497E34:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,77
	ctx.r3.u64 = ctx.r3.u64 | 77;
loc_82497E3C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82497E44"))) PPC_WEAK_FUNC(sub_82497E44);
PPC_FUNC_IMPL(__imp__sub_82497E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82497E48"))) PPC_WEAK_FUNC(sub_82497E48);
PPC_FUNC_IMPL(__imp__sub_82497E48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-11
	ctx.r11.s64 = ctx.r11.s64 + -11;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lwz r11,-30676(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lhz r11,2062(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2062);
	// cmpwi cr6,r11,260
	cr6.compare<int32_t>(ctx.r11.s32, 260, xer);
	// bgt cr6,0x82497ffc
	if (cr6.gt) goto loc_82497FFC;
	// beq cr6,0x82497fe0
	if (cr6.eq) goto loc_82497FE0;
	// cmpwi cr6,r11,194
	cr6.compare<int32_t>(ctx.r11.s32, 194, xer);
	// bgt cr6,0x82497f50
	if (cr6.gt) goto loc_82497F50;
	// beq cr6,0x82497f34
	if (cr6.eq) goto loc_82497F34;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(ctx.r11.s32, 108, xer);
	// beq cr6,0x82497f18
	if (cr6.eq) goto loc_82497F18;
	// cmpwi cr6,r11,109
	cr6.compare<int32_t>(ctx.r11.s32, 109, xer);
	// beq cr6,0x82497efc
	if (cr6.eq) goto loc_82497EFC;
	// cmpwi cr6,r11,110
	cr6.compare<int32_t>(ctx.r11.s32, 110, xer);
	// beq cr6,0x82497ee0
	if (cr6.eq) goto loc_82497EE0;
	// cmpwi cr6,r11,111
	cr6.compare<int32_t>(ctx.r11.s32, 111, xer);
	// beq cr6,0x82497ec4
	if (cr6.eq) goto loc_82497EC4;
	// cmpwi cr6,r11,172
	cr6.compare<int32_t>(ctx.r11.s32, 172, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ebc
	if (cr0.eq) goto loc_82497EBC;
	// ori r3,r3,103
	ctx.r3.u64 = ctx.r3.u64 | 103;
	// blr 
	return;
loc_82497EBC:
	// ori r3,r3,123
	ctx.r3.u64 = ctx.r3.u64 | 123;
	// blr 
	return;
loc_82497EC4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ed8
	if (cr0.eq) goto loc_82497ED8;
	// ori r3,r3,102
	ctx.r3.u64 = ctx.r3.u64 | 102;
	// blr 
	return;
loc_82497ED8:
	// ori r3,r3,122
	ctx.r3.u64 = ctx.r3.u64 | 122;
	// blr 
	return;
loc_82497EE0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ef4
	if (cr0.eq) goto loc_82497EF4;
	// ori r3,r3,101
	ctx.r3.u64 = ctx.r3.u64 | 101;
	// blr 
	return;
loc_82497EF4:
	// ori r3,r3,121
	ctx.r3.u64 = ctx.r3.u64 | 121;
	// blr 
	return;
loc_82497EFC:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f10
	if (cr0.eq) goto loc_82497F10;
	// ori r3,r3,100
	ctx.r3.u64 = ctx.r3.u64 | 100;
	// blr 
	return;
loc_82497F10:
	// ori r3,r3,120
	ctx.r3.u64 = ctx.r3.u64 | 120;
	// blr 
	return;
loc_82497F18:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f2c
	if (cr0.eq) goto loc_82497F2C;
	// ori r3,r3,99
	ctx.r3.u64 = ctx.r3.u64 | 99;
	// blr 
	return;
loc_82497F2C:
	// ori r3,r3,119
	ctx.r3.u64 = ctx.r3.u64 | 119;
	// blr 
	return;
loc_82497F34:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f48
	if (cr0.eq) goto loc_82497F48;
	// ori r3,r3,104
	ctx.r3.u64 = ctx.r3.u64 | 104;
	// blr 
	return;
loc_82497F48:
	// ori r3,r3,124
	ctx.r3.u64 = ctx.r3.u64 | 124;
	// blr 
	return;
loc_82497F50:
	// cmpwi cr6,r11,195
	cr6.compare<int32_t>(ctx.r11.s32, 195, xer);
	// beq cr6,0x82497fc4
	if (cr6.eq) goto loc_82497FC4;
	// cmpwi cr6,r11,196
	cr6.compare<int32_t>(ctx.r11.s32, 196, xer);
	// beq cr6,0x82497fa8
	if (cr6.eq) goto loc_82497FA8;
	// cmpwi cr6,r11,258
	cr6.compare<int32_t>(ctx.r11.s32, 258, xer);
	// beq cr6,0x82497f8c
	if (cr6.eq) goto loc_82497F8C;
	// cmpwi cr6,r11,259
	cr6.compare<int32_t>(ctx.r11.s32, 259, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497f84
	if (cr0.eq) goto loc_82497F84;
	// ori r3,r3,108
	ctx.r3.u64 = ctx.r3.u64 | 108;
	// blr 
	return;
loc_82497F84:
	// ori r3,r3,128
	ctx.r3.u64 = ctx.r3.u64 | 128;
	// blr 
	return;
loc_82497F8C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fa0
	if (cr0.eq) goto loc_82497FA0;
	// ori r3,r3,107
	ctx.r3.u64 = ctx.r3.u64 | 107;
	// blr 
	return;
loc_82497FA0:
	// ori r3,r3,127
	ctx.r3.u64 = ctx.r3.u64 | 127;
	// blr 
	return;
loc_82497FA8:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fbc
	if (cr0.eq) goto loc_82497FBC;
	// ori r3,r3,106
	ctx.r3.u64 = ctx.r3.u64 | 106;
	// blr 
	return;
loc_82497FBC:
	// ori r3,r3,126
	ctx.r3.u64 = ctx.r3.u64 | 126;
	// blr 
	return;
loc_82497FC4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497fd8
	if (cr0.eq) goto loc_82497FD8;
	// ori r3,r3,105
	ctx.r3.u64 = ctx.r3.u64 | 105;
	// blr 
	return;
loc_82497FD8:
	// ori r3,r3,125
	ctx.r3.u64 = ctx.r3.u64 | 125;
	// blr 
	return;
loc_82497FE0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82497ff4
	if (cr0.eq) goto loc_82497FF4;
	// ori r3,r3,109
	ctx.r3.u64 = ctx.r3.u64 | 109;
	// blr 
	return;
loc_82497FF4:
	// ori r3,r3,129
	ctx.r3.u64 = ctx.r3.u64 | 129;
	// blr 
	return;
loc_82497FFC:
	// cmpwi cr6,r11,268
	cr6.compare<int32_t>(ctx.r11.s32, 268, xer);
	// bgt cr6,0x824980b4
	if (cr6.gt) goto loc_824980B4;
	// beq cr6,0x82498098
	if (cr6.eq) goto loc_82498098;
	// cmpwi cr6,r11,261
	cr6.compare<int32_t>(ctx.r11.s32, 261, xer);
	// beq cr6,0x8249807c
	if (cr6.eq) goto loc_8249807C;
	// cmpwi cr6,r11,263
	cr6.compare<int32_t>(ctx.r11.s32, 263, xer);
	// beq cr6,0x82498060
	if (cr6.eq) goto loc_82498060;
	// cmpwi cr6,r11,265
	cr6.compare<int32_t>(ctx.r11.s32, 265, xer);
	// beq cr6,0x82498044
	if (cr6.eq) goto loc_82498044;
	// cmpwi cr6,r11,266
	cr6.compare<int32_t>(ctx.r11.s32, 266, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x8249803c
	if (cr0.eq) goto loc_8249803C;
	// ori r3,r3,113
	ctx.r3.u64 = ctx.r3.u64 | 113;
	// blr 
	return;
loc_8249803C:
	// ori r3,r3,133
	ctx.r3.u64 = ctx.r3.u64 | 133;
	// blr 
	return;
loc_82498044:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498058
	if (cr0.eq) goto loc_82498058;
	// ori r3,r3,112
	ctx.r3.u64 = ctx.r3.u64 | 112;
	// blr 
	return;
loc_82498058:
	// ori r3,r3,132
	ctx.r3.u64 = ctx.r3.u64 | 132;
	// blr 
	return;
loc_82498060:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498074
	if (cr0.eq) goto loc_82498074;
	// ori r3,r3,111
	ctx.r3.u64 = ctx.r3.u64 | 111;
	// blr 
	return;
loc_82498074:
	// ori r3,r3,131
	ctx.r3.u64 = ctx.r3.u64 | 131;
	// blr 
	return;
loc_8249807C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498090
	if (cr0.eq) goto loc_82498090;
	// ori r3,r3,110
	ctx.r3.u64 = ctx.r3.u64 | 110;
	// blr 
	return;
loc_82498090:
	// ori r3,r3,130
	ctx.r3.u64 = ctx.r3.u64 | 130;
	// blr 
	return;
loc_82498098:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x824980ac
	if (cr0.eq) goto loc_824980AC;
	// ori r3,r3,114
	ctx.r3.u64 = ctx.r3.u64 | 114;
	// blr 
	return;
loc_824980AC:
	// ori r3,r3,134
	ctx.r3.u64 = ctx.r3.u64 | 134;
	// blr 
	return;
loc_824980B4:
	// cmpwi cr6,r11,362
	cr6.compare<int32_t>(ctx.r11.s32, 362, xer);
	// beq cr6,0x82498128
	if (cr6.eq) goto loc_82498128;
	// cmpwi cr6,r11,366
	cr6.compare<int32_t>(ctx.r11.s32, 366, xer);
	// beq cr6,0x8249810c
	if (cr6.eq) goto loc_8249810C;
	// cmpwi cr6,r11,370
	cr6.compare<int32_t>(ctx.r11.s32, 370, xer);
	// beq cr6,0x824980f0
	if (cr6.eq) goto loc_824980F0;
	// cmpwi cr6,r11,1765
	cr6.compare<int32_t>(ctx.r11.s32, 1765, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x824980e8
	if (cr0.eq) goto loc_824980E8;
	// ori r3,r3,118
	ctx.r3.u64 = ctx.r3.u64 | 118;
	// blr 
	return;
loc_824980E8:
	// ori r3,r3,138
	ctx.r3.u64 = ctx.r3.u64 | 138;
	// blr 
	return;
loc_824980F0:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498104
	if (cr0.eq) goto loc_82498104;
	// ori r3,r3,117
	ctx.r3.u64 = ctx.r3.u64 | 117;
	// blr 
	return;
loc_82498104:
	// ori r3,r3,137
	ctx.r3.u64 = ctx.r3.u64 | 137;
	// blr 
	return;
loc_8249810C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x82498120
	if (cr0.eq) goto loc_82498120;
	// ori r3,r3,116
	ctx.r3.u64 = ctx.r3.u64 | 116;
	// blr 
	return;
loc_82498120:
	// ori r3,r3,136
	ctx.r3.u64 = ctx.r3.u64 | 136;
	// blr 
	return;
loc_82498128:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// beq 0x8249813c
	if (cr0.eq) goto loc_8249813C;
	// ori r3,r3,115
	ctx.r3.u64 = ctx.r3.u64 | 115;
	// blr 
	return;
loc_8249813C:
	// ori r3,r3,135
	ctx.r3.u64 = ctx.r3.u64 | 135;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498144"))) PPC_WEAK_FUNC(sub_82498144);
PPC_FUNC_IMPL(__imp__sub_82498144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498148"))) PPC_WEAK_FUNC(sub_82498148);
PPC_FUNC_IMPL(__imp__sub_82498148) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,39
	cr6.compare<int32_t>(ctx.r11.s32, 39, xer);
	// bgt cr6,0x82498268
	if (cr6.gt) goto loc_82498268;
	// beq cr6,0x8249825c
	if (cr6.eq) goto loc_8249825C;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,29
	cr6.compare<uint32_t>(ctx.r11.u32, 29, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31904
	ctx.r12.s64 = ctx.r12.s64 + 31904;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-32368
	ctx.r12.s64 = ctx.r12.s64 + -32368;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82498190;
	case 1:
		goto loc_82498398;
	case 2:
		goto loc_82498398;
	case 3:
		goto loc_82498398;
	case 4:
		goto loc_8249819C;
	case 5:
		goto loc_824981A8;
	case 6:
		goto loc_82498398;
	case 7:
		goto loc_824981B4;
	case 8:
		goto loc_82498398;
	case 9:
		goto loc_824981C0;
	case 10:
		goto loc_824981CC;
	case 11:
		goto loc_82498398;
	case 12:
		goto loc_824981D8;
	case 13:
		goto loc_824981E4;
	case 14:
		goto loc_824981F0;
	case 15:
		goto loc_824981FC;
	case 16:
		goto loc_82498208;
	case 17:
		goto loc_82498398;
	case 18:
		goto loc_82498214;
	case 19:
		goto loc_82498398;
	case 20:
		goto loc_82498220;
	case 21:
		goto loc_82498398;
	case 22:
		goto loc_82498398;
	case 23:
		goto loc_8249822C;
	case 24:
		goto loc_82498398;
	case 25:
		goto loc_82498398;
	case 26:
		goto loc_82498398;
	case 27:
		goto loc_82498238;
	case 28:
		goto loc_82498244;
	case 29:
		goto loc_82498250;
	default:
		return;
	}
loc_82498190:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// blr 
	return;
loc_8249819C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,3
	ctx.r3.u64 = ctx.r3.u64 | 3;
	// blr 
	return;
loc_824981A8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,4
	ctx.r3.u64 = ctx.r3.u64 | 4;
	// blr 
	return;
loc_824981B4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,6
	ctx.r3.u64 = ctx.r3.u64 | 6;
	// blr 
	return;
loc_824981C0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,7
	ctx.r3.u64 = ctx.r3.u64 | 7;
	// blr 
	return;
loc_824981CC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// blr 
	return;
loc_824981D8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,10
	ctx.r3.u64 = ctx.r3.u64 | 10;
	// blr 
	return;
loc_824981E4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,11
	ctx.r3.u64 = ctx.r3.u64 | 11;
	// blr 
	return;
loc_824981F0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,12
	ctx.r3.u64 = ctx.r3.u64 | 12;
	// blr 
	return;
loc_824981FC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,13
	ctx.r3.u64 = ctx.r3.u64 | 13;
	// blr 
	return;
loc_82498208:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// blr 
	return;
loc_82498214:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,15
	ctx.r3.u64 = ctx.r3.u64 | 15;
	// blr 
	return;
loc_82498220:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,17
	ctx.r3.u64 = ctx.r3.u64 | 17;
	// blr 
	return;
loc_8249822C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,19
	ctx.r3.u64 = ctx.r3.u64 | 19;
	// blr 
	return;
loc_82498238:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,21
	ctx.r3.u64 = ctx.r3.u64 | 21;
	// blr 
	return;
loc_82498244:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,22
	ctx.r3.u64 = ctx.r3.u64 | 22;
	// blr 
	return;
loc_82498250:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,23
	ctx.r3.u64 = ctx.r3.u64 | 23;
	// blr 
	return;
loc_8249825C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,26
	ctx.r3.u64 = ctx.r3.u64 | 26;
	// blr 
	return;
loc_82498268:
	// cmpwi cr6,r11,1099
	cr6.compare<int32_t>(ctx.r11.s32, 1099, xer);
	// bgt cr6,0x82498338
	if (cr6.gt) goto loc_82498338;
	// beq cr6,0x8249832c
	if (cr6.eq) goto loc_8249832C;
	// addi r11,r11,-43
	ctx.r11.s64 = ctx.r11.s64 + -43;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31888
	ctx.r12.s64 = ctx.r12.s64 + 31888;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-32088
	ctx.r12.s64 = ctx.r12.s64 + -32088;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_824982A8;
	case 1:
		goto loc_82498398;
	case 2:
		goto loc_824982B4;
	case 3:
		goto loc_82498398;
	case 4:
		goto loc_824982C0;
	case 5:
		goto loc_824982CC;
	case 6:
		goto loc_824982D8;
	case 7:
		goto loc_824982E4;
	case 8:
		goto loc_824982F0;
	case 9:
		goto loc_824982FC;
	case 10:
		goto loc_82498308;
	case 11:
		goto loc_82498398;
	case 12:
		goto loc_82498398;
	case 13:
		goto loc_82498314;
	case 14:
		goto loc_82498320;
	default:
		return;
	}
loc_824982A8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,28
	ctx.r3.u64 = ctx.r3.u64 | 28;
	// blr 
	return;
loc_824982B4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,29
	ctx.r3.u64 = ctx.r3.u64 | 29;
	// blr 
	return;
loc_824982C0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,30
	ctx.r3.u64 = ctx.r3.u64 | 30;
	// blr 
	return;
loc_824982CC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,31
	ctx.r3.u64 = ctx.r3.u64 | 31;
	// blr 
	return;
loc_824982D8:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,32
	ctx.r3.u64 = ctx.r3.u64 | 32;
	// blr 
	return;
loc_824982E4:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,33
	ctx.r3.u64 = ctx.r3.u64 | 33;
	// blr 
	return;
loc_824982F0:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,34
	ctx.r3.u64 = ctx.r3.u64 | 34;
	// blr 
	return;
loc_824982FC:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,35
	ctx.r3.u64 = ctx.r3.u64 | 35;
	// blr 
	return;
loc_82498308:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,36
	ctx.r3.u64 = ctx.r3.u64 | 36;
	// blr 
	return;
loc_82498314:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,37
	ctx.r3.u64 = ctx.r3.u64 | 37;
	// blr 
	return;
loc_82498320:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,38
	ctx.r3.u64 = ctx.r3.u64 | 38;
	// blr 
	return;
loc_8249832C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,41
	ctx.r3.u64 = ctx.r3.u64 | 41;
	// blr 
	return;
loc_82498338:
	// cmpwi cr6,r11,1129
	cr6.compare<int32_t>(ctx.r11.s32, 1129, xer);
	// beq cr6,0x82498390
	if (cr6.eq) goto loc_82498390;
	// cmpwi cr6,r11,1141
	cr6.compare<int32_t>(ctx.r11.s32, 1141, xer);
	// beq cr6,0x82498384
	if (cr6.eq) goto loc_82498384;
	// cmpwi cr6,r11,1164
	cr6.compare<int32_t>(ctx.r11.s32, 1164, xer);
	// beq cr6,0x82498378
	if (cr6.eq) goto loc_82498378;
	// cmpwi cr6,r11,1170
	cr6.compare<int32_t>(ctx.r11.s32, 1170, xer);
	// beq cr6,0x8249836c
	if (cr6.eq) goto loc_8249836C;
	// cmpwi cr6,r11,1550
	cr6.compare<int32_t>(ctx.r11.s32, 1550, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,46
	ctx.r3.u64 = ctx.r3.u64 | 46;
	// blr 
	return;
loc_8249836C:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,45
	ctx.r3.u64 = ctx.r3.u64 | 45;
	// blr 
	return;
loc_82498378:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,44
	ctx.r3.u64 = ctx.r3.u64 | 44;
	// blr 
	return;
loc_82498384:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,43
	ctx.r3.u64 = ctx.r3.u64 | 43;
	// blr 
	return;
loc_82498390:
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// ori r3,r3,42
	ctx.r3.u64 = ctx.r3.u64 | 42;
loc_82498398:
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249839C"))) PPC_WEAK_FUNC(sub_8249839C);
PPC_FUNC_IMPL(__imp__sub_8249839C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824983A0"))) PPC_WEAK_FUNC(sub_824983A0);
PPC_FUNC_IMPL(__imp__sub_824983A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824983b4
	if (!cr0.eq) goto loc_824983B4;
loc_824983AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_824983B4:
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r10,6576(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 6576);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// bgt cr6,0x8249844c
	if (cr6.gt) goto loc_8249844C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-29624
	ctx.r12.s64 = ctx.r12.s64 + -29624;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-31828
	ctx.r12.s64 = ctx.r12.s64 + -31828;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82498444;
	case 1:
		goto loc_82498404;
	case 2:
		goto loc_824983FC;
	case 3:
		goto loc_82498404;
	case 4:
		goto loc_824983FC;
	case 5:
		goto loc_82498414;
	case 6:
		goto loc_8249840C;
	case 7:
		goto loc_82498414;
	case 8:
		goto loc_8249840C;
	case 9:
		goto loc_8249844C;
	case 10:
		goto loc_8249844C;
	case 11:
		goto loc_8249841C;
	case 12:
		goto loc_8249842C;
	case 13:
		goto loc_82498424;
	case 14:
		goto loc_82498424;
	case 15:
		goto loc_8249844C;
	case 16:
		goto loc_82498444;
	case 17:
		goto loc_82498404;
	case 18:
		goto loc_824983FC;
	case 19:
		goto loc_82498404;
	case 20:
		goto loc_824983FC;
	case 21:
		goto loc_82498414;
	case 22:
		goto loc_8249840C;
	case 23:
		goto loc_82498414;
	case 24:
		goto loc_8249840C;
	case 25:
		goto loc_8249844C;
	case 26:
		goto loc_8249844C;
	case 27:
		goto loc_8249841C;
	case 28:
		goto loc_824983AC;
	case 29:
		goto loc_824983AC;
	case 30:
		goto loc_824983AC;
	case 31:
		goto loc_824983AC;
	default:
		return;
	}
loc_824983FC:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82498404:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_8249840C:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82498414:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_8249841C:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_82498424:
	// li r3,6
	ctx.r3.s64 = 6;
	// blr 
	return;
loc_8249842C:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,-17
	ctx.r11.s64 = ctx.r11.s64 + -17;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,7
	ctx.r3.s64 = ctx.r11.s64 + 7;
	// blr 
	return;
loc_82498444:
	// li r3,9
	ctx.r3.s64 = 9;
	// blr 
	return;
loc_8249844C:
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498454"))) PPC_WEAK_FUNC(sub_82498454);
PPC_FUNC_IMPL(__imp__sub_82498454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498458"))) PPC_WEAK_FUNC(sub_82498458);
PPC_FUNC_IMPL(__imp__sub_82498458) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82498460;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 104);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
	// bl 0x82497e48
	ctx.lr = 0x82498478;
	sub_82497E48(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82498518
	if (cr0.eq) goto loc_82498518;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// lwz r31,-30676(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r29,32496(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32496);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lhz r30,2066(r31)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2066);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8227ccf0
	ctx.lr = 0x824984A0;
	sub_8227CCF0(ctx, base);
	// lbz r11,13120(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13120);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824984b8
	if (!cr0.eq) goto loc_824984B8;
	// li r31,89
	ctx.r31.s64 = 89;
	// b 0x824984bc
	goto loc_824984BC;
loc_824984B8:
	// lbz r31,13119(r31)
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r31.u32 + 13119);
loc_824984BC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8227d7a0
	ctx.lr = 0x824984C8;
	sub_8227D7A0(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi. r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,32464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// beq 0x82498518
	if (cr0.eq) goto loc_82498518;
	// lhz r11,16942(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 16942);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498518
	if (!cr0.eq) goto loc_82498518;
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
	// lwz r11,92(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 92);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82498510
	if (cr6.eq) goto loc_82498510;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82498518
	if (!cr6.eq) goto loc_82498518;
loc_82498510:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249851c
	goto loc_8249851C;
loc_82498518:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249851C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82498524"))) PPC_WEAK_FUNC(sub_82498524);
PPC_FUNC_IMPL(__imp__sub_82498524) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498528"))) PPC_WEAK_FUNC(sub_82498528);
PPC_FUNC_IMPL(__imp__sub_82498528) {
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
	// bne cr6,0x82498550
	if (!cr6.eq) goto loc_82498550;
loc_82498548:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824985dc
	goto loc_824985DC;
loc_82498550:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x821b0158
	ctx.lr = 0x82498558;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x824985c0
	if (cr0.eq) goto loc_824985C0;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x82498570;
	sub_821B1C50(ctx, base);
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// addi r9,r9,16148
	ctx.r9.s64 = ctx.r9.s64 + 16148;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r8,r8,16132
	ctx.r8.s64 = ctx.r8.s64 + 16132;
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stw r8,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r8.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stb r10,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r10.u8);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x824985c4
	goto loc_824985C4;
loc_824985C0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_824985C4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498548
	if (cr6.eq) goto loc_82498548;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x824985D8;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_824985DC:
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

__attribute__((alias("__imp__sub_824985F4"))) PPC_WEAK_FUNC(sub_824985F4);
PPC_FUNC_IMPL(__imp__sub_824985F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824985F8"))) PPC_WEAK_FUNC(sub_824985F8);
PPC_FUNC_IMPL(__imp__sub_824985F8) {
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
	// bl 0x82498650
	ctx.lr = 0x82498618;
	sub_82498650(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498630
	if (cr0.eq) goto loc_82498630;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498630
	if (cr6.eq) goto loc_82498630;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82498630;
	sub_82A10550(ctx, base);
loc_82498630:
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

__attribute__((alias("__imp__sub_8249864C"))) PPC_WEAK_FUNC(sub_8249864C);
PPC_FUNC_IMPL(__imp__sub_8249864C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498650"))) PPC_WEAK_FUNC(sub_82498650);
PPC_FUNC_IMPL(__imp__sub_82498650) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,16148
	ctx.r11.s64 = ctx.r11.s64 + 16148;
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,-30668(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498680;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498694
	if (cr0.eq) goto loc_82498694;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x82498694;
	sub_824806A8(ctx, base);
loc_82498694:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x8249869C;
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

__attribute__((alias("__imp__sub_824986B0"))) PPC_WEAK_FUNC(sub_824986B0);
PPC_FUNC_IMPL(__imp__sub_824986B0) {
	PPC_FUNC_PROLOGUE();
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,88(r9)
	PPC_STORE_U32(ctx.r9.u32 + 88, ctx.r10.u32);
	// stw r10,92(r9)
	PPC_STORE_U32(ctx.r9.u32 + 92, ctx.r10.u32);
	// stb r10,96(r9)
	PPC_STORE_U8(ctx.r9.u32 + 96, ctx.r10.u8);
	// stw r11,100(r9)
	PPC_STORE_U32(ctx.r9.u32 + 100, ctx.r11.u32);
	// stb r11,105(r9)
	PPC_STORE_U8(ctx.r9.u32 + 105, ctx.r11.u8);
	// stb r11,106(r9)
	PPC_STORE_U8(ctx.r9.u32 + 106, ctx.r11.u8);
	// stb r11,104(r9)
	PPC_STORE_U8(ctx.r9.u32 + 104, ctx.r11.u8);
	// stw r11,112(r9)
	PPC_STORE_U32(ctx.r9.u32 + 112, ctx.r11.u32);
	// stb r11,116(r9)
	PPC_STORE_U8(ctx.r9.u32 + 116, ctx.r11.u8);
	// stw r11,108(r9)
	PPC_STORE_U32(ctx.r9.u32 + 108, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824986F0"))) PPC_WEAK_FUNC(sub_824986F0);
PPC_FUNC_IMPL(__imp__sub_824986F0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82498784
	if (cr6.lt) goto loc_82498784;
	// bne cr6,0x824987d8
	if (!cr6.eq) goto loc_824987D8;
	// lbz r11,105(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498760
	if (!cr0.eq) goto loc_82498760;
	// bl 0x82498b88
	ctx.lr = 0x82498728;
	sub_82498B88(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r10.u32);
	// stw r10,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r10.u32);
	// stb r10,96(r31)
	PPC_STORE_U8(ctx.r31.u32 + 96, ctx.r10.u8);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// b 0x824987d8
	goto loc_824987D8;
loc_82498760:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249877c
	if (cr0.eq) goto loc_8249877C;
	// bl 0x82498a60
	ctx.lr = 0x82498778;
	sub_82498A60(ctx, base);
	// b 0x824987d8
	goto loc_824987D8;
loc_8249877C:
	// bl 0x82498890
	ctx.lr = 0x82498780;
	sub_82498890(ctx, base);
	// b 0x824987d8
	goto loc_824987D8;
loc_82498784:
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824987d8
	if (cr0.eq) goto loc_824987D8;
	// lbz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824987d8
	if (cr6.eq) goto loc_824987D8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,13141(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13141);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x824987cc
	if (cr0.eq) goto loc_824987CC;
	// li r4,1000
	ctx.r4.s64 = 1000;
	// li r3,7
	ctx.r3.s64 = 7;
	// li r30,1000
	ctx.r30.s64 = 1000;
	// bl 0x824806a8
	ctx.lr = 0x824987CC;
	sub_824806A8(ctx, base);
loc_824987CC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x824987D8;
	sub_824806A8(ctx, base);
loc_824987D8:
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

__attribute__((alias("__imp__sub_824987F0"))) PPC_WEAK_FUNC(sub_824987F0);
PPC_FUNC_IMPL(__imp__sub_824987F0) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// ori r10,r10,6
	ctx.r10.u64 = ctx.r10.u64 | 6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82498878
	if (cr6.eq) goto loc_82498878;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498854
	if (cr0.eq) goto loc_82498854;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249887c
	if (!cr6.eq) goto loc_8249887C;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8249887c
	if (!cr6.eq) goto loc_8249887C;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,105(r3)
	PPC_STORE_U8(ctx.r3.u32 + 105, ctx.r11.u8);
	// lbz r11,18(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 18);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// b 0x8249887c
	goto loc_8249887C;
loc_82498854:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// stb r11,96(r3)
	PPC_STORE_U8(ctx.r3.u32 + 96, ctx.r11.u8);
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// stw r11,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// stw r11,88(r3)
	PPC_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
	// b 0x8249887c
	goto loc_8249887C;
loc_82498878:
	// bl 0x824986f0
	ctx.lr = 0x8249887C;
	sub_824986F0(ctx, base);
loc_8249887C:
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

__attribute__((alias("__imp__sub_82498890"))) PPC_WEAK_FUNC(sub_82498890);
PPC_FUNC_IMPL(__imp__sub_82498890) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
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
	// beq 0x82498a44
	if (cr0.eq) goto loc_82498A44;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824989a8
	if (cr6.lt) goto loc_824989A8;
	// beq cr6,0x8249891c
	if (cr6.eq) goto loc_8249891C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82498a44
	if (!cr6.lt) goto loc_82498A44;
	// lbz r10,116(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 116);
	// lwz r11,112(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 112);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// lbz r9,96(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 96);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x82498a44
	if (!cr6.gt) goto loc_82498A44;
	// bl 0x82498b88
	ctx.lr = 0x82498904;
	sub_82498B88(ctx, base);
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// stb r11,116(r31)
	PPC_STORE_U8(ctx.r31.u32 + 116, ctx.r11.u8);
	// b 0x82498a44
	goto loc_82498A44;
loc_8249891C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x8249892C;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82498a44
	if (!cr0.eq) goto loc_82498A44;
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// lbz r9,96(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 96);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82498a44
	if (cr6.lt) goto loc_82498A44;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,3(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 3);
	// bl 0x82498c78
	ctx.lr = 0x82498960;
	sub_82498C78(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x8249897c
	if (cr0.eq) goto loc_8249897C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,-30668(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30668);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,8
	ctx.r5.s64 = 8;
	// bl 0x824805d8
	ctx.lr = 0x8249897C;
	sub_824805D8(ctx, base);
loc_8249897C:
	// lbz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 116);
	// lwz r10,112(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 112);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x824989a0
	if (cr6.eq) goto loc_824989A0;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82498a40
	goto loc_82498A40;
loc_824989A0:
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x82498a40
	goto loc_82498A40;
loc_824989A8:
	// lbz r10,105(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82498a18
	if (cr0.eq) goto loc_82498A18;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// bgt cr6,0x82498a04
	if (cr6.gt) goto loc_82498A04;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-7624
	ctx.r12.s64 = ctx.r12.s64 + -7624;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-30228
	ctx.r12.s64 = ctx.r12.s64 + -30228;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_824989F4;
	case 1:
		goto loc_824989EC;
	case 2:
		goto loc_824989F4;
	case 3:
		goto loc_824989EC;
	case 4:
		goto loc_824989FC;
	case 5:
		goto loc_824989FC;
	case 6:
		goto loc_824989F4;
	case 7:
		goto loc_824989EC;
	case 8:
		goto loc_824989F4;
	case 9:
		goto loc_824989EC;
	case 10:
		goto loc_824989EC;
	case 11:
		goto loc_824989F4;
	case 12:
		goto loc_824989EC;
	case 13:
		goto loc_824989F4;
	case 14:
		goto loc_824989EC;
	case 15:
		goto loc_824989FC;
	case 16:
		goto loc_824989F4;
	case 17:
		goto loc_824989FC;
	case 18:
		goto loc_824989FC;
	case 19:
		goto loc_824989FC;
	case 20:
		goto loc_824989FC;
	case 21:
		goto loc_824989FC;
	case 22:
		goto loc_824989F4;
	case 23:
		goto loc_824989EC;
	default:
		return;
	}
loc_824989EC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82498a18
	goto loc_82498A18;
loc_824989F4:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82498a18
	goto loc_82498A18;
loc_824989FC:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82498a18
	goto loc_82498A18;
loc_82498A04:
	// cmplwi cr6,r10,31
	cr6.compare<uint32_t>(ctx.r10.u32, 31, xer);
	// blt cr6,0x82498a18
	if (cr6.lt) goto loc_82498A18;
	// cmplwi cr6,r10,44
	cr6.compare<uint32_t>(ctx.r10.u32, 44, xer);
	// bgt cr6,0x82498a18
	if (cr6.gt) goto loc_82498A18;
	// li r11,6
	ctx.r11.s64 = 6;
loc_82498A18:
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-16248
	ctx.r10.s64 = ctx.r10.s64 + -16248;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// rlwinm r11,r10,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r11,r11,0,30,23
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFF03;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
loc_82498A40:
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
loc_82498A44:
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

__attribute__((alias("__imp__sub_82498A5C"))) PPC_WEAK_FUNC(sub_82498A5C);
PPC_FUNC_IMPL(__imp__sub_82498A5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498A60"))) PPC_WEAK_FUNC(sub_82498A60);
PPC_FUNC_IMPL(__imp__sub_82498A60) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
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
	// beq 0x82498b70
	if (cr0.eq) goto loc_82498B70;
	// lbz r11,104(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 104);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498b70
	if (!cr0.eq) goto loc_82498B70;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r11,r11,21056
	ctx.r11.s64 = ctx.r11.s64 + 21056;
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82498b70
	if (cr6.eq) goto loc_82498B70;
	// lwz r3,76(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// bl 0x82311ab8
	ctx.lr = 0x82498AC0;
	sub_82311AB8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82498b70
	if (!cr0.eq) goto loc_82498B70;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4275
	ctx.r4.s64 = 4275;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r7,-30648(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498AE0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498af0
	if (cr0.eq) goto loc_82498AF0;
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498AF0:
	// li r4,4276
	ctx.r4.s64 = 4276;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498AFC;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b0c
	if (cr0.eq) goto loc_82498B0C;
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498B0C:
	// li r4,4278
	ctx.r4.s64 = 4278;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498B18;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b28
	if (cr0.eq) goto loc_82498B28;
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x82498b40
	goto loc_82498B40;
loc_82498B28:
	// li r4,4277
	ctx.r4.s64 = 4277;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498B34;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498b40
	if (cr0.eq) goto loc_82498B40;
	// li r31,9
	ctx.r31.s64 = 9;
loc_82498B40:
	// bl 0x82330c78
	ctx.lr = 0x82498B44;
	sub_82330C78(ctx, base);
	// lwz r11,368(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 368);
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// beq cr6,0x82498b68
	if (cr6.eq) goto loc_82498B68;
	// lis r11,-25080
	ctx.r11.s64 = -1643642880;
	// stw r31,368(r3)
	PPC_STORE_U32(ctx.r3.u32 + 368, ctx.r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// ori r11,r11,40236
	ctx.r11.u64 = ctx.r11.u64 | 40236;
	// stb r10,356(r3)
	PPC_STORE_U8(ctx.r3.u32 + 356, ctx.r10.u8);
	// stw r11,352(r3)
	PPC_STORE_U32(ctx.r3.u32 + 352, ctx.r11.u32);
loc_82498B68:
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,104(r30)
	PPC_STORE_U8(ctx.r30.u32 + 104, ctx.r11.u8);
loc_82498B70:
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

__attribute__((alias("__imp__sub_82498B88"))) PPC_WEAK_FUNC(sub_82498B88);
PPC_FUNC_IMPL(__imp__sub_82498B88) {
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
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r10,13138(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13138);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82498c3c
	if (!cr0.eq) goto loc_82498C3C;
	// lbz r10,1994(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1994);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82498c18
	if (cr0.eq) goto loc_82498C18;
	// lbz r11,13139(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13139);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c18
	if (cr0.eq) goto loc_82498C18;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498BDC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498bf0
	if (cr0.eq) goto loc_82498BF0;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x824806a8
	ctx.lr = 0x82498BF0;
	sub_824806A8(ctx, base);
loc_82498BF0:
	// li r4,7
	ctx.r4.s64 = 7;
	// lwz r3,-30668(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498BFC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// lbz r11,106(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 106);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x82498c58
	goto loc_82498C58;
loc_82498C18:
	// lwz r11,112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82498c60
	if (cr6.eq) goto loc_82498C60;
	// lbz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 116);
	// rotlwi r10,r10,2
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
loc_82498C3C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,8
	ctx.r4.s64 = 8;
	// lwz r3,-30668(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30668);
	// bl 0x82480740
	ctx.lr = 0x82498C4C;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82498c60
	if (cr0.eq) goto loc_82498C60;
	// li r3,8
	ctx.r3.s64 = 8;
loc_82498C58:
	// li r4,2000
	ctx.r4.s64 = 2000;
	// bl 0x824806a8
	ctx.lr = 0x82498C60;
	sub_824806A8(ctx, base);
loc_82498C60:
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

__attribute__((alias("__imp__sub_82498C78"))) PPC_WEAK_FUNC(sub_82498C78);
PPC_FUNC_IMPL(__imp__sub_82498C78) {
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
	// lbz r11,105(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82498ca0
	if (!cr0.eq) goto loc_82498CA0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82498ddc
	goto loc_82498DDC;
loc_82498CA0:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498dd8
	if (!cr0.eq) goto loc_82498DD8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,4153
	ctx.r4.s64 = 4153;
	// lwz r6,-30648(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30648);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498CBC;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// beq 0x82498dc0
	if (cr0.eq) goto loc_82498DC0;
	// li r4,4317
	ctx.r4.s64 = 4317;
	// bl 0x8248d7c0
	ctx.lr = 0x82498CD0;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498cf8
	if (cr0.eq) goto loc_82498CF8;
	// lwz r11,92(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 92);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x82498cf0
	if (!cr6.eq) goto loc_82498CF0;
	// ori r7,r7,50
	ctx.r7.u64 = ctx.r7.u64 | 50;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498CF0:
	// ori r7,r7,49
	ctx.r7.u64 = ctx.r7.u64 | 49;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498CF8:
	// li r4,4318
	ctx.r4.s64 = 4318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D04;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d18
	if (cr0.eq) goto loc_82498D18;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,53
	ctx.r7.u64 = ctx.r7.u64 | 53;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D18:
	// li r4,4320
	ctx.r4.s64 = 4320;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D24;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d38
	if (cr0.eq) goto loc_82498D38;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,59
	ctx.r7.u64 = ctx.r7.u64 | 59;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D38:
	// li r4,4277
	ctx.r4.s64 = 4277;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D44;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d58
	if (cr0.eq) goto loc_82498D58;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,56
	ctx.r7.u64 = ctx.r7.u64 | 56;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D58:
	// li r4,4315
	ctx.r4.s64 = 4315;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D64;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d78
	if (cr0.eq) goto loc_82498D78;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,54
	ctx.r7.u64 = ctx.r7.u64 | 54;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D78:
	// li r4,4316
	ctx.r4.s64 = 4316;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498D84;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498d98
	if (cr0.eq) goto loc_82498D98;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,52
	ctx.r7.u64 = ctx.r7.u64 | 52;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498D98:
	// li r4,4322
	ctx.r4.s64 = 4322;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8248d7c0
	ctx.lr = 0x82498DA4;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// beq 0x82498db8
	if (cr0.eq) goto loc_82498DB8;
	// ori r7,r7,55
	ctx.r7.u64 = ctx.r7.u64 | 55;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498DB8:
	// ori r7,r7,51
	ctx.r7.u64 = ctx.r7.u64 | 51;
	// b 0x82498dd8
	goto loc_82498DD8;
loc_82498DC0:
	// li r4,4149
	ctx.r4.s64 = 4149;
	// bl 0x8248d7c0
	ctx.lr = 0x82498DC8;
	sub_8248D7C0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498dd8
	if (cr0.eq) goto loc_82498DD8;
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// ori r7,r7,57
	ctx.r7.u64 = ctx.r7.u64 | 57;
loc_82498DD8:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
loc_82498DDC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82498DEC"))) PPC_WEAK_FUNC(sub_82498DEC);
PPC_FUNC_IMPL(__imp__sub_82498DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498DF0"))) PPC_WEAK_FUNC(sub_82498DF0);
PPC_FUNC_IMPL(__imp__sub_82498DF0) {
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
	// bl 0x82498e48
	ctx.lr = 0x82498E10;
	sub_82498E48(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82498e28
	if (cr0.eq) goto loc_82498E28;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82498e28
	if (cr6.eq) goto loc_82498E28;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82498E28;
	sub_82A10550(ctx, base);
loc_82498E28:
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

__attribute__((alias("__imp__sub_82498E44"))) PPC_WEAK_FUNC(sub_82498E44);
PPC_FUNC_IMPL(__imp__sub_82498E44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82498E48"))) PPC_WEAK_FUNC(sub_82498E48);
PPC_FUNC_IMPL(__imp__sub_82498E48) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// addi r11,r11,16408
	ctx.r11.s64 = ctx.r11.s64 + 16408;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82480288
	ctx.lr = 0x82498E74;
	sub_82480288(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82498E7C;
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

__attribute__((alias("__imp__sub_82498E90"))) PPC_WEAK_FUNC(sub_82498E90);
PPC_FUNC_IMPL(__imp__sub_82498E90) {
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
	// stw r4,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r4.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,512
	ctx.r3.s64 = 512;
	// bl 0x821b0158
	ctx.lr = 0x82498EB4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82498ec8
	if (cr0.eq) goto loc_82498EC8;
	// bl 0x824df0e0
	ctx.lr = 0x82498EC0;
	sub_824DF0E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x82498ecc
	goto loc_82498ECC;
loc_82498EC8:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82498ECC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82498edc
	if (!cr6.eq) goto loc_82498EDC;
loc_82498ED4:
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82498f20
	goto loc_82498F20;
loc_82498EDC:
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
	ctx.lr = 0x82498EF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82498f14
	if (!cr0.eq) goto loc_82498F14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82498F10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82498ed4
	goto loc_82498ED4;
loc_82498F14:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82498F20;
	sub_821B1B88(ctx, base);
loc_82498F20:
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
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

__attribute__((alias("__imp__sub_82498F40"))) PPC_WEAK_FUNC(sub_82498F40);
PPC_FUNC_IMPL(__imp__sub_82498F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82498F48;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r30,4
	ctx.r30.s64 = 4;
	// lwz r27,32496(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// lwz r25,-30676(r10)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// li r24,5
	ctx.r24.s64 = 5;
	// li r23,8
	ctx.r23.s64 = 8;
loc_82498F74:
	// addi r11,r31,1033
	ctx.r11.s64 = ctx.r31.s64 + 1033;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r21,r11,r25
	ctx.r21.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r25.u32);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// bl 0x8227cb98
	ctx.lr = 0x82498F8C;
	sub_8227CB98(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x8227d840
	ctx.lr = 0x82498F98;
	sub_8227D840(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8227cf10
	ctx.lr = 0x82498FA8;
	sub_8227CF10(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82499034
	if (!cr6.eq) goto loc_82499034;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x82498ff0
	if (cr6.lt) goto loc_82498FF0;
	// beq cr6,0x82498fe8
	if (cr6.eq) goto loc_82498FE8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// beq cr6,0x82498fe0
	if (cr6.eq) goto loc_82498FE0;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82499010
	if (!cr6.eq) goto loc_82499010;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// bne cr6,0x82499010
	if (!cr6.eq) goto loc_82499010;
	// li r30,6
	ctx.r30.s64 = 6;
	// b 0x82499034
	goto loc_82499034;
loc_82498FE0:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// b 0x82499034
	goto loc_82499034;
loc_82498FE8:
	// li r30,7
	ctx.r30.s64 = 7;
	// b 0x82499034
	goto loc_82499034;
loc_82498FF0:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499030
	if (cr6.lt) goto loc_82499030;
	// beq cr6,0x82499028
	if (cr6.eq) goto loc_82499028;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82499020
	if (cr6.eq) goto loc_82499020;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82499018
	if (cr6.eq) goto loc_82499018;
loc_82499010:
	// li r30,4
	ctx.r30.s64 = 4;
	// b 0x82499034
	goto loc_82499034;
loc_82499018:
	// li r30,2
	ctx.r30.s64 = 2;
	// b 0x82499034
	goto loc_82499034;
loc_82499020:
	// mr r30,r24
	ctx.r30.u64 = ctx.r24.u64;
	// b 0x82499034
	goto loc_82499034;
loc_82499028:
	// li r30,3
	ctx.r30.s64 = 3;
	// b 0x82499034
	goto loc_82499034;
loc_82499030:
	// li r30,1
	ctx.r30.s64 = 1;
loc_82499034:
	// clrlwi r11,r28,16
	ctx.r11.u64 = ctx.r28.u32 & 0xFFFF;
	// cmplwi cr6,r11,40
	cr6.compare<uint32_t>(ctx.r11.u32, 40, xer);
	// bne cr6,0x82499050
	if (!cr6.eq) goto loc_82499050;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82499048:
	// stwx r23,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r23.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_82499050:
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(ctx.r11.u32, 45, xer);
	// bne cr6,0x82499068
	if (!cr6.eq) goto loc_82499068;
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_82499060:
	// stwx r22,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r22.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_82499068:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x824990e8
	if (cr6.lt) goto loc_824990E8;
	// beq cr6,0x824990e0
	if (cr6.eq) goto loc_824990E0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824990d8
	if (cr6.lt) goto loc_824990D8;
	// beq cr6,0x824990d0
	if (cr6.eq) goto loc_824990D0;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x824990b8
	if (cr6.lt) goto loc_824990B8;
	// beq cr6,0x824990b0
	if (cr6.eq) goto loc_824990B0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x824990a8
	if (!cr6.eq) goto loc_824990A8;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82499060
	if (cr6.eq) goto loc_82499060;
loc_824990A8:
	// stwx r24,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r24.u32);
	// b 0x824990f8
	goto loc_824990F8;
loc_824990B0:
	// li r9,7
	ctx.r9.s64 = 7;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990B8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82499048
	if (cr6.eq) goto loc_82499048;
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x824990f4
	goto loc_824990F4;
loc_824990D0:
	// li r9,6
	ctx.r9.s64 = 6;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990D8:
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990E0:
	// li r9,3
	ctx.r9.s64 = 3;
	// b 0x824990ec
	goto loc_824990EC;
loc_824990E8:
	// li r9,1
	ctx.r9.s64 = 1;
loc_824990EC:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_824990F4:
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
loc_824990F8:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// blt cr6,0x82498f74
	if (cr6.lt) goto loc_82498F74;
	// lwz r11,84(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-31947
	ctx.r9.s64 = -2093678592;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r10,16192
	ctx.r6.s64 = ctx.r10.s64 + 16192;
	// lwz r5,84(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r10,-31951
	ctx.r10.s64 = -2093940736;
	// addi r4,r9,-19924
	ctx.r4.s64 = ctx.r9.s64 + -19924;
	// addi r31,r10,-3224
	ctx.r31.s64 = ctx.r10.s64 + -3224;
	// lwz r10,-19924(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -19924);
	// rlwinm r8,r30,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r6
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// addi r11,r11,16336
	ctx.r11.s64 = ctx.r11.s64 + 16336;
	// stw r10,368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 368, ctx.r10.u32);
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// stw r9,364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 364, ctx.r9.u32);
	// addi r6,r6,16208
	ctx.r6.s64 = ctx.r6.s64 + 16208;
	// lwz r10,84(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 84);
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r29,r9,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r5,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwz r9,8(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r8,12(r4)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r4.u32 + 12);
	// stw r10,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r10.u32);
	// lwzx r10,r5,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r30.u32);
	// lwzx r7,r29,r6
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r6.u32);
	// stw r11,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r11.u32);
	// stw r9,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r9.u32);
	// stw r8,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r8.u32);
	// stw r10,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r10.u32);
	// stw r7,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r7.u32);
	// bl 0x82311828
	ctx.lr = 0x824991A0;
	sub_82311828(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824991A8"))) PPC_WEAK_FUNC(sub_824991A8);
PPC_FUNC_IMPL(__imp__sub_824991A8) {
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
	// lwz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824991e0
	if (cr6.eq) goto loc_824991E0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824991D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x824991e4
	if (cr0.eq) goto loc_824991E4;
loc_824991E0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824991E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_824991F4"))) PPC_WEAK_FUNC(sub_824991F4);
PPC_FUNC_IMPL(__imp__sub_824991F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824991F8"))) PPC_WEAK_FUNC(sub_824991F8);
PPC_FUNC_IMPL(__imp__sub_824991F8) {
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
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-26
	xer.ca = ctx.r11.u32 > 25;
	ctx.r11.s64 = ctx.r11.s64 + -26;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499284
	if (cr0.eq) goto loc_82499284;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499254
	if (cr6.eq) goto loc_82499254;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// ori r10,r10,15
	ctx.r10.u64 = ctx.r10.u64 | 15;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82499298
	if (cr6.eq) goto loc_82499298;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// ori r10,r10,20458
	ctx.r10.u64 = ctx.r10.u64 | 20458;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824992a4
	if (!cr6.eq) goto loc_824992A4;
	// bl 0x824992d8
	ctx.lr = 0x82499250;
	sub_824992D8(ctx, base);
	// b 0x824992a4
	goto loc_824992A4;
loc_82499254:
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,340
	ctx.r3.u64 = ctx.r3.u64 | 340;
	// bl 0x82480288
	ctx.lr = 0x82499260;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,224
	ctx.r3.u64 = ctx.r3.u64 | 224;
	// bl 0x82480288
	ctx.lr = 0x8249926C;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,376
	ctx.r3.u64 = ctx.r3.u64 | 376;
	// bl 0x82480288
	ctx.lr = 0x82499278;
	sub_82480288(ctx, base);
	// lis r3,-28672
	ctx.r3.s64 = -1879048192;
	// ori r3,r3,234
	ctx.r3.u64 = ctx.r3.u64 | 234;
	// b 0x824992a0
	goto loc_824992A0;
loc_82499284:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 120);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824992a4
	if (cr0.eq) goto loc_824992A4;
loc_82499298:
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// ori r3,r3,279
	ctx.r3.u64 = ctx.r3.u64 | 279;
loc_824992A0:
	// bl 0x82480288
	ctx.lr = 0x824992A4;
	sub_82480288(ctx, base);
loc_824992A4:
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x824992bc
	if (!cr0.eq) goto loc_824992BC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1558
	ctx.lr = 0x824992BC;
	sub_821B1558(ctx, base);
loc_824992BC:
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

__attribute__((alias("__imp__sub_824992D8"))) PPC_WEAK_FUNC(sub_824992D8);
PPC_FUNC_IMPL(__imp__sub_824992D8) {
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
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499308
	if (cr6.lt) goto loc_82499308;
	// beq cr6,0x8249932c
	if (cr6.eq) goto loc_8249932C;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
loc_82499308:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499380
	if (cr0.eq) goto loc_82499380;
	// lwz r10,92(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82499380
	if (!cr6.eq) goto loc_82499380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ddfb8
	ctx.lr = 0x82499324;
	sub_824DDFB8(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_8249932C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499350
	if (cr0.eq) goto loc_82499350;
	// lwz r10,96(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82499350
	if (!cr6.eq) goto loc_82499350;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824de670
	ctx.lr = 0x82499348;
	sub_824DE670(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_82499350:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
	// lwz r3,96(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824993ac
	if (cr6.eq) goto loc_824993AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x824993ac
	goto loc_824993AC;
loc_82499380:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x824993ac
	if (!cr6.eq) goto loc_824993AC;
	// lwz r3,92(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824993ac
	if (cr6.eq) goto loc_824993AC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824993A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
loc_824993AC:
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

__attribute__((alias("__imp__sub_824993C0"))) PPC_WEAK_FUNC(sub_824993C0);
PPC_FUNC_IMPL(__imp__sub_824993C0) {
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
	// bl 0x82499418
	ctx.lr = 0x824993E0;
	sub_82499418(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824993f8
	if (cr0.eq) goto loc_824993F8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824993f8
	if (cr6.eq) goto loc_824993F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824993F8;
	sub_82A10550(ctx, base);
loc_824993F8:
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

__attribute__((alias("__imp__sub_82499414"))) PPC_WEAK_FUNC(sub_82499414);
PPC_FUNC_IMPL(__imp__sub_82499414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499418"))) PPC_WEAK_FUNC(sub_82499418);
PPC_FUNC_IMPL(__imp__sub_82499418) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499420;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r27,0
	ctx.r27.s64 = 0;
	// addi r11,r11,16436
	ctx.r11.s64 = ctx.r11.s64 + 16436;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// beq cr6,0x8249945c
	if (cr6.eq) goto loc_8249945C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499458;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r27,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r27.u32);
loc_8249945C:
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r28,r11,21152
	ctx.r28.s64 = ctx.r11.s64 + 21152;
loc_8249946C:
	// lwz r31,0(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x824994b0
	if (cr6.eq) goto loc_824994B0;
	// lwz r11,-88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499490
	if (!cr6.eq) goto loc_82499490;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// lbz r3,33(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x823119b8
	ctx.lr = 0x82499490;
	sub_823119B8(ctx, base);
loc_82499490:
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x824994a4
	if (!cr6.eq) goto loc_824994A4;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_824994A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x824994AC;
	sub_82A10550(ctx, base);
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
loc_824994B0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x8249946c
	if (!cr0.eq) goto loc_8249946C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,-30628(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30628, ctx.r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824994D0"))) PPC_WEAK_FUNC(sub_824994D0);
PPC_FUNC_IMPL(__imp__sub_824994D0) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824994f4
	if (!cr6.eq) goto loc_824994F4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-30628(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30628);
	// b 0x824995c8
	goto loc_824995C8;
loc_824994F4:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r3,-30628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30628);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x824995c8
	if (!cr6.eq) goto loc_824995C8;
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x8249950C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249957c
	if (cr0.eq) goto loc_8249957C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,16436
	ctx.r9.s64 = ctx.r11.s64 + 16436;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
loc_82499528:
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// addi r8,r11,5
	ctx.r8.s64 = ctx.r11.s64 + 5;
	// addi r7,r11,14
	ctx.r7.s64 = ctx.r11.s64 + 14;
	// addi r6,r11,8
	ctx.r6.s64 = ctx.r11.s64 + 8;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r3
	ctx.r4.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r5,r11,1
	ctx.r5.s64 = ctx.r11.s64 + 1;
	// stwx r10,r9,r3
	PPC_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r10.u32);
	// stwx r10,r8,r3
	PPC_STORE_U32(ctx.r8.u32 + ctx.r3.u32, ctx.r10.u32);
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// sthx r10,r7,r3
	PPC_STORE_U16(ctx.r7.u32 + ctx.r3.u32, ctx.r10.u16);
	// stwx r10,r6,r3
	PPC_STORE_U32(ctx.r6.u32 + ctx.r3.u32, ctx.r10.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// stb r10,40(r4)
	PPC_STORE_U8(ctx.r4.u32 + 40, ctx.r10.u8);
	// blt cr6,0x82499528
	if (cr6.lt) goto loc_82499528;
	// stw r10,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// b 0x82499580
	goto loc_82499580;
loc_8249957C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82499580:
	// stw r3,-30628(r31)
	PPC_STORE_U32(ctx.r31.u32 + -30628, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824995c4
	if (cr6.eq) goto loc_824995C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249959C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-30628(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30628);
	// bne 0x824995c8
	if (!cr0.eq) goto loc_824995C8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824995c4
	if (cr6.eq) goto loc_824995C4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824995C4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_824995C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824995C8:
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

__attribute__((alias("__imp__sub_824995DC"))) PPC_WEAK_FUNC(sub_824995DC);
PPC_FUNC_IMPL(__imp__sub_824995DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_824995E0"))) PPC_WEAK_FUNC(sub_824995E0);
PPC_FUNC_IMPL(__imp__sub_824995E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82499618
	if (cr6.eq) goto loc_82499618;
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addi r10,r10,-7
	ctx.r10.s64 = ctx.r10.s64 + -7;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm. r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82499618
	if (!cr0.eq) goto loc_82499618;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82499628
	goto loc_82499628;
loc_82499618:
	// lbz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82499628:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 & ctx.r3.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249963C"))) PPC_WEAK_FUNC(sub_8249963C);
PPC_FUNC_IMPL(__imp__sub_8249963C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499640"))) PPC_WEAK_FUNC(sub_82499640);
PPC_FUNC_IMPL(__imp__sub_82499640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82499648;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r26,1
	ctx.r26.s64 = 1;
	// addi r31,r3,4
	ctx.r31.s64 = ctx.r3.s64 + 4;
	// li r29,2
	ctx.r29.s64 = 2;
	// addi r28,r11,21152
	ctx.r28.s64 = ctx.r11.s64 + 21152;
loc_82499664:
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x824996ac
	if (cr6.eq) goto loc_824996AC;
	// lwz r11,-88(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499688
	if (!cr6.eq) goto loc_82499688;
	// li r4,2000
	ctx.r4.s64 = 2000;
	// lbz r3,33(r30)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// bl 0x823119b8
	ctx.lr = 0x82499688;
	sub_823119B8(ctx, base);
loc_82499688:
	// lbz r11,33(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x8249969c
	if (!cr6.eq) goto loc_8249969C;
	// li r11,100
	ctx.r11.s64 = 100;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_8249969C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x824996A4;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_824996AC:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82499664
	if (!cr0.eq) goto loc_82499664;
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824996ec
	if (cr6.eq) goto loc_824996EC;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824996e8
	if (cr6.eq) goto loc_824996E8;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r11,r11,-7
	ctx.r11.s64 = ctx.r11.s64 + -7;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm. r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x824996ec
	if (cr0.eq) goto loc_824996EC;
loc_824996E8:
	// li r26,1
	ctx.r26.s64 = 1;
loc_824996EC:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_824996F8"))) PPC_WEAK_FUNC(sub_824996F8);
PPC_FUNC_IMPL(__imp__sub_824996F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499700;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82499728
	if (cr6.eq) goto loc_82499728;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8249974c
	if (cr6.eq) goto loc_8249974C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82499768
	if (cr6.eq) goto loc_82499768;
	// b 0x82499808
	goto loc_82499808;
loc_82499728:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8249973C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499808
	if (cr0.eq) goto loc_82499808;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_8249974C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499760;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r11.u32);
loc_82499768:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499808
	if (cr6.eq) goto loc_82499808;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r31,r29,4
	ctx.r31.s64 = ctx.r29.s64 + 4;
	// addi r28,r29,28
	ctx.r28.s64 = ctx.r29.s64 + 28;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
loc_82499788:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x824997f4
	if (cr6.eq) goto loc_824997F4;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x824997d8
	if (cr0.eq) goto loc_824997D8;
	// lwz r3,-30668(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -30668);
	// lbz r4,33(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x824997AC;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824997d8
	if (!cr0.eq) goto loc_824997D8;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// sth r11,0(r28)
	PPC_STORE_U16(ctx.r28.u32 + 0, ctx.r11.u16);
	// bne 0x824997d8
	if (!cr0.eq) goto loc_824997D8;
	// clrlwi r4,r30,24
	ctx.r4.u64 = ctx.r30.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82499aa8
	ctx.lr = 0x824997D8;
	sub_82499AA8(ctx, base);
loc_824997D8:
	// xori r11,r30,1
	ctx.r11.u64 = ctx.r30.u64 ^ 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r29
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x824e5b00
	ctx.lr = 0x824997F0;
	sub_824E5B00(ctx, base);
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
loc_824997F4:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,2
	ctx.r28.s64 = ctx.r28.s64 + 2;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82499788
	if (cr6.lt) goto loc_82499788;
loc_82499808:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499810"))) PPC_WEAK_FUNC(sub_82499810);
PPC_FUNC_IMPL(__imp__sub_82499810) {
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
	// bl 0x824e60e8
	ctx.lr = 0x82499828;
	sub_824E60E8(ctx, base);
	// li r7,2
	ctx.r7.s64 = 2;
	// stw r3,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r3.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r6,r31,40
	ctx.r6.s64 = ctx.r31.s64 + 40;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r8,r31,26
	ctx.r8.s64 = ctx.r31.s64 + 26;
	// addi r11,r31,28
	ctx.r11.s64 = ctx.r31.s64 + 28;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82499848:
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r9,-24(r11)
	PPC_STORE_U32(ctx.r11.u32 + -24, ctx.r9.u32);
	// stw r7,-8(r11)
	PPC_STORE_U32(ctx.r11.u32 + -8, ctx.r7.u32);
	// sthu r9,2(r8)
	ea = 2 + ctx.r8.u32;
	PPC_STORE_U16(ea, ctx.r9.u16);
	ctx.r8.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r9,r6,r10
	PPC_STORE_U8(ctx.r6.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82499848
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82499848;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82499888"))) PPC_WEAK_FUNC(sub_82499888);
PPC_FUNC_IMPL(__imp__sub_82499888) {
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
	ctx.lr = 0x82499890;
	__savegprlr_24(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,16(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30656);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// lwz r10,-30676(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
	// stw r31,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r31.u32);
	// lhz r11,90(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 90);
	// lhz r30,2066(r10)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2066);
	// clrlwi r29,r11,24
	ctx.r29.u64 = ctx.r11.u32 & 0xFF;
	// stw r31,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r31.u32);
	// stw r31,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r31.u32);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// subfc r11,r8,r29
	xer.ca = ctx.r29.u32 >= ctx.r8.u32;
	ctx.r11.s64 = ctx.r29.s64 - ctx.r8.s64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// clrlwi r6,r11,31
	ctx.r6.u64 = ctx.r11.u32 & 0x1;
	// bl 0x824e6200
	ctx.lr = 0x824998FC;
	sub_824E6200(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a12c20
	ctx.lr = 0x8249990C;
	sub_82A12C20(ctx, base);
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x82499a30
	if (cr6.lt) goto loc_82499A30;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// clrlwi r24,r30,16
	ctx.r24.u64 = ctx.r30.u32 & 0xFFFF;
	// lwz r26,32512(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// lwz r28,32464(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
loc_82499930:
	// cmplwi cr6,r24,4096
	cr6.compare<uint32_t>(ctx.r24.u32, 4096, xer);
	// bne cr6,0x82499944
	if (!cr6.eq) goto loc_82499944;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
loc_8249993C:
	// addi r4,r11,16944
	ctx.r4.s64 = ctx.r11.s64 + 16944;
	// b 0x82499964
	goto loc_82499964;
loc_82499944:
	// cmplwi cr6,r24,4097
	cr6.compare<uint32_t>(ctx.r24.u32, 4097, xer);
	// bne cr6,0x82499954
	if (!cr6.eq) goto loc_82499954;
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x8249993c
	goto loc_8249993C;
loc_82499954:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r26,8
	ctx.r3.s64 = ctx.r26.s64 + 8;
	// bl 0x822804e8
	ctx.lr = 0x82499960;
	sub_822804E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82499964:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// li r5,156
	ctx.r5.s64 = 156;
	// bl 0x82a12c20
	ctx.lr = 0x82499970;
	sub_82A12C20(ctx, base);
	// mulli r11,r29,17
	ctx.r11.s64 = ctx.r29.s64 * 17;
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82499a24
	if (cr0.eq) goto loc_82499A24;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(ctx.r29.s32, 4, xer);
	// beq cr6,0x824999b4
	if (cr6.eq) goto loc_824999B4;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// beq cr6,0x824999ac
	if (cr6.eq) goto loc_824999AC;
	// addi r11,r29,-6
	ctx.r11.s64 = ctx.r29.s64 + -6;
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
	// b 0x824999b8
	goto loc_824999B8;
loc_824999AC:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x824999b8
	goto loc_824999B8;
loc_824999B4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_824999B8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82499a00
	if (cr6.lt) goto loc_82499A00;
	// beq cr6,0x824999f0
	if (cr6.eq) goto loc_824999F0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x824999e0
	if (cr6.lt) goto loc_824999E0;
	// bne cr6,0x82499a24
	if (!cr6.eq) goto loc_82499A24;
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,6
	ctx.r11.u64 = ctx.r11.u64 | 6;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_824999E0:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,5
	ctx.r11.u64 = ctx.r11.u64 | 5;
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_824999F0:
	// lis r11,-16384
	ctx.r11.s64 = -1073741824;
	// ori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 | 4;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// b 0x82499a24
	goto loc_82499A24;
loc_82499A00:
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(ctx.r27.u32, 4, xer);
	// bge cr6,0x82499a24
	if (!cr6.lt) goto loc_82499A24;
	// rlwinm r11,r27,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// addis r9,r27,-16384
	ctx.r9.s64 = ctx.r27.s64 + -1073741824;
	// stwx r9,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
	// stw r27,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r27.u32);
loc_82499A24:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,7
	cr6.compare<int32_t>(ctx.r29.s32, 7, xer);
	// blt cr6,0x82499930
	if (cr6.lt) goto loc_82499930;
loc_82499A30:
	// li r3,88
	ctx.r3.s64 = 88;
	// bl 0x821b0158
	ctx.lr = 0x82499A38;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82499a64
	if (cr0.eq) goto loc_82499A64;
	// lwz r11,144(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 144);
	// li r4,0
	ctx.r4.s64 = 0;
	// ld r5,112(r1)
	ctx.r5.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r9,r11,32,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r6,120(r1)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// ld r7,128(r1)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// ld r8,136(r1)
	ctx.r8.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// bl 0x824e5978
	ctx.lr = 0x82499A60;
	sub_824E5978(ctx, base);
	// b 0x82499a68
	goto loc_82499A68;
loc_82499A64:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82499A68:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r3,4(r25)
	PPC_STORE_U32(ctx.r25.u32 + 4, ctx.r3.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82499A78;
	sub_82A12C20(ctx, base);
	// lwz r3,16(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82499a9c
	if (cr6.eq) goto loc_82499A9C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82499A98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,16(r25)
	PPC_STORE_U32(ctx.r25.u32 + 16, ctx.r31.u32);
loc_82499A9C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499AA8"))) PPC_WEAK_FUNC(sub_82499AA8);
PPC_FUNC_IMPL(__imp__sub_82499AA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82499AB0;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r21,0
	ctx.r21.s64 = 0;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// mr r22,r4
	ctx.r22.u64 = ctx.r4.u64;
	// addi r25,r3,28
	ctx.r25.s64 = ctx.r3.s64 + 28;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// addi r29,r3,4
	ctx.r29.s64 = ctx.r3.s64 + 4;
	// li r23,1
	ctx.r23.s64 = 1;
	// lis r24,-31919
	ctx.r24.s64 = -2091843584;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// addi r27,r11,-19716
	ctx.r27.s64 = ctx.r11.s64 + -19716;
loc_82499ADC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499b48
	if (cr6.eq) goto loc_82499B48;
	// clrlwi r11,r22,24
	ctx.r11.u64 = ctx.r22.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499afc
	if (cr6.eq) goto loc_82499AFC;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(ctx.r28.s32, ctx.r11.s32, xer);
	// bne cr6,0x82499b48
	if (!cr6.eq) goto loc_82499B48;
loc_82499AFC:
	// bl 0x82305bc8
	ctx.lr = 0x82499B00;
	sub_82305BC8(ctx, base);
	// lwz r11,-30676(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30676);
	// lwz r10,16(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r31,0(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r11,r11,9,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwzx r30,r10,r27
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	// beq 0x82499b28
	if (cr0.eq) goto loc_82499B28;
	// stb r21,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r21.u8);
	// b 0x82499b44
	goto loc_82499B44;
loc_82499B28:
	// lwz r3,-30668(r24)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r24.u32 + -30668);
	// lbz r4,33(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// bl 0x82480740
	ctx.lr = 0x82499B34;
	sub_82480740(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stb r23,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r23.u8);
	// bne 0x82499b44
	if (!cr0.eq) goto loc_82499B44;
	// sth r30,82(r31)
	PPC_STORE_U16(ctx.r31.u32 + 82, ctx.r30.u16);
loc_82499B44:
	// sth r21,0(r25)
	PPC_STORE_U16(ctx.r25.u32 + 0, ctx.r21.u16);
loc_82499B48:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r25,r25,2
	ctx.r25.s64 = ctx.r25.s64 + 2;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(ctx.r28.s32, 2, xer);
	// blt cr6,0x82499adc
	if (cr6.lt) goto loc_82499ADC;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499B64"))) PPC_WEAK_FUNC(sub_82499B64);
PPC_FUNC_IMPL(__imp__sub_82499B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499B68"))) PPC_WEAK_FUNC(sub_82499B68);
PPC_FUNC_IMPL(__imp__sub_82499B68) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,2
	ctx.r11.s64 = 2;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r9,r3,28
	ctx.r9.s64 = ctx.r3.s64 + 28;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// addi r8,r3,4
	ctx.r8.s64 = ctx.r3.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82499B80:
	// lwz r7,0(r8)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82499bbc
	if (cr6.eq) goto loc_82499BBC;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82499ba0
	if (cr6.eq) goto loc_82499BA0;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x82499bbc
	if (!cr6.eq) goto loc_82499BBC;
loc_82499BA0:
	// lbz r11,34(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 34);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82499bb8
	if (!cr6.eq) goto loc_82499BB8;
	// li r11,2000
	ctx.r11.s64 = 2000;
	// stb r6,34(r7)
	PPC_STORE_U8(ctx.r7.u32 + 34, ctx.r6.u8);
	// sth r11,84(r7)
	PPC_STORE_U16(ctx.r7.u32 + 84, ctx.r11.u16);
loc_82499BB8:
	// sth r6,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r6.u16);
loc_82499BBC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82499b80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82499B80;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82499BD0"))) PPC_WEAK_FUNC(sub_82499BD0);
PPC_FUNC_IMPL(__imp__sub_82499BD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82499BD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82499b68
	ctx.lr = 0x82499BEC;
	sub_82499B68(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r28,r11,-19716
	ctx.r28.s64 = ctx.r11.s64 + -19716;
loc_82499BF8:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499c40
	if (cr6.eq) goto loc_82499C40;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bne cr6,0x82499c40
	if (!cr6.eq) goto loc_82499C40;
	// clrlwi. r31,r27,24
	ctx.r31.u64 = ctx.r27.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82499c38
	if (cr0.eq) goto loc_82499C38;
	// bl 0x82305bc8
	ctx.lr = 0x82499C20;
	sub_82305BC8(ctx, base);
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// mullw r11,r11,r31
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r31.s32);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// b 0x82499c3c
	goto loc_82499C3C;
loc_82499C38:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82499C3C:
	// sth r11,28(r30)
	PPC_STORE_U16(ctx.r30.u32 + 28, ctx.r11.u16);
loc_82499C40:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82499bf8
	if (cr6.lt) goto loc_82499BF8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499C54"))) PPC_WEAK_FUNC(sub_82499C54);
PPC_FUNC_IMPL(__imp__sub_82499C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82499C58"))) PPC_WEAK_FUNC(sub_82499C58);
PPC_FUNC_IMPL(__imp__sub_82499C58) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82499C60;
	__savegprlr_19(ctx, base);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// bl 0x8248fb10
	ctx.lr = 0x82499C7C;
	sub_8248FB10(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248fbc0
	ctx.lr = 0x82499C8C;
	sub_8248FBC0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499e4c
	if (cr0.eq) goto loc_82499E4C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r9,r30,1033
	ctx.r9.s64 = ctx.r30.s64 + 1033;
	// lwz r29,-30676(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,32496(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32496);
	// lhzx r4,r9,r29
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r29.u32);
	// bl 0x8227ccf0
	ctx.lr = 0x82499CB8;
	sub_8227CCF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499e4c
	if (cr0.eq) goto loc_82499E4C;
	// addi r11,r30,1031
	ctx.r11.s64 = ctx.r30.s64 + 1031;
	// stw r31,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r31.u32);
	// li r10,109
	ctx.r10.s64 = 109;
	// sth r31,204(r1)
	PPC_STORE_U16(ctx.r1.u32 + 204, ctx.r31.u16);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// lis r7,256
	ctx.r7.s64 = 16777216;
	// sth r10,108(r1)
	PPC_STORE_U16(ctx.r1.u32 + 108, ctx.r10.u16);
	// sth r10,132(r1)
	PPC_STORE_U16(ctx.r1.u32 + 132, ctx.r10.u16);
	// li r10,2257
	ctx.r10.s64 = 2257;
	// ori r7,r7,635
	ctx.r7.u64 = ctx.r7.u64 | 635;
	// lis r6,256
	ctx.r6.s64 = 16777216;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lhzx r8,r11,r29
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r29.u32);
	// li r11,1248
	ctx.r11.s64 = 1248;
	// lis r5,256
	ctx.r5.s64 = 16777216;
	// stw r7,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// sth r11,144(r1)
	PPC_STORE_U16(ctx.r1.u32 + 144, ctx.r11.u16);
	// ori r10,r6,547
	ctx.r10.u64 = ctx.r6.u64 | 547;
	// sth r11,156(r1)
	PPC_STORE_U16(ctx.r1.u32 + 156, ctx.r11.u16);
	// li r11,4073
	ctx.r11.s64 = 4073;
	// ori r7,r5,554
	ctx.r7.u64 = ctx.r5.u64 | 554;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r6,4522
	ctx.r6.s64 = 4522;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lis r4,256
	ctx.r4.s64 = 16777216;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// lis r3,256
	ctx.r3.s64 = 16777216;
	// stw r6,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// lis r30,0
	ctx.r30.s64 = 0;
	// li r11,7511
	ctx.r11.s64 = 7511;
	// li r9,108
	ctx.r9.s64 = 108;
	// ori r5,r4,546
	ctx.r5.u64 = ctx.r4.u64 | 546;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// ori r6,r3,555
	ctx.r6.u64 = ctx.r3.u64 | 555;
	// sth r9,96(r1)
	PPC_STORE_U16(ctx.r1.u32 + 96, ctx.r9.u16);
	// ori r7,r30,42899
	ctx.r7.u64 = ctx.r30.u64 | 42899;
	// sth r9,120(r1)
	PPC_STORE_U16(ctx.r1.u32 + 120, ctx.r9.u16);
	// lis r29,256
	ctx.r29.s64 = 16777216;
	// stw r5,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r5.u32);
	// lis r26,0
	ctx.r26.s64 = 0;
	// stw r6,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r6.u32);
	// lis r25,256
	ctx.r25.s64 = 16777216;
	// stw r7,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r7.u32);
	// lis r23,256
	ctx.r23.s64 = 16777216;
	// li r10,9133
	ctx.r10.s64 = 9133;
	// ori r11,r29,799
	ctx.r11.u64 = ctx.r29.u64 | 799;
	// ori r9,r26,45518
	ctx.r9.u64 = ctx.r26.u64 | 45518;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// ori r5,r25,798
	ctx.r5.u64 = ctx.r25.u64 | 798;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// li r6,1250
	ctx.r6.s64 = 1250;
	// stw r9,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r9.u32);
	// ori r7,r23,803
	ctx.r7.u64 = ctx.r23.u64 | 803;
	// stw r5,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r5.u32);
	// lis r24,0
	ctx.r24.s64 = 0;
	// sth r6,168(r1)
	PPC_STORE_U16(ctx.r1.u32 + 168, ctx.r6.u16);
	// lis r22,256
	ctx.r22.s64 = 16777216;
	// stw r7,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r7.u32);
	// lis r21,0
	ctx.r21.s64 = 0;
	// lis r20,256
	ctx.r20.s64 = 16777216;
	// ori r10,r24,41142
	ctx.r10.u64 = ctx.r24.u64 | 41142;
	// li r11,852
	ctx.r11.s64 = 852;
	// li r19,136
	ctx.r19.s64 = 136;
	// stw r10,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// ori r5,r22,463
	ctx.r5.u64 = ctx.r22.u64 | 463;
	// sth r19,84(r1)
	PPC_STORE_U16(ctx.r1.u32 + 84, ctx.r19.u16);
	// ori r4,r21,36556
	ctx.r4.u64 = ctx.r21.u64 | 36556;
	// sth r9,180(r1)
	PPC_STORE_U16(ctx.r1.u32 + 180, ctx.r9.u16);
	// li r6,100
	ctx.r6.s64 = 100;
	// stw r5,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r5.u32);
	// ori r7,r20,540
	ctx.r7.u64 = ctx.r20.u64 | 540;
	// stw r4,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// sth r6,192(r1)
	PPC_STORE_U16(ctx.r1.u32 + 192, ctx.r6.u16);
	// li r11,2257
	ctx.r11.s64 = 2257;
	// stw r7,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r7.u32);
loc_82499DFC:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r28.u32, xer);
	// bne cr6,0x82499e18
	if (!cr6.eq) goto loc_82499E18;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// lhzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + ctx.r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82499e38
	if (cr6.eq) goto loc_82499E38;
loc_82499E18:
	// addi r11,r31,1
	ctx.r11.s64 = ctx.r31.s64 + 1;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mulli r10,r31,12
	ctx.r10.s64 = ctx.r31.s64 * 12;
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82499dfc
	if (!cr6.eq) goto loc_82499DFC;
	// b 0x82499e44
	goto loc_82499E44;
loc_82499E38:
	// mulli r11,r31,12
	ctx.r11.s64 = ctx.r31.s64 * 12;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lwzx r27,r11,r10
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82499E44:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// b 0x82499e50
	goto loc_82499E50;
loc_82499E4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82499E50:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82499E58"))) PPC_WEAK_FUNC(sub_82499E58);
PPC_FUNC_IMPL(__imp__sub_82499E58) {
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
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r10,r10,28
	ctx.r10.u64 = ctx.r10.u64 | 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82499f60
	if (cr6.gt) goto loc_82499F60;
	// beq cr6,0x82499ef0
	if (cr6.eq) goto loc_82499EF0;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-6
	xer.ca = ctx.r11.u32 > 5;
	ctx.r11.s64 = ctx.r11.s64 + -6;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499ee4
	if (cr0.eq) goto loc_82499EE4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82499ed8
	if (cr6.eq) goto loc_82499ED8;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x82499ec8
	if (cr6.eq) goto loc_82499EC8;
	// cmplwi cr6,r11,20
	cr6.compare<uint32_t>(ctx.r11.u32, 20, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
loc_82499EA8:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82499EAC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499b68
	ctx.lr = 0x82499EB4;
	sub_82499B68(ctx, base);
loc_82499EB4:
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
loc_82499EC8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499aa8
	ctx.lr = 0x82499ED4;
	sub_82499AA8(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499ED8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499fd0
	ctx.lr = 0x82499EE0;
	sub_82499FD0(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499EE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824996f8
	ctx.lr = 0x82499EEC;
	sub_824996F8(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499EF0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r11,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82499f3c
	if (!cr0.eq) goto loc_82499F3C;
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82499f50
	if (!cr0.eq) goto loc_82499F50;
	// lbz r11,1976(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1976);
	// li r10,15
	ctx.r10.s64 = 15;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// clrlwi r7,r11,25
	ctx.r7.u64 = ctx.r11.u32 & 0x7F;
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// divw r10,r7,r10
	ctx.r10.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// addi r8,r8,4996
	ctx.r8.s64 = ctx.r8.s64 + 4996;
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82499f50
	if (!cr6.eq) goto loc_82499F50;
loc_82499F3C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82499eb4
	if (cr6.eq) goto loc_82499EB4;
	// bl 0x827903b0
	ctx.lr = 0x82499F48;
	sub_827903B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82499eb4
	if (!cr0.eq) goto loc_82499EB4;
loc_82499F50:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499bd0
	ctx.lr = 0x82499F5C;
	sub_82499BD0(ctx, base);
	// b 0x82499eb4
	goto loc_82499EB4;
loc_82499F60:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// ori r10,r10,41
	ctx.r10.u64 = ctx.r10.u64 | 41;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82499ea8
	if (cr6.eq) goto loc_82499EA8;
	// addis r11,r11,-1536
	ctx.r11.s64 = ctx.r11.s64 + -100663296;
	// addic. r11,r11,-20481
	xer.ca = ctx.r11.u32 > 20480;
	ctx.r11.s64 = ctx.r11.s64 + -20481;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82499fa4
	if (cr0.eq) goto loc_82499FA4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// lbz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82499eb4
	if (cr0.eq) goto loc_82499EB4;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82499eac
	goto loc_82499EAC;
loc_82499FA4:
	// lwz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82499fb8
	if (cr6.eq) goto loc_82499FB8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
loc_82499FB8:
	// lis r11,1536
	ctx.r11.s64 = 100663296;
	// lwz r10,16(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// ori r11,r11,16905
	ctx.r11.u64 = ctx.r11.u64 | 16905;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82499eb4
	if (!cr6.eq) goto loc_82499EB4;
	// b 0x82499ec8
	goto loc_82499EC8;
}

__attribute__((alias("__imp__sub_82499FD0"))) PPC_WEAK_FUNC(sub_82499FD0);
PPC_FUNC_IMPL(__imp__sub_82499FD0) {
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
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplwi cr6,r11,31
	cr6.compare<uint32_t>(ctx.r11.u32, 31, xer);
	// bgt cr6,0x8249a1e8
	if (cr6.gt) goto loc_8249A1E8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-18224
	ctx.r12.s64 = ctx.r12.s64 + -18224;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-24548
	ctx.r12.s64 = ctx.r12.s64 + -24548;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8249A188;
	case 1:
		goto loc_8249A168;
	case 2:
		goto loc_8249A1E8;
	case 3:
		goto loc_8249A1D0;
	case 4:
		goto loc_8249A1E8;
	case 5:
		goto loc_8249A174;
	case 6:
		goto loc_8249A17C;
	case 7:
		goto loc_8249A1E8;
	case 8:
		goto loc_8249A028;
	case 9:
		goto loc_8249A1E8;
	case 10:
		goto loc_8249A09C;
	case 11:
		goto loc_8249A0AC;
	case 12:
		goto loc_8249A01C;
	case 13:
		goto loc_8249A1E8;
	case 14:
		goto loc_8249A1E0;
	case 15:
		goto loc_8249A1E8;
	case 16:
		goto loc_8249A1E8;
	case 17:
		goto loc_8249A1E8;
	case 18:
		goto loc_8249A1E8;
	case 19:
		goto loc_8249A1E8;
	case 20:
		goto loc_8249A1E8;
	case 21:
		goto loc_8249A1E8;
	case 22:
		goto loc_8249A1E8;
	case 23:
		goto loc_8249A1E8;
	case 24:
		goto loc_8249A1E8;
	case 25:
		goto loc_8249A144;
	case 26:
		goto loc_8249A1E8;
	case 27:
		goto loc_8249A1E8;
	case 28:
		goto loc_8249A1E8;
	case 29:
		goto loc_8249A1E8;
	case 30:
		goto loc_8249A19C;
	case 31:
		goto loc_8249A1C0;
	default:
		return;
	}
loc_8249A01C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a200
	ctx.lr = 0x8249A024;
	sub_8249A200(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A028:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-30676(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// rlwinm. r9,r11,16,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249a054
	if (cr0.eq) goto loc_8249A054;
	// bl 0x827903b0
	ctx.lr = 0x8249A040;
	sub_827903B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x8249a0a0
	if (!cr0.eq) goto loc_8249A0A0;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x8249a094
	goto loc_8249A094;
loc_8249A054:
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a08c
	if (!cr0.eq) goto loc_8249A08C;
	// lbz r11,1976(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1976);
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
	// beq cr6,0x8249a09c
	if (cr6.eq) goto loc_8249A09C;
loc_8249A08C:
	// li r4,15
	ctx.r4.s64 = 15;
loc_8249A090:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8249A094:
	// bl 0x82499bd0
	ctx.lr = 0x8249A098;
	sub_82499BD0(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A09C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8249A0A0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82499b68
	ctx.lr = 0x8249A0A8;
	sub_82499B68(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A0AC:
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8249a1e8
	if (!cr6.lt) goto loc_8249A1E8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r10,40(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8249a0d8
	if (cr0.eq) goto loc_8249A0D8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,40(r11)
	PPC_STORE_U8(ctx.r11.u32 + 40, ctx.r10.u8);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A0D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// blt cr6,0x8249a1e8
	if (cr6.lt) goto loc_8249A1E8;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x8249a1e8
	if (!cr6.gt) goto loc_8249A1E8;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,-4
	ctx.r11.s64 = -4;
	// srawi r9,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 31;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r8,244(r10)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// subf r10,r10,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// adde r11,r8,r9
	temp.u8 = (ctx.r8.u32 + ctx.r9.u32 < ctx.r8.u32) | (ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A144:
	// lbz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a1e8
	if (!cr0.eq) goto loc_8249A1E8;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a4f8
	ctx.lr = 0x8249A164;
	sub_8249A4F8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A168:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a320
	ctx.lr = 0x8249A170;
	sub_8249A320(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A174:
	// li r4,25
	ctx.r4.s64 = 25;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A17C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a6e8
	ctx.lr = 0x8249A184;
	sub_8249A6E8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A188:
	// lbz r11,64(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x8249a090
	goto loc_8249A090;
loc_8249A19C:
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249a1d0
	if (cr6.eq) goto loc_8249A1D0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8249a1e8
	if (!cr6.eq) goto loc_8249A1E8;
	// b 0x8249a08c
	goto loc_8249A08C;
loc_8249A1C0:
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a1e8
	if (cr0.eq) goto loc_8249A1E8;
	// b 0x8249a09c
	goto loc_8249A09C;
loc_8249A1D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A1DC;
	sub_82499AA8(ctx, base);
	// b 0x8249a1e8
	goto loc_8249A1E8;
loc_8249A1E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249a448
	ctx.lr = 0x8249A1E8;
	sub_8249A448(ctx, base);
loc_8249A1E8:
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

__attribute__((alias("__imp__sub_8249A1FC"))) PPC_WEAK_FUNC(sub_8249A1FC);
PPC_FUNC_IMPL(__imp__sub_8249A1FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A200"))) PPC_WEAK_FUNC(sub_8249A200);
PPC_FUNC_IMPL(__imp__sub_8249A200) {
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
	// lfs f1,44(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r11,r11,18,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x8249a2d0
	if (cr6.lt) goto loc_8249A2D0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// ble cr6,0x8249a268
	if (!cr6.gt) goto loc_8249A268;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x8249a304
	if (cr6.eq) goto loc_8249A304;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249a268
	if (cr6.eq) goto loc_8249A268;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x8249a2e0
	if (cr6.eq) goto loc_8249A2E0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// ble cr6,0x8249a2d0
	if (!cr6.gt) goto loc_8249A2D0;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// bgt cr6,0x8249a2d0
	if (cr6.gt) goto loc_8249A2D0;
loc_8249A268:
	// lwz r11,60(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 60);
	// li r10,5
	ctx.r10.s64 = 5;
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 * 5;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249a2d0
	if (!cr6.eq) goto loc_8249A2D0;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247db50
	ctx.lr = 0x8249A290;
	sub_8247DB50(ctx, base);
	// fabs f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,6064(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6064);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8249a2d0
	if (!cr6.lt) goto loc_8249A2D0;
	// lbz r11,1976(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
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
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A2D0;
	sub_82499AA8(ctx, base);
loc_8249A2D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8249A2E0:
	// lbz r11,68(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 68);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8249a2d0
	if (cr0.eq) goto loc_8249A2D0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgt cr6,0x8249a2d0
	if (cr6.gt) goto loc_8249A2D0;
loc_8249A2F4:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499b68
	ctx.lr = 0x8249A300;
	sub_82499B68(ctx, base);
	// b 0x8249a2d0
	goto loc_8249A2D0;
loc_8249A304:
	// lbz r11,69(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 69);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249a2d0
	if (!cr6.eq) goto loc_8249A2D0;
	// lwz r11,72(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 72);
	// cmpwi cr6,r11,12288
	cr6.compare<int32_t>(ctx.r11.s32, 12288, xer);
	// ble cr6,0x8249a2d0
	if (!cr6.gt) goto loc_8249A2D0;
	// b 0x8249a2f4
	goto loc_8249A2F4;
}

__attribute__((alias("__imp__sub_8249A320"))) PPC_WEAK_FUNC(sub_8249A320);
PPC_FUNC_IMPL(__imp__sub_8249A320) {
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
	// lbz r11,36(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 36);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,35(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 35);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,34(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 34);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f8
	if (!cr0.eq) goto loc_8249A3F8;
	// lbz r11,37(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8249a3f0
	if (!cr0.eq) goto loc_8249A3F0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// lis r4,-32240
	ctx.r4.s64 = -2112880640;
	// li r8,0
	ctx.r8.s64 = 0;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lfs f1,9988(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// lwz r10,120(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 120);
	// rlwinm. r10,r10,18,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249a3b4
	if (cr0.eq) goto loc_8249A3B4;
	// lwz r10,1488(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1488);
	// srawi r10,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 8;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249a3c8
	if (!cr0.eq) goto loc_8249A3C8;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r10,r10,33568
	ctx.r10.u64 = ctx.r10.u64 | 33568;
	// lfsx f1,r3,r10
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8249a3c8
	goto loc_8249A3C8;
loc_8249A3B4:
	// lwz r10,1764(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1764);
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bne cr6,0x8249a3c8
	if (!cr6.eq) goto loc_8249A3C8;
	// lfs f1,1776(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
loc_8249A3C8:
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x8247db50
	ctx.lr = 0x8249A3D0;
	sub_8247DB50(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,3960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3960);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8249a3e8
	if (!cr6.gt) goto loc_8249A3E8;
	// li r8,1
	ctx.r8.s64 = 1;
loc_8249A3E8:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a3fc
	if (cr0.eq) goto loc_8249A3FC;
loc_8249A3F0:
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x8249a3fc
	goto loc_8249A3FC;
loc_8249A3F8:
	// li r6,1
	ctx.r6.s64 = 1;
loc_8249A3FC:
	// lwz r11,28(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8249a410
	if (!cr6.eq) goto loc_8249A410;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// b 0x8249a428
	goto loc_8249A428;
loc_8249A410:
	// clrlwi. r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a42c
	if (!cr0.eq) goto loc_8249A42C;
	// clrlwi. r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a42c
	if (!cr0.eq) goto loc_8249A42C;
	// lbz r11,42(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 42);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
loc_8249A428:
	// beq 0x8249a438
	if (cr0.eq) goto loc_8249A438;
loc_8249A42C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x82499b68
	ctx.lr = 0x8249A438;
	sub_82499B68(ctx, base);
loc_8249A438:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249A448"))) PPC_WEAK_FUNC(sub_8249A448);
PPC_FUNC_IMPL(__imp__sub_8249A448) {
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
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lbz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 24);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-30676(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30676);
	// lwz r10,1764(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1764);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// xori r4,r10,1
	ctx.r4.u64 = ctx.r10.u64 ^ 1;
	// beq 0x8249a4d8
	if (cr0.eq) goto loc_8249A4D8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8249a4bc
	if (cr6.eq) goto loc_8249A4BC;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// bne cr6,0x8249a4e4
	if (!cr6.eq) goto loc_8249A4E4;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249a4d8
	if (!cr0.eq) goto loc_8249A4D8;
	// lfs f1,1776(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1776);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8247db50
	ctx.lr = 0x8249A498;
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
	// ble cr6,0x8249a4d8
	if (!cr6.gt) goto loc_8249A4D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A4B8;
	sub_82499BD0(ctx, base);
	// b 0x8249a4e4
	goto loc_8249A4E4;
loc_8249A4BC:
	// lbz r11,1976(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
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
	// beq 0x8249a4e4
	if (cr0.eq) goto loc_8249A4E4;
loc_8249A4D8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82499aa8
	ctx.lr = 0x8249A4E4;
	sub_82499AA8(ctx, base);
loc_8249A4E4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249A4F4"))) PPC_WEAK_FUNC(sub_8249A4F4);
PPC_FUNC_IMPL(__imp__sub_8249A4F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A4F8"))) PPC_WEAK_FUNC(sub_8249A4F8);
PPC_FUNC_IMPL(__imp__sub_8249A4F8) {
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
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,396(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 396);
	// addic. r9,r11,15124
	xer.ca = ctx.r11.u32 > 4294952171;
	ctx.r9.s64 = ctx.r11.s64 + 15124;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8249a584
	if (cr0.eq) goto loc_8249A584;
	// lbz r4,0(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8249a584
	if (cr0.eq) goto loc_8249A584;
	// clrlwi. r7,r4,24
	ctx.r7.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8249a574
	if (cr0.eq) goto loc_8249A574;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249A53C:
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bge cr6,0x8249a574
	if (!cr6.lt) goto loc_8249A574;
	// lbz r10,1(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// rlwinm r8,r5,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,3(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 3);
	// stbx r8,r11,r6
	PPC_STORE_U8(ctx.r11.u32 + ctx.r6.u32, ctx.r8.u8);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// blt cr6,0x8249a53c
	if (cr6.lt) goto loc_8249A53C;
loc_8249A574:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8249a608
	ctx.lr = 0x8249A580;
	sub_8249A608(ctx, base);
	// b 0x8249a588
	goto loc_8249A588;
loc_8249A584:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249A588:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249a5f0
	if (cr6.eq) goto loc_8249A5F0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8249a5ac
	if (cr6.eq) goto loc_8249A5AC;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8249a5b4
	goto loc_8249A5B4;
loc_8249A5AC:
	// stw r3,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r3.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8249A5B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a5f0
	if (cr0.eq) goto loc_8249A5F0;
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// lbz r10,34(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8249a5dc
	if (!cr6.eq) goto loc_8249A5DC;
	// li r10,1500
	ctx.r10.s64 = 1500;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r10,84(r11)
	PPC_STORE_U16(ctx.r11.u32 + 84, ctx.r10.u16);
	// stb r9,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r9.u8);
loc_8249A5DC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A5E8;
	sub_82499BD0(ctx, base);
	// stb r31,40(r30)
	PPC_STORE_U8(ctx.r30.u32 + 40, ctx.r31.u8);
	// stb r31,41(r30)
	PPC_STORE_U8(ctx.r30.u32 + 41, ctx.r31.u8);
loc_8249A5F0:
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

__attribute__((alias("__imp__sub_8249A608"))) PPC_WEAK_FUNC(sub_8249A608);
PPC_FUNC_IMPL(__imp__sub_8249A608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8249A610;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// subf. r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bgt 0x8249a644
	if (cr0.gt) goto loc_8249A644;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249a6dc
	goto loc_8249A6DC;
loc_8249A644:
	// clrlwi. r24,r4,24
	ctx.r24.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// li r27,0
	ctx.r27.s64 = 0;
	// beq 0x8249a6d8
	if (cr0.eq) goto loc_8249A6D8;
	// lwz r28,12(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// li r29,0
	ctx.r29.s64 = 0;
loc_8249A658:
	// lbzx r31,r29,r26
	ctx.r31.u64 = PPC_LOAD_U8(ctx.r29.u32 + ctx.r26.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mulli r11,r11,228
	ctx.r11.s64 = ctx.r11.s64 * 228;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lhz r30,480(r11)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// bl 0x82499c58
	ctx.lr = 0x8249A678;
	sub_82499C58(ctx, base);
	// mr. r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// beq 0x8249a6c4
	if (cr0.eq) goto loc_8249A6C4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8249a6c4
	if (cr6.eq) goto loc_8249A6C4;
	// clrlwi r10,r27,16
	ctx.r10.u64 = ctx.r27.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x8249a6a0
	if (!cr6.lt) goto loc_8249A6A0;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
	// b 0x8249a6c0
	goto loc_8249A6C0;
loc_8249A6A0:
	// bne cr6,0x8249a6c4
	if (!cr6.eq) goto loc_8249A6C4;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8248fb10
	ctx.lr = 0x8249A6B4;
	sub_8248FB10(ctx, base);
	// lwz r11,32(r23)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x8249a6c4
	if (!cr6.eq) goto loc_8249A6C4;
loc_8249A6C0:
	// mr r25,r6
	ctx.r25.u64 = ctx.r6.u64;
loc_8249A6C4:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r24.u32, xer);
	// blt cr6,0x8249a658
	if (cr6.lt) goto loc_8249A658;
loc_8249A6D8:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
loc_8249A6DC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249A6E4"))) PPC_WEAK_FUNC(sub_8249A6E4);
PPC_FUNC_IMPL(__imp__sub_8249A6E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A6E8"))) PPC_WEAK_FUNC(sub_8249A6E8);
PPC_FUNC_IMPL(__imp__sub_8249A6E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249A6F0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 28);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lbz r30,32(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 32);
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r31,2
	cr6.compare<uint32_t>(ctx.r31.u32, 2, xer);
	// bge cr6,0x8249a7cc
	if (!cr6.lt) goto loc_8249A7CC;
	// clrlwi r28,r30,24
	ctx.r28.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r28,32
	cr6.compare<uint32_t>(ctx.r28.u32, 32, xer);
	// bge cr6,0x8249a7cc
	if (!cr6.lt) goto loc_8249A7CC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82499c58
	ctx.lr = 0x8249A724;
	sub_82499C58(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x8249a748
	if (cr0.eq) goto loc_8249A748;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248fb10
	ctx.lr = 0x8249A73C;
	sub_8248FB10(ctx, base);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r29
	PPC_STORE_U32(ctx.r11.u32 + ctx.r29.u32, ctx.r3.u32);
loc_8249A748:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8249a7c0
	if (cr6.eq) goto loc_8249A7C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lbz r11,1976(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1976);
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(ctx.r11.s32, 35, xer);
	// blt cr6,0x8249a7c0
	if (cr6.lt) goto loc_8249A7C0;
	// cmpwi cr6,r11,45
	cr6.compare<int32_t>(ctx.r11.s32, 45, xer);
	// ble cr6,0x8249a7c0
	if (!cr6.gt) goto loc_8249A7C0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r9,7816(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x8249a7ac
	if (cr6.eq) goto loc_8249A7AC;
	// mulli r10,r28,228
	ctx.r10.s64 = ctx.r28.s64 * 228;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,480(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 480);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
loc_8249A7AC:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// lwz r10,76(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8249a7c0
	if (!cr6.eq) goto loc_8249A7C0;
	// stw r6,76(r11)
	PPC_STORE_U32(ctx.r11.u32 + 76, ctx.r6.u32);
loc_8249A7C0:
	// li r4,25
	ctx.r4.s64 = 25;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82499bd0
	ctx.lr = 0x8249A7CC;
	sub_82499BD0(ctx, base);
loc_8249A7CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249A7D4"))) PPC_WEAK_FUNC(sub_8249A7D4);
PPC_FUNC_IMPL(__imp__sub_8249A7D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249A7D8"))) PPC_WEAK_FUNC(sub_8249A7D8);
PPC_FUNC_IMPL(__imp__sub_8249A7D8) {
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
	ctx.lr = 0x8249A7E0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lha r31,0(r4)
	ctx.r31.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 0));
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lha r30,2(r4)
	ctx.r30.s64 = int16_t(PPC_LOAD_U16(ctx.r4.u32 + 2));
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249A800;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249A808;
	sub_8227B168(ctx, base);
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249A814;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249A81C;
	sub_8227B168(ctx, base);
	// add r11,r3,r30
	ctx.r11.u64 = ctx.r3.u64 + ctx.r30.u64;
	// li r30,2
	ctx.r30.s64 = 2;
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(ctx.r28.s32, 1, xer);
	// bne cr6,0x8249a838
	if (!cr6.eq) goto loc_8249A838;
	// bl 0x827903b0
	ctx.lr = 0x8249A834;
	sub_827903B0(ctx, base);
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A838:
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// ble cr6,0x8249a848
	if (!cr6.gt) goto loc_8249A848;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A848:
	// bge cr6,0x8249a854
	if (!cr6.lt) goto loc_8249A854;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A854:
	// bl 0x82484730
	ctx.lr = 0x8249A858;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249a870
	if (cr0.eq) goto loc_8249A870;
	// addic r11,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r11.s64 = ctx.r31.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 & ctx.r30.u64;
	// b 0x8249a874
	goto loc_8249A874;
loc_8249A870:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8249A874:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
loc_8249A880:
	// li r9,0
	ctx.r9.s64 = 0;
	// xori r8,r7,1
	ctx.r8.u64 = ctx.r7.u64 ^ 1;
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
loc_8249A88C:
	// rlwinm r11,r8,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r6,r9
	ctx.r10.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r31,r11,r9
	ctx.r31.u64 = ctx.r11.u64 + ctx.r9.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// lwzx r31,r11,r28
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// srawi r31,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r31.s64 = ctx.r10.s32 >> 31;
	// xor r28,r10,r31
	ctx.r28.u64 = ctx.r10.u64 ^ ctx.r31.u64;
	// subf r31,r31,r28
	ctx.r31.s64 = ctx.r28.s64 - ctx.r31.s64;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x8249a8e4
	if (cr6.lt) goto loc_8249A8E4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,28
	ctx.r10.s64 = 28;
	// bgt cr6,0x8249a8d8
	if (cr6.gt) goto loc_8249A8D8;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249A8D8:
	// addi r31,r1,80
	ctx.r31.s64 = ctx.r1.s64 + 80;
	// stwx r10,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A8E4:
	// addi r10,r10,9
	ctx.r10.s64 = ctx.r10.s64 + 9;
	// cmplwi cr6,r10,18
	cr6.compare<uint32_t>(ctx.r10.u32, 18, xer);
	// bgt cr6,0x8249a9f0
	if (cr6.gt) goto loc_8249A9F0;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19888
	ctx.r12.s64 = ctx.r12.s64 + -19888;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32182
	ctx.r12.s64 = -2109079552;
	// nop 
	// addi r12,r12,-22248
	ctx.r12.s64 = ctx.r12.s64 + -22248;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_8249A918;
	case 1:
		goto loc_8249A924;
	case 2:
		goto loc_8249A934;
	case 3:
		goto loc_8249A93C;
	case 4:
		goto loc_8249A944;
	case 5:
		goto loc_8249A94C;
	case 6:
		goto loc_8249A954;
	case 7:
		goto loc_8249A95C;
	case 8:
		goto loc_8249A964;
	case 9:
		goto loc_8249A9B4;
	case 10:
		goto loc_8249A96C;
	case 11:
		goto loc_8249A974;
	case 12:
		goto loc_8249A97C;
	case 13:
		goto loc_8249A984;
	case 14:
		goto loc_8249A98C;
	case 15:
		goto loc_8249A994;
	case 16:
		goto loc_8249A99C;
	case 17:
		goto loc_8249A9A4;
	case 18:
		goto loc_8249A9AC;
	default:
		return;
	}
loc_8249A918:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stwx r30,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r30.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A924:
	// li r31,3
	ctx.r31.s64 = 3;
loc_8249A928:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
loc_8249A92C:
	// stwx r31,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A934:
	// li r31,4
	ctx.r31.s64 = 4;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A93C:
	// li r31,5
	ctx.r31.s64 = 5;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A944:
	// li r31,6
	ctx.r31.s64 = 6;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A94C:
	// li r31,7
	ctx.r31.s64 = 7;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A954:
	// li r31,8
	ctx.r31.s64 = 8;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A95C:
	// li r31,9
	ctx.r31.s64 = 9;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A964:
	// li r31,10
	ctx.r31.s64 = 10;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A96C:
	// li r31,18
	ctx.r31.s64 = 18;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A974:
	// li r31,19
	ctx.r31.s64 = 19;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A97C:
	// li r31,20
	ctx.r31.s64 = 20;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A984:
	// li r31,21
	ctx.r31.s64 = 21;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A98C:
	// li r31,22
	ctx.r31.s64 = 22;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A994:
	// li r31,23
	ctx.r31.s64 = 23;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A99C:
	// li r31,24
	ctx.r31.s64 = 24;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9A4:
	// li r31,25
	ctx.r31.s64 = 25;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9AC:
	// li r31,26
	ctx.r31.s64 = 26;
	// b 0x8249a928
	goto loc_8249A928;
loc_8249A9B4:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8249a9c8
	if (!cr6.eq) goto loc_8249A9C8;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stwx r4,r5,r11
	PPC_STORE_U32(ctx.r5.u32 + ctx.r11.u32, ctx.r4.u32);
	// b 0x8249a9f0
	goto loc_8249A9F0;
loc_8249A9C8:
	// cmpw cr6,r3,r7
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r7.s32, xer);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x8249a9dc
	if (!cr6.eq) goto loc_8249A9DC;
	// li r31,17
	ctx.r31.s64 = 17;
	// b 0x8249a92c
	goto loc_8249A92C;
loc_8249A9DC:
	// cmpw cr6,r3,r8
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r8.s32, xer);
	// bne cr6,0x8249a9ec
	if (!cr6.eq) goto loc_8249A9EC;
	// li r31,11
	ctx.r31.s64 = 11;
	// b 0x8249a92c
	goto loc_8249A92C;
loc_8249A9EC:
	// stwx r4,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r4.u32);
loc_8249A9F0:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// blt cr6,0x8249a88c
	if (cr6.lt) goto loc_8249A88C;
	// addi r5,r5,8
	ctx.r5.s64 = ctx.r5.s64 + 8;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r5,16
	cr6.compare<int32_t>(ctx.r5.s32, 16, xer);
	// blt cr6,0x8249a880
	if (cr6.lt) goto loc_8249A880;
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,20(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 20);
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,84(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,92(r1)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
	// stw r9,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r9.u32);
	// stw r8,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r8.u32);
	// stw r7,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r7.u32);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// stw r6,20(r29)
	PPC_STORE_U32(ctx.r29.u32 + 20, ctx.r6.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AA48"))) PPC_WEAK_FUNC(sub_8249AA48);
PPC_FUNC_IMPL(__imp__sub_8249AA48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r11,16,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 16) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249aad0
	if (cr0.eq) goto loc_8249AAD0;
	// rlwinm. r11,r11,10,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249aad0
	if (cr0.eq) goto loc_8249AAD0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r7,-1
	ctx.r7.s64 = -1;
	// addi r11,r11,-20080
	ctx.r11.s64 = ctx.r11.s64 + -20080;
	// li r8,15
	ctx.r8.s64 = 15;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// addi r6,r11,332
	ctx.r6.s64 = ctx.r11.s64 + 332;
	// addi r5,r11,324
	ctx.r5.s64 = ctx.r11.s64 + 324;
	// addi r4,r11,332
	ctx.r4.s64 = ctx.r11.s64 + 332;
	// addi r3,r11,324
	ctx.r3.s64 = ctx.r11.s64 + 324;
	// li r9,13
	ctx.r9.s64 = 13;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r10,7784(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7784);
	// lhz r11,212(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 212);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= ctx.r11.u32;
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// subfze r11,r7
	temp.u8 = ~ctx.r7.u32 + xer.ca < xer.ca;
	ctx.r11.u64 = ~ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r7,r11,2,22,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// rlwinm r11,r11,2,22,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x3FC;
	// rlwinm r31,r10,2,22,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// rlwinm r10,r10,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x3FC;
	// stwx r8,r7,r6
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r8.u32);
	// stwx r8,r11,r5
	PPC_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r8.u32);
	// stwx r9,r31,r4
	PPC_STORE_U32(ctx.r31.u32 + ctx.r4.u32, ctx.r9.u32);
	// stwx r9,r10,r3
	PPC_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r9.u32);
loc_8249AAD0:
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249AAD8"))) PPC_WEAK_FUNC(sub_8249AAD8);
PPC_FUNC_IMPL(__imp__sub_8249AAD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// clrlwi r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,13
	cr6.compare<int32_t>(ctx.r10.s32, 13, xer);
	// blt cr6,0x8249ab00
	if (cr6.lt) goto loc_8249AB00;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// ble cr6,0x8249ab6c
	if (!cr6.gt) goto loc_8249AB6C;
	// cmpwi cr6,r10,17
	cr6.compare<int32_t>(ctx.r10.s32, 17, xer);
	// beq cr6,0x8249ab38
	if (cr6.eq) goto loc_8249AB38;
loc_8249AB00:
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// ble cr6,0x8249ab50
	if (!cr6.gt) goto loc_8249AB50;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 ^ 2;
	// lhax r9,r9,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r4.u32));
	// lhax r10,r10,r4
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32));
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// ble cr6,0x8249abac
	if (!cr6.gt) goto loc_8249ABAC;
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x8249abac
	if (!cr6.eq) goto loc_8249ABAC;
loc_8249AB38:
	// lhz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 0);
	// lhz r10,2(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 2);
	// stw r6,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r6.u32);
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r10,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r10.u16);
	// b 0x8249abac
	goto loc_8249ABAC;
loc_8249AB50:
	// xori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 ^ 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r11,r11,r4
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r4.u32));
	// lhax r9,r9,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r9.u32 + ctx.r4.u32));
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x8249ab84
	if (cr6.lt) goto loc_8249AB84;
loc_8249AB6C:
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// stw r10,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// b 0x8249abac
	goto loc_8249ABAC;
loc_8249AB84:
	// addi r11,r10,20
	ctx.r11.s64 = ctx.r10.s64 + 20;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhax r10,r11,r3
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r3.u32));
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x8249abac
	if (!cr6.lt) goto loc_8249ABAC;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sthx r10,r11,r3
	PPC_STORE_U16(ctx.r11.u32 + ctx.r3.u32, ctx.r10.u16);
	// stw r9,64(r3)
	PPC_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
loc_8249ABAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249ABB4"))) PPC_WEAK_FUNC(sub_8249ABB4);
PPC_FUNC_IMPL(__imp__sub_8249ABB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249ABB8"))) PPC_WEAK_FUNC(sub_8249ABB8);
PPC_FUNC_IMPL(__imp__sub_8249ABB8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8249ABC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// rlwinm r11,r5,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r5,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 ^ 2;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lhax r10,r10,r4
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r10.u32 + ctx.r4.u32));
	// lhax r9,r11,r4
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r4.u32));
	// subf r11,r9,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r9.s64;
	// srawi r8,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf. r8,r8,r7
	ctx.r8.s64 = ctx.r7.s64 - ctx.r8.s64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8249ac10
	if (cr0.eq) goto loc_8249AC10;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8249ac08
	if (!cr6.gt) goto loc_8249AC08;
	// addi r11,r11,17
	ctx.r11.s64 = ctx.r11.s64 + 17;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC08:
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC10:
	// add. r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ac78
	if (cr0.eq) goto loc_8249AC78;
	// bl 0x82484730
	ctx.lr = 0x8249AC1C;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249ac78
	if (cr0.eq) goto loc_8249AC78;
	// bl 0x8227a2d0
	ctx.lr = 0x8249AC28;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249AC30;
	sub_8227B168(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x8249AC38;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249AC40;
	sub_8227B168(ctx, base);
	// lha r11,2(r31)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r31.u32 + 2));
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne cr6,0x8249ac60
	if (!cr6.eq) goto loc_8249AC60;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249ac68
	if (cr6.gt) goto loc_8249AC68;
	// beq cr6,0x8249ac78
	if (cr6.eq) goto loc_8249AC78;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC60:
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// bge cr6,0x8249ac70
	if (!cr6.lt) goto loc_8249AC70;
loc_8249AC68:
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x8249ac7c
	goto loc_8249AC7C;
loc_8249AC70:
	// li r11,11
	ctx.r11.s64 = 11;
	// bne cr6,0x8249ac7c
	if (!cr6.eq) goto loc_8249AC7C;
loc_8249AC78:
	// li r11,14
	ctx.r11.s64 = 14;
loc_8249AC7C:
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AC8C"))) PPC_WEAK_FUNC(sub_8249AC8C);
PPC_FUNC_IMPL(__imp__sub_8249AC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249AC90"))) PPC_WEAK_FUNC(sub_8249AC90);
PPC_FUNC_IMPL(__imp__sub_8249AC90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8249AC98;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20656(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20656);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8249acc0
	if (cr6.eq) goto loc_8249ACC0;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// lhz r24,244(r11)
	ctx.r24.u64 = PPC_LOAD_U16(ctx.r11.u32 + 244);
	// lhz r23,7816(r11)
	ctx.r23.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7816);
	// b 0x8249acc8
	goto loc_8249ACC8;
loc_8249ACC0:
	// li r24,0
	ctx.r24.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
loc_8249ACC8:
	// stw r23,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r23.u32);
	// stw r24,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r24.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249ACD4;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249ACDC;
	sub_8227B168(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249ACE8;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249ACF0;
	sub_8227B168(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r3,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// li r25,28
	ctx.r25.s64 = 28;
	// li r26,18
	ctx.r26.s64 = 18;
	// li r27,14
	ctx.r27.s64 = 14;
loc_8249AD08:
	// addi r11,r31,2
	ctx.r11.s64 = ctx.r31.s64 + 2;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249ad70
	if (cr6.eq) goto loc_8249AD70;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249ad60
	if (cr6.eq) goto loc_8249AD60;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8249ad50
	if (cr6.eq) goto loc_8249AD50;
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x8249ad40
	if (cr6.eq) goto loc_8249AD40;
	// addi r10,r31,6
	ctx.r10.s64 = ctx.r31.s64 + 6;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x8249ad9c
	goto loc_8249AD9C;
loc_8249AD40:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD50:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r26.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD60:
	// addi r11,r31,6
	ctx.r11.s64 = ctx.r31.s64 + 6;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r27.u32);
	// b 0x8249ada4
	goto loc_8249ADA4;
loc_8249AD70:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// rlwinm r8,r31,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwzx r9,r8,r7
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8249AD9C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stwx r11,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u32);
loc_8249ADA4:
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x8249aec0
	if (cr6.eq) goto loc_8249AEC0;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x8249ae14
	if (cr6.eq) goto loc_8249AE14;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// beq cr6,0x8249ae04
	if (cr6.eq) goto loc_8249AE04;
	// cmpwi cr6,r11,28
	cr6.compare<int32_t>(ctx.r11.s32, 28, xer);
	// beq cr6,0x8249adf4
	if (cr6.eq) goto loc_8249ADF4;
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r9.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249ADF4:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AE04:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r26.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AE14:
	// bl 0x82484730
	ctx.lr = 0x8249AE18;
	sub_82484730(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249aeb0
	if (cr0.eq) goto loc_8249AEB0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne cr6,0x8249ae40
	if (!cr6.eq) goto loc_8249AE40;
	// subf r11,r23,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r23.s64;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// add r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 + ctx.r24.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x8249ae80
	goto loc_8249AE80;
loc_8249AE40:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r7,r11,r7
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// subf r11,r8,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r11,r7,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r7.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8249AE80:
	// addi r10,r31,8
	ctx.r10.s64 = ctx.r31.s64 + 8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x8249ae98
	if (!cr6.gt) goto loc_8249AE98;
	// li r11,17
	ctx.r11.s64 = 17;
	// b 0x8249aea8
	goto loc_8249AEA8;
loc_8249AE98:
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,31,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// addi r11,r11,14
	ctx.r11.s64 = ctx.r11.s64 + 14;
loc_8249AEA8:
	// stwx r11,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AEB0:
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r27,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r27.u32);
	// b 0x8249af14
	goto loc_8249AF14;
loc_8249AEC0:
	// rlwinm r11,r31,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// xori r11,r11,4
	ctx.r11.u64 = ctx.r11.u64 ^ 4;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwzx r9,r10,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwzx r11,r11,r7
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r10,r10,r6
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// cmpwi cr6,r11,-10
	cr6.compare<int32_t>(ctx.r11.s32, -10, xer);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// beq cr6,0x8249af10
	if (cr6.eq) goto loc_8249AF10;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249AF10:
	// stwx r10,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u32);
loc_8249AF14:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x8249ad08
	if (cr6.lt) goto loc_8249AD08;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249AF2C"))) PPC_WEAK_FUNC(sub_8249AF2C);
PPC_FUNC_IMPL(__imp__sub_8249AF2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249AF30"))) PPC_WEAK_FUNC(sub_8249AF30);
PPC_FUNC_IMPL(__imp__sub_8249AF30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r10,48(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 48);
	// li r8,255
	ctx.r8.s64 = 255;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bne cr6,0x8249af64
	if (!cr6.eq) goto loc_8249AF64;
	// lbz r10,46(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 46);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249af84
	if (!cr6.eq) goto loc_8249AF84;
	// lbz r10,54(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 54);
	// stb r4,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r4.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r10,54(r3)
	PPC_STORE_U8(ctx.r3.u32 + 54, ctx.r10.u8);
	// b 0x8249af84
	goto loc_8249AF84;
loc_8249AF64:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8249af84
	if (cr6.eq) goto loc_8249AF84;
	// addi r10,r11,2
	ctx.r10.s64 = ctx.r11.s64 + 2;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x8249af84
	if (!cr6.eq) goto loc_8249AF84;
	// stb r8,48(r3)
	PPC_STORE_U8(ctx.r3.u32 + 48, ctx.r8.u8);
loc_8249AF84:
	// lbz r9,49(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 49);
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// bne cr6,0x8249afec
	if (!cr6.eq) goto loc_8249AFEC;
	// lbz r10,47(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 47);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stb r4,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r4.u8);
	// stw r5,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r5.u32);
	// lwz r11,-30676(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r10,120(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249afc0
	if (cr0.eq) goto loc_8249AFC0;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x8249b028
	goto loc_8249B028;
loc_8249AFC0:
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
	// b 0x8249b028
	goto loc_8249B028;
loc_8249AFEC:
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r3
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// beq cr6,0x8249b008
	if (cr6.eq) goto loc_8249B008;
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
loc_8249B008:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// bne cr6,0x8249b02c
	if (!cr6.eq) goto loc_8249B02C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r8,49(r3)
	PPC_STORE_U8(ctx.r3.u32 + 49, ctx.r8.u8);
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r10,60(r3)
	PPC_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_8249B028:
	// stb r11,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r11.u8);
loc_8249B02C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8249B034"))) PPC_WEAK_FUNC(sub_8249B034);
PPC_FUNC_IMPL(__imp__sub_8249B034) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B038"))) PPC_WEAK_FUNC(sub_8249B038);
PPC_FUNC_IMPL(__imp__sub_8249B038) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249B040;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// bl 0x8227a2d0
	ctx.lr = 0x8249B050;
	sub_8227A2D0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8227a240
	ctx.lr = 0x8249B058;
	sub_8227A240(ctx, base);
	// lbz r11,15(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 15);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8249b06c
	if (cr0.eq) goto loc_8249B06C;
	// lbz r11,808(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 808);
loc_8249B06C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b080
	if (!cr0.eq) goto loc_8249B080;
	// bl 0x82483aa8
	ctx.lr = 0x8249B078;
	sub_82483AA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b108
	if (cr0.eq) goto loc_8249B108;
loc_8249B080:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r31,r30,2,22,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// lwz r10,-20656(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20656);
	// lwz r10,12(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// lhz r9,244(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 244);
	// lhz r10,7816(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7816);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwzx r10,r31,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwx r10,r31,r11
	PPC_STORE_U32(ctx.r31.u32 + ctx.r11.u32, ctx.r10.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249B0B4;
	sub_8227A2D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8227b168
	ctx.lr = 0x8249B0BC;
	sub_8227B168(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r3,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// bl 0x8227a2d0
	ctx.lr = 0x8249B0D0;
	sub_8227A2D0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227b168
	ctx.lr = 0x8249B0D8;
	sub_8227B168(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r30,2,22,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0x3FC;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// xori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 ^ 4;
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// stw r11,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r11.u32);
	// lwzx r11,r10,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r10,r31,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r8.u32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bgt cr6,0x8249b10c
	if (cr6.gt) goto loc_8249B10C;
loc_8249B108:
	// li r30,255
	ctx.r30.s64 = 255;
loc_8249B10C:
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B11C"))) PPC_WEAK_FUNC(sub_8249B11C);
PPC_FUNC_IMPL(__imp__sub_8249B11C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B120"))) PPC_WEAK_FUNC(sub_8249B120);
PPC_FUNC_IMPL(__imp__sub_8249B120) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8249B128;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r9,-30676(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b14c
	if (cr6.eq) goto loc_8249B14C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b150
	if (!cr6.eq) goto loc_8249B150;
loc_8249B14C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B150:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b164
	if (!cr0.eq) goto loc_8249B164;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b168
	if (!cr6.eq) goto loc_8249B168;
loc_8249B164:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B168:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b1cc
	if (cr0.eq) goto loc_8249B1CC;
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249B17C:
	// bl 0x8227a2d0
	ctx.lr = 0x8249B180;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// li r5,36
	ctx.r5.s64 = 36;
	// blt cr6,0x8249b194
	if (cr6.lt) goto loc_8249B194;
	// addi r4,r3,2100
	ctx.r4.s64 = ctx.r3.s64 + 2100;
	// b 0x8249b19c
	goto loc_8249B19C;
loc_8249B194:
	// add r11,r31,r3
	ctx.r11.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r4,r11,2100
	ctx.r4.s64 = ctx.r11.s64 + 2100;
loc_8249B19C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8249B1A4;
	sub_82A12C20(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8249b1c4
	if (cr6.eq) goto loc_8249B1C4;
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,1728
	cr6.compare<uint32_t>(ctx.r31.u32, 1728, xer);
	// blt cr6,0x8249b17c
	if (cr6.lt) goto loc_8249B17C;
	// b 0x8249b228
	goto loc_8249B228;
loc_8249B1C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8249b22c
	goto loc_8249B22C;
loc_8249B1CC:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b228
	if (!cr6.eq) goto loc_8249B228;
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8249B1E4:
	// bl 0x8227a2d0
	ctx.lr = 0x8249B1E8;
	sub_8227A2D0(ctx, base);
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// li r5,26
	ctx.r5.s64 = 26;
	// blt cr6,0x8249b1fc
	if (cr6.lt) goto loc_8249B1FC;
	// addi r4,r3,1232
	ctx.r4.s64 = ctx.r3.s64 + 1232;
	// b 0x8249b204
	goto loc_8249B204;
loc_8249B1FC:
	// add r11,r31,r3
	ctx.r11.u64 = ctx.r31.u64 + ctx.r3.u64;
	// addi r4,r11,1232
	ctx.r4.s64 = ctx.r11.s64 + 1232;
loc_8249B204:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a12c20
	ctx.lr = 0x8249B20C;
	sub_82A12C20(ctx, base);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// beq cr6,0x8249b1c4
	if (cr6.eq) goto loc_8249B1C4;
	// addi r31,r31,26
	ctx.r31.s64 = ctx.r31.s64 + 26;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r31,832
	cr6.compare<uint32_t>(ctx.r31.u32, 832, xer);
	// blt cr6,0x8249b1e4
	if (cr6.lt) goto loc_8249B1E4;
loc_8249B228:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249B22C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B234"))) PPC_WEAK_FUNC(sub_8249B234);
PPC_FUNC_IMPL(__imp__sub_8249B234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8249B238"))) PPC_WEAK_FUNC(sub_8249B238);
PPC_FUNC_IMPL(__imp__sub_8249B238) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8249B240;
	__savegprlr_26(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x8249b270
	if (cr6.eq) goto loc_8249B270;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// li r10,0
	ctx.r10.s64 = 0;
	// bne cr6,0x8249b274
	if (!cr6.eq) goto loc_8249B274;
loc_8249B270:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8249B274:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8249b288
	if (!cr0.eq) goto loc_8249B288;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b28c
	if (!cr6.eq) goto loc_8249B28C;
loc_8249B288:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B28C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b2a0
	if (cr0.eq) goto loc_8249B2A0;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(ctx.r11.u32, 48, xer);
	// bge cr6,0x8249b2b8
	if (!cr6.lt) goto loc_8249B2B8;
loc_8249B2A0:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b2c8
	if (!cr6.eq) goto loc_8249B2C8;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8249b2c8
	if (cr6.lt) goto loc_8249B2C8;
loc_8249B2B8:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8249b7d8
	ctx.lr = 0x8249B2C0;
	sub_8249B7D8(ctx, base);
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
loc_8249B2C8:
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r10,0
	ctx.r10.s64 = 0;
	// mr r26,r11
	ctx.r26.u64 = ctx.r11.u64;
	// ori r29,r10,65535
	ctx.r29.u64 = ctx.r10.u64 | 65535;
	// beq 0x8249b300
	if (cr0.eq) goto loc_8249B300;
loc_8249B2DC:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8249b8d8
	ctx.lr = 0x8249B2E4;
	sub_8249B8D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b2fc
	if (!cr0.eq) goto loc_8249B2FC;
	// add r11,r26,r29
	ctx.r11.u64 = ctx.r26.u64 + ctx.r29.u64;
	// clrlwi. r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// bne 0x8249b2dc
	if (!cr0.eq) goto loc_8249B2DC;
loc_8249B2FC:
	// lwz r9,-30676(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
loc_8249B300:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x8249b310
	if (!cr6.eq) goto loc_8249B310;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8249b4cc
	goto loc_8249B4CC;
loc_8249B310:
	// lwz r10,2020(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x8249b328
	if (cr6.eq) goto loc_8249B328;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b32c
	if (!cr6.eq) goto loc_8249B32C;
loc_8249B328:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B32C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b340
	if (!cr0.eq) goto loc_8249B340;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x8249b344
	if (!cr6.eq) goto loc_8249B344;
loc_8249B340:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8249B344:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8249b448
	if (cr0.eq) goto loc_8249B448;
	// bl 0x8249b6d8
	ctx.lr = 0x8249B350;
	sub_8249B6D8(ctx, base);
	// cmplwi cr6,r27,255
	cr6.compare<uint32_t>(ctx.r27.u32, 255, xer);
	// bne cr6,0x8249b3a0
	if (!cr6.eq) goto loc_8249B3A0;
	// lwz r11,-30676(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -30676);
	// lhz r3,2066(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2066);
	// bl 0x8249b120
	ctx.lr = 0x8249B364;
	sub_8249B120(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B378;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b3a0
	if (cr0.eq) goto loc_8249B3A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B39C;
	sub_8249B5F0(ctx, base);
	// lwz r27,28(r3)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
loc_8249B3A0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249B3A4:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B3B4;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b408
	if (cr0.eq) goto loc_8249B408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// ori r28,r28,1
	ctx.r28.u64 = ctx.r28.u64 | 1;
	// bl 0x8249b5f0
	ctx.lr = 0x8249B3DC;
	sub_8249B5F0(ctx, base);
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r27.u32, xer);
	// bne cr6,0x8249b408
	if (!cr6.eq) goto loc_8249B408;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r28,r28,2
	ctx.r28.u64 = ctx.r28.u64 | 2;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B3F8;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249b40c
	if (cr6.eq) goto loc_8249B40C;
loc_8249B408:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B40C:
	// rlwinm. r10,r28,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b41c
	if (cr0.eq) goto loc_8249B41C;
	// rlwinm r28,r28,0,31,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_8249B41C:
	// clrlwi. r10,r28,31
	ctx.r10.u64 = ctx.r28.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8249b428
	if (cr0.eq) goto loc_8249B428;
	// rlwinm r28,r28,0,0,30
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
loc_8249B428:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b440
	if (!cr0.eq) goto loc_8249B440;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,48
	cr6.compare<uint32_t>(ctx.r30.u32, 48, xer);
	// blt cr6,0x8249b3a4
	if (cr6.lt) goto loc_8249B3A4;
	// b 0x8249b4c8
	goto loc_8249B4C8;
loc_8249B440:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x8249b4cc
	goto loc_8249B4CC;
loc_8249B448:
	// lwz r11,2020(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 2020);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8249b4c8
	if (!cr6.eq) goto loc_8249B4C8;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8249B458:
	// clrlwi r31,r30,16
	ctx.r31.u64 = ctx.r30.u32 & 0xFFFF;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B468;
	sub_8249B4D8(ctx, base);
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// subf r11,r29,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r29.s64;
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
	// beq 0x8249b4a0
	if (cr0.eq) goto loc_8249B4A0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ori r28,r28,4
	ctx.r28.u64 = ctx.r28.u64 | 4;
	// bl 0x8249b4d8
	ctx.lr = 0x8249B490;
	sub_8249B4D8(ctx, base);
	// lhz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x8249b4a4
	if (cr6.eq) goto loc_8249B4A4;
loc_8249B4A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8249B4A4:
	// rlwinm. r10,r28,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// beq 0x8249b4b4
	if (cr0.eq) goto loc_8249B4B4;
	// rlwinm r28,r28,0,30,28
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
loc_8249B4B4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8249b440
	if (!cr0.eq) goto loc_8249B440;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r30,32
	cr6.compare<uint32_t>(ctx.r30.u32, 32, xer);
	// blt cr6,0x8249b458
	if (cr6.lt) goto loc_8249B458;
loc_8249B4C8:
	// li r3,255
	ctx.r3.s64 = 255;
loc_8249B4CC:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8249B4D4"))) PPC_WEAK_FUNC(sub_8249B4D4);
PPC_FUNC_IMPL(__imp__sub_8249B4D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

