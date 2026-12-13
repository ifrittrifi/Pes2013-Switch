#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_8251EB10"))) PPC_WEAK_FUNC(sub_8251EB10);
PPC_FUNC_IMPL(__imp__sub_8251EB10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r6,7
	ctx.r6.s64 = 7;
	// stb r11,4120(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4120, ctx.r11.u8);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r11,2064(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2064, ctx.r11.u32);
	// addi r10,r3,2064
	ctx.r10.s64 = ctx.r3.s64 + 2064;
	// lfs f0,9988(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2084(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2084, temp.u32);
	// stw r11,2068(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2068, ctx.r11.u32);
	// stfs f0,2088(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 2088, temp.u32);
	// stw r11,2072(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2072, ctx.r11.u32);
	// stw r11,2076(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2076, ctx.r11.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,2080(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2080, ctx.r11.u32);
	// addi r7,r3,4136
	ctx.r7.s64 = ctx.r3.s64 + 4136;
	// stw r11,2092(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2092, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stb r11,2096(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2096, ctx.r11.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,2098(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2098, ctx.r11.u8);
	// stb r11,2099(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2099, ctx.r11.u8);
	// stb r11,2101(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2101, ctx.r11.u8);
	// stb r11,2100(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2100, ctx.r11.u8);
	// stb r11,2104(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2104, ctx.r11.u8);
	// stb r11,2103(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2103, ctx.r11.u8);
	// stb r11,2102(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2102, ctx.r11.u8);
	// stb r6,2097(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2097, ctx.r6.u8);
	// stb r8,4121(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4121, ctx.r8.u8);
	// stb r8,4122(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4122, ctx.r8.u8);
	// addi r8,r3,4144
	ctx.r8.s64 = ctx.r3.s64 + 4144;
	// stw r11,4108(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4108, ctx.r11.u32);
	// stw r11,4116(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4116, ctx.r11.u32);
	// stw r11,4112(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4112, ctx.r11.u32);
loc_8251EB9C:
	// li r9,255
	ctx.r9.s64 = 255;
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// stbx r9,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r9.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8251eb9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8251EB9C;
	// stb r11,4152(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4152, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8251EBB8"))) PPC_WEAK_FUNC(sub_8251EBB8);
PPC_FUNC_IMPL(__imp__sub_8251EBB8) {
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
	// bne cr6,0x8251ebe0
	if (!cr6.eq) goto loc_8251EBE0;
loc_8251EBD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8251ec68
	goto loc_8251EC68;
loc_8251EBE0:
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,33848
	ctx.r3.u64 = ctx.r3.u64 | 33848;
	// bl 0x821b0158
	ctx.lr = 0x8251EBEC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8251ec00
	if (cr0.eq) goto loc_8251EC00;
	// bl 0x8251ec80
	ctx.lr = 0x8251EBF8;
	sub_8251EC80(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8251ec04
	goto loc_8251EC04;
loc_8251EC00:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8251EC04:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8251ebd8
	if (cr6.eq) goto loc_8251EBD8;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251EC20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251ec44
	if (!cr0.eq) goto loc_8251EC44;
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
	ctx.lr = 0x8251EC40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8251ebd8
	goto loc_8251EBD8;
loc_8251EC44:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8251EC50;
	sub_821B1B88(ctx, base);
	// lwz r11,60(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 60);
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r11.u32);
	// stb r10,50(r31)
	PPC_STORE_U8(ctx.r31.u32 + 50, ctx.r10.u8);
loc_8251EC68:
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

__attribute__((alias("__imp__sub_8251EC80"))) PPC_WEAK_FUNC(sub_8251EC80);
PPC_FUNC_IMPL(__imp__sub_8251EC80) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8251EC88;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82526520
	ctx.lr = 0x8251EC94;
	sub_82526520(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r31,4304
	ctx.r11.s64 = ctx.r31.s64 + 4304;
	// addi r10,r10,17592
	ctx.r10.s64 = ctx.r10.s64 + 17592;
	// li r29,5
	ctx.r29.s64 = 5;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r30,r11,60
	ctx.r30.s64 = ctx.r11.s64 + 60;
	// li r26,0
	ctx.r26.s64 = 0;
loc_8251ECB0:
	// li r5,40
	ctx.r5.s64 = 40;
	// stb r26,0(r30)
	PPC_STORE_U8(ctx.r30.u32 + 0, ctx.r26.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,144
	ctx.r3.s64 = ctx.r30.s64 + 144;
	// bl 0x82a0fbe0
	ctx.lr = 0x8251ECC4;
	sub_82A0FBE0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,2284
	ctx.r30.s64 = ctx.r30.s64 + 2284;
	// bge 0x8251ecb0
	if (!cr0.lt) goto loc_8251ECB0;
	// addi r28,r31,18008
	ctx.r28.s64 = ctx.r31.s64 + 18008;
	// li r30,5
	ctx.r30.s64 = 5;
	// addi r29,r28,140
	ctx.r29.s64 = ctx.r28.s64 + 140;
loc_8251ECDC:
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x8251ECEC;
	sub_82A0FBE0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2220
	ctx.r29.s64 = ctx.r29.s64 + 2220;
	// bge 0x8251ecdc
	if (!cr0.lt) goto loc_8251ECDC;
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,31468
	ctx.r3.s64 = ctx.r31.s64 + 31468;
	// bl 0x82a0fbe0
	ctx.lr = 0x8251ED08;
	sub_82A0FBE0(ctx, base);
	// addis r27,r31,1
	ctx.r27.s64 = ctx.r31.s64 + 65536;
	// li r30,7
	ctx.r30.s64 = 7;
	// addi r27,r27,-31912
	ctx.r27.s64 = ctx.r27.s64 + -31912;
	// mr r29,r27
	ctx.r29.u64 = ctx.r27.u64;
loc_8251ED18:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821babe8
	ctx.lr = 0x8251ED28;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,28
	ctx.r29.s64 = ctx.r29.s64 + 28;
	// bge 0x8251ed18
	if (!cr0.lt) goto loc_8251ED18;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,6
	ctx.r4.s64 = 6;
loc_8251ED3C:
	// bl 0x82525a28
	ctx.lr = 0x8251ED40;
	sub_82525A28(ctx, base);
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r3,r3,2220
	ctx.r3.s64 = ctx.r3.s64 + 2220;
	// bne 0x8251ed3c
	if (!cr0.eq) goto loc_8251ED3C;
	// addi r3,r31,31328
	ctx.r3.s64 = ctx.r31.s64 + 31328;
	// bl 0x82525a28
	ctx.lr = 0x8251ED54;
	sub_82525A28(ctx, base);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r8,r11,33548
	ctx.r8.u64 = ctx.r11.u64 | 33548;
	// ori r7,r10,33552
	ctx.r7.u64 = ctx.r10.u64 | 33552;
	// li r9,8
	ctx.r9.s64 = 8;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r10,r10,-31976
	ctx.r10.s64 = ctx.r10.s64 + -31976;
	// stbx r26,r31,r8
	PPC_STORE_U8(ctx.r31.u32 + ctx.r8.u32, ctx.r26.u8);
	// stwx r26,r31,r7
	PPC_STORE_U32(ctx.r31.u32 + ctx.r7.u32, ctx.r26.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8251ED80:
	// std r26,0(r10)
	PPC_STORE_U64(ctx.r10.u32 + 0, ctx.r26.u64);
	// lwz r9,20(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// stw r26,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r26.u32);
	// blt cr6,0x8251ed9c
	if (cr6.lt) goto loc_8251ED9C;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8251eda0
	goto loc_8251EDA0;
loc_8251ED9C:
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_8251EDA0:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// stb r26,0(r9)
	PPC_STORE_U8(ctx.r9.u32 + 0, ctx.r26.u8);
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// bdnz 0x8251ed80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8251ED80;
	// addi r3,r31,4284
	ctx.r3.s64 = ctx.r31.s64 + 4284;
	// li r5,13724
	ctx.r5.s64 = 13724;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x8251EDC0;
	sub_82A0FBE0(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r11,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251EDD8"))) PPC_WEAK_FUNC(sub_8251EDD8);
PPC_FUNC_IMPL(__imp__sub_8251EDD8) {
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
	// bl 0x8251ee30
	ctx.lr = 0x8251EDF8;
	sub_8251EE30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251ee10
	if (cr0.eq) goto loc_8251EE10;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8251ee10
	if (cr6.eq) goto loc_8251EE10;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8251EE10;
	sub_82A10550(ctx, base);
loc_8251EE10:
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

__attribute__((alias("__imp__sub_8251EE2C"))) PPC_WEAK_FUNC(sub_8251EE2C);
PPC_FUNC_IMPL(__imp__sub_8251EE2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8251EE30"))) PPC_WEAK_FUNC(sub_8251EE30);
PPC_FUNC_IMPL(__imp__sub_8251EE30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8251EE38;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,17592
	ctx.r11.s64 = ctx.r11.s64 + 17592;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82521148
	ctx.lr = 0x8251EE50;
	sub_82521148(ctx, base);
	// addis r30,r31,1
	ctx.r30.s64 = ctx.r31.s64 + 65536;
	// li r29,7
	ctx.r29.s64 = 7;
	// addi r30,r30,-31688
	ctx.r30.s64 = ctx.r30.s64 + -31688;
loc_8251EE5C:
	// addi r30,r30,-28
	ctx.r30.s64 = ctx.r30.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821babe8
	ctx.lr = 0x8251EE70;
	sub_821BABE8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// bge 0x8251ee5c
	if (!cr0.lt) goto loc_8251EE5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825266c0
	ctx.lr = 0x8251EE80;
	sub_825266C0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251EE88"))) PPC_WEAK_FUNC(sub_8251EE88);
PPC_FUNC_IMPL(__imp__sub_8251EE88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8251EE90;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8251eeb0
	if (!cr6.eq) goto loc_8251EEB0;
	// bl 0x8247bf30
	ctx.lr = 0x8251EEAC;
	sub_8247BF30(ctx, base);
	// b 0x8251eeb4
	goto loc_8251EEB4;
loc_8251EEB0:
	// bl 0x8247bf90
	ctx.lr = 0x8251EEB4;
	sub_8247BF90(ctx, base);
loc_8251EEB4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r29,-20652(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x8251eef4
	if (cr0.eq) goto loc_8251EEF4;
	// addi r31,r29,184
	ctx.r31.s64 = ctx.r29.s64 + 184;
	// li r30,19
	ctx.r30.s64 = 19;
loc_8251EECC:
	// lbz r11,25(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 25);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251eee0
	if (cr0.eq) goto loc_8251EEE0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828d91e0
	ctx.lr = 0x8251EEE0;
	sub_828D91E0(ctx, base);
loc_8251EEE0:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,40
	ctx.r31.s64 = ctx.r31.s64 + 40;
	// bne 0x8251eecc
	if (!cr0.eq) goto loc_8251EECC;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828da610
	ctx.lr = 0x8251EEF4;
	sub_828DA610(ctx, base);
loc_8251EEF4:
	// addis r29,r28,1
	ctx.r29.s64 = ctx.r28.s64 + 65536;
	// addi r29,r29,-31984
	ctx.r29.s64 = ctx.r29.s64 + -31984;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x8251f060
	if (!cr6.gt) goto loc_8251F060;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x82307580
	ctx.lr = 0x8251EF10;
	sub_82307580(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8251eff4
	if (cr0.eq) goto loc_8251EFF4;
	// addis r10,r28,1
	ctx.r10.s64 = ctx.r28.s64 + 65536;
	// addi r10,r10,-31988
	ctx.r10.s64 = ctx.r10.s64 + -31988;
	// lbz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8251eff4
	if (!cr0.eq) goto loc_8251EFF4;
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251ef70
	if (cr0.eq) goto loc_8251EF70;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-24681(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8251ef70
	if (!cr0.eq) goto loc_8251EF70;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,9
	cr6.compare<uint32_t>(ctx.r9.u32, 9, xer);
	// ble cr6,0x8251ef70
	if (!cr6.gt) goto loc_8251EF70;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x8251ef74
	goto loc_8251EF74;
loc_8251EF70:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8251EF74:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251eff4
	if (cr0.eq) goto loc_8251EFF4;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r11.u8);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8251efac
	if (cr6.eq) goto loc_8251EFAC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,832(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8251EFA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// b 0x8251efb0
	goto loc_8251EFB0;
loc_8251EFAC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8251EFB0:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8251eff8
	if (!cr0.eq) goto loc_8251EFF8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x8251EFF4;
	sub_8287B660(ctx, base);
loc_8251EFF4:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_8251EFF8:
	// lbz r10,177(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bne cr6,0x8251f044
	if (!cr6.eq) goto loc_8251F044;
	// lis r10,-31944
	ctx.r10.s64 = -2093481984;
	// lwz r10,-24568(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -24568);
	// lbz r10,2624(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2624);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8251f044
	if (!cr0.eq) goto loc_8251F044;
	// lwz r10,212(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 212);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8251f030
	if (cr6.eq) goto loc_8251F030;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lbz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 136);
	// b 0x8251f034
	goto loc_8251F034;
loc_8251F030:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8251F034:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251f044
	if (!cr0.eq) goto loc_8251F044;
	// li r11,5000
	ctx.r11.s64 = 5000;
	// b 0x8251f05c
	goto loc_8251F05C;
loc_8251F044:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,3600
	cr6.compare<int32_t>(ctx.r11.s32, 3600, xer);
	// blt cr6,0x8251f058
	if (cr6.lt) goto loc_8251F058;
	// stw r30,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r30.u32);
	// b 0x8251f060
	goto loc_8251F060;
loc_8251F058:
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
loc_8251F05C:
	// stw r11,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_8251F060:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82520420
	ctx.lr = 0x8251F06C;
	sub_82520420(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251F074"))) PPC_WEAK_FUNC(sub_8251F074);
PPC_FUNC_IMPL(__imp__sub_8251F074) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8251F078"))) PPC_WEAK_FUNC(sub_8251F078);
PPC_FUNC_IMPL(__imp__sub_8251F078) {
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
	// bl 0x825269c0
	ctx.lr = 0x8251F090;
	sub_825269C0(ctx, base);
	// lbz r10,4294(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4294);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// beq cr6,0x8251f0a4
	if (cr6.eq) goto loc_8251F0A4;
	// stb r11,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r11.u8);
loc_8251F0A4:
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
	// stb r11,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r11.u8);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// stb r11,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r11.u8);
	// stb r11,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r11.u8);
	// stb r11,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r11.u8);
	// sth r11,4298(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4298, ctx.r11.u16);
	// sth r11,4296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4296, ctx.r11.u16);
	// stw r10,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8251F0E0"))) PPC_WEAK_FUNC(sub_8251F0E0);
PPC_FUNC_IMPL(__imp__sub_8251F0E0) {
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
	// lbz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f110
	if (cr0.eq) goto loc_8251F110;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825201f0
	ctx.lr = 0x8251F108;
	sub_825201F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526c58
	ctx.lr = 0x8251F110;
	sub_82526C58(ctx, base);
loc_8251F110:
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

__attribute__((alias("__imp__sub_8251F124"))) PPC_WEAK_FUNC(sub_8251F124);
PPC_FUNC_IMPL(__imp__sub_8251F124) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8251F128"))) PPC_WEAK_FUNC(sub_8251F128);
PPC_FUNC_IMPL(__imp__sub_8251F128) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8251F130;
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
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,-30680(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30680);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fabs f31,f0
	ctx.f31.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fabs f30,f13
	ctx.f30.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// bne cr6,0x8251f178
	if (!cr6.eq) goto loc_8251F178;
	// bl 0x8247bf30
	ctx.lr = 0x8251F174;
	sub_8247BF30(ctx, base);
	// b 0x8251f17c
	goto loc_8251F17C;
loc_8251F178:
	// bl 0x8247bf90
	ctx.lr = 0x8251F17C;
	sub_8247BF90(ctx, base);
loc_8251F17C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// bne cr6,0x8251f21c
	if (!cr6.eq) goto loc_8251F21C;
	// lhz r11,4296(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f1f0
	if (cr0.eq) goto loc_8251F1F0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,4296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4296, ctx.r11.u16);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8251f1c8
	if (cr6.lt) goto loc_8251F1C8;
	// sth r5,4296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4296, ctx.r5.u16);
loc_8251F1C8:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8251f1f0
	if (cr6.eq) goto loc_8251F1F0;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// beq cr6,0x8251f1f0
	if (cr6.eq) goto loc_8251F1F0;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// beq cr6,0x8251f1f0
	if (cr6.eq) goto loc_8251F1F0;
	// sth r5,4296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4296, ctx.r5.u16);
loc_8251F1F0:
	// lhz r11,4298(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 4298);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f21c
	if (cr0.eq) goto loc_8251F21C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r5,4296(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4296, ctx.r5.u16);
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,4298(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4298, ctx.r11.u16);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8251f21c
	if (cr6.lt) goto loc_8251F21C;
	// sth r5,4298(r31)
	PPC_STORE_U16(ctx.r31.u32 + 4298, ctx.r5.u16);
loc_8251F21C:
	// lbz r6,4294(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4294);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// cmplwi cr6,r6,100
	cr6.compare<uint32_t>(ctx.r6.u32, 100, xer);
	// bne cr6,0x8251f254
	if (!cr6.eq) goto loc_8251F254;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,263(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8251f240
	if (!cr0.eq) goto loc_8251F240;
loc_8251F23C:
	// stb r5,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r5.u8);
loc_8251F240:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8251F244:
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
loc_8251F254:
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// mulli r4,r9,3
	ctx.r4.s64 = ctx.r9.s64 * 3;
	// lbz r8,263(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 263);
	// lwz r10,2212(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// srawi r11,r4,1
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r4.s32 >> 1;
	// mullw r4,r9,r8
	ctx.r4.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r8.s32);
	// addze r9,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x8251f2cc
	if (!cr6.gt) goto loc_8251F2CC;
	// lbz r9,2208(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2208);
	// lwz r4,4300(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4300);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r4
	ctx.r10.s64 = ctx.r4.s64 - ctx.r10.s64;
	// srawi r9,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 31;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8251f2cc
	if (!cr6.lt) goto loc_8251F2CC;
	// stb r5,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r5.u8);
	// stb r5,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r5.u8);
	// stb r5,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r5.u8);
	// stb r5,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r5.u8);
	// stb r5,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r5.u8);
	// b 0x8251f23c
	goto loc_8251F23C;
loc_8251F2CC:
	// li r9,1
	ctx.r9.s64 = 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8251f308
	if (cr6.eq) goto loc_8251F308;
	// lbz r11,4292(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4292);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8251f2ec
	if (!cr0.eq) goto loc_8251F2EC;
	// stb r5,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r5.u8);
	// b 0x8251f308
	goto loc_8251F308;
loc_8251F2EC:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x8251f308
	if (!cr6.eq) goto loc_8251F308;
	// stb r9,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r9.u8);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,616(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 616);
	// stb r11,4295(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4295, ctx.r11.u8);
loc_8251F308:
	// lbz r11,4294(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4294);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f364
	if (cr0.eq) goto loc_8251F364;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r5,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r5.u8);
	// stb r5,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r5.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r5,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r5.u8);
	// stb r5,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r5.u8);
	// stb r11,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r11.u8);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// stb r5,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r5.u8);
	// bne cr6,0x8251f240
	if (!cr6.eq) goto loc_8251F240;
	// li r9,100
	ctx.r9.s64 = 100;
	// lbz r11,2208(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2208);
	// lwz r10,2212(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,4294(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4294, ctx.r9.u8);
loc_8251F350:
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r11.u32);
	// b 0x8251f244
	goto loc_8251F244;
loc_8251F364:
	// lbz r11,4289(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4289);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f378
	if (cr0.eq) goto loc_8251F378;
	// stb r9,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r9.u8);
	// stb r5,4289(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4289, ctx.r5.u8);
loc_8251F378:
	// lbz r11,4291(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4291);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f420
	if (cr0.eq) goto loc_8251F420;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r5,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r5.u8);
	// stb r5,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r5.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r5,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r5.u8);
	// stb r11,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r11.u8);
	// cmpwi cr6,r11,60
	cr6.compare<int32_t>(ctx.r11.s32, 60, xer);
	// beq cr6,0x8251f3c0
	if (cr6.eq) goto loc_8251F3C0;
	// cmpwi cr6,r11,90
	cr6.compare<int32_t>(ctx.r11.s32, 90, xer);
	// beq cr6,0x8251f3c0
	if (cr6.eq) goto loc_8251F3C0;
	// cmpwi cr6,r11,120
	cr6.compare<int32_t>(ctx.r11.s32, 120, xer);
	// beq cr6,0x8251f3ec
	if (cr6.eq) goto loc_8251F3EC;
	// cmpwi cr6,r11,150
	cr6.compare<int32_t>(ctx.r11.s32, 150, xer);
	// beq cr6,0x8251f40c
	if (cr6.eq) goto loc_8251F40C;
	// b 0x8251f240
	goto loc_8251F240;
loc_8251F3C0:
	// lbz r11,263(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8251f3ec
	if (!cr0.eq) goto loc_8251F3EC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11200(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8251f3ec
	if (!cr6.gt) goto loc_8251F3EC;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x8251f240
	if (cr6.lt) goto loc_8251F240;
loc_8251F3EC:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8251f40c
	if (!cr6.gt) goto loc_8251F40C;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x8251f240
	if (cr6.lt) goto loc_8251F240;
loc_8251F40C:
	// lbz r11,2208(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2208);
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r10,2212(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// stb r5,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r5.u8);
	// b 0x8251f350
	goto loc_8251F350;
loc_8251F420:
	// lbz r11,4284(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4284);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f434
	if (cr0.eq) goto loc_8251F434;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
loc_8251F434:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// lbz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 116);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x8251f4d4
	if (cr6.eq) goto loc_8251F4D4;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x8251f48c
	if (cr6.eq) goto loc_8251F48C;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// beq cr6,0x8251f48c
	if (cr6.eq) goto loc_8251F48C;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// bne cr6,0x8251f4e8
	if (!cr6.eq) goto loc_8251F4E8;
	// lbz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f4e8
	if (cr0.eq) goto loc_8251F4E8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bgt cr6,0x8251f4e8
	if (cr6.gt) goto loc_8251F4E8;
	// lbz r11,4284(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4284);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f4e8
	if (cr0.eq) goto loc_8251F4E8;
	// stb r9,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r9.u8);
	// b 0x8251f4e8
	goto loc_8251F4E8;
loc_8251F48C:
	// lbz r10,4284(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4284);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8251f4e8
	if (cr0.eq) goto loc_8251F4E8;
	// lwz r10,204(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 204);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// li r6,10
	ctx.r6.s64 = 10;
	// addi r8,r8,25788
	ctx.r8.s64 = ctx.r8.s64 + 25788;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r4,r10,31
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7FFFFFFF) != 0);
	ctx.r4.s64 = ctx.r10.s32 >> 31;
	// lbz r11,85(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 85);
	// xor r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r4.u64;
	// subf r10,r4,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r4.s64;
	// divw r11,r11,r6
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r6.s32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// ble cr6,0x8251f4e8
	if (!cr6.gt) goto loc_8251F4E8;
	// stb r9,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r9.u8);
	// b 0x8251f4e8
	goto loc_8251F4E8;
loc_8251F4D4:
	// lbz r11,153(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 153);
	// rlwinm. r11,r11,0,28,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251f4e8
	if (!cr0.eq) goto loc_8251F4E8;
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,4284(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4284, ctx.r11.u8);
loc_8251F4E8:
	// lbz r11,4286(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4286);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f554
	if (cr0.eq) goto loc_8251F554;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r5,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r5.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r11.u8);
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// beq cr6,0x8251f520
	if (cr6.eq) goto loc_8251F520;
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// beq cr6,0x8251f520
	if (cr6.eq) goto loc_8251F520;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// beq cr6,0x8251f540
	if (cr6.eq) goto loc_8251F540;
	// b 0x8251f240
	goto loc_8251F240;
loc_8251F520:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8251f540
	if (!cr6.gt) goto loc_8251F540;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x8251f240
	if (cr6.lt) goto loc_8251F240;
loc_8251F540:
	// lbz r11,2208(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2208);
	// li r3,3
	ctx.r3.s64 = 3;
	// lwz r10,2212(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// stb r5,4286(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4286, ctx.r5.u8);
	// b 0x8251f350
	goto loc_8251F350;
loc_8251F554:
	// lbz r11,4287(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4287);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251f57c
	if (cr0.eq) goto loc_8251F57C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r11.u8);
	// cmplwi cr6,r11,60
	cr6.compare<uint32_t>(ctx.r11.u32, 60, xer);
	// beq cr6,0x8251f5d8
	if (cr6.eq) goto loc_8251F5D8;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(ctx.r11.u32, 90, xer);
	// beq cr6,0x8251f5f8
	if (cr6.eq) goto loc_8251F5F8;
loc_8251F57C:
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// addi r11,r31,4309
	ctx.r11.s64 = ctx.r31.s64 + 4309;
	// lis r6,-31936
	ctx.r6.s64 = -2092957696;
loc_8251F588:
	// lwz r10,-5(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -5);
	// addi r8,r11,-5
	ctx.r8.s64 = ctx.r11.s64 + -5;
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8251f624
	if (!cr0.gt) goto loc_8251F624;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bgt cr6,0x8251f624
	if (cr6.gt) goto loc_8251F624;
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x8251f60c
	if (cr6.eq) goto loc_8251F60C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8251f624
	if (cr6.eq) goto loc_8251F624;
	// lhz r4,88(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 88);
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// beq cr6,0x8251f60c
	if (cr6.eq) goto loc_8251F60C;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8251f624
	if (cr6.eq) goto loc_8251F624;
	// addi r10,r9,255
	ctx.r10.s64 = ctx.r9.s64 + 255;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// stb r10,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r10.u8);
	// b 0x8251f624
	goto loc_8251F624;
loc_8251F5D8:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11192);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// ble cr6,0x8251f5f8
	if (!cr6.gt) goto loc_8251F5F8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f0,11196(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f30,f0
	cr6.compare(ctx.f30.f64, ctx.f0.f64);
	// blt cr6,0x8251f57c
	if (cr6.lt) goto loc_8251F57C;
loc_8251F5F8:
	// lbz r11,2208(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2208);
	// li r3,4
	ctx.r3.s64 = 4;
	// lwz r10,2212(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// stb r5,4287(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4287, ctx.r5.u8);
	// b 0x8251f350
	goto loc_8251F350;
loc_8251F60C:
	// stb r5,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r5.u8);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// stw r8,22908(r6)
	PPC_STORE_U32(ctx.r6.u32 + 22908, ctx.r8.u32);
	// beq cr6,0x8251f640
	if (cr6.eq) goto loc_8251F640;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x8251f638
	if (cr6.eq) goto loc_8251F638;
loc_8251F624:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,2284
	ctx.r11.s64 = ctx.r11.s64 + 2284;
	// cmpwi cr6,r7,6
	cr6.compare<int32_t>(ctx.r7.s32, 6, xer);
	// blt cr6,0x8251f588
	if (cr6.lt) goto loc_8251F588;
	// b 0x8251f240
	goto loc_8251F240;
loc_8251F638:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x8251f244
	goto loc_8251F244;
loc_8251F640:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x8251f244
	goto loc_8251F244;
}

__attribute__((alias("__imp__sub_8251F648"))) PPC_WEAK_FUNC(sub_8251F648);
PPC_FUNC_IMPL(__imp__sub_8251F648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8251F650;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r26,-20784(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// addi r28,r3,4304
	ctx.r28.s64 = ctx.r3.s64 + 4304;
loc_8251F670:
	// lwz r9,0(r28)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// cmpw cr6,r9,r24
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r24.s32, xer);
	// bne cr6,0x8251f72c
	if (!cr6.eq) goto loc_8251F72C;
	// lbz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 0);
	// lbz r10,60(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 60);
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8251f6a0
	if (!cr0.eq) goto loc_8251F6A0;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8251f6a4
	if (cr0.eq) goto loc_8251F6A4;
loc_8251F6A0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8251F6A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251f72c
	if (!cr0.eq) goto loc_8251F72C;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// beq cr6,0x8251f750
	if (cr6.eq) goto loc_8251F750;
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x8251f72c
	if (!cr6.eq) goto loc_8251F72C;
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r23.u32, xer);
	// bne cr6,0x8251f72c
	if (!cr6.eq) goto loc_8251F72C;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8251F6D0:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8251F6D4:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248d820
	ctx.lr = 0x8251F6E4;
	sub_8248D820(ctx, base);
	// add r11,r30,r31
	ctx.r11.u64 = ctx.r30.u64 + ctx.r31.u64;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,79(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 79);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8251f748
	if (!cr6.eq) goto loc_8251F748;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8251f6d4
	if (cr6.lt) goto loc_8251F6D4;
	// addi r30,r30,11
	ctx.r30.s64 = ctx.r30.s64 + 11;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// blt cr6,0x8251f6d0
	if (cr6.lt) goto loc_8251F6D0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8251F724:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251f750
	if (cr0.eq) goto loc_8251F750;
loc_8251F72C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,2284
	ctx.r28.s64 = ctx.r28.s64 + 2284;
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// blt cr6,0x8251f670
	if (cr6.lt) goto loc_8251F670;
	// li r3,255
	ctx.r3.s64 = 255;
loc_8251F740:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
loc_8251F748:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8251f724
	goto loc_8251F724;
loc_8251F750:
	// clrlwi r3,r27,24
	ctx.r3.u64 = ctx.r27.u32 & 0xFF;
	// b 0x8251f740
	goto loc_8251F740;
}

__attribute__((alias("__imp__sub_8251F758"))) PPC_WEAK_FUNC(sub_8251F758);
PPC_FUNC_IMPL(__imp__sub_8251F758) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8251F760;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,4380
	ctx.r31.s64 = ctx.r3.s64 + 4380;
	// li r28,6
	ctx.r28.s64 = 6;
loc_8251F770:
	// lwz r11,-76(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -76);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8251f814
	if (!cr6.eq) goto loc_8251F814;
	// lbz r11,-69(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + -69);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8251f7f4
	if (!cr6.eq) goto loc_8251F7F4;
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x8251f7f4
	if (cr6.eq) goto loc_8251F7F4;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x8251f7f4
	if (cr6.eq) goto loc_8251F7F4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82521490
	ctx.lr = 0x8251F7AC;
	sub_82521490(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r10,18128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18128);
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// beq cr6,0x8251f7d4
	if (cr6.eq) goto loc_8251F7D4;
	// lbz r10,18021(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18021);
	// lbz r9,1(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x8251f7f4
	if (cr6.gt) goto loc_8251F7F4;
loc_8251F7D4:
	// addi r30,r11,18008
	ctx.r30.s64 = ctx.r11.s64 + 18008;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82525b50
	ctx.lr = 0x8251F7E0;
	sub_82525B50(ctx, base);
	// addi r4,r31,-12
	ctx.r4.s64 = ctx.r31.s64 + -12;
	// li r5,2220
	ctx.r5.s64 = 2220;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8251F7F0;
	sub_82A12C20(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_8251F7F4:
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,-76(r31)
	PPC_STORE_U32(ctx.r31.u32 + -76, ctx.r10.u32);
	// addi r3,r31,-12
	ctx.r3.s64 = ctx.r31.s64 + -12;
	// beq 0x8251f810
	if (cr0.eq) goto loc_8251F810;
	// bl 0x82525a28
	ctx.lr = 0x8251F80C;
	sub_82525A28(ctx, base);
	// b 0x8251f814
	goto loc_8251F814;
loc_8251F810:
	// bl 0x82525b50
	ctx.lr = 0x8251F814;
	sub_82525B50(ctx, base);
loc_8251F814:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r31,r31,2284
	ctx.r31.s64 = ctx.r31.s64 + 2284;
	// bne 0x8251f770
	if (!cr0.eq) goto loc_8251F770;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251F828"))) PPC_WEAK_FUNC(sub_8251F828);
PPC_FUNC_IMPL(__imp__sub_8251F828) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8251F830;
	__savegprlr_26(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// addi r30,r3,4364
	ctx.r30.s64 = ctx.r3.s64 + 4364;
	// li r27,6
	ctx.r27.s64 = 6;
loc_8251F844:
	// lwz r11,-60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -60);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8251f970
	if (!cr6.eq) goto loc_8251F970;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8273c200
	ctx.lr = 0x8251F858;
	sub_8273C200(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82790aa0
	ctx.lr = 0x8251F868;
	sub_82790AA0(ctx, base);
	// lwz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,-44(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -44);
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8251f8c0
	if (!cr6.eq) goto loc_8251F8C0;
	// lbz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lbz r10,556(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 556);
	// xor r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r9,r9,0,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8251f8a0
	if (!cr0.eq) goto loc_8251F8A0;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x8251f8a4
	if (cr0.eq) goto loc_8251F8A4;
loc_8251F8A0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8251F8A4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251f8c0
	if (cr0.eq) goto loc_8251F8C0;
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// extsb. r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bgt 0x8251f8c4
	if (cr0.gt) goto loc_8251F8C4;
loc_8251F8C0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8251F8C4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r31,0
	ctx.r31.s64 = 0;
	// beq 0x8251f8d8
	if (cr0.eq) goto loc_8251F8D8;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251f950
	if (cr0.eq) goto loc_8251F950;
loc_8251F8D8:
	// lbz r11,-53(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + -53);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8251f950
	if (!cr6.eq) goto loc_8251F950;
	// lwz r11,1480(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 1480);
	// lis r10,96
	ctx.r10.s64 = 6291456;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// rlwinm r11,r11,0,8,10
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE00000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8251f950
	if (!cr6.gt) goto loc_8251F950;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82521490
	ctx.lr = 0x8251F908;
	sub_82521490(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r10,18128(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18128);
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// beq cr6,0x8251f930
	if (cr6.eq) goto loc_8251F930;
	// lbz r10,18021(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18021);
	// lbz r9,17(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 17);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x8251f950
	if (cr6.gt) goto loc_8251F950;
loc_8251F930:
	// addi r31,r11,18008
	ctx.r31.s64 = ctx.r11.s64 + 18008;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525b50
	ctx.lr = 0x8251F93C;
	sub_82525B50(ctx, base);
	// addi r4,r30,4
	ctx.r4.s64 = ctx.r30.s64 + 4;
	// li r5,2220
	ctx.r5.s64 = 2220;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8251F94C;
	sub_82A12C20(ctx, base);
	// li r31,1
	ctx.r31.s64 = 1;
loc_8251F950:
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stw r10,-60(r30)
	PPC_STORE_U32(ctx.r30.u32 + -60, ctx.r10.u32);
	// addi r3,r30,4
	ctx.r3.s64 = ctx.r30.s64 + 4;
	// beq 0x8251f96c
	if (cr0.eq) goto loc_8251F96C;
	// bl 0x82525a28
	ctx.lr = 0x8251F968;
	sub_82525A28(ctx, base);
	// b 0x8251f970
	goto loc_8251F970;
loc_8251F96C:
	// bl 0x82525b50
	ctx.lr = 0x8251F970;
	sub_82525B50(ctx, base);
loc_8251F970:
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r30,r30,2284
	ctx.r30.s64 = ctx.r30.s64 + 2284;
	// bne 0x8251f844
	if (!cr0.eq) goto loc_8251F844;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251F984"))) PPC_WEAK_FUNC(sub_8251F984);
PPC_FUNC_IMPL(__imp__sub_8251F984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8251F988"))) PPC_WEAK_FUNC(sub_8251F988);
PPC_FUNC_IMPL(__imp__sub_8251F988) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x8251F990;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// mr r22,r5
	ctx.r22.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r21,r7
	ctx.r21.u64 = ctx.r7.u64;
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x8251f9d4
	if (cr6.eq) goto loc_8251F9D4;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8251f9e8
	if (cr6.lt) goto loc_8251F9E8;
	// beq cr6,0x8251f9f8
	if (cr6.eq) goto loc_8251F9F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_8251F9D4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8251F9D8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251fa00
	if (cr0.eq) goto loc_8251FA00;
loc_8251F9E0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x8251fc40
	goto loc_8251FC40;
loc_8251F9E8:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8251f9d4
	if (cr6.eq) goto loc_8251F9D4;
loc_8251F9F8:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x8251f9d8
	goto loc_8251F9D8;
loc_8251FA00:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x8251f9e0
	if (cr6.eq) goto loc_8251F9E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8251fa34
	if (!cr6.eq) goto loc_8251FA34;
	// bl 0x8247bf30
	ctx.lr = 0x8251FA30;
	sub_8247BF30(ctx, base);
	// b 0x8251fa38
	goto loc_8251FA38;
loc_8251FA34:
	// bl 0x8247bf90
	ctx.lr = 0x8251FA38;
	sub_8247BF90(ctx, base);
loc_8251FA38:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-20652(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x828d94f0
	ctx.lr = 0x8251FA48;
	sub_828D94F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251f9e0
	if (cr0.eq) goto loc_8251F9E0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82520028
	ctx.lr = 0x8251FA60;
	sub_82520028(ctx, base);
	// mr. r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// blt 0x8251f9e0
	if (cr0.lt) goto loc_8251F9E0;
	// lwz r31,100(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8251ea48
	ctx.lr = 0x8251FA78;
	sub_8251EA48(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// li r25,0
	ctx.r25.s64 = 0;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// lfs f0,1568(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// mulli r11,r10,7888
	ctx.r11.s64 = ctx.r10.s64 * 7888;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lfs f13,7800(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x8251fb08
	if (cr6.eq) goto loc_8251FB08;
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8251FAAC:
	// mulli r7,r11,7888
	ctx.r7.s64 = ctx.r11.s64 * 7888;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lbz r7,7858(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 7858);
	// cmplwi cr6,r7,9
	cr6.compare<uint32_t>(ctx.r7.u32, 9, xer);
	// bne cr6,0x8251fac4
	if (!cr6.eq) goto loc_8251FAC4;
	// li r25,1
	ctx.r25.s64 = 1;
loc_8251FAC4:
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// twllei r9,0
	// divw r6,r7,r9
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r9.s32);
	// rotlwi r11,r7,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r9
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// addi r6,r11,-1
	ctx.r6.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r7,16
	ctx.r11.u64 = ctx.r7.u32 & 0xFFFF;
	// andc r7,r9,r6
	ctx.r7.u64 = ctx.r9.u64 & ~ctx.r6.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// twlgei r7,-1
	// beq cr6,0x8251fb08
	if (cr6.eq) goto loc_8251FB08;
	// mulli r7,r11,7888
	ctx.r7.s64 = ctx.r11.s64 * 7888;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lfs f13,7800(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x8251faac
	if (!cr6.eq) goto loc_8251FAAC;
loc_8251FB08:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// ble cr6,0x8251fbb4
	if (!cr6.gt) goto loc_8251FBB4;
	// mulli r11,r27,2220
	ctx.r11.s64 = ctx.r27.s64 * 2220;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r10,15801(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15801);
	// cmplwi cr6,r10,70
	cr6.compare<uint32_t>(ctx.r10.u32, 70, xer);
	// bne cr6,0x8251fbb4
	if (!cr6.eq) goto loc_8251FBB4;
	// lbz r11,15798(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15798);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x8251fbb4
	if (!cr6.eq) goto loc_8251FBB4;
	// clrlwi. r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251fbb4
	if (cr0.eq) goto loc_8251FBB4;
	// addi r27,r27,-1
	ctx.r27.s64 = ctx.r27.s64 + -1;
	// lwz r28,-20784(r28)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// li r30,0
	ctx.r30.s64 = 0;
	// mulli r29,r27,555
	ctx.r29.s64 = ctx.r27.s64 * 555;
loc_8251FB48:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8251FB4C:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8248d820
	ctx.lr = 0x8251FB5C;
	sub_8248D820(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// lbz r11,18023(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18023);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8251fc34
	if (!cr6.eq) goto loc_8251FC34;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x8251fb4c
	if (cr6.lt) goto loc_8251FB4C;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x8251fb48
	if (cr6.lt) goto loc_8251FB48;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8251FB9C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251fbb4
	if (cr0.eq) goto loc_8251FBB4;
	// mulli r11,r27,2220
	ctx.r11.s64 = ctx.r27.s64 * 2220;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r11,18008
	ctx.r3.s64 = ctx.r11.s64 + 18008;
	// bl 0x82525b50
	ctx.lr = 0x8251FBB4;
	sub_82525B50(ctx, base);
loc_8251FBB4:
	// cmpwi cr6,r27,6
	cr6.compare<int32_t>(ctx.r27.s32, 6, xer);
	// blt cr6,0x8251fbf4
	if (cr6.lt) goto loc_8251FBF4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82521490
	ctx.lr = 0x8251FBC8;
	sub_82521490(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r24,24
	ctx.r10.u64 = ctx.r24.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lbz r11,18021(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18021);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8251f9e0
	if (cr6.gt) goto loc_8251F9E0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825211d0
	ctx.lr = 0x8251FBF0;
	sub_825211D0(ctx, base);
	// li r27,5
	ctx.r27.s64 = 5;
loc_8251FBF4:
	// mulli r11,r27,2220
	ctx.r11.s64 = ctx.r27.s64 * 2220;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// addi r4,r11,18008
	ctx.r4.s64 = ctx.r11.s64 + 18008;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8251fc48
	ctx.lr = 0x8251FC1C;
	sub_8251FC48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251fc3c
	if (!cr0.eq) goto loc_8251FC3C;
	// clrlwi r4,r27,24
	ctx.r4.u64 = ctx.r27.u32 & 0xFF;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x825211d0
	ctx.lr = 0x8251FC30;
	sub_825211D0(ctx, base);
	// b 0x8251f9e0
	goto loc_8251F9E0;
loc_8251FC34:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8251fb9c
	goto loc_8251FB9C;
loc_8251FC3C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_8251FC40:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8251FC48"))) PPC_WEAK_FUNC(sub_8251FC48);
PPC_FUNC_IMPL(__imp__sub_8251FC48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x8251FC50;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// mr r29,r7
	ctx.r29.u64 = ctx.r7.u64;
	// mr r23,r8
	ctx.r23.u64 = ctx.r8.u64;
	// mr r27,r9
	ctx.r27.u64 = ctx.r9.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8251fc88
	if (!cr6.eq) goto loc_8251FC88;
	// bl 0x8247bf30
	ctx.lr = 0x8251FC84;
	sub_8247BF30(ctx, base);
	// b 0x8251fc8c
	goto loc_8251FC8C;
loc_8251FC88:
	// bl 0x8247bf90
	ctx.lr = 0x8251FC8C;
	sub_8247BF90(ctx, base);
loc_8251FC8C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r26,-20652(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,92(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 92);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x8251fca8
	if (cr6.eq) goto loc_8251FCA8;
loc_8251FCA0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252001c
	goto loc_8252001C;
loc_8251FCA8:
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// lbz r8,4295(r24)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r24.u32 + 4295);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82525c00
	ctx.lr = 0x8251FCC4;
	sub_82525C00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251fca0
	if (cr0.eq) goto loc_8251FCA0;
	// lwz r31,100(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 100);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8251ea48
	ctx.lr = 0x8251FCDC;
	sub_8251EA48(ctx, base);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lbz r11,12(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 12);
	// ori r25,r10,65535
	ctx.r25.u64 = ctx.r10.u64 | 65535;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// blt cr6,0x8251fd90
	if (cr6.lt) goto loc_8251FD90;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// ble cr6,0x8251fd10
	if (!cr6.gt) goto loc_8251FD10;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// ble cr6,0x8251fdd0
	if (!cr6.gt) goto loc_8251FDD0;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bne cr6,0x8251fd90
	if (!cr6.eq) goto loc_8251FD90;
loc_8251FD10:
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x82869cf8
	ctx.lr = 0x8251FD18;
	sub_82869CF8(ctx, base);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// clrlwi r29,r3,16
	ctx.r29.u64 = ctx.r3.u32 & 0xFFFF;
	// twllei r11,0
	// add r10,r30,r11
	ctx.r10.u64 = ctx.r30.u64 + ctx.r11.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// clrlwi r5,r9,16
	ctx.r5.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x828d9648
	ctx.lr = 0x8251FD5C;
	sub_828D9648(ctx, base);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// subf r10,r30,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r30.s64;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// clrlwi r6,r9,16
	ctx.r6.u64 = ctx.r9.u32 & 0xFFFF;
loc_8251FD80:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// twllei r11,0
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twlgei r11,-1
loc_8251FD90:
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8251fda4
	if (!cr6.lt) goto loc_8251FDA4;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
loc_8251FDA4:
	// clrlwi r30,r27,24
	ctx.r30.u64 = ctx.r27.u32 & 0xFF;
	// lwz r4,120(r28)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r28.u32 + 120);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x8251fe90
	if (!cr6.eq) goto loc_8251FE90;
	// lwz r11,124(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 124);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x8251fe90
	if (cr6.eq) goto loc_8251FE90;
	// clrlwi. r10,r23,24
	ctx.r10.u64 = ctx.r23.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8251fe90
	if (!cr0.eq) goto loc_8251FE90;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x8251fe98
	goto loc_8251FE98;
loc_8251FDD0:
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// mulli r11,r10,7888
	ctx.r11.s64 = ctx.r10.s64 * 7888;
	// lwz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// lhz r7,82(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lfs f13,7800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// lfs f0,5692(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 5692);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8251fe60
	if (!cr6.lt) goto loc_8251FE60;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_8251FE10:
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8251fe60
	if (cr6.eq) goto loc_8251FE60;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// clrlwi r5,r7,16
	ctx.r5.u64 = ctx.r7.u32 & 0xFFFF;
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r4,r9,r5
	ctx.r4.s32 = PPCDivide(ctx.r9.s32, ctx.r5.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r4,r4,r5
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// subf r9,r4,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r4.s64;
	// twllei r5,0
	// andc r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 & ~ctx.r11.u64;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r5,-1
	// mulli r9,r11,7888
	ctx.r9.s64 = ctx.r11.s64 * 7888;
	// add r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// lfs f13,7800(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x8251fe10
	if (cr6.lt) goto loc_8251FE10;
loc_8251FE60:
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8251fd90
	if (cr6.eq) goto loc_8251FD90;
	// clrlwi r11,r7,16
	ctx.r11.u64 = ctx.r7.u32 & 0xFFFF;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r8,r9,r11
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r11
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r11.s32);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// clrlwi r29,r9,16
	ctx.r29.u64 = ctx.r9.u32 & 0xFFFF;
	// b 0x8251fd80
	goto loc_8251FD80;
loc_8251FE90:
	// li r11,21
	ctx.r11.s64 = 21;
	// stw r11,124(r28)
	PPC_STORE_U32(ctx.r28.u32 + 124, ctx.r11.u32);
loc_8251FE98:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828da500
	ctx.lr = 0x8251FEA8;
	sub_828DA500(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8251febc
	if (!cr0.eq) goto loc_8251FEBC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82525b50
	ctx.lr = 0x8251FEB8;
	sub_82525B50(ctx, base);
	// b 0x8251fca0
	goto loc_8251FCA0;
loc_8251FEBC:
	// lwz r4,96(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 96);
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// beq cr6,0x8251fed0
	if (cr6.eq) goto loc_8251FED0;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82521260
	ctx.lr = 0x8251FED0;
	sub_82521260(ctx, base);
loc_8251FED0:
	// addi r3,r26,144
	ctx.r3.s64 = ctx.r26.s64 + 144;
	// bl 0x828d94f0
	ctx.lr = 0x8251FED8;
	sub_828D94F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251ff70
	if (cr0.eq) goto loc_8251FF70;
	// lwz r11,92(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 92);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x8251ff70
	if (!cr6.eq) goto loc_8251FF70;
	// li r31,2
	ctx.r31.s64 = 2;
	// addi r11,r26,196
	ctx.r11.s64 = ctx.r26.s64 + 196;
loc_8251FEF4:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8251ff24
	if (!cr6.eq) goto loc_8251FF24;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8251ff24
	if (!cr6.eq) goto loc_8251FF24;
	// lwz r10,-12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8251ff24
	if (!cr6.eq) goto loc_8251FF24;
	// lwz r10,-8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8251ff38
	if (cr6.eq) goto loc_8251FF38;
loc_8251FF24:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// cmplwi cr6,r31,21
	cr6.compare<uint32_t>(ctx.r31.u32, 21, xer);
	// blt cr6,0x8251fef4
	if (cr6.lt) goto loc_8251FEF4;
	// li r31,21
	ctx.r31.s64 = 21;
loc_8251FF38:
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x828da500
	ctx.lr = 0x8251FF50;
	sub_828DA500(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8251ff70
	if (cr0.eq) goto loc_8251FF70;
	// stw r31,128(r28)
	PPC_STORE_U32(ctx.r28.u32 + 128, ctx.r31.u32);
	// lwz r4,96(r26)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + 96);
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// beq cr6,0x8251ff70
	if (cr6.eq) goto loc_8251FF70;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82521260
	ctx.lr = 0x8251FF70;
	sub_82521260(ctx, base);
loc_8251FF70:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8251ffa0
	if (cr6.eq) goto loc_8251FFA0;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,9
	ctx.r11.s64 = ctx.r11.s64 + 9;
	// stb r11,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r11.u8);
	// bne cr6,0x8251ffa0
	if (!cr6.eq) goto loc_8251FFA0;
	// li r11,80
	ctx.r11.s64 = 80;
	// stb r11,13(r28)
	PPC_STORE_U8(ctx.r28.u32 + 13, ctx.r11.u8);
loc_8251FFA0:
	// lhz r11,4296(r24)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r24.u32 + 4296);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251ffc4
	if (cr0.eq) goto loc_8251FFC4;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,11
	ctx.r11.s64 = ctx.r11.s64 + 11;
	// stb r11,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r11.u8);
loc_8251FFC4:
	// lhz r11,4298(r24)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r24.u32 + 4298);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8251ffe8
	if (cr0.eq) goto loc_8251FFE8;
	// clrlwi r11,r23,24
	ctx.r11.u64 = ctx.r23.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,18
	ctx.r11.s64 = ctx.r11.s64 + 18;
	// stb r11,12(r28)
	PPC_STORE_U8(ctx.r28.u32 + 12, ctx.r11.u8);
loc_8251FFE8:
	// lbz r10,4294(r24)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r24.u32 + 4294);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,100
	cr6.compare<uint32_t>(ctx.r10.u32, 100, xer);
	// beq cr6,0x8251fffc
	if (cr6.eq) goto loc_8251FFFC;
	// stb r11,4294(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4294, ctx.r11.u8);
loc_8251FFFC:
	// stb r11,4284(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4284, ctx.r11.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,4287(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4287, ctx.r11.u8);
	// stb r11,4286(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4286, ctx.r11.u8);
	// stb r11,4289(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4289, ctx.r11.u8);
	// stb r11,4291(r24)
	PPC_STORE_U8(ctx.r24.u32 + 4291, ctx.r11.u8);
	// sth r11,4298(r24)
	PPC_STORE_U16(ctx.r24.u32 + 4298, ctx.r11.u16);
	// sth r11,4296(r24)
	PPC_STORE_U16(ctx.r24.u32 + 4296, ctx.r11.u16);
loc_8252001C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520024"))) PPC_WEAK_FUNC(sub_82520024);
PPC_FUNC_IMPL(__imp__sub_82520024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82520028"))) PPC_WEAK_FUNC(sub_82520028);
PPC_FUNC_IMPL(__imp__sub_82520028) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,18128
	ctx.r10.s64 = ctx.r3.s64 + 18128;
loc_82520044:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,21
	cr6.compare<uint32_t>(ctx.r9.u32, 21, xer);
	// beq cr6,0x82520064
	if (cr6.eq) goto loc_82520064;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r10,r10,2220
	ctx.r10.s64 = ctx.r10.s64 + 2220;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// blt cr6,0x82520044
	if (cr6.lt) goto loc_82520044;
loc_82520064:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x8252011c
	if (!cr6.gt) goto loc_8252011C;
	// clrlwi. r11,r5,24
	ctx.r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252011c
	if (!cr0.eq) goto loc_8252011C;
	// mulli r11,r31,2220
	ctx.r11.s64 = ctx.r31.s64 * 2220;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// lbz r8,15801(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15801);
	// cmplwi cr6,r8,70
	cr6.compare<uint32_t>(ctx.r8.u32, 70, xer);
	// bne cr6,0x825200a0
	if (!cr6.eq) goto loc_825200A0;
	// lbz r9,15798(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15798);
	// addi r9,r9,-6
	ctx.r9.s64 = ctx.r9.s64 + -6;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.s64 = 0 - ctx.r9.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
loc_825200A0:
	// lbz r9,15798(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15798);
	// subfic r7,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r7.s64 = 0 - ctx.r9.s64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ctx.r10.u64;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8252011c
	if (cr0.eq) goto loc_8252011C;
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// beq cr6,0x82520108
	if (cr6.eq) goto loc_82520108;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r7,15788(r11)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15788);
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// lbz r9,2208(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// bne cr6,0x8252011c
	if (!cr6.eq) goto loc_8252011C;
	// lwz r9,15900(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 15900);
	// lwz r11,2212(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2212);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmpwi cr6,r11,480
	cr6.compare<int32_t>(ctx.r11.s32, 480, xer);
	// bge cr6,0x8252011c
	if (!cr6.lt) goto loc_8252011C;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82520134
	if (cr6.gt) goto loc_82520134;
loc_82520108:
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
	// mulli r11,r31,2220
	ctx.r11.s64 = ctx.r31.s64 * 2220;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,18008
	ctx.r3.s64 = ctx.r11.s64 + 18008;
	// bl 0x82525b50
	ctx.lr = 0x8252011C;
	sub_82525B50(ctx, base);
loc_8252011C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82520120:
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
loc_82520134:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82520120
	goto loc_82520120;
}

__attribute__((alias("__imp__sub_8252013C"))) PPC_WEAK_FUNC(sub_8252013C);
PPC_FUNC_IMPL(__imp__sub_8252013C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82520140"))) PPC_WEAK_FUNC(sub_82520140);
PPC_FUNC_IMPL(__imp__sub_82520140) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82520148;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31936
	ctx.r11.s64 = -2092957696;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// lwz r31,22908(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 22908);
	// beq cr6,0x82520168
	if (cr6.eq) goto loc_82520168;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x825201e0
	if (!cr6.eq) goto loc_825201E0;
loc_82520168:
	// li r30,11
	ctx.r30.s64 = 11;
	// li r29,10
	ctx.r29.s64 = 10;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// beq cr6,0x8252018c
	if (cr6.eq) goto loc_8252018C;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bne cr6,0x82520190
	if (!cr6.eq) goto loc_82520190;
	// li r30,9
	ctx.r30.s64 = 9;
	// li r29,55
	ctx.r29.s64 = 55;
	// b 0x82520190
	goto loc_82520190;
loc_8252018C:
	// li r30,6
	ctx.r30.s64 = 6;
loc_82520190:
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// bl 0x8273c350
	ctx.lr = 0x82520198;
	sub_8273C350(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r31,64
	ctx.r4.s64 = ctx.r31.s64 + 64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r6,255
	ctx.r6.s64 = 255;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// clrlwi r8,r30,24
	ctx.r8.u64 = ctx.r30.u32 & 0xFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// bl 0x8251fc48
	ctx.lr = 0x825201B8;
	sub_8251FC48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825201e0
	if (cr0.eq) goto loc_825201E0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// lwz r11,2212(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2212);
	// stb r10,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r10.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// b 0x825201e8
	goto loc_825201E8;
loc_825201E0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_825201E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825201F0"))) PPC_WEAK_FUNC(sub_825201F0);
PPC_FUNC_IMPL(__imp__sub_825201F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x825201F8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252021c
	if (!cr6.eq) goto loc_8252021C;
	// bl 0x8247bf30
	ctx.lr = 0x82520218;
	sub_8247BF30(ctx, base);
	// b 0x82520220
	goto loc_82520220;
loc_8252021C:
	// bl 0x8247bf90
	ctx.lr = 0x82520220;
	sub_8247BF90(ctx, base);
loc_82520220:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi. r29,r30,24
	ctx.r29.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r30,104
	ctx.r11.s64 = ctx.r30.s64 + 104;
	// lwz r27,4(r30)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r28,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r28.u32);
	// stw r11,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
	// beq 0x8252034c
	if (cr0.eq) goto loc_8252034C;
	// lbz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82520258
	if (cr0.eq) goto loc_82520258;
	// bl 0x82526708
	ctx.lr = 0x82520254;
	sub_82526708(ctx, base);
	// b 0x8252025c
	goto loc_8252025C;
loc_82520258:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8252025C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252034c
	if (!cr0.eq) goto loc_8252034C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(ctx.r29.s32, 1, xer);
	// beq cr6,0x825202b4
	if (cr6.eq) goto loc_825202B4;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// bne cr6,0x8252034c
	if (!cr6.eq) goto loc_8252034C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r7,10
	ctx.r7.s64 = 10;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// li r6,1
	ctx.r6.s64 = 1;
	// lbz r11,2208(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// lwz r10,2212(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2212);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r11.u32);
loc_8252029C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,255
	ctx.r4.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// bl 0x8251f988
	ctx.lr = 0x825202AC;
	sub_8251F988(ctx, base);
	// stb r28,4285(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4285, ctx.r28.u8);
	// b 0x825203f8
	goto loc_825203F8;
loc_825202B4:
	// lbz r11,4291(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4291);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825202c8
	if (!cr0.eq) goto loc_825202C8;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// bne cr6,0x8252034c
	if (!cr6.eq) goto loc_8252034C;
loc_825202C8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,2208(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2208);
	// lwz r9,2212(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2212);
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// stb r28,4291(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4291, ctx.r28.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mullw r10,r10,r9
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r9.s32);
	// stw r10,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r10.u32);
	// lwz r10,-20784(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// lbz r10,177(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 177);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82520340
	if (cr0.eq) goto loc_82520340;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f0,120(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f13,6404(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6404);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82520340
	if (!cr6.gt) goto loc_82520340;
	// lfs f0,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f0,6408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6408);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82520340
	if (!cr6.lt) goto loc_82520340;
	// lbz r11,4290(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bge cr6,0x82520340
	if (!cr6.lt) goto loc_82520340;
	// li r11,30
	ctx.r11.s64 = 30;
	// stb r11,4290(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4290, ctx.r11.u8);
loc_82520340:
	// lbz r6,4290(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// li r7,3
	ctx.r7.s64 = 3;
	// b 0x8252029c
	goto loc_8252029C;
loc_8252034C:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251f128
	ctx.lr = 0x82520358;
	sub_8251F128(ctx, base);
	// lbz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 118);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82520370
	if (cr0.eq) goto loc_82520370;
	// bl 0x82526708
	ctx.lr = 0x8252036C;
	sub_82526708(ctx, base);
	// b 0x82520374
	goto loc_82520374;
loc_82520370:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82520374:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r29
	ctx.r4.u64 = ctx.r11.u64 & ctx.r29.u64;
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// beq cr6,0x825203e0
	if (cr6.eq) goto loc_825203E0;
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x825203d4
	if (cr6.eq) goto loc_825203D4;
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x825203c8
	if (cr6.eq) goto loc_825203C8;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x825203bc
	if (cr6.eq) goto loc_825203BC;
	// ble cr6,0x825203f8
	if (!cr6.gt) goto loc_825203F8;
	// cmpwi cr6,r4,6
	cr6.compare<int32_t>(ctx.r4.s32, 6, xer);
	// bgt cr6,0x825203f8
	if (cr6.gt) goto loc_825203F8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82520140
	ctx.lr = 0x825203B8;
	sub_82520140(ctx, base);
	// b 0x825203f8
	goto loc_825203F8;
loc_825203BC:
	// li r7,8
	ctx.r7.s64 = 8;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x825203e8
	goto loc_825203E8;
loc_825203C8:
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,50
	ctx.r6.s64 = 50;
	// b 0x825203e8
	goto loc_825203E8;
loc_825203D4:
	// lbz r6,4290(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4290);
	// li r7,3
	ctx.r7.s64 = 3;
	// b 0x825203e8
	goto loc_825203E8;
loc_825203E0:
	// lbz r6,4293(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4293);
	// li r7,4
	ctx.r7.s64 = 4;
loc_825203E8:
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251f988
	ctx.lr = 0x825203F8;
	sub_8251F988(ctx, base);
loc_825203F8:
	// cmplwi cr6,r27,21
	cr6.compare<uint32_t>(ctx.r27.u32, 21, xer);
	// bge cr6,0x82520414
	if (!cr6.lt) goto loc_82520414;
	// mulli r11,r27,40
	ctx.r11.s64 = ctx.r27.s64 * 40;
	// stw r27,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r27.u32);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 100, ctx.r11.u32);
loc_82520414:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252041C"))) PPC_WEAK_FUNC(sub_8252041C);
PPC_FUNC_IMPL(__imp__sub_8252041C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82520420"))) PPC_WEAK_FUNC(sub_82520420);
PPC_FUNC_IMPL(__imp__sub_82520420) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82520428;
	__savegprlr_20(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252044c
	if (!cr6.eq) goto loc_8252044C;
	// bl 0x8247bf30
	ctx.lr = 0x82520448;
	sub_8247BF30(ctx, base);
	// b 0x82520450
	goto loc_82520450;
loc_8252044C:
	// bl 0x8247bf90
	ctx.lr = 0x82520450;
	sub_8247BF90(ctx, base);
loc_82520450:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r30,r10,33520
	ctx.r30.u64 = ctx.r10.u64 | 33520;
	// lwz r23,-20652(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// addi r11,r23,104
	ctx.r11.s64 = ctx.r23.s64 + 104;
	// lwz r20,4(r23)
	ctx.r20.u64 = PPC_LOAD_U32(ctx.r23.u32 + 4);
	// stw r28,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r28.u32);
	// stw r11,100(r23)
	PPC_STORE_U32(ctx.r23.u32 + 100, ctx.r11.u32);
	// lwz r11,4236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825204f8
	if (cr6.eq) goto loc_825204F8;
	// lbzx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r30.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825204f8
	if (!cr0.eq) goto loc_825204F8;
	// clrlwi. r10,r21,24
	ctx.r10.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x825204f0
	if (!cr0.eq) goto loc_825204F0;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,8(r23)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r23.u32 + 8);
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// std r9,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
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
	// frsp f13,f12
	ctx.f13.f64 = double(float(ctx.f12.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x825204f0
	if (!cr6.lt) goto loc_825204F0;
	// lbz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825204f8
	if (!cr0.eq) goto loc_825204F8;
loc_825204F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82520c00
	ctx.lr = 0x825204F8;
	sub_82520C00(ctx, base);
loc_825204F8:
	// add r27,r31,r30
	ctx.r27.u64 = ctx.r31.u64 + ctx.r30.u64;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r8,0
	ctx.r8.s64 = 0;
	// ori r24,r9,37
	ctx.r24.u64 = ctx.r9.u64 | 37;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r9,0(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r22,8
	ctx.r22.s64 = 8;
	// ori r30,r8,33552
	ctx.r30.u64 = ctx.r8.u64 | 33552;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r26,r11,26200
	ctx.r26.s64 = ctx.r11.s64 + 26200;
	// addi r25,r10,-13460
	ctx.r25.s64 = ctx.r10.s64 + -13460;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x825205a8
	if (cr0.eq) goto loc_825205A8;
	// clrlwi. r11,r21,24
	ctx.r11.u64 = ctx.r21.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82520544
	if (!cr0.eq) goto loc_82520544;
	// lwzx r11,r31,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x825205a8
	if (!cr6.eq) goto loc_825205A8;
loc_82520544:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82520ee0
	ctx.lr = 0x8252054C;
	sub_82520EE0(ctx, base);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// bl 0x8251eb10
	ctx.lr = 0x82520554;
	sub_8251EB10(ctx, base);
	// stwx r28,r31,r30
	PPC_STORE_U32(ctx.r31.u32 + ctx.r30.u32, ctx.r28.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82520578
	if (cr6.eq) goto loc_82520578;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82520574;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252057c
	goto loc_8252057C;
loc_82520578:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8252057C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825205a8
	if (!cr0.eq) goto loc_825205A8;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// stw r22,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r22.u32);
	// bl 0x8287b660
	ctx.lr = 0x825205A8;
	sub_8287B660(ctx, base);
loc_825205A8:
	// lwzx r10,r31,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r30.u32);
	// add r11,r31,r30
	ctx.r11.u64 = ctx.r31.u64 + ctx.r30.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82520624
	if (!cr6.gt) goto loc_82520624;
	// lwz r10,4236(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4236);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82520624
	if (!cr6.eq) goto loc_82520624;
	// lbz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82520624
	if (!cr0.eq) goto loc_82520624;
	// stw r28,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r28.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825205f4
	if (cr6.eq) goto loc_825205F4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825205F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825205f8
	goto loc_825205F8;
loc_825205F4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_825205F8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82520624
	if (!cr0.eq) goto loc_82520624;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r24,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r24.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// stw r22,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r22.u32);
	// bl 0x8287b660
	ctx.lr = 0x82520624;
	sub_8287B660(ctx, base);
loc_82520624:
	// cmplwi cr6,r20,21
	cr6.compare<uint32_t>(ctx.r20.u32, 21, xer);
	// bge cr6,0x82520640
	if (!cr6.lt) goto loc_82520640;
	// mulli r11,r20,40
	ctx.r11.s64 = ctx.r20.s64 * 40;
	// stw r20,4(r23)
	PPC_STORE_U32(ctx.r23.u32 + 4, ctx.r20.u32);
	// add r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 + ctx.r23.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r23)
	PPC_STORE_U32(ctx.r23.u32 + 100, ctx.r11.u32);
loc_82520640:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520648"))) PPC_WEAK_FUNC(sub_82520648);
PPC_FUNC_IMPL(__imp__sub_82520648) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82520650;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82520674
	if (!cr6.eq) goto loc_82520674;
	// bl 0x8247bf30
	ctx.lr = 0x82520670;
	sub_8247BF30(ctx, base);
	// b 0x82520678
	goto loc_82520678;
loc_82520674:
	// bl 0x8247bf90
	ctx.lr = 0x82520678;
	sub_8247BF90(ctx, base);
loc_82520678:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r31,-20652(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r31,104
	ctx.r10.s64 = ctx.r31.s64 + 104;
	// lwz r29,4(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r10,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r10.u32);
	// beq 0x825206f8
	if (cr0.eq) goto loc_825206F8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x825206b8
	if (cr6.eq) goto loc_825206B8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bne cr6,0x82520788
	if (!cr6.eq) goto loc_82520788;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82520948
	ctx.lr = 0x825206B4;
	sub_82520948(ctx, base);
	// b 0x82520788
	goto loc_82520788;
loc_825206B8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x825206d8
	if (!cr6.eq) goto loc_825206D8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825207b0
	ctx.lr = 0x825206D4;
	sub_825207B0(ctx, base);
	// b 0x82520788
	goto loc_82520788;
loc_825206D8:
	// lbz r11,4285(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4285);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82520788
	if (cr0.eq) goto loc_82520788;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,20
	ctx.r6.s64 = 20;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r4,255
	ctx.r4.s64 = 255;
	// b 0x82520780
	goto loc_82520780;
loc_825206F8:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// lbz r4,1841(r9)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1841);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,23
	cr6.compare<uint32_t>(ctx.r4.u32, 23, xer);
	// blt cr6,0x82520714
	if (cr6.lt) goto loc_82520714;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520714:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r8,4920
	ctx.r11.s64 = ctx.r8.s64 + 4920;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// li r6,90
	ctx.r6.s64 = 90;
	// addi r5,r11,40
	ctx.r5.s64 = ctx.r11.s64 + 40;
	// addi r8,r11,40
	ctx.r8.s64 = ctx.r11.s64 + 40;
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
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
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mulli r11,r11,828
	ctx.r11.s64 = ctx.r11.s64 * 828;
	// lhax r7,r11,r5
	ctx.r7.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r5.u32));
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// mulli r11,r10,828
	ctx.r11.s64 = ctx.r10.s64 * 828;
	// lhax r11,r11,r8
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + ctx.r8.u32));
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r11.s32, xer);
	// bne cr6,0x82520778
	if (!cr6.eq) goto loc_82520778;
	// li r6,95
	ctx.r6.s64 = 95;
loc_82520778:
	// lbz r5,1540(r9)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1540);
	// li r7,0
	ctx.r7.s64 = 0;
loc_82520780:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8251f988
	ctx.lr = 0x82520788;
	sub_8251F988(ctx, base);
loc_82520788:
	// cmplwi cr6,r29,21
	cr6.compare<uint32_t>(ctx.r29.u32, 21, xer);
	// bge cr6,0x825207a4
	if (!cr6.lt) goto loc_825207A4;
	// mulli r11,r29,40
	ctx.r11.s64 = ctx.r29.s64 * 40;
	// stw r29,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
loc_825207A4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825207AC"))) PPC_WEAK_FUNC(sub_825207AC);
PPC_FUNC_IMPL(__imp__sub_825207AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825207B0"))) PPC_WEAK_FUNC(sub_825207B0);
PPC_FUNC_IMPL(__imp__sub_825207B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x825207B8;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r27,255
	ctx.r27.s64 = 255;
	// li r31,0
	ctx.r31.s64 = 0;
	// lbz r29,-11056(r10)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// addi r5,r30,128
	ctx.r5.s64 = ctx.r30.s64 + 128;
	// lbz r28,112(r30)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
loc_825207E0:
	// lbz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 0);
	// xor r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 ^ ctx.r29.u64;
	// rlwinm. r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82520800
	if (!cr0.eq) goto loc_82520800;
	// xor r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r29.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82520804
	if (cr0.eq) goto loc_82520804;
loc_82520800:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520804:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520824
	if (cr0.eq) goto loc_82520824;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x8273c350
	ctx.lr = 0x82520814;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8252083c
	if (!cr6.eq) goto loc_8252083C;
loc_82520824:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r30,130
	ctx.r11.s64 = ctx.r30.s64 + 130;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r11.s32, xer);
	// blt cr6,0x825207e0
	if (cr6.lt) goto loc_825207E0;
	// b 0x8252084c
	goto loc_8252084C;
loc_8252083C:
	// addi r11,r30,128
	ctx.r11.s64 = ctx.r30.s64 + 128;
	// add r3,r31,r11
	ctx.r3.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x8273c350
	ctx.lr = 0x82520848;
	sub_8273C350(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_8252084C:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x8252085c
	if (!cr6.eq) goto loc_8252085C;
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
loc_8252085C:
	// lbz r11,4285(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 4285);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82520940
	if (cr0.eq) goto loc_82520940;
	// lbz r11,87(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 87);
	// li r10,768
	ctx.r10.s64 = 768;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x825208a4
	if (cr6.eq) goto loc_825208A4;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,5660(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5660);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// beq cr6,0x8252089c
	if (cr6.eq) goto loc_8252089C;
	// addi r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 + 10;
	// b 0x825208bc
	goto loc_825208BC;
loc_8252089C:
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// b 0x825208bc
	goto loc_825208BC;
loc_825208A4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,5660(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5660);
	// divw r11,r11,r10
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// addi r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 + 30;
loc_825208BC:
	// cmpwi cr6,r11,40
	cr6.compare<int32_t>(ctx.r11.s32, 40, xer);
	// ble cr6,0x825208c8
	if (!cr6.gt) goto loc_825208C8;
	// li r11,40
	ctx.r11.s64 = 40;
loc_825208C8:
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f0,120(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,124(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f13,6404(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6404);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82520900
	if (!cr6.gt) goto loc_82520900;
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lfs f13,6408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6408);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82520900
	if (!cr6.lt) goto loc_82520900;
	// cmpwi cr6,r11,30
	cr6.compare<int32_t>(ctx.r11.s32, 30, xer);
	// bge cr6,0x82520900
	if (!cr6.lt) goto loc_82520900;
	// li r11,30
	ctx.r11.s64 = 30;
loc_82520900:
	// lfs f13,6412(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6412);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x8252091c
	if (cr6.lt) goto loc_8252091C;
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// lfs f0,6416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 6416);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x82520928
	if (!cr6.gt) goto loc_82520928;
loc_8252091C:
	// cmpwi cr6,r11,29
	cr6.compare<int32_t>(ctx.r11.s32, 29, xer);
	// ble cr6,0x82520928
	if (!cr6.gt) goto loc_82520928;
	// li r11,29
	ctx.r11.s64 = 29;
loc_82520928:
	// li r7,1
	ctx.r7.s64 = 1;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// li r5,255
	ctx.r5.s64 = 255;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8251f988
	ctx.lr = 0x82520940;
	sub_8251F988(ctx, base);
loc_82520940:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520948"))) PPC_WEAK_FUNC(sub_82520948);
PPC_FUNC_IMPL(__imp__sub_82520948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82520950;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r27,7
	ctx.r27.s64 = 7;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// lwz r7,420(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// divw r10,r9,r10
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// lbz r9,729(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 729);
	// lwz r11,708(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 708);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x8252099c
	if (!cr6.lt) goto loc_8252099C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8252099C:
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// cmpwi cr6,r11,480
	cr6.compare<int32_t>(ctx.r11.s32, 480, xer);
	// bgt cr6,0x82520bf8
	if (cr6.gt) goto loc_82520BF8;
	// lwz r6,420(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r29,r11,-5728
	ctx.r29.s64 = ctx.r11.s64 + -5728;
	// addi r28,r10,26320
	ctx.r28.s64 = ctx.r10.s64 + 26320;
	// lbz r11,648(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 648);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x825209d0
	if (cr6.eq) goto loc_825209D0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82520acc
	if (!cr6.eq) goto loc_82520ACC;
loc_825209D0:
	// lbz r11,649(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 649);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82520acc
	if (cr6.eq) goto loc_82520ACC;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r11,8176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8176);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82520acc
	if (!cr0.eq) goto loc_82520ACC;
	// addi r3,r6,651
	ctx.r3.s64 = ctx.r6.s64 + 651;
	// bl 0x8273c200
	ctx.lr = 0x825209F8;
	sub_8273C200(ctx, base);
	// lha r10,174(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 174));
	// lfs f2,124(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,116(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82885950
	ctx.lr = 0x82520A08;
	sub_82885950(ctx, base);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// beq cr6,0x82520acc
	if (cr6.eq) goto loc_82520ACC;
	// addi r3,r6,650
	ctx.r3.s64 = ctx.r6.s64 + 650;
	// bl 0x8273c200
	ctx.lr = 0x82520A1C;
	sub_8273C200(ctx, base);
	// lha r10,174(r3)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 174));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f2,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// li r11,-1
	ctx.r11.s64 = -1;
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f2
	cr6.compare(ctx.f13.f64, ctx.f2.f64);
	// ble cr6,0x82520a88
	if (!cr6.gt) goto loc_82520A88;
	// fcmpu cr6,f0,f2
	cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// blt cr6,0x82520a5c
	if (cr6.lt) goto loc_82520A5C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520A5C:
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
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825482c0
	ctx.lr = 0x82520A80;
	sub_825482C0(ctx, base);
	// lfs f0,2232(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2232);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82520abc
	goto loc_82520ABC;
loc_82520A88:
	// fcmpu cr6,f0,f2
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f2.f64);
	// blt cr6,0x82520a94
	if (cr6.lt) goto loc_82520A94;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520A94:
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
	// lfs f0,11184(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// bl 0x825482c0
	ctx.lr = 0x82520AB8;
	sub_825482C0(ctx, base);
	// lfs f0,2820(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2820);
	ctx.f0.f64 = double(temp.f32);
loc_82520ABC:
	// fsqrts f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(sqrt(ctx.f1.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x82520bf8
	if (cr6.gt) goto loc_82520BF8;
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82520ACC:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r11,8168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8168);
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82520b54
	if (cr0.eq) goto loc_82520B54;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// bl 0x8273c200
	ctx.lr = 0x82520AE8;
	sub_8273C200(ctx, base);
	// lbz r10,556(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// lwz r9,1480(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 1480);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// mulli r10,r10,464
	ctx.r10.s64 = ctx.r10.s64 * 464;
	// lwz r9,32(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r27,r9,11,29,31
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 11) & 0x7;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// bl 0x82298ff0
	ctx.lr = 0x82520B2C;
	sub_82298FF0(ctx, base);
	// clrlwi. r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82520b3c
	if (!cr0.eq) goto loc_82520B3C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82520b4c
	goto loc_82520B4C;
loc_82520B3C:
	// subfic r11,r11,20
	xer.ca = ctx.r11.u32 <= 20;
	ctx.r11.s64 = 20 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
loc_82520B4C:
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// b 0x82520b58
	goto loc_82520B58;
loc_82520B54:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82520B58:
	// lfs f0,124(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// fabs f13,f0
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// li r30,10
	ctx.r30.s64 = 10;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82520bb0
	if (!cr6.lt) goto loc_82520BB0;
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// addi r3,r11,650
	ctx.r3.s64 = ctx.r11.s64 + 650;
	// bl 0x8273c200
	ctx.lr = 0x82520B80;
	sub_8273C200(ctx, base);
	// lha r11,174(r3)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 174));
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f13,116(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfs f0,2328(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 2328);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82520bb0
	if (!cr6.lt) goto loc_82520BB0;
	// li r30,70
	ctx.r30.s64 = 70;
	// b 0x82520bd8
	goto loc_82520BD8;
loc_82520BB0:
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// bne cr6,0x82520bc8
	if (!cr6.eq) goto loc_82520BC8;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// li r30,55
	ctx.r30.s64 = 55;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgt cr6,0x82520bd8
	if (cr6.gt) goto loc_82520BD8;
loc_82520BC8:
	// lwz r11,420(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82520bf8
	if (!cr6.eq) goto loc_82520BF8;
loc_82520BD8:
	// lwz r3,212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 212);
	// bl 0x8252a740
	ctx.lr = 0x82520BE0;
	sub_8252A740(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// li r5,255
	ctx.r5.s64 = 255;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r7,6
	ctx.r7.s64 = 6;
	// bl 0x8251f988
	ctx.lr = 0x82520BF8;
	sub_8251F988(ctx, base);
loc_82520BF8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520C00"))) PPC_WEAK_FUNC(sub_82520C00);
PPC_FUNC_IMPL(__imp__sub_82520C00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82520C08;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r24,r3
	ctx.r24.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82520c28
	if (!cr6.eq) goto loc_82520C28;
	// bl 0x8247bf30
	ctx.lr = 0x82520C24;
	sub_8247BF30(ctx, base);
	// b 0x82520c2c
	goto loc_82520C2C;
loc_82520C28:
	// bl 0x8247bf90
	ctx.lr = 0x82520C2C;
	sub_8247BF90(ctx, base);
loc_82520C2C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r25,255
	ctx.r25.s64 = 255;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r27,-20652(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r11,r27,104
	ctx.r11.s64 = ctx.r27.s64 + 104;
	// lwz r23,4(r27)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r27.u32 + 4);
	// stw r10,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r10.u32);
	// stw r11,100(r27)
	PPC_STORE_U32(ctx.r27.u32 + 100, ctx.r11.u32);
	// lbz r11,2217(r24)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r24.u32 + 2217);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82520d6c
	if (!cr0.gt) goto loc_82520D6C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// ble cr6,0x82520d64
	if (!cr6.gt) goto loc_82520D64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82520d64
	if (cr6.eq) goto loc_82520D64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82520d64
	if (cr6.eq) goto loc_82520D64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82520cb0
	if (cr6.eq) goto loc_82520CB0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82520d64
	if (cr6.eq) goto loc_82520D64;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// bne cr6,0x82520d6c
	if (!cr6.eq) goto loc_82520D6C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r6,95
	ctx.r6.s64 = 95;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r25,1841(r10)
	ctx.r25.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1841);
	// lbz r5,1540(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 1540);
	// b 0x82520d6c
	goto loc_82520D6C;
loc_82520CB0:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// lbz r11,280(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 280);
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// bne cr6,0x82520d5c
	if (!cr6.eq) goto loc_82520D5C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r26,112(r30)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r31,r30,128
	ctx.r31.s64 = ctx.r30.s64 + 128;
	// lbz r28,-11056(r11)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
loc_82520CD8:
	// lbz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 0);
	// xor r10,r11,r28
	ctx.r10.u64 = ctx.r11.u64 ^ ctx.r28.u64;
	// rlwinm. r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82520cf8
	if (!cr0.eq) goto loc_82520CF8;
	// xor r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r28.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82520cfc
	if (cr0.eq) goto loc_82520CFC;
loc_82520CF8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520CFC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520d1c
	if (cr0.eq) goto loc_82520D1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8273c350
	ctx.lr = 0x82520D0C;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r10,r26,24
	ctx.r10.u64 = ctx.r26.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82520d34
	if (!cr6.eq) goto loc_82520D34;
loc_82520D1C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r11,r30,130
	ctx.r11.s64 = ctx.r30.s64 + 130;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r11.s32, xer);
	// blt cr6,0x82520cd8
	if (cr6.lt) goto loc_82520CD8;
	// b 0x82520d44
	goto loc_82520D44;
loc_82520D34:
	// addi r11,r30,128
	ctx.r11.s64 = ctx.r30.s64 + 128;
	// add r3,r29,r11
	ctx.r3.u64 = ctx.r29.u64 + ctx.r11.u64;
	// bl 0x8273c350
	ctx.lr = 0x82520D40;
	sub_8273C350(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
loc_82520D44:
	// clrlwi r11,r25,24
	ctx.r11.u64 = ctx.r25.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82520d54
	if (!cr6.eq) goto loc_82520D54;
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
loc_82520D54:
	// li r7,1
	ctx.r7.s64 = 1;
	// b 0x82520d68
	goto loc_82520D68;
loc_82520D5C:
	// li r7,2
	ctx.r7.s64 = 2;
	// b 0x82520d68
	goto loc_82520D68;
loc_82520D64:
	// li r7,8
	ctx.r7.s64 = 8;
loc_82520D68:
	// li r6,1
	ctx.r6.s64 = 1;
loc_82520D6C:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// bl 0x82520db0
	ctx.lr = 0x82520D78;
	sub_82520DB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82520d88
	if (!cr0.lt) goto loc_82520D88;
	// addi r3,r24,120
	ctx.r3.s64 = ctx.r24.s64 + 120;
	// bl 0x8251eb10
	ctx.lr = 0x82520D88;
	sub_8251EB10(ctx, base);
loc_82520D88:
	// cmplwi cr6,r23,21
	cr6.compare<uint32_t>(ctx.r23.u32, 21, xer);
	// bge cr6,0x82520da4
	if (!cr6.lt) goto loc_82520DA4;
	// mulli r11,r23,40
	ctx.r11.s64 = ctx.r23.s64 * 40;
	// stw r23,4(r27)
	PPC_STORE_U32(ctx.r27.u32 + 4, ctx.r23.u32);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r27)
	PPC_STORE_U32(ctx.r27.u32 + 100, ctx.r11.u32);
loc_82520DA4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520DAC"))) PPC_WEAK_FUNC(sub_82520DAC);
PPC_FUNC_IMPL(__imp__sub_82520DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82520DB0"))) PPC_WEAK_FUNC(sub_82520DB0);
PPC_FUNC_IMPL(__imp__sub_82520DB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82520DB8;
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
	// lwz r10,60(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82520df8
	if (cr6.eq) goto loc_82520DF8;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82520e0c
	if (cr6.lt) goto loc_82520E0C;
	// beq cr6,0x82520e20
	if (cr6.eq) goto loc_82520E20;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
loc_82520DF8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82520DFC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520e28
	if (cr0.eq) goto loc_82520E28;
loc_82520E04:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82520ed8
	goto loc_82520ED8;
loc_82520E0C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,177(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 177);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82520df8
	if (cr6.eq) goto loc_82520DF8;
loc_82520E20:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82520dfc
	goto loc_82520DFC;
loc_82520E28:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 2208);
	// rlwinm r11,r11,0,0,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFF000000;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82520e04
	if (cr6.eq) goto loc_82520E04;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82520e5c
	if (!cr6.eq) goto loc_82520E5C;
	// bl 0x8247bf30
	ctx.lr = 0x82520E58;
	sub_8247BF30(ctx, base);
	// b 0x82520e60
	goto loc_82520E60;
loc_82520E5C:
	// bl 0x8247bf90
	ctx.lr = 0x82520E60;
	sub_8247BF90(ctx, base);
loc_82520E60:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x828d94f0
	ctx.lr = 0x82520E70;
	sub_828D94F0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520e04
	if (cr0.eq) goto loc_82520E04;
	// addi r31,r30,31328
	ctx.r31.s64 = ctx.r30.s64 + 31328;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8251fc48
	ctx.lr = 0x82520E9C;
	sub_8251FC48(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82520eb0
	if (!cr0.eq) goto loc_82520EB0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525a28
	ctx.lr = 0x82520EAC;
	sub_82525A28(ctx, base);
	// b 0x82520e04
	goto loc_82520E04;
loc_82520EB0:
	// addis r7,r30,1
	ctx.r7.s64 = ctx.r30.s64 + 65536;
	// addis r6,r30,1
	ctx.r6.s64 = ctx.r30.s64 + 65536;
	// addis r5,r30,1
	ctx.r5.s64 = ctx.r30.s64 + 65536;
	// addi r7,r7,-31992
	ctx.r7.s64 = ctx.r7.s64 + -31992;
	// addi r6,r6,-32000
	ctx.r6.s64 = ctx.r6.s64 + -32000;
	// addi r5,r5,-32008
	ctx.r5.s64 = ctx.r5.s64 + -32008;
	// addi r4,r30,31464
	ctx.r4.s64 = ctx.r30.s64 + 31464;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82527fb8
	ctx.lr = 0x82520ED4;
	sub_82527FB8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82520ED8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82520EE0"))) PPC_WEAK_FUNC(sub_82520EE0);
PPC_FUNC_IMPL(__imp__sub_82520EE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82520EE8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,33520
	ctx.r11.u64 = ctx.r11.u64 | 33520;
	// lbzx r11,r3,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82520f0c
	if (!cr0.eq) goto loc_82520F0C;
loc_82520F04:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82521024
	goto loc_82521024;
loc_82520F0C:
	// lwz r11,31448(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31448);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x82520f04
	if (cr6.eq) goto loc_82520F04;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r11,r11,33548
	ctx.r11.u64 = ctx.r11.u64 | 33548;
	// lbzx r11,r31,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82520f34
	if (cr0.eq) goto loc_82520F34;
	// li r11,100
	ctx.r11.s64 = 100;
	// stb r11,31341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 31341, ctx.r11.u8);
loc_82520F34:
	// li r5,1
	ctx.r5.s64 = 1;
	// lbz r4,31341(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 31341);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82520028
	ctx.lr = 0x82520F44;
	sub_82520028(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82520f58
	if (!cr0.lt) goto loc_82520F58;
loc_82520F4C:
	// addi r3,r31,31328
	ctx.r3.s64 = ctx.r31.s64 + 31328;
	// bl 0x82525b50
	ctx.lr = 0x82520F54;
	sub_82525B50(ctx, base);
	// b 0x82520f04
	goto loc_82520F04;
loc_82520F58:
	// li r29,0
	ctx.r29.s64 = 0;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(ctx.r30.s32, 6, xer);
	// blt cr6,0x82520ff0
	if (cr6.lt) goto loc_82520FF0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82521490
	ctx.lr = 0x82520F74;
	sub_82521490(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,18021(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 18021);
	// cmplwi cr6,r11,95
	cr6.compare<uint32_t>(ctx.r11.u32, 95, xer);
	// bne cr6,0x82520f9c
	if (!cr6.eq) goto loc_82520F9C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r29,1
	ctx.r29.s64 = 1;
	// bl 0x82521490
	ctx.lr = 0x82520F9C;
	sub_82521490(ctx, base);
loc_82520F9C:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// lbz r11,31341(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 31341);
	// mulli r10,r10,2220
	ctx.r10.s64 = ctx.r10.s64 * 2220;
	// add r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lbz r10,18021(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 18021);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blt cr6,0x82520fd4
	if (cr6.lt) goto loc_82520FD4;
	// bne cr6,0x82520fd8
	if (!cr6.eq) goto loc_82520FD8;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520fd4
	if (cr0.eq) goto loc_82520FD4;
	// lwz r11,18148(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 18148);
	// lwz r10,31468(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 31468);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82520fd8
	if (cr6.gt) goto loc_82520FD8;
loc_82520FD4:
	// li r28,1
	ctx.r28.s64 = 1;
loc_82520FD8:
	// clrlwi. r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82520f4c
	if (cr0.eq) goto loc_82520F4C;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825211d0
	ctx.lr = 0x82520FEC;
	sub_825211D0(ctx, base);
	// li r30,5
	ctx.r30.s64 = 5;
loc_82520FF0:
	// mulli r11,r30,2220
	ctx.r11.s64 = ctx.r30.s64 * 2220;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r29,r11,18008
	ctx.r29.s64 = ctx.r11.s64 + 18008;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82525b50
	ctx.lr = 0x82521004;
	sub_82525B50(ctx, base);
	// addi r31,r31,31328
	ctx.r31.s64 = ctx.r31.s64 + 31328;
	// li r5,2220
	ctx.r5.s64 = 2220;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82521018;
	sub_82A12C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525a28
	ctx.lr = 0x82521020;
	sub_82525A28(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82521024:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252102C"))) PPC_WEAK_FUNC(sub_8252102C);
PPC_FUNC_IMPL(__imp__sub_8252102C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521030"))) PPC_WEAK_FUNC(sub_82521030);
PPC_FUNC_IMPL(__imp__sub_82521030) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2176(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2176);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252112c
	if (cr0.eq) goto loc_8252112C;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82520420
	ctx.lr = 0x82521060;
	sub_82520420(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82527a68
	ctx.lr = 0x8252106C;
	sub_82527A68(ctx, base);
	// lwz r11,4236(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4236);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252112c
	if (cr6.eq) goto loc_8252112C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// ori r11,r11,33548
	ctx.r11.u64 = ctx.r11.u64 | 33548;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r9,-31950
	ctx.r9.s64 = -2093875200;
	// lis r8,0
	ctx.r8.s64 = 0;
	// stbx r30,r31,r11
	PPC_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r30.u8);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// ori r10,r8,33552
	ctx.r10.u64 = ctx.r8.u64 | 33552;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,-18988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -18988);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r31,r10
	PPC_STORE_U32(ctx.r31.u32 + ctx.r10.u32, ctx.f0.u32);
	// lwz r3,-20784(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825210e4
	if (cr6.eq) goto loc_825210E4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825210E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825210e8
	goto loc_825210E8;
loc_825210E4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_825210E8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252112c
	if (!cr0.eq) goto loc_8252112C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,37
	ctx.r10.u64 = ctx.r10.u64 | 37;
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// li r5,20
	ctx.r5.s64 = 20;
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b660
	ctx.lr = 0x8252112C;
	sub_8287B660(ctx, base);
loc_8252112C:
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

__attribute__((alias("__imp__sub_82521144"))) PPC_WEAK_FUNC(sub_82521144);
PPC_FUNC_IMPL(__imp__sub_82521144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521148"))) PPC_WEAK_FUNC(sub_82521148);
PPC_FUNC_IMPL(__imp__sub_82521148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82521150;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r29,r3,18008
	ctx.r29.s64 = ctx.r3.s64 + 18008;
	// li r30,6
	ctx.r30.s64 = 6;
loc_82521160:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82525b50
	ctx.lr = 0x82521168;
	sub_82525B50(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,2220
	ctx.r29.s64 = ctx.r29.s64 + 2220;
	// bne 0x82521160
	if (!cr0.eq) goto loc_82521160;
	// addi r30,r31,4304
	ctx.r30.s64 = ctx.r31.s64 + 4304;
	// li r29,6
	ctx.r29.s64 = 6;
loc_8252117C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82521190
	if (cr6.eq) goto loc_82521190;
	// addi r3,r30,64
	ctx.r3.s64 = ctx.r30.s64 + 64;
	// bl 0x82525b50
	ctx.lr = 0x82521190;
	sub_82525B50(ctx, base);
loc_82521190:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,2284
	ctx.r30.s64 = ctx.r30.s64 + 2284;
	// bne 0x8252117c
	if (!cr0.eq) goto loc_8252117C;
	// addi r3,r31,31328
	ctx.r3.s64 = ctx.r31.s64 + 31328;
	// bl 0x82525b50
	ctx.lr = 0x825211A4;
	sub_82525B50(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// lbz r11,2208(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// lwz r10,2212(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2212);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// stw r11,4300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4300, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825211CC"))) PPC_WEAK_FUNC(sub_825211CC);
PPC_FUNC_IMPL(__imp__sub_825211CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825211D0"))) PPC_WEAK_FUNC(sub_825211D0);
PPC_FUNC_IMPL(__imp__sub_825211D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x825211D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r31,r4,24
	ctx.r31.u64 = ctx.r4.u32 & 0xFF;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// bge cr6,0x82521254
	if (!cr6.lt) goto loc_82521254;
	// mulli r11,r31,2220
	ctx.r11.s64 = ctx.r31.s64 * 2220;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r3,r11,18008
	ctx.r3.s64 = ctx.r11.s64 + 18008;
	// bl 0x82525b50
	ctx.lr = 0x825211FC;
	sub_82525B50(ctx, base);
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// bge cr6,0x82521254
	if (!cr6.lt) goto loc_82521254;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82521208:
	// mulli r10,r11,2220
	ctx.r10.s64 = ctx.r11.s64 * 2220;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r30,r10,18008
	ctx.r30.s64 = ctx.r10.s64 + 18008;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82525b50
	ctx.lr = 0x82521224;
	sub_82525B50(ctx, base);
	// mulli r11,r31,2220
	ctx.r11.s64 = ctx.r31.s64 * 2220;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// li r5,2220
	ctx.r5.s64 = 2220;
	// addi r29,r11,18008
	ctx.r29.s64 = ctx.r11.s64 + 18008;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82521240;
	sub_82A12C20(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82525a28
	ctx.lr = 0x82521248;
	sub_82525A28(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(ctx.r31.u32, 5, xer);
	// blt cr6,0x82521208
	if (cr6.lt) goto loc_82521208;
loc_82521254:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252125C"))) PPC_WEAK_FUNC(sub_8252125C);
PPC_FUNC_IMPL(__imp__sub_8252125C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521260"))) PPC_WEAK_FUNC(sub_82521260);
PPC_FUNC_IMPL(__imp__sub_82521260) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82521268;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r25,21
	ctx.r25.s64 = 21;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
loc_82521284:
	// mulli r11,r29,2220
	ctx.r11.s64 = ctx.r29.s64 * 2220;
	// add r31,r11,r28
	ctx.r31.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lwz r11,18128(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18128);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x825212a0
	if (!cr6.eq) goto loc_825212A0;
	// addi r3,r31,18008
	ctx.r3.s64 = ctx.r31.s64 + 18008;
	// bl 0x82525b50
	ctx.lr = 0x825212A0;
	sub_82525B50(ctx, base);
loc_825212A0:
	// lwz r11,18132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18132);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x825212e4
	if (!cr6.eq) goto loc_825212E4;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825212c0
	if (!cr6.eq) goto loc_825212C0;
	// bl 0x8247bf30
	ctx.lr = 0x825212BC;
	sub_8247BF30(ctx, base);
	// b 0x825212c4
	goto loc_825212C4;
loc_825212C0:
	// bl 0x8247bf90
	ctx.lr = 0x825212C4;
	sub_8247BF90(ctx, base);
loc_825212C4:
	// lwz r3,-20652(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825212e0
	if (cr0.eq) goto loc_825212E0;
	// cmplwi cr6,r30,21
	cr6.compare<uint32_t>(ctx.r30.u32, 21, xer);
	// bge cr6,0x825212e0
	if (!cr6.lt) goto loc_825212E0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x825212E0;
	sub_8246D688(ctx, base);
loc_825212E0:
	// stw r25,18132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18132, ctx.r25.u32);
loc_825212E4:
	// lwz r11,18136(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 18136);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82521328
	if (!cr6.eq) goto loc_82521328;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82521304
	if (!cr6.eq) goto loc_82521304;
	// bl 0x8247bf30
	ctx.lr = 0x82521300;
	sub_8247BF30(ctx, base);
	// b 0x82521308
	goto loc_82521308;
loc_82521304:
	// bl 0x8247bf90
	ctx.lr = 0x82521308;
	sub_8247BF90(ctx, base);
loc_82521308:
	// lwz r3,-20652(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82521324
	if (cr0.eq) goto loc_82521324;
	// cmplwi cr6,r30,21
	cr6.compare<uint32_t>(ctx.r30.u32, 21, xer);
	// bge cr6,0x82521324
	if (!cr6.lt) goto loc_82521324;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82521324;
	sub_8246D688(ctx, base);
loc_82521324:
	// stw r25,18136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 18136, ctx.r25.u32);
loc_82521328:
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82521284
	if (cr6.lt) goto loc_82521284;
	// lwz r11,31448(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31448);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82521350
	if (!cr6.eq) goto loc_82521350;
	// addi r3,r28,31328
	ctx.r3.s64 = ctx.r28.s64 + 31328;
	// bl 0x82525b50
	ctx.lr = 0x82521350;
	sub_82525B50(ctx, base);
loc_82521350:
	// lwz r11,31452(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31452);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x82521394
	if (!cr6.eq) goto loc_82521394;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82521370
	if (!cr6.eq) goto loc_82521370;
	// bl 0x8247bf30
	ctx.lr = 0x8252136C;
	sub_8247BF30(ctx, base);
	// b 0x82521374
	goto loc_82521374;
loc_82521370:
	// bl 0x8247bf90
	ctx.lr = 0x82521374;
	sub_8247BF90(ctx, base);
loc_82521374:
	// lwz r3,-20652(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82521390
	if (cr0.eq) goto loc_82521390;
	// cmplwi cr6,r30,21
	cr6.compare<uint32_t>(ctx.r30.u32, 21, xer);
	// bge cr6,0x82521390
	if (!cr6.lt) goto loc_82521390;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82521390;
	sub_8246D688(ctx, base);
loc_82521390:
	// stw r25,31452(r28)
	PPC_STORE_U32(ctx.r28.u32 + 31452, ctx.r25.u32);
loc_82521394:
	// lwz r11,31456(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 31456);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// bne cr6,0x825213d8
	if (!cr6.eq) goto loc_825213D8;
	// lwz r11,-30680(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825213b4
	if (!cr6.eq) goto loc_825213B4;
	// bl 0x8247bf30
	ctx.lr = 0x825213B0;
	sub_8247BF30(ctx, base);
	// b 0x825213b8
	goto loc_825213B8;
loc_825213B4:
	// bl 0x8247bf90
	ctx.lr = 0x825213B8;
	sub_8247BF90(ctx, base);
loc_825213B8:
	// lwz r3,-20652(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20652);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825213d4
	if (cr0.eq) goto loc_825213D4;
	// cmplwi cr6,r30,21
	cr6.compare<uint32_t>(ctx.r30.u32, 21, xer);
	// bge cr6,0x825213d4
	if (!cr6.lt) goto loc_825213D4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x825213D4;
	sub_8246D688(ctx, base);
loc_825213D4:
	// stw r25,31456(r28)
	PPC_STORE_U32(ctx.r28.u32 + 31456, ctx.r25.u32);
loc_825213D8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825213E0"))) PPC_WEAK_FUNC(sub_825213E0);
PPC_FUNC_IMPL(__imp__sub_825213E0) {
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
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82521414
	if (!cr6.eq) goto loc_82521414;
	// bl 0x8247bf30
	ctx.lr = 0x82521410;
	sub_8247BF30(ctx, base);
	// b 0x82521418
	goto loc_82521418;
loc_82521414:
	// bl 0x8247bf90
	ctx.lr = 0x82521418;
	sub_8247BF90(ctx, base);
loc_82521418:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r7,-20652(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
loc_82521424:
	// mulli r11,r8,2220
	ctx.r11.s64 = ctx.r8.s64 * 2220;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,18128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18128);
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// beq cr6,0x82521470
	if (cr6.eq) goto loc_82521470;
	// bge cr6,0x82521450
	if (!cr6.lt) goto loc_82521450;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d94f0
	ctx.lr = 0x8252144C;
	sub_828D94F0(ctx, base);
	// b 0x82521454
	goto loc_82521454;
loc_82521450:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82521454:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82521470
	if (cr0.eq) goto loc_82521470;
	// addi r11,r8,1
	ctx.r11.s64 = ctx.r8.s64 + 1;
	// clrlwi r31,r11,24
	ctx.r31.u64 = ctx.r11.u32 & 0xFF;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// cmplwi cr6,r31,6
	cr6.compare<uint32_t>(ctx.r31.u32, 6, xer);
	// blt cr6,0x82521424
	if (cr6.lt) goto loc_82521424;
loc_82521470:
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

__attribute__((alias("__imp__sub_8252148C"))) PPC_WEAK_FUNC(sub_8252148C);
PPC_FUNC_IMPL(__imp__sub_8252148C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521490"))) PPC_WEAK_FUNC(sub_82521490);
PPC_FUNC_IMPL(__imp__sub_82521490) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r8,32767
	ctx.r8.s64 = 2147418112;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r8,r8,65535
	ctx.r8.u64 = ctx.r8.u64 | 65535;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_825214A8:
	// mulli r11,r5,2220
	ctx.r11.s64 = ctx.r5.s64 * 2220;
	// add r10,r11,r3
	ctx.r10.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,18021(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 18021);
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bge cr6,0x825214c8
	if (!cr6.lt) goto loc_825214C8;
	// lwz r7,18148(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18148);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// b 0x825214e4
	goto loc_825214E4;
loc_825214C8:
	// bne cr6,0x825214e8
	if (!cr6.eq) goto loc_825214E8;
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825214e8
	if (cr0.eq) goto loc_825214E8;
	// lwz r11,18148(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 18148);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r7.u32, xer);
	// bge cr6,0x825214e8
	if (!cr6.lt) goto loc_825214E8;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
loc_825214E4:
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
loc_825214E8:
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// blt cr6,0x825214a8
	if (cr6.lt) goto loc_825214A8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82521504"))) PPC_WEAK_FUNC(sub_82521504);
PPC_FUNC_IMPL(__imp__sub_82521504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521508"))) PPC_WEAK_FUNC(sub_82521508);
PPC_FUNC_IMPL(__imp__sub_82521508) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252153c
	if (!cr6.eq) goto loc_8252153C;
	// bl 0x8247bf30
	ctx.lr = 0x82521538;
	sub_8247BF30(ctx, base);
	// b 0x82521540
	goto loc_82521540;
loc_8252153C:
	// bl 0x8247bf90
	ctx.lr = 0x82521540;
	sub_8247BF90(ctx, base);
loc_82521540:
	// clrlwi r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	// li r10,6
	ctx.r10.s64 = 6;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// subfc r11,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r11,r31
	ctx.r8.u64 = ctx.r11.u64 & ctx.r31.u64;
	// lwz r7,-20652(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20652);
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,18128(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18128);
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// beq cr6,0x8252159c
	if (cr6.eq) goto loc_8252159C;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bge cr6,0x82521590
	if (!cr6.lt) goto loc_82521590;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d94f0
	ctx.lr = 0x8252158C;
	sub_828D94F0(ctx, base);
	// b 0x82521594
	goto loc_82521594;
loc_82521590:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82521594:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825215a0
	if (!cr0.eq) goto loc_825215A0;
loc_8252159C:
	// li r8,0
	ctx.r8.s64 = 0;
loc_825215A0:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mulli r11,r11,2220
	ctx.r11.s64 = ctx.r11.s64 * 2220;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r8,18128(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 18128);
	// cmplwi cr6,r8,21
	cr6.compare<uint32_t>(ctx.r8.u32, 21, xer);
	// bge cr6,0x825215cc
	if (!cr6.lt) goto loc_825215CC;
	// mulli r11,r8,40
	ctx.r11.s64 = ctx.r8.s64 * 40;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d94f0
	ctx.lr = 0x825215C8;
	sub_828D94F0(ctx, base);
	// b 0x825215d0
	goto loc_825215D0;
loc_825215CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825215D0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825215f0
	if (cr0.eq) goto loc_825215F0;
	// cmplwi cr6,r8,21
	cr6.compare<uint32_t>(ctx.r8.u32, 21, xer);
	// bge cr6,0x825215f0
	if (!cr6.lt) goto loc_825215F0;
	// mulli r11,r8,40
	ctx.r11.s64 = ctx.r8.s64 * 40;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828da418
	ctx.lr = 0x825215F0;
	sub_828DA418(ctx, base);
loc_825215F0:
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

__attribute__((alias("__imp__sub_82521608"))) PPC_WEAK_FUNC(sub_82521608);
PPC_FUNC_IMPL(__imp__sub_82521608) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82521610;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82521634
	if (!cr6.eq) goto loc_82521634;
	// bl 0x8247bf30
	ctx.lr = 0x82521630;
	sub_8247BF30(ctx, base);
	// b 0x82521638
	goto loc_82521638;
loc_82521634:
	// bl 0x8247bf90
	ctx.lr = 0x82521638;
	sub_8247BF90(ctx, base);
loc_82521638:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r29,r31,18128
	ctx.r29.s64 = ctx.r31.s64 + 18128;
	// li r28,6
	ctx.r28.s64 = 6;
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
loc_82521648:
	// lwz r8,0(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r8,21
	cr6.compare<int32_t>(ctx.r8.s32, 21, xer);
	// beq cr6,0x825216dc
	if (cr6.eq) goto loc_825216DC;
	// cmplwi cr6,r8,21
	cr6.compare<uint32_t>(ctx.r8.u32, 21, xer);
	// bge cr6,0x82521670
	if (!cr6.lt) goto loc_82521670;
	// mulli r11,r8,40
	ctx.r11.s64 = ctx.r8.s64 * 40;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r3,r11,104
	ctx.r3.s64 = ctx.r11.s64 + 104;
	// bl 0x828d94f0
	ctx.lr = 0x8252166C;
	sub_828D94F0(ctx, base);
	// b 0x82521674
	goto loc_82521674;
loc_82521670:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82521674:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825216dc
	if (cr0.eq) goto loc_825216DC;
	// cmplwi cr6,r8,21
	cr6.compare<uint32_t>(ctx.r8.u32, 21, xer);
	// bge cr6,0x825216c8
	if (!cr6.lt) goto loc_825216C8;
	// mulli r11,r8,40
	ctx.r11.s64 = ctx.r8.s64 * 40;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r31,r11,104
	ctx.r31.s64 = ctx.r11.s64 + 104;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da0b8
	ctx.lr = 0x8252169C;
	sub_828DA0B8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x825216b0
	if (!cr6.eq) goto loc_825216B0;
loc_825216A8:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x825216cc
	goto loc_825216CC;
loc_825216B0:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825216c8
	if (!cr0.eq) goto loc_825216C8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da268
	ctx.lr = 0x825216C4;
	sub_828DA268(ctx, base);
	// b 0x825216a8
	goto loc_825216A8;
loc_825216C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_825216CC:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r11,r27
	ctx.r27.u64 = ctx.r11.u64 & ctx.r27.u64;
loc_825216DC:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,2220
	ctx.r29.s64 = ctx.r29.s64 + 2220;
	// bne 0x82521648
	if (!cr0.eq) goto loc_82521648;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825216F4"))) PPC_WEAK_FUNC(sub_825216F4);
PPC_FUNC_IMPL(__imp__sub_825216F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825216F8"))) PPC_WEAK_FUNC(sub_825216F8);
PPC_FUNC_IMPL(__imp__sub_825216F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r3,27
	ctx.r8.s64 = ctx.r3.s64 + 27;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lfs f0,9988(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stfs f0,4(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,16(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// stb r11,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r11.u8);
	// stb r11,26(r3)
	PPC_STORE_U8(ctx.r3.u32 + 26, ctx.r11.u8);
loc_82521738:
	// stbx r11,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82521738
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521738;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82521748:
	// add r8,r10,r3
	ctx.r8.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// stb r11,31(r8)
	PPC_STORE_U8(ctx.r8.u32 + 31, ctx.r11.u8);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82521748
	if (cr6.lt) goto loc_82521748;
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82521768"))) PPC_WEAK_FUNC(sub_82521768);
PPC_FUNC_IMPL(__imp__sub_82521768) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r9,22
	ctx.r9.s64 = 22;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// ori r8,r8,76
	ctx.r8.u64 = ctx.r8.u64 | 76;
	// stb r7,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r7.u8);
	// stw r10,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// addi r11,r3,14
	ctx.r11.s64 = ctx.r3.s64 + 14;
	// stw r8,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// li r7,255
	ctx.r7.s64 = 255;
loc_825217A0:
	// stb r7,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r7.u8);
	// stb r10,6(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6, ctx.r10.u8);
	// stb r10,7(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7, ctx.r10.u8);
	// stb r10,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r10.u8);
	// stbu r10,5(r11)
	ea = 5 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x825217a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825217A0;
	// stb r4,17(r3)
	PPC_STORE_U8(ctx.r3.u32 + 17, ctx.r4.u8);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stb r10,16(r3)
	PPC_STORE_U8(ctx.r3.u32 + 16, ctx.r10.u8);
loc_825217C4:
	// mulli r11,r9,5
	ctx.r11.s64 = ctx.r9.s64 * 5;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r11,18
	ctx.r8.s64 = ctx.r11.s64 + 18;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// stb r7,18(r11)
	PPC_STORE_U8(ctx.r11.u32 + 18, ctx.r7.u8);
	// cmpwi cr6,r9,22
	cr6.compare<int32_t>(ctx.r9.s32, 22, xer);
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
	// stb r10,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r10.u8);
	// stb r10,22(r11)
	PPC_STORE_U8(ctx.r11.u32 + 22, ctx.r10.u8);
	// stb r10,19(r11)
	PPC_STORE_U8(ctx.r11.u32 + 19, ctx.r10.u8);
	// blt cr6,0x825217c4
	if (cr6.lt) goto loc_825217C4;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_825217F8"))) PPC_WEAK_FUNC(sub_825217F8);
PPC_FUNC_IMPL(__imp__sub_825217F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r9,11
	ctx.r9.s64 = 11;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// subf r7,r3,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r3.s64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8252180C:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r7,r11
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lfsu f0,12(r10)
	ea = 12 + ctx.r10.u32;
	temp.u32 = PPC_LOAD_U32(ea);
	ctx.f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f0,4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// bdnz 0x8252180c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8252180C;
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r4,132
	ctx.r9.s64 = ctx.r4.s64 + 132;
	// addi r8,r3,132
	ctx.r8.s64 = ctx.r3.s64 + 132;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82521840:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82521840
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521840;
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r11,r3,144
	ctx.r11.s64 = ctx.r3.s64 + 144;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8252185C:
	// lfsx f0,r11,r7
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r7.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8252185c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8252185C;
	// lfs f0,188(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 188);
	ctx.f0.f64 = double(temp.f32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stfs f0,188(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 188, temp.u32);
	// addi r11,r4,188
	ctx.r11.s64 = ctx.r4.s64 + 188;
	// lfs f0,192(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 192);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r3,188
	ctx.r10.s64 = ctx.r3.s64 + 188;
	// stfs f0,192(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 192, temp.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r6,196(r4)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r4.u32 + 196);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r6,196(r3)
	PPC_STORE_U32(ctx.r3.u32 + 196, ctx.r6.u32);
	// addi r7,r11,27
	ctx.r7.s64 = ctx.r11.s64 + 27;
	// lfs f0,200(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 200);
	ctx.f0.f64 = double(temp.f32);
	// addi r6,r10,27
	ctx.r6.s64 = ctx.r10.s64 + 27;
	// stfs f0,200(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 200, temp.u32);
	// lfs f0,204(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 204);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,204(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 204, temp.u32);
	// lfs f0,208(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 208);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,208(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 208, temp.u32);
	// lbz r8,212(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 212);
	// stb r8,212(r3)
	PPC_STORE_U8(ctx.r3.u32 + 212, ctx.r8.u8);
	// lbz r8,213(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 213);
	// stb r8,213(r3)
	PPC_STORE_U8(ctx.r3.u32 + 213, ctx.r8.u8);
	// lbz r8,214(r4)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r4.u32 + 214);
	// stb r8,214(r3)
	PPC_STORE_U8(ctx.r3.u32 + 214, ctx.r8.u8);
loc_825218D0:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x825218d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825218D0;
	// li r8,2
	ctx.r8.s64 = 2;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r7,r11,31
	ctx.r7.s64 = ctx.r11.s64 + 31;
	// addi r6,r10,31
	ctx.r6.s64 = ctx.r10.s64 + 31;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_825218F4:
	// lbzx r8,r7,r9
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
	// stbx r8,r6,r9
	PPC_STORE_U8(ctx.r6.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x825218f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825218F4;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r11,36(r10)
	PPC_STORE_U32(ctx.r10.u32 + 36, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82521910"))) PPC_WEAK_FUNC(sub_82521910);
PPC_FUNC_IMPL(__imp__sub_82521910) {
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
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// bl 0x821b74b8
	ctx.lr = 0x8252192C;
	sub_821B74B8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stb r10,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stb r11,172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 172, ctx.r11.u8);
	// stb r11,173(r31)
	PPC_STORE_U8(ctx.r31.u32 + 173, ctx.r11.u8);
	// stb r11,174(r31)
	PPC_STORE_U8(ctx.r31.u32 + 174, ctx.r11.u8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r9,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r9.u32);
	// stb r11,175(r31)
	PPC_STORE_U8(ctx.r31.u32 + 175, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_82521974"))) PPC_WEAK_FUNC(sub_82521974);
PPC_FUNC_IMPL(__imp__sub_82521974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521978"))) PPC_WEAK_FUNC(sub_82521978);
PPC_FUNC_IMPL(__imp__sub_82521978) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82521980;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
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
	// bl 0x821b1c50
	ctx.lr = 0x82521998;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r7,480
	ctx.r7.s64 = 480;
	// addi r10,r11,17656
	ctx.r10.s64 = ctx.r11.s64 + 17656;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r10,r31,90
	ctx.r10.s64 = ctx.r31.s64 + 90;
	// sth r7,92(r31)
	PPC_STORE_U16(ctx.r31.u32 + 92, ctx.r7.u16);
	// addi r9,r31,94
	ctx.r9.s64 = ctx.r31.s64 + 94;
	// sth r11,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r11.u16);
	// addi r8,r31,98
	ctx.r8.s64 = ctx.r31.s64 + 98;
	// sth r7,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r7.u16);
	// addi r6,r31,180
	ctx.r6.s64 = ctx.r31.s64 + 180;
	// sth r11,94(r31)
	PPC_STORE_U16(ctx.r31.u32 + 94, ctx.r11.u16);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// sth r7,100(r31)
	PPC_STORE_U16(ctx.r31.u32 + 100, ctx.r7.u16);
	// sth r11,98(r31)
	PPC_STORE_U16(ctx.r31.u32 + 98, ctx.r11.u16);
loc_825219D8:
	// stw r11,4(r6)
	PPC_STORE_U32(ctx.r6.u32 + 4, ctx.r11.u32);
	// stw r11,8(r6)
	PPC_STORE_U32(ctx.r6.u32 + 8, ctx.r11.u32);
	// stwu r11,12(r6)
	ea = 12 + ctx.r6.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r6.u32 = ea;
	// bdnz 0x825219d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825219D8;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r11,6192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6192, ctx.r11.u32);
	// li r6,12
	ctx.r6.s64 = 12;
	// stw r11,6196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6196, ctx.r11.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r11,6200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6200, ctx.r11.u8);
	// addi r7,r7,17632
	ctx.r7.s64 = ctx.r7.s64 + 17632;
	// stw r6,6204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6204, ctx.r6.u32);
	// stw r5,6208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6208, ctx.r5.u32);
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// stw r7,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r7.u32);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// lhz r3,2(r10)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// divw r7,r11,r3
	ctx.r7.s32 = PPCDivide(ctx.r11.s32, ctx.r3.s32);
	// mullw r7,r7,r3
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r3.s32);
	// subf r28,r7,r11
	ctx.r28.s64 = ctx.r11.s64 - ctx.r7.s64;
	// rotlwi r5,r11,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// sth r28,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r28.u16);
	// rotlwi r6,r11,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// lhz r10,2(r9)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r9.u32 + 2);
	// divw r28,r11,r10
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mullw r28,r28,r10
	ctx.r28.s64 = int64_t(ctx.r28.s32) * int64_t(ctx.r10.s32);
	// subf r4,r28,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r28.s64;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// sth r4,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r4.u16);
	// addi r9,r5,-1
	ctx.r9.s64 = ctx.r5.s64 + -1;
	// lhz r5,2(r8)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// divw r4,r11,r5
	ctx.r4.s32 = PPCDivide(ctx.r11.s32, ctx.r5.s32);
	// twllei r10,0
	// mullw r4,r4,r5
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r5.s32);
	// andc r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r6.u64;
	// rotlwi r7,r11,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// subf r4,r4,r11
	ctx.r4.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// lis r27,-32240
	ctx.r27.s64 = -2112880640;
	// sth r4,0(r8)
	PPC_STORE_U16(ctx.r8.u32 + 0, ctx.r4.u16);
	// twlgei r10,-1
	// stb r11,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r11.u8);
	// li r10,26
	ctx.r10.s64 = 26;
	// stb r11,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r11.u8);
	// andc r7,r3,r7
	ctx.r7.u64 = ctx.r3.u64 & ~ctx.r7.u64;
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
	// andc r9,r5,r9
	ctx.r9.u64 = ctx.r5.u64 & ~ctx.r9.u64;
	// stb r11,106(r31)
	PPC_STORE_U8(ctx.r31.u32 + 106, ctx.r11.u8);
	// li r8,3
	ctx.r8.s64 = 3;
	// lfs f0,9988(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// li r28,15
	ctx.r28.s64 = 15;
	// stb r8,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r8.u8);
	// li r29,16
	ctx.r29.s64 = 16;
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r28,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r28.u8);
	// twlgei r7,-1
	// stb r11,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r11.u8);
	// twlgei r9,-1
	// stb r29,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r29.u8);
	// twllei r3,0
	// stb r11,109(r31)
	PPC_STORE_U8(ctx.r31.u32 + 109, ctx.r11.u8);
	// twllei r5,0
	// stb r11,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r11.u8);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
	// stb r11,126(r31)
	PPC_STORE_U8(ctx.r31.u32 + 126, ctx.r11.u8);
	// addi r7,r31,156
	ctx.r7.s64 = ctx.r31.s64 + 156;
	// sth r11,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r11.u16);
	// addi r8,r31,5940
	ctx.r8.s64 = ctx.r31.s64 + 5940;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r11,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r11.u8);
	// stw r30,6156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6156, ctx.r30.u32);
	// stb r11,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r11.u8);
	// stb r11,137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 137, ctx.r11.u8);
	// stb r11,138(r31)
	PPC_STORE_U8(ctx.r31.u32 + 138, ctx.r11.u8);
	// stb r6,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r6.u8);
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
	// stb r11,141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 141, ctx.r11.u8);
	// stb r11,142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 142, ctx.r11.u8);
	// stb r11,143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 143, ctx.r11.u8);
	// stw r11,6160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6160, ctx.r11.u32);
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
loc_82521B30:
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r8.u32 = ea;
	// stbx r6,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r6.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82521b30
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521B30;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r10,23
	ctx.r10.s64 = 23;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82521B4C:
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82521b4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521B4C;
	// li r9,26
	ctx.r9.s64 = 26;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r8,r31,6044
	ctx.r8.s64 = ctx.r31.s64 + 6044;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82521B68:
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82521b68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521B68;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stfs f0,6184(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 6184, temp.u32);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// stw r11,6164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6164, ctx.r11.u32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,6152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6152, ctx.r11.u8);
	// li r7,26
	ctx.r7.s64 = 26;
	// stb r11,6168(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6168, ctx.r11.u8);
	// li r5,-1
	ctx.r5.s64 = -1;
	// stb r11,6170(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6170, ctx.r11.u8);
	// stb r11,6171(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6171, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,6172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6172, ctx.r11.u8);
	// stb r11,6180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6180, ctx.r11.u8);
	// stb r11,6181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6181, ctx.r11.u8);
	// stb r11,6182(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6182, ctx.r11.u8);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stb r11,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r11.u8);
	// stb r11,6188(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6188, ctx.r11.u8);
	// stw r11,6212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6212, ctx.r11.u32);
	// stb r11,6216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6216, ctx.r11.u8);
	// stb r7,6169(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6169, ctx.r7.u8);
	// stw r5,6176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6176, ctx.r5.u32);
	// stb r6,6183(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6183, ctx.r6.u8);
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
	// stw r10,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r10.u32);
	// stb r11,6217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6217, ctx.r11.u8);
	// stb r11,6218(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6218, ctx.r11.u8);
	// stb r11,-30612(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30612, ctx.r11.u8);
	// stw r31,-30616(r8)
	PPC_STORE_U32(ctx.r8.u32 + -30616, ctx.r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82521BF4"))) PPC_WEAK_FUNC(sub_82521BF4);
PPC_FUNC_IMPL(__imp__sub_82521BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521BF8"))) PPC_WEAK_FUNC(sub_82521BF8);
PPC_FUNC_IMPL(__imp__sub_82521BF8) {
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
	// bl 0x82521c50
	ctx.lr = 0x82521C18;
	sub_82521C50(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82521c30
	if (cr0.eq) goto loc_82521C30;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82521c30
	if (cr6.eq) goto loc_82521C30;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82521C30;
	sub_82A10550(ctx, base);
loc_82521C30:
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

__attribute__((alias("__imp__sub_82521C4C"))) PPC_WEAK_FUNC(sub_82521C4C);
PPC_FUNC_IMPL(__imp__sub_82521C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82521C50"))) PPC_WEAK_FUNC(sub_82521C50);
PPC_FUNC_IMPL(__imp__sub_82521C50) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r9,r11,17656
	ctx.r9.s64 = ctx.r11.s64 + 17656;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r3,6192(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6192);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,-30616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -30616, ctx.r11.u32);
	// beq cr6,0x82521ca4
	if (cr6.eq) goto loc_82521CA4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82521C9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6192, ctx.r11.u32);
loc_82521CA4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x82521CAC;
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

__attribute__((alias("__imp__sub_82521CC0"))) PPC_WEAK_FUNC(sub_82521CC0);
PPC_FUNC_IMPL(__imp__sub_82521CC0) {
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
	// lwz r3,6156(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6156);
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x828d8df0
	ctx.lr = 0x82521CE4;
	sub_828D8DF0(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r3.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
	// clrlwi. r11,r31,24
	ctx.r11.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82521d8c
	if (cr0.eq) goto loc_82521D8C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82521d10
	if (!cr6.eq) goto loc_82521D10;
	// bl 0x8247bf30
	ctx.lr = 0x82521D0C;
	sub_8247BF30(ctx, base);
	// b 0x82521d14
	goto loc_82521D14;
loc_82521D10:
	// bl 0x8247bf90
	ctx.lr = 0x82521D14;
	sub_8247BF90(ctx, base);
loc_82521D14:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r7,-20652(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lwz r10,100(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// lwz r10,26(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble 0x82521d60
	if (!cr0.gt) goto loc_82521D60;
	// addi r10,r30,180
	ctx.r10.s64 = ctx.r30.s64 + 180;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82521D40:
	// lwz r9,100(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r8,r8,7888
	ctx.r8.s64 = ctx.r8.s64 * 7888;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stwu r9,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82521d40
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82521D40;
loc_82521D60:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82521d8c
	if (cr6.eq) goto loc_82521D8C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82521d8c
	if (!cr6.eq) goto loc_82521D8C;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,142(r30)
	PPC_STORE_U8(ctx.r30.u32 + 142, ctx.r11.u8);
loc_82521D8C:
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

__attribute__((alias("__imp__sub_82521DA8"))) PPC_WEAK_FUNC(sub_82521DA8);
PPC_FUNC_IMPL(__imp__sub_82521DA8) {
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
	// lbz r10,109(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 109);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82521e30
	if (!cr0.eq) goto loc_82521E30;
	// lbz r10,141(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 141);
	// stb r4,108(r3)
	PPC_STORE_U8(ctx.r3.u32 + 108, ctx.r4.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82521dd8
	if (!cr0.eq) goto loc_82521DD8;
	// stb r5,143(r3)
	PPC_STORE_U8(ctx.r3.u32 + 143, ctx.r5.u8);
loc_82521DD8:
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stb r6,6168(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6168, ctx.r6.u8);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// lis r6,768
	ctx.r6.s64 = 50331648;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f0,-14348(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// ori r8,r6,71
	ctx.r8.u64 = ctx.r6.u64 | 71;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stb r10,109(r11)
	PPC_STORE_U8(ctx.r11.u32 + 109, ctx.r10.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stb r10,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r10.u8);
	// beq cr6,0x82521e30
	if (cr6.eq) goto loc_82521E30;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82521E30;
	sub_821B14C8(ctx, base);
loc_82521E30:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82521E40"))) PPC_WEAK_FUNC(sub_82521E40);
PPC_FUNC_IMPL(__imp__sub_82521E40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82521E48;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82521E5C;
	sub_827B0B68(ctx, base);
	// stw r3,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r3.u32);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq 0x82521e80
	if (cr0.eq) goto loc_82521E80;
	// bl 0x82522608
	ctx.lr = 0x82521E70;
	sub_82522608(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82521e84
	if (!cr0.eq) goto loc_82521E84;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82521f18
	goto loc_82521F18;
loc_82521E80:
	// bl 0x82521f20
	ctx.lr = 0x82521E84;
	sub_82521F20(ctx, base);
loc_82521E84:
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82521ef0
	if (!cr6.eq) goto loc_82521EF0;
	// li r3,1040
	ctx.r3.s64 = 1040;
	// bl 0x821b0158
	ctx.lr = 0x82521E9C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82521eb0
	if (cr0.eq) goto loc_82521EB0;
	// bl 0x8275e5a8
	ctx.lr = 0x82521EA8;
	sub_8275E5A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x82521eb4
	goto loc_82521EB4;
loc_82521EB0:
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82521EB4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82521ec4
	if (!cr6.eq) goto loc_82521EC4;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// b 0x82521ed8
	goto loc_82521ED8;
loc_82521EC4:
	// addic. r4,r30,224
	xer.ca = ctx.r30.u32 > 4294967071;
	ctx.r4.s64 = ctx.r30.s64 + 224;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82521ed4
	if (cr0.eq) goto loc_82521ED4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82521ED4;
	sub_821B1B88(ctx, base);
loc_82521ED4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82521ED8:
	// stw r11,6160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6160, ctx.r11.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// bl 0x8246b908
	ctx.lr = 0x82521EE8;
	sub_8246B908(ctx, base);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stw r31,1016(r11)
	PPC_STORE_U32(ctx.r11.u32 + 1016, ctx.r31.u32);
loc_82521EF0:
	// sth r29,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r29.u16);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,6180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6180, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82522770
	ctx.lr = 0x82521F04;
	sub_82522770(ctx, base);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stb r29,6216(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6216, ctx.r29.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r29,-30612(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30612, ctx.r29.u8);
loc_82521F18:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82521F20"))) PPC_WEAK_FUNC(sub_82521F20);
PPC_FUNC_IMPL(__imp__sub_82521F20) {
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
	ctx.lr = 0x82521F28;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r27,r11,31552
	ctx.r27.s64 = ctx.r11.s64 + 31552;
loc_82521F40:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq cr6,0x82522090
	if (cr6.eq) goto loc_82522090;
	// cmpwi cr6,r29,22
	cr6.compare<int32_t>(ctx.r29.s32, 22, xer);
	// ble cr6,0x82521fd4
	if (!cr6.gt) goto loc_82521FD4;
	// cmpwi cr6,r29,25
	cr6.compare<int32_t>(ctx.r29.s32, 25, xer);
	// bgt cr6,0x82521fd4
	if (cr6.gt) goto loc_82521FD4;
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252f960
	ctx.lr = 0x82521F64;
	sub_8252F960(ctx, base);
	// addi r11,r29,1486
	ctx.r11.s64 = ctx.r29.s64 + 1486;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r29,-23
	ctx.r11.s64 = ctx.r29.s64 + -23;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// subfc r9,r9,r11
	xer.ca = ctx.r11.u32 >= ctx.r9.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stwx r3,r10,r30
	PPC_STORE_U32(ctx.r10.u32 + ctx.r30.u32, ctx.r3.u32);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r10,-20784(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// and r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ctx.r11.u64;
	// addi r11,r11,22
	ctx.r11.s64 = ctx.r11.s64 + 22;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,420(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// beq cr6,0x825220fc
	if (cr6.eq) goto loc_825220FC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825220fc
	if (cr6.eq) goto loc_825220FC;
	// lwz r11,120(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x825220fc
	if (cr6.eq) goto loc_825220FC;
	// lwz r10,116(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
loc_82521FC4:
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82521FCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x825220f4
	goto loc_825220F4;
loc_82521FD4:
	// addi r4,r29,-1
	ctx.r4.s64 = ctx.r29.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252ced8
	ctx.lr = 0x82521FE0;
	sub_8252CED8(ctx, base);
	// addi r11,r29,1486
	ctx.r11.s64 = ctx.r29.s64 + 1486;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r11,r30
	PPC_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r31.u32);
	// beq 0x825220fc
	if (cr0.eq) goto loc_825220FC;
	// addi r11,r29,255
	ctx.r11.s64 = ctx.r29.s64 + 255;
	// li r9,0
	ctx.r9.s64 = 0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// blt cr6,0x82522014
	if (cr6.lt) goto loc_82522014;
	// addi r11,r11,245
	ctx.r11.s64 = ctx.r11.s64 + 245;
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82522014:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,-20784(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// li r11,11
	ctx.r11.s64 = 11;
	// rlwinm r7,r8,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfc r6,r11,r8
	xer.ca = ctx.r8.u32 >= ctx.r11.u32;
	ctx.r6.s64 = ctx.r8.s64 - ctx.r11.s64;
	// rlwinm r5,r11,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// subfe r9,r7,r5
	temp.u8 = (~ctx.r7.u32 + ctx.r5.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// li r8,32
	ctx.r8.s64 = 32;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subfc r11,r8,r9
	xer.ca = ctx.r9.u32 >= ctx.r8.u32;
	ctx.r11.s64 = ctx.r9.s64 - ctx.r8.s64;
	// li r11,32
	ctx.r11.s64 = 32;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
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
	// subfe r11,r8,r6
	temp.u8 = (~ctx.r8.u32 + ctx.r6.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r3,r11,116
	ctx.r3.s64 = ctx.r11.s64 + 116;
	// lwz r11,116(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 116);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// b 0x82521fc4
	goto loc_82521FC4;
loc_82522090:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252f140
	ctx.lr = 0x8252209C;
	sub_8252F140(ctx, base);
	// stw r3,5944(r30)
	PPC_STORE_U32(ctx.r30.u32 + 5944, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825220fc
	if (cr0.eq) goto loc_825220FC;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r11,27764(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 27764);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r11,160(r3)
	PPC_STORE_U32(ctx.r3.u32 + 160, ctx.r11.u32);
	// beq cr6,0x825220f4
	if (cr6.eq) goto loc_825220F4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// bne cr6,0x825220d4
	if (!cr6.eq) goto loc_825220D4;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_825220D4:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,176(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 176, temp.u32);
	// stfs f12,180(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 180, temp.u32);
	// stfs f13,184(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 184, temp.u32);
	// stfs f0,188(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 188, temp.u32);
loc_825220F4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8246b908
	ctx.lr = 0x825220FC;
	sub_8246B908(ctx, base);
loc_825220FC:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,26
	cr6.compare<int32_t>(ctx.r29.s32, 26, xer);
	// blt cr6,0x82521f40
	if (cr6.lt) goto loc_82521F40;
	// addi r31,r30,5944
	ctx.r31.s64 = ctx.r30.s64 + 5944;
	// li r30,26
	ctx.r30.s64 = 26;
loc_82522110:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82522130
	if (cr6.eq) goto loc_82522130;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522130;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82522130:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82522110
	if (!cr0.eq) goto loc_82522110;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82522148"))) PPC_WEAK_FUNC(sub_82522148);
PPC_FUNC_IMPL(__imp__sub_82522148) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82522150;
	__savegprlr_21(ctx, base);
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mr r21,r4
	ctx.r21.u64 = ctx.r4.u64;
	// lwz r10,-30680(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30680);
	// extsb r30,r11
	ctx.r30.s64 = ctx.r11.s8;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82522180
	if (!cr6.eq) goto loc_82522180;
	// bl 0x8247bf30
	ctx.lr = 0x8252217C;
	sub_8247BF30(ctx, base);
	// b 0x82522184
	goto loc_82522184;
loc_82522180:
	// bl 0x8247bf90
	ctx.lr = 0x82522184;
	sub_8247BF90(ctx, base);
loc_82522184:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// extsb r27,r30
	ctx.r27.s64 = ctx.r30.s8;
	// li r24,0
	ctx.r24.s64 = 0;
	// mulli r11,r27,132
	ctx.r11.s64 = ctx.r27.s64 * 132;
	// lwz r31,-20652(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// li r23,1
	ctx.r23.s64 = 1;
	// addi r25,r11,1176
	ctx.r25.s64 = ctx.r11.s64 + 1176;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x825221bc
	if (cr6.lt) goto loc_825221BC;
	// li r28,11
	ctx.r28.s64 = 11;
	// mr r29,r23
	ctx.r29.u64 = ctx.r23.u64;
loc_825221BC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82521910
	ctx.lr = 0x825221C4;
	sub_82521910(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8252227c
	if (cr6.eq) goto loc_8252227C;
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// clrlwi r9,r28,24
	ctx.r9.u64 = ctx.r28.u32 & 0xFF;
	// clrlwi r8,r29,24
	ctx.r8.u64 = ctx.r29.u32 & 0xFF;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// addi r9,r29,99
	ctx.r9.s64 = ctx.r29.s64 + 99;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mulli r29,r8,112
	ctx.r29.s64 = ctx.r8.s64 * 112;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwzx r30,r9,r10
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r4,1032(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1032);
	// bl 0x8287dd70
	ctx.lr = 0x82522210;
	sub_8287DD70(ctx, base);
	// extsb r28,r28
	ctx.r28.s64 = ctx.r28.s8;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// cmpw cr6,r27,r28
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r28.s32, xer);
	// li r5,152
	ctx.r5.s64 = 152;
	// bne cr6,0x82522230
	if (!cr6.eq) goto loc_82522230;
	// addi r4,r30,16588
	ctx.r4.s64 = ctx.r30.s64 + 16588;
	// stb r24,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r24.u8);
	// b 0x82522238
	goto loc_82522238;
loc_82522230:
	// addi r4,r30,16436
	ctx.r4.s64 = ctx.r30.s64 + 16436;
	// stb r23,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r23.u8);
loc_82522238:
	// bl 0x82a12c20
	ctx.lr = 0x8252223C;
	sub_82A12C20(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x821b77a0
	ctx.lr = 0x82522248;
	sub_821B77A0(ctx, base);
	// add r11,r29,r31
	ctx.r11.u64 = ctx.r29.u64 + ctx.r31.u64;
	// subf r10,r28,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r28.s64;
	// lbz r11,1028(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1028);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82522274
	if (!cr6.eq) goto loc_82522274;
	// lbz r11,6171(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6171);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82522274
	if (!cr0.eq) goto loc_82522274;
	// lbz r11,6183(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6183);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82522498
	if (!cr0.eq) goto loc_82522498;
loc_82522274:
	// stb r24,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r24.u8);
	// b 0x8252249c
	goto loc_8252249C;
loc_8252227C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r25,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// stb r23,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r23.u8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// stw r24,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r24.u32);
	// stb r24,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r24.u8);
	// stb r24,269(r1)
	PPC_STORE_U8(ctx.r1.u32 + 269, ctx.r24.u8);
	// stb r24,270(r1)
	PPC_STORE_U8(ctx.r1.u32 + 270, ctx.r24.u8);
	// stw r24,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r24.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stb r24,271(r1)
	PPC_STORE_U8(ctx.r1.u32 + 271, ctx.r24.u8);
	// beq cr6,0x82522450
	if (cr6.eq) goto loc_82522450;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// clrlwi r6,r29,24
	ctx.r6.u64 = ctx.r29.u32 & 0xFF;
	// extsb r26,r28
	ctx.r26.s64 = ctx.r28.s8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, xer);
	// lwz r5,32464(r11)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32464);
	// mulli r11,r6,112
	ctx.r11.s64 = ctx.r6.s64 * 112;
	// add r30,r11,r31
	ctx.r30.u64 = ctx.r11.u64 + ctx.r31.u64;
	// bne cr6,0x82522344
	if (!cr6.eq) goto loc_82522344;
	// lbz r4,1025(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1025);
	// bl 0x82287b80
	ctx.lr = 0x825222D8;
	sub_82287B80(ctx, base);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// lhz r10,130(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// sth r10,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r10.u16);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,1030(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1030);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82522318
	if (!cr6.eq) goto loc_82522318;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82522318
	if (cr6.eq) goto loc_82522318;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// bl 0x82274d38
	ctx.lr = 0x8252230C;
	sub_82274D38(ctx, base);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825223b8
	goto loc_825223B8;
loc_82522318:
	// lwz r11,4352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4352);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8252233c
	if (cr6.lt) goto loc_8252233C;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bgt cr6,0x8252233c
	if (cr6.gt) goto loc_8252233C;
	// lwz r5,952(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 952);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825223bc
	goto loc_825223BC;
loc_8252233C:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825223b4
	goto loc_825223B4;
loc_82522344:
	// lbz r4,1024(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1024);
	// bl 0x82287b80
	ctx.lr = 0x8252234C;
	sub_82287B80(ctx, base);
	// clrlwi r11,r29,16
	ctx.r11.u64 = ctx.r29.u32 & 0xFFFF;
	// lhz r10,130(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// sth r10,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r10.u16);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lbz r11,1030(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1030);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8252238c
	if (!cr6.eq) goto loc_8252238C;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8252238c
	if (cr6.eq) goto loc_8252238C;
	// rlwinm r11,r6,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r5
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// bl 0x82274d38
	ctx.lr = 0x82522380;
	sub_82274D38(ctx, base);
	// clrlwi r5,r3,16
	ctx.r5.u64 = ctx.r3.u32 & 0xFFFF;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x825223b8
	goto loc_825223B8;
loc_8252238C:
	// lwz r11,4352(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4352);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x825223b0
	if (cr6.lt) goto loc_825223B0;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// bgt cr6,0x825223b0
	if (cr6.gt) goto loc_825223B0;
	// lwz r5,952(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 952);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x825223bc
	goto loc_825223BC;
loc_825223B0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_825223B4:
	// lwz r5,952(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 952);
loc_825223B8:
	// li r7,0
	ctx.r7.s64 = 0;
loc_825223BC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82219a90
	ctx.lr = 0x825223C8;
	sub_82219A90(ctx, base);
	// lbz r10,1027(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1027);
	// lbz r11,1026(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1026);
	// cmpw cr6,r27,r26
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r26.s32, xer);
	// stb r10,258(r1)
	PPC_STORE_U8(ctx.r1.u32 + 258, ctx.r10.u8);
	// stb r11,255(r1)
	PPC_STORE_U8(ctx.r1.u32 + 255, ctx.r11.u8);
	// bne cr6,0x82522404
	if (!cr6.eq) goto loc_82522404;
	// lwz r10,952(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 952);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r10,215
	cr6.compare<uint32_t>(ctx.r10.u32, 215, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8252244c
	goto loc_8252244C;
loc_82522404:
	// lwz r9,952(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 952);
	// lbz r10,1024(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1024);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r9,215
	cr6.compare<uint32_t>(ctx.r9.u32, 215, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82522434
	if (!cr6.eq) goto loc_82522434;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(ctx.r11.u32, 17, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// li r11,10
	ctx.r11.s64 = 10;
	// stb r11,255(r1)
	PPC_STORE_U8(ctx.r1.u32 + 255, ctx.r11.u8);
loc_82522434:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82522450
	if (!cr6.eq) goto loc_82522450;
	// li r11,17
	ctx.r11.s64 = 17;
loc_8252244C:
	// stb r11,255(r1)
	PPC_STORE_U8(ctx.r1.u32 + 255, ctx.r11.u8);
loc_82522450:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lbz r10,65(r25)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r25.u32 + 65);
	// extsb r9,r28
	ctx.r9.s64 = ctx.r28.s8;
	// mulli r11,r11,112
	ctx.r11.s64 = ctx.r11.s64 * 112;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// subf r10,r9,r27
	ctx.r10.s64 = ctx.r27.s64 - ctx.r9.s64;
	// addi r9,r25,113
	ctx.r9.s64 = ctx.r25.s64 + 113;
	// stw r9,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lbz r11,1028(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1028);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x8252249c
	if (!cr6.eq) goto loc_8252249C;
	// lbz r11,6171(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6171);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252249c
	if (!cr0.eq) goto loc_8252249C;
	// lbz r11,6183(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6183);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252249c
	if (cr0.eq) goto loc_8252249C;
loc_82522498:
	// stb r23,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r23.u8);
loc_8252249C:
	// clrlwi r31,r21,24
	ctx.r31.u64 = ctx.r21.u32 & 0xFF;
	// lbz r11,66(r25)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r25.u32 + 66);
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// addi r10,r31,255
	ctx.r10.s64 = ctx.r31.s64 + 255;
	// rlwinm r11,r11,28,4,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0xFFFFFFF;
	// clrlwi r4,r10,24
	ctx.r4.u64 = ctx.r10.u32 & 0xFF;
	// stb r11,270(r1)
	PPC_STORE_U8(ctx.r1.u32 + 270, ctx.r11.u8);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8252ced8
	ctx.lr = 0x825224C0;
	sub_8252CED8(ctx, base);
	// addi r11,r31,1486
	ctx.r11.s64 = ctx.r31.s64 + 1486;
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r11,r22
	PPC_STORE_U32(ctx.r11.u32 + ctx.r22.u32, ctx.r31.u32);
	// beq 0x82522500
	if (cr0.eq) goto loc_82522500;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x825224e4
	if (cr6.eq) goto loc_825224E4;
	// cmplwi cr6,r30,11
	cr6.compare<uint32_t>(ctx.r30.u32, 11, xer);
	// bne cr6,0x825224e8
	if (!cr6.eq) goto loc_825224E8;
loc_825224E4:
	// stb r24,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r24.u8);
loc_825224E8:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// bl 0x8252d150
	ctx.lr = 0x825224F4;
	sub_8252D150(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x82522500;
	sub_8246B908(ctx, base);
loc_82522500:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252250C"))) PPC_WEAK_FUNC(sub_8252250C);
PPC_FUNC_IMPL(__imp__sub_8252250C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522510"))) PPC_WEAK_FUNC(sub_82522510);
PPC_FUNC_IMPL(__imp__sub_82522510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82522518;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// clrlwi. r30,r4,24
	ctx.r30.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x825225b0
	if (cr0.eq) goto loc_825225B0;
	// cmpwi cr6,r30,22
	cr6.compare<int32_t>(ctx.r30.s32, 22, xer);
	// ble cr6,0x825225a4
	if (!cr6.gt) goto loc_825225A4;
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(ctx.r30.s32, 25, xer);
	// bgt cr6,0x825225a4
	if (cr6.gt) goto loc_825225A4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r10,r30,233
	ctx.r10.s64 = ctx.r30.s64 + 233;
	// clrlwi r28,r10,24
	ctx.r28.u64 = ctx.r10.u32 & 0xFF;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82522558
	if (!cr6.eq) goto loc_82522558;
	// bl 0x8247bf30
	ctx.lr = 0x82522554;
	sub_8247BF30(ctx, base);
	// b 0x8252255c
	goto loc_8252255C;
loc_82522558:
	// bl 0x8247bf90
	ctx.lr = 0x8252255C;
	sub_8247BF90(ctx, base);
loc_8252255C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r30,-1
	ctx.r4.s64 = ctx.r30.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r29,-20652(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x8252f960
	ctx.lr = 0x82522570;
	sub_8252F960(ctx, base);
	// addi r11,r30,1486
	ctx.r11.s64 = ctx.r30.s64 + 1486;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r31
	PPC_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r3.u32);
	// beq 0x825225fc
	if (cr0.eq) goto loc_825225FC;
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// lbz r10,4094(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4094);
	// addi r11,r11,64
	ctx.r11.s64 = ctx.r11.s64 + 64;
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// stb r10,172(r3)
	PPC_STORE_U8(ctx.r3.u32 + 172, ctx.r10.u8);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r11,168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 168, ctx.r11.u32);
	// b 0x825225f4
	goto loc_825225F4;
loc_825225A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82522148
	ctx.lr = 0x825225AC;
	sub_82522148(ctx, base);
	// b 0x825225fc
	goto loc_825225FC;
loc_825225B0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825225c8
	if (!cr6.eq) goto loc_825225C8;
	// bl 0x8247bf30
	ctx.lr = 0x825225C4;
	sub_8247BF30(ctx, base);
	// b 0x825225cc
	goto loc_825225CC;
loc_825225C8:
	// bl 0x8247bf90
	ctx.lr = 0x825225CC;
	sub_8247BF90(ctx, base);
loc_825225CC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r3,4364(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4364);
	// bl 0x8227e878
	ctx.lr = 0x825225DC;
	sub_8227E878(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252f140
	ctx.lr = 0x825225E8;
	sub_8252F140(ctx, base);
	// stw r3,5944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5944, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825225fc
	if (cr0.eq) goto loc_825225FC;
loc_825225F4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8246b908
	ctx.lr = 0x825225FC;
	sub_8246B908(ctx, base);
loc_825225FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82522604"))) PPC_WEAK_FUNC(sub_82522604);
PPC_FUNC_IMPL(__imp__sub_82522604) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522608"))) PPC_WEAK_FUNC(sub_82522608);
PPC_FUNC_IMPL(__imp__sub_82522608) {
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
	// lbz r11,124(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 124);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x825226fc
	if (!cr6.lt) goto loc_825226FC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825226b0
	if (cr6.eq) goto loc_825226B0;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// li r30,1
	ctx.r30.s64 = 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r3
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825226a0
	if (cr6.eq) goto loc_825226A0;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82522684;
	sub_821B14C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 & ctx.r30.u64;
loc_825226A0:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825226b0
	if (!cr0.eq) goto loc_825226B0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82522758
	goto loc_82522758;
loc_825226B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lbz r4,124(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// bl 0x82522510
	ctx.lr = 0x825226BC;
	sub_82522510(ctx, base);
	// lbz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x825226e8
	if (cr6.eq) goto loc_825226E8;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825226E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825226E8:
	// lbz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 124);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r11.u8);
	// b 0x82522758
	goto loc_82522758;
loc_825226FC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82522714
	if (!cr6.eq) goto loc_82522714;
	// bl 0x8247bf30
	ctx.lr = 0x82522710;
	sub_8247BF30(ctx, base);
	// b 0x82522718
	goto loc_82522718;
loc_82522714:
	// bl 0x8247bf90
	ctx.lr = 0x82522718;
	sub_8247BF90(ctx, base);
loc_82522718:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r31,5944
	ctx.r30.s64 = ctx.r31.s64 + 5944;
	// stb r11,124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 124, ctx.r11.u8);
	// li r31,26
	ctx.r31.s64 = 26;
loc_82522728:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82522748
	if (cr6.eq) goto loc_82522748;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522748;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82522748:
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82522728
	if (!cr0.eq) goto loc_82522728;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82522758:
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

__attribute__((alias("__imp__sub_82522770"))) PPC_WEAK_FUNC(sub_82522770);
PPC_FUNC_IMPL(__imp__sub_82522770) {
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
	// stw r4,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r4.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825227a8
	if (!cr6.eq) goto loc_825227A8;
	// bl 0x8247bf30
	ctx.lr = 0x825227A4;
	sub_8247BF30(ctx, base);
	// b 0x825227ac
	goto loc_825227AC;
loc_825227A8:
	// bl 0x8247bf90
	ctx.lr = 0x825227AC;
	sub_8247BF90(ctx, base);
loc_825227AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r31,21
	cr6.compare<uint32_t>(ctx.r31.u32, 21, xer);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bge cr6,0x825227d0
	if (!cr6.lt) goto loc_825227D0;
	// mulli r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 * 40;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 + 104;
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
loc_825227D0:
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// divw r9,r11,r11
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r11.s32);
	// sth r11,82(r1)
	PPC_STORE_U16(ctx.r1.u32 + 82, ctx.r11.u16);
	// twllei r11,0
	// rotlwi r11,r11,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// mullw r9,r9,r10
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// andc r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// sth r9,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// twlgei r10,-1
	// stw r11,90(r30)
	PPC_STORE_U32(ctx.r30.u32 + 90, ctx.r11.u32);
	// stw r11,94(r30)
	PPC_STORE_U32(ctx.r30.u32 + 94, ctx.r11.u32);
	// stw r11,98(r30)
	PPC_STORE_U32(ctx.r30.u32 + 98, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82522834"))) PPC_WEAK_FUNC(sub_82522834);
PPC_FUNC_IMPL(__imp__sub_82522834) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522838"))) PPC_WEAK_FUNC(sub_82522838);
PPC_FUNC_IMPL(__imp__sub_82522838) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,3
	ctx.r9.u64 = ctx.r9.u64 | 3;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// bl 0x821b1558
	ctx.lr = 0x82522884;
	sub_821B1558(ctx, base);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82522898
	if (cr6.eq) goto loc_82522898;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82522898;
	sub_821B14C8(ctx, base);
loc_82522898:
	// lbz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 96);
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = ctx.r11.u64 & ctx.r31.u64;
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

__attribute__((alias("__imp__sub_825228C0"))) PPC_WEAK_FUNC(sub_825228C0);
PPC_FUNC_IMPL(__imp__sub_825228C0) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r8,r8,4
	ctx.r8.u64 = ctx.r8.u64 | 4;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// beq cr6,0x82522910
	if (cr6.eq) goto loc_82522910;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82522910;
	sub_821B14C8(ctx, base);
loc_82522910:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82522920"))) PPC_WEAK_FUNC(sub_82522920);
PPC_FUNC_IMPL(__imp__sub_82522920) {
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
	ctx.lr = 0x82522928;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,109(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 109);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgt cr6,0x82522cc0
	if (cr6.gt) goto loc_82522CC0;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lfs f31,28416(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-6952
	ctx.r12.s64 = ctx.r12.s64 + -6952;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32174
	ctx.r12.s64 = -2108555264;
	// nop 
	// addi r12,r12,10616
	ctx.r12.s64 = ctx.r12.s64 + 10616;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82522CC0;
	case 1:
		goto loc_82522978;
	case 2:
		goto loc_82522A7C;
	case 3:
		goto loc_82522AA4;
	case 4:
		goto loc_82522CC0;
	case 5:
		goto loc_82522B48;
	case 6:
		goto loc_82522B6C;
	case 7:
		goto loc_82522B8C;
	case 8:
		goto loc_82522BAC;
	case 9:
		goto loc_82522BFC;
	case 10:
		goto loc_82522C58;
	case 11:
		goto loc_82522C9C;
	case 12:
		goto loc_82522CA8;
	default:
		return;
	}
loc_82522978:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522994;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// lbz r11,6168(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82522a74
	if (cr0.eq) goto loc_82522A74;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lwz r5,-20784(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82522a74
	if (cr6.eq) goto loc_82522A74;
	// lwz r6,220(r5)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r5.u32 + 220);
	// li r7,0
	ctx.r7.s64 = 0;
loc_825229C0:
	// li r11,11
	ctx.r11.s64 = 11;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// add r8,r10,r6
	ctx.r8.u64 = ctx.r10.u64 + ctx.r6.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_825229E0:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r9,96(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 96);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x825229e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825229E0;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// blt cr6,0x825229c0
	if (cr6.lt) goto loc_825229C0;
	// li r29,396
	ctx.r29.s64 = 396;
loc_82522A08:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82522A0C:
	// lwzx r11,r29,r5
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82522a5c
	if (cr6.eq) goto loc_82522A5C;
	// li r11,32
	ctx.r11.s64 = 32;
	// lwzx r10,r29,r5
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r5.u32);
	// rlwinm r9,r31,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r31
	xer.ca = ctx.r31.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r31.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 & ctx.r31.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82522a5c
	if (cr6.eq) goto loc_82522A5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522A58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,-20784(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
loc_82522A5C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,32
	cr6.compare<int32_t>(ctx.r31.s32, 32, xer);
	// blt cr6,0x82522a0c
	if (cr6.lt) goto loc_82522A0C;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82522a08
	if (cr6.lt) goto loc_82522A08;
loc_82522A74:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522A7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522A94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522AA4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82522838
	ctx.lr = 0x82522AAC;
	sub_82522838(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r9,r9,21
	ctx.r9.u64 = ctx.r9.u64 | 21;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// lwz r3,-30676(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30676);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// beq cr6,0x82522afc
	if (cr6.eq) goto loc_82522AFC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82522AFC;
	sub_821B14C8(ctx, base);
loc_82522AFC:
	// lbz r11,143(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 143);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// beq cr6,0x82522b18
	if (cr6.eq) goto loc_82522B18;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82522B18;
	sub_821B14C8(ctx, base);
loc_82522B18:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x825228c0
	ctx.lr = 0x82522B2C;
	sub_825228C0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82529730
	ctx.lr = 0x82522B34;
	sub_82529730(ctx, base);
	// lbz r11,103(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 103);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bne cr6,0x82522b84
	if (!cr6.eq) goto loc_82522B84;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522B48:
	// lwz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 120);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r9,116(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// li r8,6
	ctx.r8.s64 = 6;
	// stb r10,6200(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6200, ctx.r10.u8);
	// stw r11,6208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6208, ctx.r11.u32);
	// stw r9,6204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6204, ctx.r9.u32);
	// stb r8,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r8.u8);
	// b 0x82522cc0
	goto loc_82522CC0;
loc_82522B6C:
	// addi r3,r30,6192
	ctx.r3.s64 = ctx.r30.s64 + 6192;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8252fc00
	ctx.lr = 0x82522B78;
	sub_8252FC00(ctx, base);
	// lwz r11,6196(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6196);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82522cc0
	if (!cr6.eq) goto loc_82522CC0;
loc_82522B84:
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522B8C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825245f8
	ctx.lr = 0x82522B94;
	sub_825245F8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82529998
	ctx.lr = 0x82522BA4;
	sub_82529998(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522BAC:
	// lwz r3,-20916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20916);
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522BC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// lwz r3,-20916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20916);
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522BEC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// li r11,9
	ctx.r11.s64 = 9;
	// stb r11,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r11.u8);
loc_82522BFC:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252b310
	ctx.lr = 0x82522C08;
	sub_8252B310(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522C24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// lbz r4,125(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 125);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82522c94
	if (cr0.eq) goto loc_82522C94;
	// lwz r3,-20916(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20916);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522C50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522C58:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252b310
	ctx.lr = 0x82522C64;
	sub_8252B310(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lbz r4,125(r30)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r30.u32 + 125);
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lfs f1,28416(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522C88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82522cc0
	if (!cr6.eq) goto loc_82522CC0;
loc_82522C94:
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82522cbc
	goto loc_82522CBC;
loc_82522C9C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825291d0
	ctx.lr = 0x82522CA4;
	sub_825291D0(ctx, base);
	// b 0x82522cc0
	goto loc_82522CC0;
loc_82522CA8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82529570
	ctx.lr = 0x82522CB0;
	sub_82529570(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522cc0
	if (cr0.eq) goto loc_82522CC0;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82522CBC:
	// stb r11,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r11.u8);
loc_82522CC0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82522CCC"))) PPC_WEAK_FUNC(sub_82522CCC);
PPC_FUNC_IMPL(__imp__sub_82522CCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522CD0"))) PPC_WEAK_FUNC(sub_82522CD0);
PPC_FUNC_IMPL(__imp__sub_82522CD0) {
	PPC_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82522920
	sub_82522920(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82522CD8"))) PPC_WEAK_FUNC(sub_82522CD8);
PPC_FUNC_IMPL(__imp__sub_82522CD8) {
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
	// lbz r11,6172(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6172);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82522d30
	if (cr0.eq) goto loc_82522D30;
	// bl 0x82522920
	ctx.lr = 0x82522D04;
	sub_82522920(ctx, base);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82522d20
	if (!cr6.eq) goto loc_82522D20;
	// lwz r3,6164(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6164);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82522d20
	if (cr6.eq) goto loc_82522D20;
	// bl 0x82304910
	ctx.lr = 0x82522D20;
	sub_82304910(ctx, base);
loc_82522D20:
	// lwz r3,6212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82522d30
	if (cr6.eq) goto loc_82522D30;
	// bl 0x82304910
	ctx.lr = 0x82522D30;
	sub_82304910(ctx, base);
loc_82522D30:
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

__attribute__((alias("__imp__sub_82522D48"))) PPC_WEAK_FUNC(sub_82522D48);
PPC_FUNC_IMPL(__imp__sub_82522D48) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r3,5944
	ctx.r10.s64 = ctx.r3.s64 + 5944;
loc_82522D64:
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82522dbc
	if (!cr6.eq) goto loc_82522DBC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(ctx.r11.s32, 26, xer);
	// blt cr6,0x82522d64
	if (cr6.lt) goto loc_82522D64;
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82522dbc
	if (!cr6.eq) goto loc_82522DBC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523170
	ctx.lr = 0x82522D94;
	sub_82523170(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522dbc
	if (cr0.eq) goto loc_82522DBC;
	// lwz r3,6156(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6156);
	// bl 0x828d8ec8
	ctx.lr = 0x82522DA4;
	sub_828D8EC8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82522DA8:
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
loc_82522DBC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82522da8
	goto loc_82522DA8;
}

__attribute__((alias("__imp__sub_82522DC4"))) PPC_WEAK_FUNC(sub_82522DC4);
PPC_FUNC_IMPL(__imp__sub_82522DC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522DC8"))) PPC_WEAK_FUNC(sub_82522DC8);
PPC_FUNC_IMPL(__imp__sub_82522DC8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,4(r3)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82522dfc
	if (!cr6.eq) goto loc_82522DFC;
	// bl 0x8247bf30
	ctx.lr = 0x82522DF8;
	sub_8247BF30(ctx, base);
	// b 0x82522e00
	goto loc_82522E00;
loc_82522DFC:
	// bl 0x8247bf90
	ctx.lr = 0x82522E00;
	sub_8247BF90(ctx, base);
loc_82522E00:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r31,21
	cr6.compare<uint32_t>(ctx.r31.u32, 21, xer);
	// lwz r3,-20652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bge cr6,0x82522e24
	if (!cr6.lt) goto loc_82522E24;
	// mulli r11,r31,40
	ctx.r11.s64 = ctx.r31.s64 * 40;
	// stw r31,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r31.u32);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r3)
	PPC_STORE_U32(ctx.r3.u32 + 100, ctx.r11.u32);
loc_82522E24:
	// bl 0x8251b7e8
	ctx.lr = 0x82522E28;
	sub_8251B7E8(ctx, base);
	// lwz r11,6160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82522e3c
	if (cr6.eq) goto loc_82522E3C;
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// bl 0x8246d638
	ctx.lr = 0x82522E3C;
	sub_8246D638(ctx, base);
loc_82522E3C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,59
	ctx.r9.u64 = ctx.r9.u64 | 59;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82522e7c
	if (cr6.eq) goto loc_82522E7C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82522E7C;
	sub_821B14C8(ctx, base);
loc_82522E7C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825246a8
	ctx.lr = 0x82522E84;
	sub_825246A8(ctx, base);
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

__attribute__((alias("__imp__sub_82522E9C"))) PPC_WEAK_FUNC(sub_82522E9C);
PPC_FUNC_IMPL(__imp__sub_82522E9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82522EA0"))) PPC_WEAK_FUNC(sub_82522EA0);
PPC_FUNC_IMPL(__imp__sub_82522EA0) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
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
	// beq cr6,0x82522ed0
	if (cr6.eq) goto loc_82522ED0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-30680(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -30680);
loc_82522ED0:
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x825230dc
	if (cr6.eq) goto loc_825230DC;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82522f74
	if (cr6.eq) goto loc_82522F74;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82522f6c
	if (cr6.eq) goto loc_82522F6C;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-25
	xer.ca = ctx.r11.u32 > 24;
	ctx.r11.s64 = ctx.r11.s64 + -25;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82522f2c
	if (cr0.eq) goto loc_82522F2C;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x825230fc
	if (!cr6.eq) goto loc_825230FC;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x825230cc
	if (!cr6.eq) goto loc_825230CC;
	// lbz r11,6181(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6181);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x825230cc
	if (!cr6.eq) goto loc_825230CC;
	// li r11,4
	ctx.r11.s64 = 4;
	// sth r31,112(r30)
	PPC_STORE_U16(ctx.r30.u32 + 112, ctx.r31.u16);
	// stb r11,6181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6181, ctx.r11.u8);
	// b 0x825230cc
	goto loc_825230CC;
loc_82522F2C:
	// lbz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 16);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lbz r5,17(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 17);
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82522F54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,64
	ctx.r5.s64 = 64;
	// bl 0x82a12c20
	ctx.lr = 0x82522F64;
	sub_82A12C20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825230fc
	goto loc_825230FC;
loc_82522F6C:
	// stb r3,6216(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6216, ctx.r3.u8);
	// b 0x825230fc
	goto loc_825230FC;
loc_82522F74:
	// lwz r11,6164(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6164);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523024
	if (cr6.eq) goto loc_82523024;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82522fa0
	goto loc_82522FA0;
loc_82522F90:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// beq cr6,0x82523000
	if (cr6.eq) goto loc_82523000;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82522FA0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82522f90
	if (!cr6.eq) goto loc_82522F90;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82522FAC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82523024
	if (!cr0.eq) goto loc_82523024;
	// li r10,14
	ctx.r10.s64 = 14;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82522FC4:
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82522fc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82522FC4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,132(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// lis r9,-32174
	ctx.r9.s64 = -2108555264;
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r9,r9,11720
	ctx.r9.s64 = ctx.r9.s64 + 11720;
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82523008
	if (cr6.eq) goto loc_82523008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82879998
	ctx.lr = 0x82522FFC;
	sub_82879998(ctx, base);
	// b 0x82523010
	goto loc_82523010;
loc_82523000:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x82522fac
	goto loc_82522FAC;
loc_82523008:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82522dc8
	ctx.lr = 0x82523010;
	sub_82522DC8(ctx, base);
loc_82523010:
	// stw r31,6164(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6164, ctx.r31.u32);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82c8b240
	ctx.lr = 0x8252301C;
	sub_82C8B240(ctx, base);
	// stb r31,6218(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6218, ctx.r31.u8);
	// b 0x825230cc
	goto loc_825230CC;
loc_82523024:
	// lwz r11,6160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523078
	if (cr6.eq) goto loc_82523078;
	// addic. r11,r11,224
	xer.ca = ctx.r11.u32 > 4294967071;
	ctx.r11.s64 = ctx.r11.s64 + 224;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252305c
	if (cr0.eq) goto loc_8252305C;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82523054
	goto loc_82523054;
loc_82523044:
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// beq cr6,0x82523070
	if (cr6.eq) goto loc_82523070;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82523054:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82523044
	if (!cr6.eq) goto loc_82523044;
loc_8252305C:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82523060:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82523078
	if (!cr0.eq) goto loc_82523078;
	// stw r31,6160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6160, ctx.r31.u32);
	// b 0x825230cc
	goto loc_825230CC;
loc_82523070:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x82523060
	goto loc_82523060;
loc_82523078:
	// li r11,26
	ctx.r11.s64 = 26;
	// addi r9,r30,5944
	ctx.r9.s64 = ctx.r30.s64 + 5944;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82523084:
	// lwz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825230c4
	if (cr6.eq) goto loc_825230C4;
	// lwz r10,64(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x825230ac
	goto loc_825230AC;
loc_8252309C:
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r30.u32, xer);
	// beq cr6,0x825230d4
	if (cr6.eq) goto loc_825230D4;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_825230AC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8252309c
	if (!cr6.eq) goto loc_8252309C;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_825230B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825230c4
	if (!cr0.eq) goto loc_825230C4;
	// stw r31,0(r9)
	PPC_STORE_U32(ctx.r9.u32 + 0, ctx.r31.u32);
loc_825230C4:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82523084
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82523084;
loc_825230CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x825230fc
	goto loc_825230FC;
loc_825230D4:
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// b 0x825230b8
	goto loc_825230B8;
loc_825230DC:
	// lwz r11,6212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825230fc
	if (cr6.eq) goto loc_825230FC;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x825230fc
	if (!cr6.eq) goto loc_825230FC;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6212, ctx.r11.u32);
loc_825230FC:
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

__attribute__((alias("__imp__sub_82523114"))) PPC_WEAK_FUNC(sub_82523114);
PPC_FUNC_IMPL(__imp__sub_82523114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82523118"))) PPC_WEAK_FUNC(sub_82523118);
PPC_FUNC_IMPL(__imp__sub_82523118) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82523120;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r31,r3,5944
	ctx.r31.s64 = ctx.r3.s64 + 5944;
	// li r30,26
	ctx.r30.s64 = 26;
loc_82523130:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82523154
	if (cr6.eq) goto loc_82523154;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252314C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82523154:
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// bne 0x82523130
	if (!cr0.eq) goto loc_82523130;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82523170
	ctx.lr = 0x82523168;
	sub_82523170(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82523170"))) PPC_WEAK_FUNC(sub_82523170);
PPC_FUNC_IMPL(__imp__sub_82523170) {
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
	ctx.lr = 0x82523178;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0bf0
	ctx.lr = 0x82523188;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r28,0
	ctx.r28.s64 = 0;
	// bne 0x8252319c
	if (!cr0.eq) goto loc_8252319C;
loc_82523194:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// b 0x825231c0
	goto loc_825231C0;
loc_8252319C:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x825231A4;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82523194
	if (cr0.eq) goto loc_82523194;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x827b0bf0
	ctx.lr = 0x825231B4;
	sub_827B0BF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_825231C0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825231d0
	if (!cr0.eq) goto loc_825231D0;
loc_825231C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82523328
	goto loc_82523328;
loc_825231D0:
	// lbz r11,6168(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 6168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252328c
	if (cr0.eq) goto loc_8252328C;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252328c
	if (cr6.eq) goto loc_8252328C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825231FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825231c8
	if (cr0.eq) goto loc_825231C8;
	// li r29,396
	ctx.r29.s64 = 396;
loc_82523208:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_8252320C:
	// lwz r10,-20784(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwzx r11,r29,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523274
	if (cr6.eq) goto loc_82523274;
	// li r11,32
	ctx.r11.s64 = 32;
	// lwzx r10,r29,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// rlwinm r9,r30,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0x1;
	// subfc r8,r11,r30
	xer.ca = ctx.r30.u32 >= ctx.r11.u32;
	ctx.r8.s64 = ctx.r30.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 & ctx.r30.u64;
	// addi r11,r11,4191
	ctx.r11.s64 = ctx.r11.s64 + 4191;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82523274
	if (cr6.eq) goto loc_82523274;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82523260;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,944(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523274
	if (cr6.eq) goto loc_82523274;
	// lbz r10,128(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 128);
	// stb r10,73(r11)
	PPC_STORE_U8(ctx.r11.u32 + 73, ctx.r10.u8);
loc_82523274:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,32
	cr6.compare<int32_t>(ctx.r30.s32, 32, xer);
	// blt cr6,0x8252320c
	if (cr6.lt) goto loc_8252320C;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82523208
	if (cr6.lt) goto loc_82523208;
loc_8252328C:
	// bl 0x8224dff0
	ctx.lr = 0x82523290;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825232a0
	if (cr0.eq) goto loc_825232A0;
	// li r4,6
	ctx.r4.s64 = 6;
	// bl 0x8224e1e0
	ctx.lr = 0x825232A0;
	sub_8224E1E0(ctx, base);
loc_825232A0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r28,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r28.u8);
	// ori r10,r10,9
	ctx.r10.u64 = ctx.r10.u64 | 9;
	// stw r28,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r28.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r9,24
	ctx.r9.s64 = 24;
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r9,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r28,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r28.u8);
	// stw r28,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r28.u32);
	// stb r28,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r28.u8);
	// stb r28,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r28.u8);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// bl 0x825258b8
	ctx.lr = 0x825232F0;
	sub_825258B8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r26)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + 32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stb r28,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r28.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82523324
	if (cr6.eq) goto loc_82523324;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82523324;
	sub_821B14C8(ctx, base);
loc_82523324:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82523328:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82523330"))) PPC_WEAK_FUNC(sub_82523330);
PPC_FUNC_IMPL(__imp__sub_82523330) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lbz r11,107(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 107);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82523340
	if (cr6.lt) goto loc_82523340;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82523340:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lwz r11,208(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// lbz r10,556(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 556);
	// rlwinm r9,r10,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r10,59(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 59);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82523394
	if (cr6.eq) goto loc_82523394;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,59(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 59);
	// b 0x82523404
	goto loc_82523404;
loc_82523394:
	// li r3,8
	ctx.r3.s64 = 8;
	// li r8,7
	ctx.r8.s64 = 7;
loc_8252339C:
	// clrlwi r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	// addi r10,r10,21
	ctx.r10.s64 = ctx.r10.s64 + 21;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r6,192(r10)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r10.u32 + 192);
	// cmplwi cr6,r6,7
	cr6.compare<uint32_t>(ctx.r6.u32, 7, xer);
	// bgt cr6,0x825233e8
	if (cr6.gt) goto loc_825233E8;
	// lbz r6,172(r7)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r7.u32 + 172);
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// beq cr6,0x825233f4
	if (cr6.eq) goto loc_825233F4;
	// addi r6,r9,-1
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// lbz r5,193(r10)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + 193);
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// cmpw cr6,r5,r6
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, xer);
	// bne cr6,0x825233e8
	if (!cr6.eq) goto loc_825233E8;
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// beq cr6,0x825233e8
	if (cr6.eq) goto loc_825233E8;
	// lbz r3,220(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 220);
loc_825233E8:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bge 0x8252339c
	if (!cr0.lt) goto loc_8252339C;
	// b 0x825233f8
	goto loc_825233F8;
loc_825233F4:
	// li r3,16
	ctx.r3.s64 = 16;
loc_825233F8:
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// bne cr6,0x82523404
	if (!cr6.eq) goto loc_82523404;
	// li r3,16
	ctx.r3.s64 = 16;
loc_82523404:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82523414
	if (cr6.lt) goto loc_82523414;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82523414:
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252341C"))) PPC_WEAK_FUNC(sub_8252341C);
PPC_FUNC_IMPL(__imp__sub_8252341C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82523420"))) PPC_WEAK_FUNC(sub_82523420);
PPC_FUNC_IMPL(__imp__sub_82523420) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r8,94(r3)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r3.u32 + 94);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// clrlwi r9,r4,16
	ctx.r9.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// ble cr6,0x82523464
	if (!cr6.gt) goto loc_82523464;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82523478
	if (!cr6.lt) goto loc_82523478;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// ble cr6,0x82523478
	if (!cr6.gt) goto loc_82523478;
	// b 0x82523474
	goto loc_82523474;
loc_82523464:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bgt cr6,0x82523474
	if (cr6.gt) goto loc_82523474;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82523478
	if (!cr6.lt) goto loc_82523478;
loc_82523474:
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_82523478:
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lhz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// extsw r8,r10
	ctx.r8.s64 = ctx.r10.s32;
	// std r8,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lhz r30,86(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// divw r7,r10,r8
	ctx.r7.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lfs f1,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// mullw r9,r7,r8
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// sth r10,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r10.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// twllei r8,0
	// lfd f0,88(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// twlgei r11,-1
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// bl 0x82523578
	ctx.lr = 0x825234E0;
	sub_82523578(ctx, base);
	// std r30,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r30.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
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

__attribute__((alias("__imp__sub_82523510"))) PPC_WEAK_FUNC(sub_82523510);
PPC_FUNC_IMPL(__imp__sub_82523510) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lhz r11,94(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 94);
	// lhz r10,98(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82523570
	if (!cr6.gt) goto loc_82523570;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lhz r10,92(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 92);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcmpu cr6,f2,f0
	cr6.compare(ctx.f2.f64, ctx.f0.f64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// blt cr6,0x82523564
	if (cr6.lt) goto loc_82523564;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bge cr6,0x82523570
	if (!cr6.lt) goto loc_82523570;
	// fadds f1,f13,f1
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// b 0x82523570
	goto loc_82523570;
loc_82523564:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x82523570
	if (cr6.lt) goto loc_82523570;
	// fsubs f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
loc_82523570:
	// fsubs f1,f1,f2
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f2.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82523578"))) PPC_WEAK_FUNC(sub_82523578);
PPC_FUNC_IMPL(__imp__sub_82523578) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 148, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.f31.f64 = ctx.f1.f64;
	// li r30,1
	ctx.r30.s64 = 1;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825235bc
	if (!cr6.eq) goto loc_825235BC;
	// bl 0x8247bf30
	ctx.lr = 0x825235B8;
	sub_8247BF30(ctx, base);
	// b 0x825235c0
	goto loc_825235C0;
loc_825235BC:
	// bl 0x8247bf90
	ctx.lr = 0x825235C0;
	sub_8247BF90(ctx, base);
loc_825235C0:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// addi r9,r11,-14348
	ctx.r9.s64 = ctx.r11.s64 + -14348;
	// lwz r11,-32612(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -32612);
	// lwz r10,-20652(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20652);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lbz r11,946(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 946);
	// bne cr6,0x825235f4
	if (!cr6.eq) goto loc_825235F4;
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// beq cr6,0x82523608
	if (cr6.eq) goto loc_82523608;
	// lfs f0,8280(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 8280);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82523604
	goto loc_82523604;
loc_825235F4:
	// cmplwi cr6,r11,30
	cr6.compare<uint32_t>(ctx.r11.u32, 30, xer);
	// bne cr6,0x82523608
	if (!cr6.eq) goto loc_82523608;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
loc_82523604:
	// fmuls f31,f31,f0
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = double(float(ctx.f31.f64 * ctx.f0.f64));
loc_82523608:
	// lhz r11,92(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r7,0
	ctx.r7.s64 = 0;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// lfs f12,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f31,f12
	cr6.compare(ctx.f31.f64, ctx.f12.f64);
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// bge cr6,0x82523670
	if (!cr6.lt) goto loc_82523670;
	// lhz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lfs f0,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x825236d8
	if (cr6.lt) goto loc_825236D8;
	// fneg f0,f31
	ctx.f0.u64 = ctx.f31.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x825236d8
	if (cr6.gt) goto loc_825236D8;
	// fneg f31,f13
	ctx.f31.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x825236d4
	goto loc_825236D4;
loc_82523670:
	// lhz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825236a4
	if (!cr0.eq) goto loc_825236A4;
	// lfs f10,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f13,f11,f10
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bge cr6,0x825236c0
	if (!cr6.lt) goto loc_825236C0;
	// stfs f12,144(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// fmr f31,f12
	ctx.f31.f64 = ctx.f12.f64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// fmr f13,f12
	ctx.f13.f64 = ctx.f12.f64;
	// b 0x825236c0
	goto loc_825236C0;
loc_825236A4:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
loc_825236C0:
	// fcmpu cr6,f13,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x825236d8
	if (cr6.lt) goto loc_825236D8;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, ctx.f31.f64);
	// bge cr6,0x825236d8
	if (!cr6.lt) goto loc_825236D8;
	// fmr f31,f13
	ctx.f31.f64 = ctx.f13.f64;
loc_825236D4:
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
loc_825236D8:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// fadds f0,f31,f0
	ctx.f0.f64 = double(float(ctx.f31.f64 + ctx.f0.f64));
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// blt cr6,0x825236f4
	if (cr6.lt) goto loc_825236F4;
	// fsubs f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f11.f64));
	// b 0x82523700
	goto loc_82523700;
loc_825236F4:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82523704
	if (!cr6.lt) goto loc_82523704;
	// fadds f0,f0,f11
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f11.f64));
loc_82523700:
	// stfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
loc_82523704:
	// fcmpu cr6,f13,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// ble cr6,0x82523728
	if (!cr6.gt) goto loc_82523728;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r11.u8);
loc_82523728:
	// lfs f0,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lhz r9,92(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// divw r8,r10,r9
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// fcmpu cr6,f31,f12
	cr6.compare(ctx.f31.f64, ctx.f12.f64);
	// mullw r8,r8,r9
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// andc r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 & ~ctx.r11.u64;
	// twllei r9,0
	// sth r10,90(r31)
	PPC_STORE_U16(ctx.r31.u32 + 90, ctx.r10.u16);
	// li r8,1
	ctx.r8.s64 = 1;
	// twlgei r11,-1
	// bne cr6,0x82523770
	if (!cr6.eq) goto loc_82523770;
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
loc_82523770:
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// fcmpu cr6,f31,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f12.f64);
	// bge cr6,0x82523780
	if (!cr6.lt) goto loc_82523780;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82523780:
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// fcmpu cr6,f31,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f12.f64);
	// beq cr6,0x825237b0
	if (cr6.eq) goto loc_825237B0;
	// lbz r6,138(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 138);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r11.u32, xer);
	// beq cr6,0x825237b0
	if (cr6.eq) goto loc_825237B0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r10,138(r31)
	PPC_STORE_U8(ctx.r31.u32 + 138, ctx.r10.u8);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r9,r11,2
	ctx.r9.s64 = ctx.r11.s64 + 2;
loc_825237B0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r8,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r8.u8);
	// ori r10,r10,71
	ctx.r10.u64 = ctx.r10.u64 | 71;
	// stw r7,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r7.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stb r7,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r7.u8);
	// stb r9,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r9.u8);
	// beq cr6,0x825237f0
	if (cr6.eq) goto loc_825237F0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x825237F0;
	sub_821B14C8(ctx, base);
loc_825237F0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_82523810"))) PPC_WEAK_FUNC(sub_82523810);
PPC_FUNC_IMPL(__imp__sub_82523810) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252383c
	if (!cr6.eq) goto loc_8252383C;
	// bl 0x8247bf30
	ctx.lr = 0x82523838;
	sub_8247BF30(ctx, base);
	// b 0x82523840
	goto loc_82523840;
loc_8252383C:
	// bl 0x8247bf90
	ctx.lr = 0x82523840;
	sub_8247BF90(ctx, base);
loc_82523840:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r6,-20652(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 100);
	// lwz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x8252388c
	if (!cr0.gt) goto loc_8252388C;
	// addi r9,r31,180
	ctx.r9.s64 = ctx.r31.s64 + 180;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8252386C:
	// lwz r8,100(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + 100);
	// clrlwi r7,r10,16
	ctx.r7.u64 = ctx.r10.u32 & 0xFFFF;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r7,r7,7888
	ctx.r7.s64 = ctx.r7.s64 * 7888;
	// lwz r8,8(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stwu r8,12(r9)
	ea = 12 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x8252386c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8252386C;
loc_8252388C:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// ble cr6,0x825238b0
	if (!cr6.gt) goto loc_825238B0;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// addi r10,r31,196
	ctx.r10.s64 = ctx.r31.s64 + 196;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_825238A0:
	// addi r9,r10,-12
	ctx.r9.s64 = ctx.r10.s64 + -12;
	// stw r9,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// bdnz 0x825238a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825238A0;
loc_825238B0:
	// addic. r8,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r8.s64 = ctx.r11.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// li r9,0
	ctx.r9.s64 = 0;
	// ble 0x825238d8
	if (!cr0.gt) goto loc_825238D8;
	// addi r10,r31,188
	ctx.r10.s64 = ctx.r31.s64 + 188;
loc_825238C0:
	// addi r7,r10,8
	ctx.r7.s64 = ctx.r10.s64 + 8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r7,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// blt cr6,0x825238c0
	if (cr6.lt) goto loc_825238C0;
loc_825238D8:
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r31,184
	ctx.r10.s64 = ctx.r31.s64 + 184;
	// addi r9,r11,172
	ctx.r9.s64 = ctx.r11.s64 + 172;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// stw r10,176(r11)
	PPC_STORE_U32(ctx.r11.u32 + 176, ctx.r10.u32);
	// lhz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,184
	ctx.r10.s64 = ctx.r11.s64 + 184;
	// stw r10,184(r11)
	PPC_STORE_U32(ctx.r11.u32 + 184, ctx.r10.u32);
	// lhz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,184
	ctx.r10.s64 = ctx.r11.s64 + 184;
	// stw r10,188(r11)
	PPC_STORE_U32(ctx.r11.u32 + 188, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8252392C"))) PPC_WEAK_FUNC(sub_8252392C);
PPC_FUNC_IMPL(__imp__sub_8252392C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82523930"))) PPC_WEAK_FUNC(sub_82523930);
PPC_FUNC_IMPL(__imp__sub_82523930) {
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
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252395c
	if (!cr6.eq) goto loc_8252395C;
	// bl 0x8247bf30
	ctx.lr = 0x82523958;
	sub_8247BF30(ctx, base);
	// b 0x82523960
	goto loc_82523960;
loc_8252395C:
	// bl 0x8247bf90
	ctx.lr = 0x82523960;
	sub_8247BF90(ctx, base);
loc_82523960:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r8,100(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82523980
	if (!cr6.eq) goto loc_82523980;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82523988
	goto loc_82523988;
loc_82523980:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x828d94f0
	ctx.lr = 0x82523988;
	sub_828D94F0(ctx, base);
loc_82523988:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825239a4
	if (cr0.eq) goto loc_825239A4;
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x825239a8
	goto loc_825239A8;
loc_825239A4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825239A8:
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

__attribute__((alias("__imp__sub_825239BC"))) PPC_WEAK_FUNC(sub_825239BC);
PPC_FUNC_IMPL(__imp__sub_825239BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825239C0"))) PPC_WEAK_FUNC(sub_825239C0);
PPC_FUNC_IMPL(__imp__sub_825239C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x825239C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825239e8
	if (!cr6.eq) goto loc_825239E8;
	// bl 0x8247bf30
	ctx.lr = 0x825239E4;
	sub_8247BF30(ctx, base);
	// b 0x825239ec
	goto loc_825239EC;
loc_825239E8:
	// bl 0x8247bf90
	ctx.lr = 0x825239EC;
	sub_8247BF90(ctx, base);
loc_825239EC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,94(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 94);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
loc_82523A08:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// mulli r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 * 7888;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
loc_82523A18:
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r8,48(r8)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + 48);
	// cmplwi cr6,r8,3206
	cr6.compare<uint32_t>(ctx.r8.u32, 3206, xer);
	// blt cr6,0x82523a30
	if (cr6.lt) goto loc_82523A30;
	// cmplwi cr6,r8,3502
	cr6.compare<uint32_t>(ctx.r8.u32, 3502, xer);
	// blt cr6,0x82523a78
	if (cr6.lt) goto loc_82523A78;
loc_82523A30:
	// addi r9,r9,312
	ctx.r9.s64 = ctx.r9.s64 + 312;
	// cmpwi cr6,r9,7800
	cr6.compare<int32_t>(ctx.r9.s32, 7800, xer);
	// blt cr6,0x82523a18
	if (cr6.lt) goto loc_82523A18;
	// lhz r10,98(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82523a80
	if (cr6.eq) goto loc_82523A80;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r8,r8,r10
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// twllei r10,0
	// subf r10,r8,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// b 0x82523a08
	goto loc_82523A08;
loc_82523A78:
	// lhz r11,7870(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 7870);
	// b 0x82523a84
	goto loc_82523A84;
loc_82523A80:
	// li r11,145
	ctx.r11.s64 = 145;
loc_82523A84:
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// cmpwi cr6,r11,145
	cr6.compare<int32_t>(ctx.r11.s32, 145, xer);
	// addi r30,r10,31368
	ctx.r30.s64 = ctx.r10.s64 + 31368;
	// bge cr6,0x82523aa4
	if (!cr6.lt) goto loc_82523AA4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x827b0a80
	ctx.lr = 0x82523AA4;
	sub_827B0A80(ctx, base);
loc_82523AA4:
	// li r4,145
	ctx.r4.s64 = 145;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82523af8
	ctx.lr = 0x82523AB0;
	sub_82523AF8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,145
	cr6.compare<int32_t>(ctx.r3.s32, 145, xer);
	// bge cr6,0x82523acc
	if (!cr6.lt) goto loc_82523ACC;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,5
	ctx.r3.s64 = 5;
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x827b0a80
	ctx.lr = 0x82523ACC;
	sub_827B0A80(ctx, base);
loc_82523ACC:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82523af8
	ctx.lr = 0x82523AD8;
	sub_82523AF8(ctx, base);
	// cmpwi cr6,r3,145
	cr6.compare<int32_t>(ctx.r3.s32, 145, xer);
	// bge cr6,0x82523af0
	if (!cr6.lt) goto loc_82523AF0;
	// rlwinm r11,r3,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,6
	ctx.r3.s64 = 6;
	// lwzx r4,r11,r30
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x827b0a80
	ctx.lr = 0x82523AF0;
	sub_827B0A80(ctx, base);
loc_82523AF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82523AF8"))) PPC_WEAK_FUNC(sub_82523AF8);
PPC_FUNC_IMPL(__imp__sub_82523AF8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82523b2c
	if (!cr6.eq) goto loc_82523B2C;
	// bl 0x8247bf30
	ctx.lr = 0x82523B28;
	sub_8247BF30(ctx, base);
	// b 0x82523b30
	goto loc_82523B30;
loc_82523B2C:
	// bl 0x8247bf90
	ctx.lr = 0x82523B30;
	sub_8247BF90(ctx, base);
loc_82523B30:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,94(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r7,8(r11)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
loc_82523B4C:
	// clrlwi r10,r11,16
	ctx.r10.u64 = ctx.r11.u32 & 0xFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// mulli r11,r10,7888
	ctx.r11.s64 = ctx.r10.s64 * 7888;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
loc_82523B5C:
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r8,48(r8)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + 48);
	// cmplwi cr6,r8,3502
	cr6.compare<uint32_t>(ctx.r8.u32, 3502, xer);
	// blt cr6,0x82523b80
	if (cr6.lt) goto loc_82523B80;
	// cmplwi cr6,r8,4691
	cr6.compare<uint32_t>(ctx.r8.u32, 4691, xer);
	// bge cr6,0x82523b80
	if (!cr6.lt) goto loc_82523B80;
	// lhz r3,7872(r11)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7872);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82523bcc
	if (!cr6.eq) goto loc_82523BCC;
loc_82523B80:
	// addi r9,r9,312
	ctx.r9.s64 = ctx.r9.s64 + 312;
	// cmpwi cr6,r9,7800
	cr6.compare<int32_t>(ctx.r9.s32, 7800, xer);
	// blt cr6,0x82523b5c
	if (cr6.lt) goto loc_82523B5C;
	// lhz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82523bc8
	if (cr6.eq) goto loc_82523BC8;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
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
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twlgei r11,-1
	// twllei r9,0
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// b 0x82523b4c
	goto loc_82523B4C;
loc_82523BC8:
	// li r3,145
	ctx.r3.s64 = 145;
loc_82523BCC:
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

__attribute__((alias("__imp__sub_82523BE4"))) PPC_WEAK_FUNC(sub_82523BE4);
PPC_FUNC_IMPL(__imp__sub_82523BE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82523BE8"))) PPC_WEAK_FUNC(sub_82523BE8);
PPC_FUNC_IMPL(__imp__sub_82523BE8) {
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
	ctx.lr = 0x82523BF0;
	__savegprlr_27(ctx, base);
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f30.u64);
	// stfd f31,-56(r1)
	PPC_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,90(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// lfs f1,144(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f31,f1,f13
	ctx.f31.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// fcmpu cr6,f31,f0
	cr6.compare(ctx.f31.f64, ctx.f0.f64);
	// bge cr6,0x82523c50
	if (!cr6.lt) goto loc_82523C50;
	// lhz r11,92(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 92);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fadds f31,f0,f31
	ctx.f31.f64 = double(float(ctx.f0.f64 + ctx.f31.f64));
loc_82523C50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f2.f64 = double(temp.f32);
	// bl 0x82523510
	ctx.lr = 0x82523C5C;
	sub_82523510(ctx, base);
	// addi r27,r31,5944
	ctx.r27.s64 = ctx.r31.s64 + 5944;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// li r29,26
	ctx.r29.s64 = 26;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_82523C6C:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523ca0
	if (cr6.eq) goto loc_82523CA0;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82523CA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82523CA0:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82523c6c
	if (!cr0.eq) goto loc_82523C6C;
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lwz r10,312(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 312);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82523d18
	if (!cr6.eq) goto loc_82523D18;
	// lbz r10,391(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 391);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// stb r10,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r10.u8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82523d10
	if (cr6.eq) goto loc_82523D10;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r7,139(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 139);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82523D10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82523D10:
	// bl 0x8224d7b8
	ctx.lr = 0x82523D14;
	sub_8224D7B8(ctx, base);
	// bl 0x8224d958
	ctx.lr = 0x82523D18;
	sub_8224D958(ctx, base);
loc_82523D18:
	// lwz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 90);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stw r11,1020(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1020, ctx.r11.u32);
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82523D38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lbz r10,391(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 391);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// stb r10,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r10.u8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82523d90
	if (cr6.eq) goto loc_82523D90;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// li r8,1
	ctx.r8.s64 = 1;
	// lbz r7,139(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 139);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82523D90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82523D90:
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// lis r29,-31920
	ctx.r29.s64 = -2091909120;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// li r28,1
	ctx.r28.s64 = 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82523e48
	if (cr6.eq) goto loc_82523E48;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r3,r11,84
	ctx.r3.s64 = ctx.r11.s64 + 84;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82523DCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lfs f12,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lis r8,516
	ctx.r8.s64 = 33816576;
	// lwz r11,32448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// ori r8,r8,11
	ctx.r8.u64 = ctx.r8.u64 | 11;
	// stb r28,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r28.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r9,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lfs f0,100(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// stw r8,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f13,f12,f0
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// beq cr6,0x82523e38
	if (cr6.eq) goto loc_82523E38;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82523E34;
	sub_821B14C8(ctx, base);
	// lwz r11,32448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
loc_82523E38:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// b 0x82523e4c
	goto loc_82523E4C;
loc_82523E48:
	// lwz r11,32448(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32448);
loc_82523E4C:
	// stw r30,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r30.u32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lhz r10,90(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lis r7,516
	ctx.r7.s64 = 33816576;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r30,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r30.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// stw r30,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r30.u32);
	// ori r7,r7,1
	ctx.r7.u64 = ctx.r7.u64 | 1;
	// stw r30,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r30.u32);
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// stb r28,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r28.u8);
	// stw r30,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r30.u32);
	// stw r7,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r7.u32);
	// stw r30,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r30.u32);
	// stw r30,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// stw r30,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r30.u32);
	// stw r9,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r9.u32);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stw r9,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r9.u32);
	// stw r30,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stw r8,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r8.u32);
	// stw r30,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r30.u32);
	// lbz r10,7860(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 7860);
	// stw r10,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// beq cr6,0x82523ec8
	if (cr6.eq) goto loc_82523EC8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82523EC8;
	sub_821B14C8(ctx, base);
loc_82523EC8:
	// bl 0x8224d7b8
	ctx.lr = 0x82523ECC;
	sub_8224D7B8(ctx, base);
	// bl 0x8224d958
	ctx.lr = 0x82523ED0;
	sub_8224D958(ctx, base);
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82523EE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,31908(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31908);
	// bl 0x8224ba38
	ctx.lr = 0x82523EF0;
	sub_8224BA38(ctx, base);
	// bl 0x821bdd20
	ctx.lr = 0x82523EF4;
	sub_821BDD20(ctx, base);
	// addi r29,r31,5948
	ctx.r29.s64 = ctx.r31.s64 + 5948;
	// li r28,25
	ctx.r28.s64 = 25;
loc_82523EFC:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82523f3c
	if (cr6.eq) goto loc_82523F3C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// li r8,0
	ctx.r8.s64 = 0;
	// lbz r7,139(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 139);
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82523F3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82523F3C:
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x82523efc
	if (!cr0.eq) goto loc_82523EFC;
	// bl 0x8224d7b8
	ctx.lr = 0x82523F4C;
	sub_8224D7B8(ctx, base);
	// bl 0x8224d958
	ctx.lr = 0x82523F50;
	sub_8224D958(ctx, base);
	// lwz r3,0(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82523f8c
	if (cr6.eq) goto loc_82523F8C;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f30.f64;
	// lbz r7,139(r31)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r31.u32 + 139);
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mulli r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 * 12;
	// lwz r10,36(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r4,r11,184
	ctx.r4.s64 = ctx.r11.s64 + 184;
	// bctrl 
	ctx.lr = 0x82523F8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82523F8C:
	// stb r30,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r30.u8);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82523FA0"))) PPC_WEAK_FUNC(sub_82523FA0);
PPC_FUNC_IMPL(__imp__sub_82523FA0) {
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
	// clrlwi r30,r4,16
	ctx.r30.u64 = ctx.r4.u32 & 0xFFFF;
	// lhz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 96);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// rotlwi r11,r30,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// divw r8,r30,r10
	ctx.r8.s32 = PPCDivide(ctx.r30.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// twllei r10,0
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// twlgei r11,-1
	// sth r10,94(r3)
	PPC_STORE_U16(ctx.r3.u32 + 94, ctx.r10.u16);
	// addi r31,r3,94
	ctx.r31.s64 = ctx.r3.s64 + 94;
	// lwz r11,-30680(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82523ffc
	if (!cr6.eq) goto loc_82523FFC;
	// bl 0x8247bf30
	ctx.lr = 0x82523FF8;
	sub_8247BF30(ctx, base);
	// b 0x82524000
	goto loc_82524000;
loc_82523FFC:
	// bl 0x8247bf90
	ctx.lr = 0x82524000;
	sub_8247BF90(ctx, base);
loc_82524000:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// lwz r9,-20652(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// addi r8,r8,-5728
	ctx.r8.s64 = ctx.r8.s64 + -5728;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lfs f0,1568(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82524078
	goto loc_82524078;
loc_8252402C:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// twllei r10,0
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r7,r8,r10
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mullw r7,r7,r10
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// twlgei r11,-1
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// sth r8,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r8.u16);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x825240a0
	if (cr6.eq) goto loc_825240A0;
	// lwz r8,100(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// mulli r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 * 7888;
	// lwz r11,8(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_82524078:
	// lfs f13,7800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x8252402c
	if (cr6.eq) goto loc_8252402C;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82524088:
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
loc_825240A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82524088
	goto loc_82524088;
}

__attribute__((alias("__imp__sub_825240A8"))) PPC_WEAK_FUNC(sub_825240A8);
PPC_FUNC_IMPL(__imp__sub_825240A8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825240d4
	if (!cr6.eq) goto loc_825240D4;
	// bl 0x8247bf30
	ctx.lr = 0x825240D0;
	sub_8247BF30(ctx, base);
	// b 0x825240d8
	goto loc_825240D8;
loc_825240D4:
	// bl 0x8247bf90
	ctx.lr = 0x825240D8;
	sub_8247BF90(ctx, base);
loc_825240D8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82523fa0
	ctx.lr = 0x825240F8;
	sub_82523FA0(ctx, base);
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

__attribute__((alias("__imp__sub_8252410C"))) PPC_WEAK_FUNC(sub_8252410C);
PPC_FUNC_IMPL(__imp__sub_8252410C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82524110"))) PPC_WEAK_FUNC(sub_82524110);
PPC_FUNC_IMPL(__imp__sub_82524110) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82524118;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lhz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 100);
	// clrlwi r30,r4,16
	ctx.r30.u64 = ctx.r4.u32 & 0xFFFF;
	// ori r29,r10,65535
	ctx.r29.u64 = ctx.r10.u64 | 65535;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// addi r31,r3,98
	ctx.r31.s64 = ctx.r3.s64 + 98;
	// twllei r11,0
	// bge cr6,0x82524164
	if (!cr6.lt) goto loc_82524164;
	// rotlwi r11,r30,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// divw r9,r30,r10
	ctx.r9.s32 = PPCDivide(ctx.r30.s32, ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// sth r10,98(r3)
	PPC_STORE_U16(ctx.r3.u32 + 98, ctx.r10.u16);
	// b 0x8252418c
	goto loc_8252418C;
loc_82524164:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// divw r8,r9,r10
	ctx.r8.s32 = PPCDivide(ctx.r9.s32, ctx.r10.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r8,r8,r10
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// sth r9,98(r3)
	PPC_STORE_U16(ctx.r3.u32 + 98, ctx.r9.u16);
loc_8252418C:
	// twlgei r11,-1
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825241a8
	if (!cr6.eq) goto loc_825241A8;
	// bl 0x8247bf30
	ctx.lr = 0x825241A4;
	sub_8247BF30(ctx, base);
	// b 0x825241ac
	goto loc_825241AC;
loc_825241A8:
	// bl 0x8247bf90
	ctx.lr = 0x825241AC;
	sub_8247BF90(ctx, base);
loc_825241AC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// lwz r9,-20652(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// addi r8,r8,-5728
	ctx.r8.s64 = ctx.r8.s64 + -5728;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lfs f0,1568(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x8252420c
	goto loc_8252420C;
loc_825241D8:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825241e8
	if (!cr0.eq) goto loc_825241E8;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
loc_825241E8:
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82524224
	if (cr6.eq) goto loc_82524224;
	// lwz r10,100(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// mulli r11,r11,7888
	ctx.r11.s64 = ctx.r11.s64 * 7888;
	// lwz r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_8252420C:
	// lfs f13,7800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// beq cr6,0x825241d8
	if (cr6.eq) goto loc_825241D8;
	// li r3,1
	ctx.r3.s64 = 1;
loc_8252421C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82524224:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252421c
	goto loc_8252421C;
}

__attribute__((alias("__imp__sub_8252422C"))) PPC_WEAK_FUNC(sub_8252422C);
PPC_FUNC_IMPL(__imp__sub_8252422C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82524230"))) PPC_WEAK_FUNC(sub_82524230);
PPC_FUNC_IMPL(__imp__sub_82524230) {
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
	// lwz r11,94(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 94);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82524254
	if (!cr0.eq) goto loc_82524254;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82524254:
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82524110
	ctx.lr = 0x82524264;
	sub_82524110(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82524274"))) PPC_WEAK_FUNC(sub_82524274);
PPC_FUNC_IMPL(__imp__sub_82524274) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82524278"))) PPC_WEAK_FUNC(sub_82524278);
PPC_FUNC_IMPL(__imp__sub_82524278) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825242a4
	if (!cr6.eq) goto loc_825242A4;
	// bl 0x8247bf30
	ctx.lr = 0x825242A0;
	sub_8247BF30(ctx, base);
	// b 0x825242a8
	goto loc_825242A8;
loc_825242A4:
	// bl 0x8247bf90
	ctx.lr = 0x825242A8;
	sub_8247BF90(ctx, base);
loc_825242A8:
	// lwz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r9,90(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lwz r10,-20652(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lhz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lwz r8,4(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// twllei r11,0
	// divw r6,r7,r11
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// addi r8,r8,2
	ctx.r8.s64 = ctx.r8.s64 + 2;
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// lwzx r10,r8,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// twlgei r11,-1
	// subf r3,r9,r10
	ctx.r3.s64 = ctx.r10.s64 - ctx.r9.s64;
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

__attribute__((alias("__imp__sub_82524318"))) PPC_WEAK_FUNC(sub_82524318);
PPC_FUNC_IMPL(__imp__sub_82524318) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,105(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 105);
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r11,84
	ctx.r3.s64 = ctx.r11.s64 + 84;
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252433C"))) PPC_WEAK_FUNC(sub_8252433C);
PPC_FUNC_IMPL(__imp__sub_8252433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82524340"))) PPC_WEAK_FUNC(sub_82524340);
PPC_FUNC_IMPL(__imp__sub_82524340) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82524374
	if (!cr6.eq) goto loc_82524374;
	// bl 0x8247bf30
	ctx.lr = 0x82524370;
	sub_8247BF30(ctx, base);
	// b 0x82524378
	goto loc_82524378;
loc_82524374:
	// bl 0x8247bf90
	ctx.lr = 0x82524378;
	sub_8247BF90(ctx, base);
loc_82524378:
	// lhz r10,94(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 94);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r11,96(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 96);
	// addi r8,r30,94
	ctx.r8.s64 = ctx.r30.s64 + 94;
	// lhz r6,98(r30)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r30.u32 + 98);
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r11,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r11.u16);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// lwz r9,-20652(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20652);
	// twllei r11,0
	// divw r5,r7,r11
	ctx.r5.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r7,r5,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r5.s64;
	// andc r5,r11,r10
	ctx.r5.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// clrlwi r10,r7,16
	ctx.r10.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r5,-1
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beq cr6,0x82524494
	if (cr6.eq) goto loc_82524494;
	// lwz r9,100(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// lwz r7,8(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
loc_825243DC:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// twllei r11,0
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mulli r9,r9,7888
	ctx.r9.s64 = ctx.r9.s64 * 7888;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// divw r4,r5,r11
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// rotlwi r9,r5,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// mullw r4,r4,r11
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r11.s32);
	// lfs f11,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,7804(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7804);
	ctx.f0.f64 = double(temp.f32);
	// lfs f12,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f12.f64 = double(temp.f32);
	// subf r5,r4,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r4,r9,-1
	ctx.r4.s64 = ctx.r9.s64 + -1;
	// clrlwi r9,r5,16
	ctx.r9.u64 = ctx.r5.u32 & 0xFFFF;
	// andc r5,r11,r4
	ctx.r5.u64 = ctx.r11.u64 & ~ctx.r4.u64;
	// mulli r9,r9,7888
	ctx.r9.s64 = ctx.r9.s64 * 7888;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// addi r10,r10,7800
	ctx.r10.s64 = ctx.r10.s64 + 7800;
	// addi r10,r9,7800
	ctx.r10.s64 = ctx.r9.s64 + 7800;
	// twlgei r5,-1
	// lfs f10,7800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// lfs f13,7804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7804);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,7808(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// bne cr6,0x82524494
	if (!cr6.eq) goto loc_82524494;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bne cr6,0x82524494
	if (!cr6.eq) goto loc_82524494;
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// bne cr6,0x82524494
	if (!cr6.eq) goto loc_82524494;
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// twllei r11,0
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// divw r5,r9,r11
	ctx.r5.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// subf r9,r5,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r5.s64;
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r9,r11,r5
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r5.u64;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// twlgei r9,-1
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bne cr6,0x825243dc
	if (!cr6.eq) goto loc_825243DC;
loc_82524494:
	// lhz r7,0(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// lhz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// twllei r11,0
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r6,r7,r11
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// lbz r10,32(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r7,r7,16
	ctx.r7.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r9,-1
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// blt cr6,0x82524534
	if (cr6.lt) goto loc_82524534;
	// lhz r9,0(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// twllei r11,0
	// twllei r11,0
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twlgei r8,-1
	// sth r9,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r9.u16);
	// twlgei r11,-1
	// b 0x82524544
	goto loc_82524544;
loc_82524534:
	// lhz r11,0(r8)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// lhz r10,2(r8)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + 2);
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
	// sth r10,2(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2, ctx.r10.u16);
loc_82524544:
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

__attribute__((alias("__imp__sub_82524560"))) PPC_WEAK_FUNC(sub_82524560);
PPC_FUNC_IMPL(__imp__sub_82524560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82524568;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 98);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523930
	ctx.lr = 0x82524588;
	sub_82523930(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,1568(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// beq cr6,0x825245e4
	if (cr6.eq) goto loc_825245E4;
	// lis r11,0
	ctx.r11.s64 = 0;
	// clrlwi r9,r30,16
	ctx.r9.u64 = ctx.r30.u32 & 0xFFFF;
	// ori r10,r11,65535
	ctx.r10.u64 = ctx.r11.u64 | 65535;
loc_825245AC:
	// clrlwi r11,r31,16
	ctx.r11.u64 = ctx.r31.u32 & 0xFFFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x825245e4
	if (cr6.eq) goto loc_825245E4;
	// lhz r8,94(r29)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r29.u32 + 94);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x825245e4
	if (cr6.eq) goto loc_825245E4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x825245d0
	if (!cr6.eq) goto loc_825245D0;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_825245D0:
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// clrlwi r31,r11,16
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// bne cr6,0x825245ac
	if (!cr6.eq) goto loc_825245AC;
loc_825245E4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,94(r29)
	PPC_STORE_U32(ctx.r29.u32 + 94, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825245F4"))) PPC_WEAK_FUNC(sub_825245F4);
PPC_FUNC_IMPL(__imp__sub_825245F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825245F8"))) PPC_WEAK_FUNC(sub_825245F8);
PPC_FUNC_IMPL(__imp__sub_825245F8) {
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
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0bf0
	ctx.lr = 0x82524614;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82524624
	if (!cr0.eq) goto loc_82524624;
loc_8252461C:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82524648
	goto loc_82524648;
loc_82524624:
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x827b0bf0
	ctx.lr = 0x8252462C;
	sub_827B0BF0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252461c
	if (cr0.eq) goto loc_8252461C;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x827b0bf0
	ctx.lr = 0x8252463C;
	sub_827B0BF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82524648:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82524658
	if (!cr0.eq) goto loc_82524658;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82524690
	goto loc_82524690;
loc_82524658:
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bne cr6,0x8252468c
	if (!cr6.eq) goto loc_8252468C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82524680;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82524690
	if (cr0.eq) goto loc_82524690;
loc_8252468C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82524690:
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

__attribute__((alias("__imp__sub_825246A4"))) PPC_WEAK_FUNC(sub_825246A4);
PPC_FUNC_IMPL(__imp__sub_825246A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825246A8"))) PPC_WEAK_FUNC(sub_825246A8);
PPC_FUNC_IMPL(__imp__sub_825246A8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r6,108(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82307580
	ctx.lr = 0x825246C8;
	sub_82307580(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-31957
	ctx.r9.s64 = -2094333952;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82524734
	if (cr0.eq) goto loc_82524734;
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82524714
	if (cr0.eq) goto loc_82524714;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-24681(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82524714
	if (!cr0.eq) goto loc_82524714;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r8,24(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// ble cr6,0x82524714
	if (!cr6.gt) goto loc_82524714;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x82524718
	goto loc_82524718;
loc_82524714:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82524718:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82524734
	if (cr0.eq) goto loc_82524734;
	// lbz r11,-26190(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -26190);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,-26190(r9)
	PPC_STORE_U8(ctx.r9.u32 + -26190, ctx.r11.u8);
	// b 0x82524738
	goto loc_82524738;
loc_82524734:
	// lbz r11,-26190(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + -26190);
loc_82524738:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r11,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r11.u8);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stb r10,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r10.u8);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// ori r7,r7,48
	ctx.r7.u64 = ctx.r7.u64 | 48;
	// stb r10,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r10.u8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stb r6,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r6.u8);
	// stb r10,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r10.u8);
	// beq 0x825248a0
	if (cr0.eq) goto loc_825248A0;
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x825247e0
	if (cr6.lt) goto loc_825247E0;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x825247e0
	if (!cr6.lt) goto loc_825247E0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825247ac
	if (!cr6.eq) goto loc_825247AC;
	// bl 0x8247bf30
	ctx.lr = 0x825247A8;
	sub_8247BF30(ctx, base);
	// b 0x825247b0
	goto loc_825247B0;
loc_825247AC:
	// bl 0x8247bf90
	ctx.lr = 0x825247B0;
	sub_8247BF90(ctx, base);
loc_825247B0:
	// lbz r11,105(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// lwz r11,-20652(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// mulli r10,r9,132
	ctx.r10.s64 = ctx.r9.s64 * 132;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r11,1176
	ctx.r10.s64 = ctx.r11.s64 + 1176;
	// addi r10,r10,67
	ctx.r10.s64 = ctx.r10.s64 + 67;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// lbz r11,1240(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1240);
	// stb r11,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r11.u8);
loc_825247E0:
	// lwz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 90);
	// lwz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lhz r7,94(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lwz r9,6160(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lhz r11,90(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 90);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r8,88(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// add r4,r8,r11
	ctx.r4.u64 = ctx.r8.u64 + ctx.r11.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// subf r8,r7,r6
	ctx.r8.s64 = ctx.r6.s64 - ctx.r7.s64;
	// divw r7,r4,r10
	ctx.r7.s32 = PPCDivide(ctx.r4.s32, ctx.r10.s32);
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// mullw r7,r7,r10
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// subf r7,r7,r4
	ctx.r7.s64 = ctx.r4.s64 - ctx.r7.s64;
	// divw r6,r8,r5
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r5.s32);
	// clrlwi r7,r7,16
	ctx.r7.u64 = ctx.r7.u32 & 0xFFFF;
	// mullw r6,r6,r5
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// std r7,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r7.u64);
	// subf r6,r6,r8
	ctx.r6.s64 = ctx.r8.s64 - ctx.r6.s64;
	// rotlwi r7,r4,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// rotlwi r8,r8,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// addi r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -1;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// twllei r10,0
	// andc r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r7.u64;
	// andc r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r8.u64;
	// twllei r5,0
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// std r6,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r6.u64);
	// lfd f13,88(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// twlgei r10,-1
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// twlgei r11,-1
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// stfs f0,120(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// beq cr6,0x825248a0
	if (cr6.eq) goto loc_825248A0;
	// lwz r11,308(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 308);
	// stb r11,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r11.u8);
loc_825248A0:
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825248b4
	if (cr6.eq) goto loc_825248B4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x825248B4;
	sub_821B14C8(ctx, base);
loc_825248B4:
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

__attribute__((alias("__imp__sub_825248C8"))) PPC_WEAK_FUNC(sub_825248C8);
PPC_FUNC_IMPL(__imp__sub_825248C8) {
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
	ctx.lr = 0x825248D0;
	__savegprlr_14(ctx, base);
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825248f0
	if (!cr6.eq) goto loc_825248F0;
	// bl 0x8247bf30
	ctx.lr = 0x825248EC;
	sub_8247BF30(ctx, base);
	// b 0x825248f4
	goto loc_825248F4;
loc_825248F0:
	// bl 0x8247bf90
	ctx.lr = 0x825248F4;
	sub_8247BF90(ctx, base);
loc_825248F4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r15,1
	ctx.r15.s64 = 1;
	// mr r14,r15
	ctx.r14.u64 = ctx.r15.u64;
	// lwz r16,-20652(r11)
	ctx.r16.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// addi r30,r16,5008
	ctx.r30.s64 = ctx.r16.s64 + 5008;
	// lbz r11,7064(r16)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r16.u32 + 7064);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82524fb4
	if (cr0.eq) goto loc_82524FB4;
	// lbz r11,6181(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6181);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82524fb4
	if (cr0.eq) goto loc_82524FB4;
	// lhz r10,94(r22)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r22.u32 + 94);
	// lfs f13,144(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// extsw r11,r10
	ctx.r11.s64 = ctx.r10.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82524958
	if (cr6.lt) goto loc_82524958;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r18,84(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82524984
	goto loc_82524984;
loc_82524958:
	// lhz r11,96(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 96);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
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
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r18,84(r1)
	ctx.r18.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_82524984:
	// lfs f13,148(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x825249a4
	if (cr6.lt) goto loc_825249A4;
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r17,84(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x825249d0
	goto loc_825249D0;
loc_825249A4:
	// lhz r11,96(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 96);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fadds f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fsubs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r17,84(r1)
	ctx.r17.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_825249D0:
	// lhz r11,98(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82524a14
	if (cr6.lt) goto loc_82524A14;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// lhz r11,100(r22)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r22.u32 + 100);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// twllei r11,0
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// clrlwi r20,r9,16
	ctx.r20.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// b 0x82524a20
	goto loc_82524A20;
loc_82524A14:
	// lhz r9,96(r22)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r22.u32 + 96);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// add r20,r10,r11
	ctx.r20.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_82524A20:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplw cr6,r18,r17
	cr6.compare<uint32_t>(ctx.r18.u32, ctx.r17.u32, xer);
	// addi r19,r11,-13460
	ctx.r19.s64 = ctx.r11.s64 + -13460;
	// ble cr6,0x82524b14
	if (!cr6.gt) goto loc_82524B14;
	// fctidz f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// li r23,480
	ctx.r23.s64 = 480;
	// subf. r26,r17,r18
	ctx.r26.s64 = ctx.r18.s64 - ctx.r17.s64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// addi r11,r11,480
	ctx.r11.s64 = ctx.r11.s64 + 480;
	// divw r10,r11,r23
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// mulli r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 * 480;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x82524b14
	if (cr0.eq) goto loc_82524B14;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// addi r24,r10,-13460
	ctx.r24.s64 = ctx.r10.s64 + -13460;
loc_82524A70:
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// mulli r27,r25,7888
	ctx.r27.s64 = ctx.r25.s64 * 7888;
loc_82524A7C:
	// lwz r11,100(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 100);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r11,r27
	ctx.r11.u64 = ctx.r11.u64 + ctx.r27.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// lbz r11,7862(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7862);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82524ae8
	if (cr6.eq) goto loc_82524AE8;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// ori r10,r10,58
	ctx.r10.u64 = ctx.r10.u64 | 58;
	// stb r15,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r15.u8);
	// sth r11,112(r1)
	PPC_STORE_U16(ctx.r1.u32 + 112, ctx.r11.u16);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// sth r28,114(r1)
	PPC_STORE_U16(ctx.r1.u32 + 114, ctx.r28.u16);
	// beq cr6,0x82524acc
	if (cr6.eq) goto loc_82524ACC;
	// lwz r3,32(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 32);
	// b 0x82524ad0
	goto loc_82524AD0;
loc_82524ACC:
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
loc_82524AD0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82524ae4
	if (cr6.eq) goto loc_82524AE4;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82524AE0;
	sub_821B14C8(ctx, base);
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524AE4:
	// stw r19,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r19.u32);
loc_82524AE8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpwi cr6,r28,8
	cr6.compare<int32_t>(ctx.r28.s32, 8, xer);
	// blt cr6,0x82524a7c
	if (cr6.lt) goto loc_82524A7C;
	// addi r11,r25,1
	ctx.r11.s64 = ctx.r25.s64 + 1;
	// addic. r26,r26,-1
	xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// divw r10,r11,r23
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// mulli r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 * 480;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// bne 0x82524a70
	if (!cr0.eq) goto loc_82524A70;
	// b 0x82524b18
	goto loc_82524B18;
loc_82524B14:
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524B18:
	// lbz r11,6181(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6181);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x82524fb4
	if (!cr6.lt) goto loc_82524FB4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82524b68
	if (cr6.eq) goto loc_82524B68;
	// lwz r11,220(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 220);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82524b68
	if (cr6.eq) goto loc_82524B68;
	// lbz r11,118(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82524b58
	if (cr0.eq) goto loc_82524B58;
	// bl 0x82526708
	ctx.lr = 0x82524B4C;
	sub_82526708(ctx, base);
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
	// mr r14,r3
	ctx.r14.u64 = ctx.r3.u64;
	// b 0x82524b5c
	goto loc_82524B5C;
loc_82524B58:
	// mr r14,r31
	ctx.r14.u64 = ctx.r31.u64;
loc_82524B5C:
	// lwz r11,220(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 220);
	// stb r31,118(r11)
	PPC_STORE_U8(ctx.r11.u32 + 118, ctx.r31.u8);
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524B68:
	// lbz r11,6181(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6181);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// li r24,2
	ctx.r24.s64 = 2;
	// ori r25,r10,37
	ctx.r25.u64 = ctx.r10.u64 | 37;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82524ca8
	if (!cr6.eq) goto loc_82524CA8;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
	// stw r19,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r19.u32);
	// ori r11,r11,62
	ctx.r11.u64 = ctx.r11.u64 | 62;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// beq cr6,0x82524bac
	if (cr6.eq) goto loc_82524BAC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x82524BAC;
	sub_821B14C8(ctx, base);
loc_82524BAC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r25,292(r1)
	PPC_STORE_U32(ctx.r1.u32 + 292, ctx.r25.u32);
	// addi r10,r1,308
	ctx.r10.s64 = ctx.r1.s64 + 308;
	// stw r31,296(r1)
	PPC_STORE_U32(ctx.r1.u32 + 296, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,300(r1)
	PPC_STORE_U8(ctx.r1.u32 + 300, ctx.r31.u8);
	// stw r31,304(r1)
	PPC_STORE_U32(ctx.r1.u32 + 304, ctx.r31.u32);
	// stw r11,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r11.u32);
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
	// stw r31,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r31.u32);
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// lwz r11,312(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 312);
	// lbz r10,7066(r16)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r16.u32 + 7066);
	// rotlwi r10,r10,16
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 16);
	// rlwinm r11,r11,0,16,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF00FFFF;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,312(r1)
	PPC_STORE_U32(ctx.r1.u32 + 312, ctx.r11.u32);
	// beq cr6,0x82524c04
	if (cr6.eq) goto loc_82524C04;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// bl 0x821b14c8
	ctx.lr = 0x82524C04;
	sub_821B14C8(ctx, base);
loc_82524C04:
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1558
	ctx.lr = 0x82524C10;
	sub_821B1558(ctx, base);
	// lwz r10,2044(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2044);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r30,36
	ctx.r9.s64 = ctx.r30.s64 + 36;
loc_82524C1C:
	// lwz r8,8(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r8,r18
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r18.u32, xer);
	// bgt cr6,0x82524c48
	if (cr6.gt) goto loc_82524C48;
	// lwz r8,12(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r8,7
	cr6.compare<int32_t>(ctx.r8.s32, 7, xer);
	// beq cr6,0x82524c48
	if (cr6.eq) goto loc_82524C48;
	// lwzu r8,20(r9)
	ea = 20 + ctx.r9.u32;
	ctx.r8.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// blt cr6,0x82524c1c
	if (cr6.lt) goto loc_82524C1C;
loc_82524C48:
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r10,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r10.u32);
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r25,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r25.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stb r11,6182(r22)
	PPC_STORE_U8(ctx.r22.u32 + 6182, ctx.r11.u8);
	// stw r10,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r31.u32);
	// stb r31,268(r1)
	PPC_STORE_U8(ctx.r1.u32 + 268, ctx.r31.u8);
	// stw r9,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r9.u32);
	// stb r15,280(r1)
	PPC_STORE_U8(ctx.r1.u32 + 280, ctx.r15.u8);
	// beq cr6,0x82524c88
	if (cr6.eq) goto loc_82524C88;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// bl 0x821b14c8
	ctx.lr = 0x82524C88;
	sub_821B14C8(ctx, base);
loc_82524C88:
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1558
	ctx.lr = 0x82524C94;
	sub_821B1558(ctx, base);
	// stb r24,6181(r22)
	PPC_STORE_U8(ctx.r22.u32 + 6181, ctx.r24.u8);
	// stw r19,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r19.u32);
	// stw r19,288(r1)
	PPC_STORE_U32(ctx.r1.u32 + 288, ctx.r19.u32);
	// stw r19,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r19.u32);
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524CA8:
	// lbz r28,6182(r22)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r22.u32 + 6182);
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// bge cr6,0x82524d74
	if (!cr6.lt) goto loc_82524D74;
	// mulli r11,r28,20
	ctx.r11.s64 = ctx.r28.s64 * 20;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r27,r28,1
	ctx.r27.s64 = ctx.r28.s64 + 1;
	// addi r29,r11,44
	ctx.r29.s64 = ctx.r11.s64 + 44;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r26,r11,-13460
	ctx.r26.s64 = ctx.r11.s64 + -13460;
loc_82524CCC:
	// lwz r11,4(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 4);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x82524d70
	if (cr6.eq) goto loc_82524D70;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r11,r18
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r18.u32, xer);
	// bgt cr6,0x82524d70
	if (cr6.gt) goto loc_82524D70;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r17.u32, xer);
	// ble cr6,0x82524d5c
	if (!cr6.gt) goto loc_82524D5C;
	// addi r8,r1,340
	ctx.r8.s64 = ctx.r1.s64 + 340;
	// stw r26,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r26.u32);
	// addi r9,r1,336
	ctx.r9.s64 = ctx.r1.s64 + 336;
	// stw r25,324(r1)
	PPC_STORE_U32(ctx.r1.u32 + 324, ctx.r25.u32);
	// stw r31,328(r1)
	PPC_STORE_U32(ctx.r1.u32 + 328, ctx.r31.u32);
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r31,332(r1)
	PPC_STORE_U8(ctx.r1.u32 + 332, ctx.r31.u8);
	// addi r10,r29,-4
	ctx.r10.s64 = ctx.r29.s64 + -4;
	// stw r24,336(r1)
	PPC_STORE_U32(ctx.r1.u32 + 336, ctx.r24.u32);
	// stw r31,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r31.u32);
	// stw r31,4(r8)
	PPC_STORE_U32(ctx.r8.u32 + 4, ctx.r31.u32);
	// stw r31,8(r8)
	PPC_STORE_U32(ctx.r8.u32 + 8, ctx.r31.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r31,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r31.u32);
	// stw r31,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r31.u32);
loc_82524D28:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82524d28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82524D28;
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82524d48
	if (cr6.eq) goto loc_82524D48;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// bl 0x821b14c8
	ctx.lr = 0x82524D48;
	sub_821B14C8(ctx, base);
loc_82524D48:
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1558
	ctx.lr = 0x82524D54;
	sub_821B1558(ctx, base);
	// stw r19,320(r1)
	PPC_STORE_U32(ctx.r1.u32 + 320, ctx.r19.u32);
	// stb r27,6182(r22)
	PPC_STORE_U8(ctx.r22.u32 + 6182, ctx.r27.u8);
loc_82524D5C:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r29,r29,20
	ctx.r29.s64 = ctx.r29.s64 + 20;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r28,100
	cr6.compare<int32_t>(ctx.r28.s32, 100, xer);
	// blt cr6,0x82524ccc
	if (cr6.lt) goto loc_82524CCC;
loc_82524D70:
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524D74:
	// lwz r11,2052(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2052);
	// addi r10,r20,-6
	ctx.r10.s64 = ctx.r20.s64 + -6;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82524d8c
	if (!cr6.gt) goto loc_82524D8C;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x82524d98
	goto loc_82524D98;
loc_82524D8C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bge cr6,0x82524d98
	if (!cr6.lt) goto loc_82524D98;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
loc_82524D98:
	// cmplw cr6,r11,r18
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r18.u32, xer);
	// bgt cr6,0x82524f9c
	if (cr6.gt) goto loc_82524F9C;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r17.u32, xer);
	// ble cr6,0x82524f9c
	if (!cr6.gt) goto loc_82524F9C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r25,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r25.u32);
	// li r5,80
	ctx.r5.s64 = 80;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r15,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r15.u32);
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82524DD4;
	sub_82A0FBE0(ctx, base);
	// lbz r10,33(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 33);
	// lwz r11,168(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// rlwimi r11,r10,24,0,7
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r10.u32, 24) & 0xFF000000) | (ctx.r11.u64 & 0xFFFFFFFF00FFFFFF);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// rlwinm r11,r11,0,16,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF00FFFF;
	// lbz r10,7066(r16)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r16.u32 + 7066);
	// rotlwi r10,r10,16
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 16);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// beq cr6,0x82524e1c
	if (cr6.eq) goto loc_82524E1C;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82524E14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,168(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 168);
	// b 0x82524e20
	goto loc_82524E20;
loc_82524E1C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82524E20:
	// rlwimi r11,r3,8,16,23
	ctx.r11.u64 = (__builtin_rotateleft32(ctx.r3.u32, 8) & 0xFF00) | (ctx.r11.u64 & 0xFFFFFFFFFFFF00FF);
	// lwz r10,188(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 188);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lbz r8,204(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 204);
	// stw r11,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r11.u32);
	// lwz r3,32(r22)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f0,-12980(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r11.u32);
	// lfs f13,20(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r11.u32);
	// lfs f13,24(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r11.u32);
	// lbz r11,34(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 34);
	// rlwimi r10,r11,24,0,7
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 24) & 0xFF000000) | (ctx.r10.u64 & 0xFFFFFFFF00FFFFFF);
	// stw r10,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r10.u32);
	// lbz r11,35(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 35);
	// stb r11,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r11.u8);
	// lwz r11,28(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 28);
	// sth r11,194(r1)
	PPC_STORE_U16(ctx.r1.u32 + 194, ctx.r11.u16);
	// lbz r11,38(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 38);
	// stw r11,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r11.u32);
	// lbz r11,39(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 39);
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// lbz r11,36(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 36);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmadds f0,f12,f0,f13
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r11.u32);
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwimi r8,r11,3,21,24
	ctx.r8.u64 = (__builtin_rotateleft32(ctx.r11.u32, 3) & 0x780) | (ctx.r8.u64 & 0xFFFFFFFFFFFFF87F);
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwimi r10,r11,6,25,25
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 6) & 0x40) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwimi r10,r11,4,26,26
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 4) & 0x20) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwimi r10,r11,2,27,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 2) & 0x10) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFEF);
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// lbz r11,37(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 37);
	// rlwimi r10,r11,0,28,28
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x8) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF7);
	// stb r31,213(r1)
	PPC_STORE_U8(ctx.r1.u32 + 213, ctx.r31.u8);
	// ori r11,r10,4
	ctx.r11.u64 = ctx.r10.u64 | 4;
	// stw r31,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r31.u32);
	// stw r31,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r31.u32);
	// stb r11,204(r1)
	PPC_STORE_U8(ctx.r1.u32 + 204, ctx.r11.u8);
	// beq cr6,0x82524f6c
	if (cr6.eq) goto loc_82524F6C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x82524F6C;
	sub_821B14C8(ctx, base);
loc_82524F6C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x821b1558
	ctx.lr = 0x82524F78;
	sub_821B1558(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r19,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r19.u32);
	// stb r11,6181(r22)
	PPC_STORE_U8(ctx.r22.u32 + 6181, ctx.r11.u8);
	// addi r11,r10,25788
	ctx.r11.s64 = ctx.r10.s64 + 25788;
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mulli r11,r11,10
	ctx.r11.s64 = ctx.r11.s64 * 10;
	// sth r11,112(r22)
	PPC_STORE_U16(ctx.r22.u32 + 112, ctx.r11.u16);
	// lwz r29,-20784(r21)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20784);
loc_82524F9C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82524fb4
	if (cr6.eq) goto loc_82524FB4;
	// lwz r11,220(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 220);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82524fb4
	if (cr6.eq) goto loc_82524FB4;
	// stb r14,118(r11)
	PPC_STORE_U8(ctx.r11.u32 + 118, ctx.r14.u8);
loc_82524FB4:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82524FBC"))) PPC_WEAK_FUNC(sub_82524FBC);
PPC_FUNC_IMPL(__imp__sub_82524FBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82524FC0"))) PPC_WEAK_FUNC(sub_82524FC0);
PPC_FUNC_IMPL(__imp__sub_82524FC0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82524ff0
	if (!cr6.eq) goto loc_82524FF0;
	// bl 0x8247bf30
	ctx.lr = 0x82524FEC;
	sub_8247BF30(ctx, base);
	// b 0x82524ff4
	goto loc_82524FF4;
loc_82524FF0:
	// bl 0x8247bf90
	ctx.lr = 0x82524FF4;
	sub_8247BF90(ctx, base);
loc_82524FF4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r10,90(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 90);
	// lbz r9,88(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 88);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lhz r11,7874(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7874);
	// clrlwi r31,r11,31
	ctx.r31.u64 = ctx.r11.u32 & 0x1;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, xer);
	// beq cr6,0x82525064
	if (cr6.eq) goto loc_82525064;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r31.u8);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,50
	ctx.r8.s64 = 50;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x824fbb40
	ctx.lr = 0x82525064;
	sub_824FBB40(ctx, base);
loc_82525064:
	// stb r31,88(r30)
	PPC_STORE_U8(ctx.r30.u32 + 88, ctx.r31.u8);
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

__attribute__((alias("__imp__sub_82525080"))) PPC_WEAK_FUNC(sub_82525080);
PPC_FUNC_IMPL(__imp__sub_82525080) {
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
	ctx.lr = 0x82525088;
	__savegprlr_18(ctx, base);
	// stfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -136, ctx.f30.u64);
	// stfd f31,-128(r1)
	PPC_STORE_U64(ctx.r1.u32 + -128, ctx.f31.u64);
	// stwu r1,-2336(r1)
	ea = -2336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825250b4
	if (!cr6.eq) goto loc_825250B4;
	// bl 0x8247bf30
	ctx.lr = 0x825250B0;
	sub_8247BF30(ctx, base);
	// b 0x825250b8
	goto loc_825250B8;
loc_825250B4:
	// bl 0x8247bf90
	ctx.lr = 0x825250B8;
	sub_8247BF90(ctx, base);
loc_825250B8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,6180(r18)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r18.u32 + 6180);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// addi r25,r11,944
	ctx.r25.s64 = ctx.r11.s64 + 944;
	// addi r26,r11,4368
	ctx.r26.s64 = ctx.r11.s64 + 4368;
	// beq 0x825255c8
	if (cr0.eq) goto loc_825255C8;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8287b1c8
	ctx.lr = 0x825250DC;
	sub_8287B1C8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82521768
	ctx.lr = 0x825250E8;
	sub_82521768(ctx, base);
	// lbz r11,619(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 619);
	// li r22,3
	ctx.r22.s64 = 3;
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// lis r21,-31952
	ctx.r21.s64 = -2094006272;
	// xoris r9,r10,32768
	ctx.r9.u64 = ctx.r10.u64 ^ 2147483648;
	// subf r10,r10,r22
	ctx.r10.s64 = ctx.r22.s64 - ctx.r10.s64;
	// li r31,0
	ctx.r31.s64 = 0;
	// addc r10,r10,r9
	temp.u8 = ctx.r10.u32 + ctx.r9.u32 < ctx.r10.u32;
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	xer.ca = temp.u8;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r28,-1
	ctx.r28.s64 = -1;
	// and r23,r10,r11
	ctx.r23.u64 = ctx.r10.u64 & ctx.r11.u64;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r29,11
	ctx.r29.s64 = 11;
	// li r19,1
	ctx.r19.s64 = 1;
	// lfs f31,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lwz r10,-6236(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + -6236);
loc_8252512C:
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// stb r31,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r31.u8);
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stb r31,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r31.u8);
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r31,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r31.u8);
	// bge cr6,0x8252526c
	if (!cr6.lt) goto loc_8252526C;
	// clrlwi r24,r30,24
	ctx.r24.u64 = ctx.r30.u32 & 0xFF;
	// add r11,r24,r26
	ctx.r11.u64 = ctx.r24.u64 + ctx.r26.u64;
	// lbz r27,608(r11)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r11.u32 + 608);
	// cmplwi cr6,r27,22
	cr6.compare<uint32_t>(ctx.r27.u32, 22, xer);
	// bge cr6,0x8252526c
	if (!cr6.lt) goto loc_8252526C;
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// add r7,r30,r26
	ctx.r7.u64 = ctx.r30.u64 + ctx.r26.u64;
	// subfc r9,r29,r11
	xer.ca = ctx.r11.u32 >= ctx.r29.u32;
	ctx.r9.s64 = ctx.r11.s64 - ctx.r29.s64;
	// divw r8,r11,r29
	ctx.r8.s32 = PPCDivide(ctx.r11.s32, ctx.r29.s32);
	// subfze r9,r28
	temp.u8 = ~ctx.r28.u32 + xer.ca < xer.ca;
	ctx.r9.u64 = ~ctx.r28.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// mulli r8,r8,11
	ctx.r8.s64 = ctx.r8.s64 * 11;
	// addi r6,r11,1
	ctx.r6.s64 = ctx.r11.s64 + 1;
	// subf r8,r8,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r8.s64;
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// addi r6,r11,1486
	ctx.r6.s64 = ctx.r11.s64 + 1486;
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// mulli r9,r9,112
	ctx.r9.s64 = ctx.r9.s64 * 112;
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// lwzx r4,r6,r18
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r6.u32 + ctx.r18.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// lbz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 88);
	// stb r11,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r11.u8);
	// stb r23,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r23.u8);
	// lbz r11,632(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 632);
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r11.u8);
	// beq cr6,0x82525244
	if (cr6.eq) goto loc_82525244;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// addi r7,r1,119
	ctx.r7.s64 = ctx.r1.s64 + 119;
	// li r5,14
	ctx.r5.s64 = 14;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252521C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,-6236(r21)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r21.u32 + -6236);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lbz r8,81(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82525244:
	// clrlwi. r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252526c
	if (cr0.eq) goto loc_8252526C;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// addi r9,r1,173
	ctx.r9.s64 = ctx.r1.s64 + 173;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mulli r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 * 5;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// stb r19,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r19.u8);
	// stb r24,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r24.u8);
loc_8252526C:
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// lbz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// addi r11,r1,1184
	ctx.r11.s64 = ctx.r1.s64 + 1184;
	// lbz r6,82(r1)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
	// mulli r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 * 48;
	// lbz r5,83(r1)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
	// lbz r3,116(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 116);
	// lfs f10,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// lbz r27,117(r1)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r1.u32 + 117);
	// lbz r24,118(r1)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r1.u32 + 118);
	// lbz r4,119(r1)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r1.u32 + 119);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// stb r7,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r7.u8);
	// stb r8,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r8.u8);
	// stb r6,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r6.u8);
	// stb r5,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r5.u8);
	// stfs f0,16(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stfs f12,24(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stfs f11,28(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stb r3,36(r11)
	PPC_STORE_U8(ctx.r11.u32 + 36, ctx.r3.u8);
	// stfs f10,32(r11)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stb r27,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r27.u8);
	// stb r24,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r24.u8);
	// stb r4,39(r11)
	PPC_STORE_U8(ctx.r11.u32 + 39, ctx.r4.u8);
	// blt cr6,0x8252512c
	if (cr6.lt) goto loc_8252512C;
	// li r11,2
	ctx.r11.s64 = 2;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_825252E8:
	// stb r28,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r28.u8);
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// stb r31,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r31.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stb r31,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r31.u8);
	// add r7,r11,r26
	ctx.r7.u64 = ctx.r11.u64 + ctx.r26.u64;
	// mulli r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 * 48;
	// addi r11,r1,1568
	ctx.r11.s64 = ctx.r1.s64 + 1568;
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f11,12(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stb r31,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r31.u8);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stb r31,116(r1)
	PPC_STORE_U8(ctx.r1.u32 + 116, ctx.r31.u8);
	// stfs f31,112(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stb r31,117(r1)
	PPC_STORE_U8(ctx.r1.u32 + 117, ctx.r31.u8);
	// lbz r7,608(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 608);
	// divw r6,r7,r29
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r29.s32);
	// subfc r8,r29,r7
	xer.ca = ctx.r7.u32 >= ctx.r29.u32;
	ctx.r8.s64 = ctx.r7.s64 - ctx.r29.s64;
	// mulli r6,r6,11
	ctx.r6.s64 = ctx.r6.s64 * 11;
	// subfze r8,r28
	temp.u8 = ~ctx.r28.u32 + xer.ca < xer.ca;
	ctx.r8.u64 = ~ctx.r28.u64 + xer.ca;
	xer.ca = temp.u8;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// clrlwi r5,r8,24
	ctx.r5.u64 = ctx.r8.u32 & 0xFF;
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// extsb r6,r8
	ctx.r6.s64 = ctx.r8.s8;
	// mulli r5,r5,112
	ctx.r5.s64 = ctx.r5.s64 * 112;
	// stb r7,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// stb r6,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// clrlwi r8,r7,24
	ctx.r8.u64 = ctx.r7.u32 & 0xFF;
	// add r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 + ctx.r8.u64;
	// add r8,r8,r25
	ctx.r8.u64 = ctx.r8.u64 + ctx.r25.u64;
	// lbz r8,88(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 88);
	// stb r6,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r6.u8);
	// stb r7,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r7.u8);
	// stb r22,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r22.u8);
	// stb r8,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r8.u8);
	// stfs f0,16(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 16, temp.u32);
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stb r8,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r8.u8);
	// stfs f12,24(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 24, temp.u32);
	// stb r22,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r22.u8);
	// stfs f11,28(r11)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r11.u32 + 28, temp.u32);
	// stb r31,118(r1)
	PPC_STORE_U8(ctx.r1.u32 + 118, ctx.r31.u8);
	// stfs f31,32(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 32, temp.u32);
	// stb r31,36(r11)
	PPC_STORE_U8(ctx.r11.u32 + 36, ctx.r31.u8);
	// stb r31,37(r11)
	PPC_STORE_U8(ctx.r11.u32 + 37, ctx.r31.u8);
	// stb r31,38(r11)
	PPC_STORE_U8(ctx.r11.u32 + 38, ctx.r31.u8);
	// stb r4,39(r11)
	PPC_STORE_U8(ctx.r11.u32 + 39, ctx.r4.u8);
	// bdnz 0x825252e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825252E8;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// addi r22,r1,1676
	ctx.r22.s64 = ctx.r1.s64 + 1676;
	// lfs f30,28072(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28072);
	ctx.f30.f64 = double(temp.f32);
loc_825253D4:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r25,r1,432
	ctx.r25.s64 = ctx.r1.s64 + 432;
	// addi r28,r1,296
	ctx.r28.s64 = ctx.r1.s64 + 296;
loc_825253E0:
	// clrlwi r23,r30,24
	ctx.r23.u64 = ctx.r30.u32 & 0xFF;
	// addi r26,r1,420
	ctx.r26.s64 = ctx.r1.s64 + 420;
	// addi r11,r23,1486
	ctx.r11.s64 = ctx.r23.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stbx r31,r29,r26
	PPC_STORE_U8(ctx.r29.u32 + ctx.r26.u32, ctx.r31.u8);
	// lwzx r30,r11,r18
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82525484
	if (cr6.eq) goto loc_82525484;
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// addi r27,r30,84
	ctx.r27.s64 = ctx.r30.s64 + 84;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82525418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,-8(r28)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r28.u32 + -8, temp.u32);
	// stfs f13,-4(r28)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r28.u32 + -4, temp.u32);
	// stfs f12,0(r28)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r28.u32 + 0, temp.u32);
	// stbx r19,r29,r26
	PPC_STORE_U8(ctx.r29.u32 + ctx.r26.u32, ctx.r19.u8);
	// stfs f30,0(r25)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r25.u32 + 0, temp.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82525450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r24,24
	ctx.r10.u64 = ctx.r24.u32 & 0xFF;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r1,912
	ctx.r11.s64 = ctx.r1.s64 + 912;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_82525484:
	// addi r11,r23,1
	ctx.r11.s64 = ctx.r23.s64 + 1;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// clrlwi r30,r11,24
	ctx.r30.u64 = ctx.r11.u32 & 0xFF;
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x825253e0
	if (cr6.lt) goto loc_825253E0;
	// addi r3,r1,476
	ctx.r3.s64 = ctx.r1.s64 + 476;
	// bl 0x825216f8
	ctx.lr = 0x825254A8;
	sub_825216F8(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x825217f8
	ctx.lr = 0x825254B4;
	sub_825217F8(ctx, base);
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r22,r22,228
	ctx.r22.s64 = ctx.r22.s64 + 228;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(ctx.r24.s32, 2, xer);
	// blt cr6,0x825253d4
	if (cr6.lt) goto loc_825253D4;
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_825254CC:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_825254D0:
	// clrlwi r28,r11,24
	ctx.r28.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r28,1486
	ctx.r11.s64 = ctx.r28.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r18
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r18.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8252553c
	if (cr6.eq) goto loc_8252553C;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,14
	ctx.r5.s64 = 14;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82525508;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r29,24
	ctx.r10.u64 = ctx.r29.u32 & 0xFF;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// clrlwi r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	// lfs f13,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mulli r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 * 11;
	// lfs f12,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r1,912
	ctx.r11.s64 = ctx.r1.s64 + 912;
	// mulli r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 * 12;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// stfs f12,8(r11)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r11.u32 + 8, temp.u32);
loc_8252553C:
	// addi r11,r28,1
	ctx.r11.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x825254d0
	if (cr6.lt) goto loc_825254D0;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x825254cc
	if (cr6.lt) goto loc_825254CC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82525574
	if (cr6.eq) goto loc_82525574;
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// b 0x82525578
	goto loc_82525578;
loc_82525574:
	// lwz r3,32(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 32);
loc_82525578:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82525588
	if (cr6.eq) goto loc_82525588;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// bl 0x821b14c8
	ctx.lr = 0x82525588;
	sub_821B14C8(ctx, base);
loc_82525588:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x821b1558
	ctx.lr = 0x82525594;
	sub_821B1558(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r18)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r18.u32 + 32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// ori r10,r10,61
	ctx.r10.u64 = ctx.r10.u64 | 61;
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// beq cr6,0x825255c8
	if (cr6.eq) goto loc_825255C8;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x825255C8;
	sub_821B14C8(ctx, base);
loc_825255C8:
	// addi r1,r1,2336
	ctx.r1.s64 = ctx.r1.s64 + 2336;
	// lfd f30,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -136);
	// lfd f31,-128(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -128);
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825255D8"))) PPC_WEAK_FUNC(sub_825255D8);
PPC_FUNC_IMPL(__imp__sub_825255D8) {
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
	// lbz r11,6181(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 6181);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x8252564c
	if (cr6.lt) goto loc_8252564C;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x8252564c
	if (cr6.gt) goto loc_8252564C;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,37
	ctx.r9.u64 = ctx.r9.u64 | 37;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r8,5
	ctx.r8.s64 = 5;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// beq cr6,0x82525644
	if (cr6.eq) goto loc_82525644;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82525644;
	sub_821B14C8(ctx, base);
loc_82525644:
	// li r11,4
	ctx.r11.s64 = 4;
	// stb r11,6181(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6181, ctx.r11.u8);
loc_8252564C:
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

__attribute__((alias("__imp__sub_82525660"))) PPC_WEAK_FUNC(sub_82525660);
PPC_FUNC_IMPL(__imp__sub_82525660) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82525668;
	__savegprlr_27(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lhz r3,90(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// bl 0x82523930
	ctx.lr = 0x82525678;
	sub_82523930(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lbz r11,7876(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7876);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lfs f0,-14348(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// ori r8,r8,102
	ctx.r8.u64 = ctx.r8.u64 | 102;
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r9,50
	ctx.r9.s64 = 50;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r7,320
	ctx.r7.s64 = 320;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r5,26
	ctx.r5.s64 = 26;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// sth r9,98(r1)
	PPC_STORE_U16(ctx.r1.u32 + 98, ctx.r9.u16);
	// addi r29,r11,-1
	ctx.r29.s64 = ctx.r11.s64 + -1;
	// sth r7,100(r1)
	PPC_STORE_U16(ctx.r1.u32 + 100, ctx.r7.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x825256DC;
	sub_82A0FBE0(ctx, base);
	// sth r31,134(r1)
	PPC_STORE_U16(ctx.r1.u32 + 134, ctx.r31.u16);
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// stb r31,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r31.u8);
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// stb r31,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(ctx.r29.s32, 0, xer);
	// ble cr6,0x82525710
	if (!cr6.gt) goto loc_82525710;
	// mulli r11,r29,312
	ctx.r11.s64 = ctx.r29.s64 * 312;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,300(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// lhz r9,304(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 304);
	// lbz r11,299(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 299);
loc_82525710:
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
loc_82525714:
	// srw r7,r10,r31
	ctx.r7.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r31.u8 & 0x3F));
	// clrlwi. r7,r7,31
	ctx.r7.u64 = ctx.r7.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x8252572c
	if (cr0.eq) goto loc_8252572C;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// addi r7,r1,108
	ctx.r7.s64 = ctx.r1.s64 + 108;
	// stbx r27,r8,r7
	PPC_STORE_U8(ctx.r8.u32 + ctx.r7.u32, ctx.r27.u8);
loc_8252572C:
	// addi r8,r31,1
	ctx.r8.s64 = ctx.r31.s64 + 1;
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// cmpwi cr6,r8,26
	cr6.compare<int32_t>(ctx.r8.s32, 26, xer);
	// blt cr6,0x82525714
	if (cr6.lt) goto loc_82525714;
	// lwz r3,32(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 32);
	// sth r9,134(r1)
	PPC_STORE_U16(ctx.r1.u32 + 134, ctx.r9.u16);
	// stb r11,136(r1)
	PPC_STORE_U8(ctx.r1.u32 + 136, ctx.r11.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252575c
	if (cr6.eq) goto loc_8252575C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8252575C;
	sub_821B14C8(ctx, base);
loc_8252575C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82525764"))) PPC_WEAK_FUNC(sub_82525764);
PPC_FUNC_IMPL(__imp__sub_82525764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82525768"))) PPC_WEAK_FUNC(sub_82525768);
PPC_FUNC_IMPL(__imp__sub_82525768) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825257f8
	if (cr6.eq) goto loc_825257F8;
	// lbz r8,126(r3)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r3.u32 + 126);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lis r6,516
	ctx.r6.s64 = 33816576;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r3,32448(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32448);
	// ori r9,r6,1
	ctx.r9.u64 = ctx.r6.u64 | 1;
	// stw r8,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// addi r7,r7,-13460
	ctx.r7.s64 = ctx.r7.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stw r11,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r11.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// stw r10,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// stw r11,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r11.u32);
	// beq cr6,0x825257f8
	if (cr6.eq) goto loc_825257F8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x825257F8;
	sub_821B14C8(ctx, base);
loc_825257F8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82525808"))) PPC_WEAK_FUNC(sub_82525808);
PPC_FUNC_IMPL(__imp__sub_82525808) {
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
	// li r3,324
	ctx.r3.s64 = 324;
	// bl 0x821b0158
	ctx.lr = 0x82525820;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x825258a0
	if (cr0.eq) goto loc_825258A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82421468
	ctx.lr = 0x82525830;
	sub_82421468(ctx, base);
	// lis r11,-31953
	ctx.r11.s64 = -2094071808;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r10,13584
	ctx.r10.s64 = ctx.r10.s64 + 13584;
	// stw r9,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r9.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// lwz r11,31572(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31572);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x82525868
	if (cr6.eq) goto loc_82525868;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82525868
	if (cr6.eq) goto loc_82525868;
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// ori r4,r4,258
	ctx.r4.u64 = ctx.r4.u64 | 258;
	// b 0x82525870
	goto loc_82525870;
loc_82525868:
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// ori r4,r4,259
	ctx.r4.u64 = ctx.r4.u64 | 259;
loc_82525870:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416b58
	ctx.lr = 0x82525878;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1021
	ctx.r4.u64 = ctx.r4.u64 | 1021;
	// bl 0x82416b58
	ctx.lr = 0x82525888;
	sub_82416B58(ctx, base);
	// lis r4,1536
	ctx.r4.s64 = 100663296;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r4,r4,1015
	ctx.r4.u64 = ctx.r4.u64 | 1015;
	// bl 0x82416b58
	ctx.lr = 0x82525898;
	sub_82416B58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x825258a4
	goto loc_825258A4;
loc_825258A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825258A4:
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

__attribute__((alias("__imp__sub_825258B8"))) PPC_WEAK_FUNC(sub_825258B8);
PPC_FUNC_IMPL(__imp__sub_825258B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x825258C0;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lwz r10,4(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,9
	ctx.r11.u64 = ctx.r11.u64 | 9;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x825259dc
	if (!cr6.eq) goto loc_825259DC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20868(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x825259dc
	if (cr0.eq) goto loc_825259DC;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r30,r11,84
	ctx.r30.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// li r25,0
	ctx.r25.s64 = 0;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825259dc
	if (cr0.eq) goto loc_825259DC;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r26,0
	ctx.r26.s64 = 0;
	// addi r29,r9,-13460
	ctx.r29.s64 = ctx.r9.s64 + -13460;
	// addi r28,r10,-13460
	ctx.r28.s64 = ctx.r10.s64 + -13460;
	// addi r27,r11,-13460
	ctx.r27.s64 = ctx.r11.s64 + -13460;
loc_82525924:
	// li r3,44
	ctx.r3.s64 = 44;
	// bl 0x821b0158
	ctx.lr = 0x8252592C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825259a0
	if (cr0.eq) goto loc_825259A0;
	// stw r29,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r29.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// lwz r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// lbz r11,12(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 12);
	// stb r11,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r11.u8);
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r27,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r27.u32);
	// lbz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 24);
	// stb r11,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r11.u8);
	// lwz r11,28(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// stw r11,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// stb r11,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r11.u8);
	// lbz r11,33(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 33);
	// stb r11,33(r3)
	PPC_STORE_U8(ctx.r3.u32 + 33, ctx.r11.u8);
	// lwz r11,36(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// stw r11,36(r3)
	PPC_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// lbz r11,40(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 40);
	// stb r11,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r11.u8);
	// b 0x825259a4
	goto loc_825259A4;
loc_825259A0:
	// li r4,0
	ctx.r4.s64 = 0;
loc_825259A4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x825259bc
	if (cr6.eq) goto loc_825259BC;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,44
	ctx.r5.s64 = 44;
	// lwzx r3,r26,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x827876a8
	ctx.lr = 0x825259BC;
	sub_827876A8(ctx, base);
loc_825259BC:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(ctx.r25.u32, ctx.r11.u32, xer);
	// blt cr6,0x82525924
	if (cr6.lt) goto loc_82525924;
loc_825259DC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825259E4"))) PPC_WEAK_FUNC(sub_825259E4);
PPC_FUNC_IMPL(__imp__sub_825259E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825259E8"))) PPC_WEAK_FUNC(sub_825259E8);
PPC_FUNC_IMPL(__imp__sub_825259E8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mulli r10,r3,2284
	ctx.r10.s64 = ctx.r3.s64 * 2284;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,4304
	ctx.r3.s64 = ctx.r11.s64 + 4304;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82525A04"))) PPC_WEAK_FUNC(sub_82525A04);
PPC_FUNC_IMPL(__imp__sub_82525A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82525A08"))) PPC_WEAK_FUNC(sub_82525A08);
PPC_FUNC_IMPL(__imp__sub_82525A08) {
	PPC_FUNC_PROLOGUE();
	// stb r4,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82525A10"))) PPC_WEAK_FUNC(sub_82525A10);
PPC_FUNC_IMPL(__imp__sub_82525A10) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// stb r3,4288(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4288, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82525A24"))) PPC_WEAK_FUNC(sub_82525A24);
PPC_FUNC_IMPL(__imp__sub_82525A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82525A28"))) PPC_WEAK_FUNC(sub_82525A28);
PPC_FUNC_IMPL(__imp__sub_82525A28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r8,-1
	ctx.r8.s64 = -1;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r8,8(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8, ctx.r8.u8);
	// li r9,21
	ctx.r9.s64 = 21;
	// stb r8,9(r3)
	PPC_STORE_U8(ctx.r3.u32 + 9, ctx.r8.u8);
	// li r7,8
	ctx.r7.s64 = 8;
	// stb r11,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r11.u8);
	// stb r11,13(r3)
	PPC_STORE_U8(ctx.r3.u32 + 13, ctx.r11.u8);
	// mr r6,r11
	ctx.r6.u64 = ctx.r11.u64;
	// sth r11,106(r3)
	PPC_STORE_U16(ctx.r3.u32 + 106, ctx.r11.u16);
	// addi r5,r3,103
	ctx.r5.s64 = ctx.r3.s64 + 103;
	// sth r11,108(r3)
	PPC_STORE_U16(ctx.r3.u32 + 108, ctx.r11.u16);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// stb r10,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r10.u8);
	// stb r10,4(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// stb r10,5(r3)
	PPC_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// stb r10,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r10.u8);
	// stb r10,7(r3)
	PPC_STORE_U8(ctx.r3.u32 + 7, ctx.r10.u8);
	// stb r10,11(r3)
	PPC_STORE_U8(ctx.r3.u32 + 11, ctx.r10.u8);
	// stb r7,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r7.u8);
	// stw r9,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r9.u32);
	// stw r9,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r9.u32);
	// stw r9,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r9.u32);
loc_82525A88:
	// li r10,11
	ctx.r10.s64 = 11;
	// stbx r11,r5,r6
	PPC_STORE_U8(ctx.r5.u32 + ctx.r6.u32, ctx.r11.u8);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82525A98:
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// addi r7,r10,15
	ctx.r7.s64 = ctx.r10.s64 + 15;
	// stb r11,15(r10)
	PPC_STORE_U8(ctx.r10.u32 + 15, ctx.r11.u8);
	// stb r11,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r11.u8);
	// stb r11,17(r10)
	PPC_STORE_U8(ctx.r10.u32 + 17, ctx.r11.u8);
	// stb r11,18(r10)
	PPC_STORE_U8(ctx.r10.u32 + 18, ctx.r11.u8);
	// bdnz 0x82525a98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82525A98;
	// addi r8,r8,11
	ctx.r8.s64 = ctx.r8.s64 + 11;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r8,22
	cr6.compare<int32_t>(ctx.r8.s32, 22, xer);
	// blt cr6,0x82525a88
	if (cr6.lt) goto loc_82525A88;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stw r11,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r11.u32);
	// li r7,7
	ctx.r7.s64 = 7;
	// stb r11,2192(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2192, ctx.r11.u8);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// addi r10,r3,136
	ctx.r10.s64 = ctx.r3.s64 + 136;
	// stw r11,140(r3)
	PPC_STORE_U32(ctx.r3.u32 + 140, ctx.r11.u32);
	// stw r11,144(r3)
	PPC_STORE_U32(ctx.r3.u32 + 144, ctx.r11.u32);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// stfs f0,156(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 156, temp.u32);
	// stw r11,152(r3)
	PPC_STORE_U32(ctx.r3.u32 + 152, ctx.r11.u32);
	// stfs f0,160(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 160, temp.u32);
	// stw r11,164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 164, ctx.r11.u32);
	// stb r11,168(r3)
	PPC_STORE_U8(ctx.r3.u32 + 168, ctx.r11.u8);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stb r7,169(r3)
	PPC_STORE_U8(ctx.r3.u32 + 169, ctx.r7.u8);
	// stb r11,170(r3)
	PPC_STORE_U8(ctx.r3.u32 + 170, ctx.r11.u8);
	// stb r11,171(r3)
	PPC_STORE_U8(ctx.r3.u32 + 171, ctx.r11.u8);
	// stb r11,173(r3)
	PPC_STORE_U8(ctx.r3.u32 + 173, ctx.r11.u8);
	// stb r11,172(r3)
	PPC_STORE_U8(ctx.r3.u32 + 172, ctx.r11.u8);
	// stb r11,176(r3)
	PPC_STORE_U8(ctx.r3.u32 + 176, ctx.r11.u8);
	// stb r11,175(r3)
	PPC_STORE_U8(ctx.r3.u32 + 175, ctx.r11.u8);
	// stb r11,174(r3)
	PPC_STORE_U8(ctx.r3.u32 + 174, ctx.r11.u8);
	// stw r11,2180(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2180, ctx.r11.u32);
	// stw r11,2188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2188, ctx.r11.u32);
	// stw r11,2184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2184, ctx.r11.u32);
	// stb r9,2193(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2193, ctx.r9.u8);
	// stb r9,2194(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2194, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82525B4C"))) PPC_WEAK_FUNC(sub_82525B4C);
PPC_FUNC_IMPL(__imp__sub_82525B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82525B50"))) PPC_WEAK_FUNC(sub_82525B50);
PPC_FUNC_IMPL(__imp__sub_82525B50) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82525b80
	if (!cr6.eq) goto loc_82525B80;
	// bl 0x8247bf30
	ctx.lr = 0x82525B7C;
	sub_8247BF30(ctx, base);
	// b 0x82525b84
	goto loc_82525B84;
loc_82525B80:
	// bl 0x8247bf90
	ctx.lr = 0x82525B84;
	sub_8247BF90(ctx, base);
loc_82525B84:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r4,120(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bge cr6,0x82525ba0
	if (!cr6.lt) goto loc_82525BA0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82525BA0;
	sub_8246D688(ctx, base);
loc_82525BA0:
	// lwz r4,124(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// bge cr6,0x82525bb4
	if (!cr6.lt) goto loc_82525BB4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82525BB4;
	sub_8246D688(ctx, base);
loc_82525BB4:
	// lwz r4,128(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 128);
	// cmplwi cr6,r4,21
	cr6.compare<uint32_t>(ctx.r4.u32, 21, xer);
	// bge cr6,0x82525bc8
	if (!cr6.lt) goto loc_82525BC8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82525BC8;
	sub_8246D688(ctx, base);
loc_82525BC8:
	// lwz r3,132(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82525be0
	if (cr6.eq) goto loc_82525BE0;
	// bl 0x82a10550
	ctx.lr = 0x82525BD8;
	sub_82A10550(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
loc_82525BE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525a28
	ctx.lr = 0x82525BE8;
	sub_82525A28(ctx, base);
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

__attribute__((alias("__imp__sub_82525C00"))) PPC_WEAK_FUNC(sub_82525C00);
PPC_FUNC_IMPL(__imp__sub_82525C00) {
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
	ctx.lr = 0x82525C08;
	__savegprlr_21(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,132(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 132);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// lwz r23,120(r31)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r31.u32 + 120);
	// mr r27,r8
	ctx.r27.u64 = ctx.r8.u64;
	// li r22,0
	ctx.r22.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82525c40
	if (cr6.eq) goto loc_82525C40;
	// bl 0x82a10550
	ctx.lr = 0x82525C3C;
	sub_82A10550(ctx, base);
	// stw r22,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r22.u32);
loc_82525C40:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525a28
	ctx.lr = 0x82525C48;
	sub_82525A28(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// addi r10,r11,4920
	ctx.r10.s64 = ctx.r11.s64 + 4920;
	// lhz r11,40(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 40);
	// sth r11,106(r31)
	PPC_STORE_U16(ctx.r31.u32 + 106, ctx.r11.u16);
	// lhz r11,868(r10)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r10.u32 + 868);
	// sth r11,108(r31)
	PPC_STORE_U16(ctx.r31.u32 + 108, ctx.r11.u16);
	// bl 0x82526268
	ctx.lr = 0x82525C68;
	sub_82526268(ctx, base);
	// clrlwi r24,r30,24
	ctx.r24.u64 = ctx.r30.u32 & 0xFF;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r30,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r30.u8);
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// stb r29,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r29.u8);
	// cmplwi cr6,r24,10
	cr6.compare<uint32_t>(ctx.r24.u32, 10, xer);
	// addi r30,r11,26320
	ctx.r30.s64 = ctx.r11.s64 + 26320;
	// bgt cr6,0x82525f90
	if (cr6.gt) goto loc_82525F90;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-19984
	ctx.r12.s64 = ctx.r12.s64 + -19984;
	// lbzx r0,r12,r24
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r24.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32174
	ctx.r12.s64 = -2108555264;
	// nop 
	// addi r12,r12,23728
	ctx.r12.s64 = ctx.r12.s64 + 23728;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r24.u32) {
	case 0:
		goto loc_82525CB0;
	case 1:
		goto loc_82525D54;
	case 2:
		goto loc_82525DF0;
	case 3:
		goto loc_82525E40;
	case 4:
		goto loc_82525EAC;
	case 5:
		goto loc_82525F00;
	case 6:
		goto loc_82525F24;
	case 7:
		goto loc_82525F90;
	case 8:
		goto loc_82525EE0;
	case 9:
		goto loc_82525F7C;
	case 10:
		goto loc_82525F1C;
	default:
		return;
	}
loc_82525CB0:
	// lbz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 260);
	// clrlwi r10,r28,24
	ctx.r10.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// stb r11,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r11.u8);
	// beq cr6,0x82525d3c
	if (cr6.eq) goto loc_82525D3C;
	// clrlwi r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// bge cr6,0x82525cec
	if (!cr6.lt) goto loc_82525CEC;
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// stb r11,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r11.u8);
loc_82525CEC:
	// lbz r11,145(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 145);
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(ctx.r11.s32, 17, xer);
	// bgt cr6,0x82525d1c
	if (cr6.gt) goto loc_82525D1C;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bge cr6,0x82525d2c
	if (!cr6.lt) goto loc_82525D2C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82525d14
	if (cr6.lt) goto loc_82525D14;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// blt cr6,0x82525d2c
	if (cr6.lt) goto loc_82525D2C;
	// b 0x82525d34
	goto loc_82525D34;
loc_82525D14:
	// stb r22,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r22.u8);
	// b 0x82525d34
	goto loc_82525D34;
loc_82525D1C:
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// beq cr6,0x82525d2c
	if (cr6.eq) goto loc_82525D2C;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(ctx.r11.s32, 21, xer);
	// bne cr6,0x82525d34
	if (!cr6.eq) goto loc_82525D34;
loc_82525D2C:
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82525D34:
	// lbz r11,145(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 145);
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
loc_82525D3C:
	// lbz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82525f90
	if (cr0.eq) goto loc_82525F90;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82525D4C:
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// b 0x82525f90
	goto loc_82525F90;
loc_82525D54:
	// bl 0x82526310
	ctx.lr = 0x82525D58;
	sub_82526310(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// bne 0x82525d68
	if (!cr0.eq) goto loc_82525D68;
	// li r11,7
	ctx.r11.s64 = 7;
loc_82525D68:
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// lbz r11,145(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 145);
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// bl 0x8273c350
	ctx.lr = 0x82525D7C;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82525d8c
	if (cr6.lt) goto loc_82525D8C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82525D8C:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lha r10,174(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 174));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
loc_82525DA8:
	// fcfid f12,f12
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(ctx.f12.s64);
	// lfs f0,116(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	ctx.f0.f64 = double(temp.f32);
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x82525de4
	if (!cr6.gt) goto loc_82525DE4;
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// b 0x82525f90
	goto loc_82525F90;
loc_82525DE4:
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
loc_82525DE8:
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// b 0x82525f90
	goto loc_82525F90;
loc_82525DF0:
	// bl 0x82526310
	ctx.lr = 0x82525DF4;
	sub_82526310(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,6
	ctx.r11.s64 = 6;
	// bne 0x82525e04
	if (!cr0.eq) goto loc_82525E04;
	// li r11,7
	ctx.r11.s64 = 7;
loc_82525E04:
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x82525E10;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82525e20
	if (cr6.lt) goto loc_82525E20;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82525E20:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lha r10,174(r11)
	ctx.r10.s64 = int16_t(PPC_LOAD_U16(ctx.r11.u32 + 174));
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// b 0x82525da8
	goto loc_82525DA8;
loc_82525E40:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(ctx.r11.u32, 70, xer);
	// blt cr6,0x82525e6c
	if (cr6.lt) goto loc_82525E6C;
	// subfic r11,r11,70
	xer.ca = ctx.r11.u32 <= 70;
	ctx.r11.s64 = 70 - ctx.r11.s64;
	// li r10,20
	ctx.r10.s64 = 20;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// stb r10,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r10.u8);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,45
	ctx.r11.s64 = ctx.r11.s64 + 45;
	// stb r11,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r11.u8);
	// b 0x82525e74
	goto loc_82525E74;
loc_82525E6C:
	// li r11,21
	ctx.r11.s64 = 21;
loc_82525E70:
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82525E74:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
loc_82525E7C:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f13,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lbz r11,2208(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2208);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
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
	// ble cr6,0x82525de4
	if (!cr6.gt) goto loc_82525DE4;
	// b 0x82525de8
	goto loc_82525DE8;
loc_82525EAC:
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82525ef8
	if (cr6.eq) goto loc_82525EF8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82525ef0
	if (cr6.eq) goto loc_82525EF0;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82525ee8
	if (cr6.eq) goto loc_82525EE8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82525ef8
	if (cr6.eq) goto loc_82525EF8;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// beq cr6,0x82525ef8
	if (cr6.eq) goto loc_82525EF8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82525ef8
	if (cr6.eq) goto loc_82525EF8;
loc_82525EE0:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82525e70
	goto loc_82525E70;
loc_82525EE8:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82525e70
	goto loc_82525E70;
loc_82525EF0:
	// li r11,14
	ctx.r11.s64 = 14;
	// b 0x82525e70
	goto loc_82525E70;
loc_82525EF8:
	// li r11,15
	ctx.r11.s64 = 15;
	// b 0x82525e70
	goto loc_82525E70;
loc_82525F00:
	// lbz r11,145(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 145);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r10,6
	ctx.r10.s64 = 6;
	// stb r10,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r10.u8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stb r11,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r11.u8);
	// b 0x82525e7c
	goto loc_82525E7C;
loc_82525F1C:
	// li r11,23
	ctx.r11.s64 = 23;
	// b 0x82525d4c
	goto loc_82525D4C;
loc_82525F24:
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r11,648(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 648);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82525f58
	if (cr6.eq) goto loc_82525F58;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82525f50
	if (cr6.eq) goto loc_82525F50;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bne cr6,0x82525f60
	if (!cr6.eq) goto loc_82525F60;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82525f5c
	goto loc_82525F5C;
loc_82525F50:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82525f5c
	goto loc_82525F5C;
loc_82525F58:
	// li r11,3
	ctx.r11.s64 = 3;
loc_82525F5C:
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82525F60:
	// clrlwi r11,r28,24
	ctx.r11.u64 = ctx.r28.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82525f84
	if (!cr6.eq) goto loc_82525F84;
	// addi r3,r30,1872
	ctx.r3.s64 = ctx.r30.s64 + 1872;
	// bl 0x8273c350
	ctx.lr = 0x82525F74;
	sub_8273C350(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82525f88
	goto loc_82525F88;
loc_82525F7C:
	// li r11,22
	ctx.r11.s64 = 22;
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
loc_82525F84:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82525F88:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82526268
	ctx.lr = 0x82525F90;
	sub_82526268(ctx, base);
loc_82525F90:
	// lbz r11,2208(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2208);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r3,r30,2176
	ctx.r3.s64 = ctx.r30.s64 + 2176;
	// addi r10,r10,26268
	ctx.r10.s64 = ctx.r10.s64 + 26268;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// lwz r11,2212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2212);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82881498
	ctx.lr = 0x82525FC4;
	sub_82881498(ctx, base);
	// lwz r11,2212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2212);
	// li r10,128
	ctx.r10.s64 = 128;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// mr r27,r22
	ctx.r27.u64 = ctx.r22.u64;
	// or r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 | ctx.r11.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// li r26,396
	ctx.r26.s64 = 396;
	// stb r11,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r11.u8);
	// lwz r11,2212(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2212);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// lwz r11,72(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 72);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
loc_82526008:
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
loc_8252600C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r3,-20784(r25)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// bl 0x8248d820
	ctx.lr = 0x8252601C;
	sub_8248D820(ctx, base);
	// add r10,r28,r30
	ctx.r10.u64 = ctx.r28.u64 + ctx.r30.u64;
	// add r11,r28,r30
	ctx.r11.u64 = ctx.r28.u64 + ctx.r30.u64;
	// lbz r9,556(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// add r29,r10,r31
	ctx.r29.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r10,r9,27
	ctx.r10.u64 = ctx.r9.u32 & 0x1F;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// stb r10,15(r29)
	PPC_STORE_U8(ctx.r29.u32 + 15, ctx.r10.u8);
	// lbz r10,131(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 131);
	// stbx r10,r11,r31
	PPC_STORE_U8(ctx.r11.u32 + ctx.r31.u32, ctx.r10.u8);
	// bl 0x82547db0
	ctx.lr = 0x82526050;
	sub_82547DB0(ctx, base);
	// stb r3,17(r29)
	PPC_STORE_U8(ctx.r29.u32 + 17, ctx.r3.u8);
	// lwz r11,1476(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 1476);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,18(r29)
	PPC_STORE_U8(ctx.r29.u32 + 18, ctx.r11.u8);
	// blt cr6,0x8252600c
	if (cr6.lt) goto loc_8252600C;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r10,r26,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8252608c
	if (!cr6.eq) goto loc_8252608C;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// b 0x82526094
	goto loc_82526094;
loc_8252608C:
	// lwzx r11,r26,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// addi r11,r11,14964
	ctx.r11.s64 = ctx.r11.s64 + 14964;
loc_82526094:
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// lbz r11,6(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// addi r26,r26,4
	ctx.r26.s64 = ctx.r26.s64 + 4;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r28,r28,11
	ctx.r28.s64 = ctx.r28.s64 + 11;
	// cmpwi cr6,r26,404
	cr6.compare<int32_t>(ctx.r26.s32, 404, xer);
	// stb r11,103(r10)
	PPC_STORE_U8(ctx.r10.u32 + 103, ctx.r11.u8);
	// blt cr6,0x82526008
	if (cr6.lt) goto loc_82526008;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825260d0
	if (!cr6.eq) goto loc_825260D0;
	// bl 0x8247bf30
	ctx.lr = 0x825260CC;
	sub_8247BF30(ctx, base);
	// b 0x825260d4
	goto loc_825260D4;
loc_825260D0:
	// bl 0x8247bf90
	ctx.lr = 0x825260D4;
	sub_8247BF90(ctx, base);
loc_825260D4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r23,21
	cr6.compare<uint32_t>(ctx.r23.u32, 21, xer);
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// beq cr6,0x825261c0
	if (cr6.eq) goto loc_825261C0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// bne cr6,0x8252614c
	if (!cr6.eq) goto loc_8252614C;
	// stw r23,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r23.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r30,196
	ctx.r11.s64 = ctx.r30.s64 + 196;
loc_825260F8:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526128
	if (!cr6.eq) goto loc_82526128;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526128
	if (!cr6.eq) goto loc_82526128;
	// lwz r9,-12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526128
	if (!cr6.eq) goto loc_82526128;
	// lwz r9,-8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82526144
	if (cr6.eq) goto loc_82526144;
loc_82526128:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// blt cr6,0x825260f8
	if (cr6.lt) goto loc_825260F8;
	// li r11,21
	ctx.r11.s64 = 21;
loc_8252613C:
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// b 0x825261b0
	goto loc_825261B0;
loc_82526144:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x8252613c
	goto loc_8252613C;
loc_8252614C:
	// cmplwi cr6,r23,21
	cr6.compare<uint32_t>(ctx.r23.u32, 21, xer);
	// bge cr6,0x82526160
	if (!cr6.lt) goto loc_82526160;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82526160;
	sub_8246D688(ctx, base);
loc_82526160:
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r30,196
	ctx.r11.s64 = ctx.r30.s64 + 196;
loc_82526168:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526198
	if (!cr6.eq) goto loc_82526198;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526198
	if (!cr6.eq) goto loc_82526198;
	// lwz r9,-12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82526198
	if (!cr6.eq) goto loc_82526198;
	// lwz r9,-8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8252620c
	if (cr6.eq) goto loc_8252620C;
loc_82526198:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// blt cr6,0x82526168
	if (cr6.lt) goto loc_82526168;
loc_825261A8:
	// li r11,21
	ctx.r11.s64 = 21;
loc_825261AC:
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
loc_825261B0:
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x82526214
	if (!cr6.eq) goto loc_82526214;
loc_825261B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82526260
	goto loc_82526260;
loc_825261C0:
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r30,196
	ctx.r11.s64 = ctx.r30.s64 + 196;
loc_825261C8:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x825261f8
	if (!cr6.eq) goto loc_825261F8;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x825261f8
	if (!cr6.eq) goto loc_825261F8;
	// lwz r9,-12(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x825261f8
	if (!cr6.eq) goto loc_825261F8;
	// lwz r9,-8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -8);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8252620c
	if (cr6.eq) goto loc_8252620C;
loc_825261F8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 + 40;
	// cmplwi cr6,r10,21
	cr6.compare<uint32_t>(ctx.r10.u32, 21, xer);
	// blt cr6,0x825261c8
	if (cr6.lt) goto loc_825261C8;
	// b 0x825261a8
	goto loc_825261A8;
loc_8252620C:
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// b 0x825261ac
	goto loc_825261AC;
loc_82526214:
	// li r3,1360
	ctx.r3.s64 = 1360;
	// bl 0x821b0158
	ctx.lr = 0x8252621C;
	sub_821B0158(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825261b8
	if (cr0.eq) goto loc_825261B8;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// li r29,20
	ctx.r29.s64 = 20;
	// addi r28,r11,6544
	ctx.r28.s64 = ctx.r11.s64 + 6544;
loc_82526238:
	// lwz r11,132(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	// addi r10,r28,116
	ctx.r10.s64 = ctx.r28.s64 + 116;
	// li r5,68
	ctx.r5.s64 = 68;
	// add r3,r11,r30
	ctx.r3.u64 = ctx.r11.u64 + ctx.r30.u64;
	// add r4,r30,r10
	ctx.r4.u64 = ctx.r30.u64 + ctx.r10.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82526250;
	sub_82A12C20(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,68
	ctx.r30.s64 = ctx.r30.s64 + 68;
	// bne 0x82526238
	if (!cr0.eq) goto loc_82526238;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82526260:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82526268"))) PPC_WEAK_FUNC(sub_82526268);
PPC_FUNC_IMPL(__imp__sub_82526268) {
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
	// lbz r10,5(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5);
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stb r4,3(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3, ctx.r4.u8);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// stb r10,6(r3)
	PPC_STORE_U8(ctx.r3.u32 + 6, ctx.r10.u8);
	// beq cr6,0x825262ec
	if (cr6.eq) goto loc_825262EC;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x8252629c
	if (cr6.lt) goto loc_8252629C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8252629C:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r7,r9,r11
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x825456e0
	ctx.lr = 0x825262B8;
	sub_825456E0(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// stb r11,5(r8)
	PPC_STORE_U8(ctx.r8.u32 + 5, ctx.r11.u8);
	// lbz r11,556(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 556);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// stb r11,8(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8, ctx.r11.u8);
	// lbz r11,556(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 556);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,7(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7, ctx.r11.u8);
	// stb r11,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r11.u8);
	// b 0x82526300
	goto loc_82526300;
loc_825262EC:
	// li r11,255
	ctx.r11.s64 = 255;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r11,5(r8)
	PPC_STORE_U8(ctx.r8.u32 + 5, ctx.r11.u8);
	// stb r10,8(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8, ctx.r10.u8);
	// stb r11,7(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7, ctx.r11.u8);
loc_82526300:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82526310"))) PPC_WEAK_FUNC(sub_82526310);
PPC_FUNC_IMPL(__imp__sub_82526310) {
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
	// lfs f0,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r10,r11,31
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 31;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82526464
	if (cr6.gt) goto loc_82526464;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lwz r11,-30680(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526384
	if (!cr6.eq) goto loc_82526384;
	// bl 0x8247bf30
	ctx.lr = 0x82526380;
	sub_8247BF30(ctx, base);
	// b 0x82526388
	goto loc_82526388;
loc_82526384:
	// bl 0x8247bf90
	ctx.lr = 0x82526388;
	sub_8247BF90(ctx, base);
loc_82526388:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-30680(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// lwz r30,-20652(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20652);
	// bne cr6,0x825263a4
	if (!cr6.eq) goto loc_825263A4;
	// bl 0x8247bf30
	ctx.lr = 0x825263A0;
	sub_8247BF30(ctx, base);
	// b 0x825263a8
	goto loc_825263A8;
loc_825263A4:
	// bl 0x8247bf90
	ctx.lr = 0x825263A8;
	sub_8247BF90(ctx, base);
loc_825263A8:
	// lwz r11,-20652(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20652);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,26(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x82526464
	if (!cr0.gt) goto loc_82526464;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r10,100(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lfs f12,2808(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2808);
	ctx.f12.f64 = double(temp.f32);
	// lfd f0,2800(r9)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 2800);
	// lfs f11,2256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2256);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 256);
	ctx.f13.f64 = double(temp.f32);
loc_825263EC:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// mulli r9,r10,7888
	ctx.r9.s64 = ctx.r10.s64 * 7888;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f10,7800(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f10.f64 = double(temp.f32);
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// ble cr6,0x82526430
	if (!cr6.gt) goto loc_82526430;
	// fabs f10,f0
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f9,7804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7804);
	ctx.f9.f64 = double(temp.f32);
	// fabs f9,f9
	ctx.f9.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fadds f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// bge cr6,0x82526430
	if (!cr6.lt) goto loc_82526430;
	// lfs f10,7808(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7808);
	ctx.f10.f64 = double(temp.f32);
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// blt cr6,0x82526480
	if (cr6.lt) goto loc_82526480;
loc_82526430:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// andc r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twllei r11,0
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r6,-1
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x825263ec
	if (cr6.lt) goto loc_825263EC;
loc_82526464:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82526468:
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
loc_82526480:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82526468
	goto loc_82526468;
}

__attribute__((alias("__imp__sub_82526488"))) PPC_WEAK_FUNC(sub_82526488);
PPC_FUNC_IMPL(__imp__sub_82526488) {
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
	// li r5,160
	ctx.r5.s64 = 160;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x82a12c20
	ctx.lr = 0x825264AC;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r31,166
	ctx.r9.s64 = ctx.r31.s64 + 166;
	// addi r8,r30,166
	ctx.r8.s64 = ctx.r30.s64 + 166;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,160(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 160);
	// stb r10,160(r30)
	PPC_STORE_U8(ctx.r30.u32 + 160, ctx.r10.u8);
	// lbz r10,161(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 161);
	// stb r10,161(r30)
	PPC_STORE_U8(ctx.r30.u32 + 161, ctx.r10.u8);
	// lbz r10,162(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 162);
	// stb r10,162(r30)
	PPC_STORE_U8(ctx.r30.u32 + 162, ctx.r10.u8);
	// lbz r10,163(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 163);
	// stb r10,163(r30)
	PPC_STORE_U8(ctx.r30.u32 + 163, ctx.r10.u8);
	// lbz r10,164(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 164);
	// stb r10,164(r30)
	PPC_STORE_U8(ctx.r30.u32 + 164, ctx.r10.u8);
	// lbz r10,165(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 165);
	// stb r10,165(r30)
	PPC_STORE_U8(ctx.r30.u32 + 165, ctx.r10.u8);
loc_825264F0:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x825264f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825264F0;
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

__attribute__((alias("__imp__sub_8252651C"))) PPC_WEAK_FUNC(sub_8252651C);
PPC_FUNC_IMPL(__imp__sub_8252651C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82526520"))) PPC_WEAK_FUNC(sub_82526520);
PPC_FUNC_IMPL(__imp__sub_82526520) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82526528;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8252653C;
	sub_821B1C50(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r29,r28,120
	ctx.r29.s64 = ctx.r28.s64 + 120;
	// addi r11,r11,17748
	ctx.r11.s64 = ctx.r11.s64 + 17748;
	// addi r30,r29,4
	ctx.r30.s64 = ctx.r29.s64 + 4;
	// stw r11,0(r28)
	PPC_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// li r31,1
	ctx.r31.s64 = 1;
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82526558:
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82526568;
	sub_82A0FBE0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r27,r27,2064
	ctx.r27.s64 = ctx.r27.s64 + 2064;
	// bge 0x82526558
	if (!cr0.lt) goto loc_82526558;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r31,84(r28)
	PPC_STORE_U8(ctx.r28.u32 + 84, ctx.r31.u8);
	// addi r9,r28,96
	ctx.r9.s64 = ctx.r28.s64 + 96;
	// stb r31,85(r28)
	PPC_STORE_U8(ctx.r28.u32 + 85, ctx.r31.u8);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// sth r31,88(r28)
	PPC_STORE_U16(ctx.r28.u32 + 88, ctx.r31.u16);
	// stw r31,92(r28)
	PPC_STORE_U32(ctx.r28.u32 + 92, ctx.r31.u32);
	// stb r31,86(r28)
	PPC_STORE_U8(ctx.r28.u32 + 86, ctx.r31.u8);
	// stb r31,87(r28)
	PPC_STORE_U8(ctx.r28.u32 + 87, ctx.r31.u8);
loc_8252659C:
	// li r8,11
	ctx.r8.s64 = 11;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_825265A8:
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x825265a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825265A8;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,11
	ctx.r9.s64 = ctx.r9.s64 + 11;
	// bne 0x8252659c
	if (!cr0.eq) goto loc_8252659C;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r31,118(r28)
	PPC_STORE_U8(ctx.r28.u32 + 118, ctx.r31.u8);
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r31,4128(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4128, ctx.r31.u8);
	// stb r31,4132(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4132, ctx.r31.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stb r31,2056(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2056, ctx.r31.u8);
	// stw r31,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r31.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r31,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r31.u32);
	// stfs f0,16(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 16, temp.u32);
	// stw r31,4(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stfs f0,20(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 20, temp.u32);
	// stw r31,8(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8, ctx.r31.u32);
	// stw r31,12(r30)
	PPC_STORE_U32(ctx.r30.u32 + 12, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stb r31,28(r30)
	PPC_STORE_U8(ctx.r30.u32 + 28, ctx.r31.u8);
	// stb r11,29(r30)
	PPC_STORE_U8(ctx.r30.u32 + 29, ctx.r11.u8);
	// stb r31,30(r30)
	PPC_STORE_U8(ctx.r30.u32 + 30, ctx.r31.u8);
	// stb r31,31(r30)
	PPC_STORE_U8(ctx.r30.u32 + 31, ctx.r31.u8);
	// stb r31,33(r30)
	PPC_STORE_U8(ctx.r30.u32 + 33, ctx.r31.u8);
	// stb r31,32(r30)
	PPC_STORE_U8(ctx.r30.u32 + 32, ctx.r31.u8);
	// stb r31,36(r30)
	PPC_STORE_U8(ctx.r30.u32 + 36, ctx.r31.u8);
	// stb r31,35(r30)
	PPC_STORE_U8(ctx.r30.u32 + 35, ctx.r31.u8);
	// stb r31,34(r30)
	PPC_STORE_U8(ctx.r30.u32 + 34, ctx.r31.u8);
	// stw r31,2044(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2044, ctx.r31.u32);
	// stw r31,2052(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2052, ctx.r31.u32);
	// stw r31,2048(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2048, ctx.r31.u32);
	// stb r10,2057(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2057, ctx.r10.u8);
	// stb r10,2058(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2058, ctx.r10.u8);
	// stw r11,2028(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2028, ctx.r11.u32);
	// bl 0x8251eb10
	ctx.lr = 0x82526640;
	sub_8251EB10(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r28,4276
	ctx.r10.s64 = ctx.r28.s64 + 4276;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_8252664C:
	// li r11,255
	ctx.r11.s64 = 255;
	// stbx r11,r10,r31
	PPC_STORE_U8(ctx.r10.u32 + ctx.r31.u32, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bdnz 0x8252664c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8252664C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82526668"))) PPC_WEAK_FUNC(sub_82526668);
PPC_FUNC_IMPL(__imp__sub_82526668) {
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
	// bl 0x825266c0
	ctx.lr = 0x82526688;
	sub_825266C0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825266a0
	if (cr0.eq) goto loc_825266A0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x825266a0
	if (cr6.eq) goto loc_825266A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x825266A0;
	sub_82A10550(ctx, base);
loc_825266A0:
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

__attribute__((alias("__imp__sub_825266BC"))) PPC_WEAK_FUNC(sub_825266BC);
PPC_FUNC_IMPL(__imp__sub_825266BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825266C0"))) PPC_WEAK_FUNC(sub_825266C0);
PPC_FUNC_IMPL(__imp__sub_825266C0) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,17748
	ctx.r11.s64 = ctx.r11.s64 + 17748;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x828d8ec8
	ctx.lr = 0x825266E8;
	sub_828D8EC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1d18
	ctx.lr = 0x825266F0;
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

__attribute__((alias("__imp__sub_82526704"))) PPC_WEAK_FUNC(sub_82526704);
PPC_FUNC_IMPL(__imp__sub_82526704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82526708"))) PPC_WEAK_FUNC(sub_82526708);
PPC_FUNC_IMPL(__imp__sub_82526708) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82526738
	if (cr6.eq) goto loc_82526738;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,832(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 832);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526734;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252673c
	goto loc_8252673C;
loc_82526738:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252673C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82526758"))) PPC_WEAK_FUNC(sub_82526758);
PPC_FUNC_IMPL(__imp__sub_82526758) {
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
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x828d8df0
	ctx.lr = 0x8252676C;
	sub_828D8DF0(ctx, base);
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

__attribute__((alias("__imp__sub_82526784"))) PPC_WEAK_FUNC(sub_82526784);
PPC_FUNC_IMPL(__imp__sub_82526784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82526788"))) PPC_WEAK_FUNC(sub_82526788);
PPC_FUNC_IMPL(__imp__sub_82526788) {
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
	ctx.lr = 0x82526790;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825267b4
	if (!cr6.eq) goto loc_825267B4;
	// bl 0x8247bf30
	ctx.lr = 0x825267B0;
	sub_8247BF30(ctx, base);
	// b 0x825267b8
	goto loc_825267B8;
loc_825267B4:
	// bl 0x8247bf90
	ctx.lr = 0x825267B8;
	sub_8247BF90(ctx, base);
loc_825267B8:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// li r29,1
	ctx.r29.s64 = 1;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-37
	xer.ca = ctx.r11.u32 > 36;
	ctx.r11.s64 = ctx.r11.s64 + -37;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82526824
	if (cr0.eq) goto loc_82526824;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(ctx.r11.u32, 21, xer);
	// bne cr6,0x8252694c
	if (!cr6.eq) goto loc_8252694C;
	// lbz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x825267e8
	if (cr0.eq) goto loc_825267E8;
	// bl 0x82526708
	ctx.lr = 0x825267E4;
	sub_82526708(ctx, base);
	// b 0x825267ec
	goto loc_825267EC;
loc_825267E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825267EC:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252694c
	if (cr0.eq) goto loc_8252694C;
	// lbz r11,84(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252694c
	if (cr0.eq) goto loc_8252694C;
	// lha r11,18(r30)
	ctx.r11.s64 = int16_t(PPC_LOAD_U16(ctx.r30.u32 + 18));
	// srawi r9,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 3;
	// lhz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 16);
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// stb r10,4276(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4276, ctx.r10.u8);
	// b 0x8252694c
	goto loc_8252694C;
loc_82526824:
	// lbz r11,118(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 118);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82526838
	if (cr0.eq) goto loc_82526838;
	// bl 0x82526708
	ctx.lr = 0x82526834;
	sub_82526708(ctx, base);
	// b 0x8252683c
	goto loc_8252683C;
loc_82526838:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252683C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252694c
	if (cr0.eq) goto loc_8252694C;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8252693c
	if (cr6.lt) goto loc_8252693C;
	// beq cr6,0x82526920
	if (cr6.eq) goto loc_82526920;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x825268a0
	if (cr6.lt) goto loc_825268A0;
	// bne cr6,0x82526948
	if (!cr6.eq) goto loc_82526948;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82526884
	if (cr6.eq) goto loc_82526884;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526880;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82526888
	goto loc_82526888;
loc_82526884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82526888:
	// lbz r11,4252(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4252);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpw cr6,r11,r3
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r3.s32, xer);
	// bne cr6,0x82526948
	if (!cr6.eq) goto loc_82526948;
	// stb r29,2176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2176, ctx.r29.u8);
	// b 0x82526948
	goto loc_82526948;
loc_825268A0:
	// lbz r11,2176(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82526948
	if (cr0.eq) goto loc_82526948;
	// lwz r11,2148(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2148);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x825268d4
	if (cr6.eq) goto loc_825268D4;
	// lbz r11,4248(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4248);
	// lwz r10,2164(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2164);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,2164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2164, ctx.r11.u32);
loc_825268D4:
	// li r11,5
	ctx.r11.s64 = 5;
	// lbz r9,4248(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4248);
	// addi r10,r30,16
	ctx.r10.s64 = ctx.r30.s64 + 16;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// mulli r11,r9,20
	ctx.r11.s64 = ctx.r9.s64 * 20;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,160
	ctx.r11.s64 = ctx.r11.s64 + 160;
loc_825268F0:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x825268f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825268F0;
	// lbz r11,4248(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4248);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// stb r11,4248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4248, ctx.r11.u8);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(ctx.r11.u32, 100, xer);
	// blt cr6,0x82526948
	if (cr6.lt) goto loc_82526948;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,4248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4248, ctx.r11.u8);
	// b 0x82526948
	goto loc_82526948;
loc_82526920:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526938;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82526948
	goto loc_82526948;
loc_8252693C:
	// addi r4,r30,20
	ctx.r4.s64 = ctx.r30.s64 + 20;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82527970
	ctx.lr = 0x82526948;
	sub_82527970(ctx, base);
loc_82526948:
	// li r29,0
	ctx.r29.s64 = 0;
loc_8252694C:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82526958"))) PPC_WEAK_FUNC(sub_82526958);
PPC_FUNC_IMPL(__imp__sub_82526958) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526984
	if (!cr6.eq) goto loc_82526984;
	// bl 0x8247bf30
	ctx.lr = 0x82526980;
	sub_8247BF30(ctx, base);
	// b 0x82526988
	goto loc_82526988;
loc_82526984:
	// bl 0x8247bf90
	ctx.lr = 0x82526988;
	sub_8247BF90(ctx, base);
loc_82526988:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// cmplwi cr6,r31,21
	cr6.compare<uint32_t>(ctx.r31.u32, 21, xer);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bge cr6,0x825269ac
	if (!cr6.lt) goto loc_825269AC;
	// mulli r10,r31,40
	ctx.r10.s64 = ctx.r31.s64 * 40;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 + 104;
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
loc_825269AC:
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

__attribute__((alias("__imp__sub_825269C0"))) PPC_WEAK_FUNC(sub_825269C0);
PPC_FUNC_IMPL(__imp__sub_825269C0) {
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
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825269f0
	if (!cr6.eq) goto loc_825269F0;
	// bl 0x8247bf30
	ctx.lr = 0x825269EC;
	sub_8247BF30(ctx, base);
	// b 0x825269f4
	goto loc_825269F4;
loc_825269F0:
	// bl 0x8247bf90
	ctx.lr = 0x825269F4;
	sub_8247BF90(ctx, base);
loc_825269F4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82526A08;
	sub_8246D688(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8246d688
	ctx.lr = 0x82526A14;
	sub_8246D688(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// li r9,2
	ctx.r9.s64 = 2;
	// stb r30,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r30.u8);
	// addi r10,r31,96
	ctx.r10.s64 = ctx.r31.s64 + 96;
	// stb r30,85(r31)
	PPC_STORE_U8(ctx.r31.u32 + 85, ctx.r30.u8);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// sth r30,88(r31)
	PPC_STORE_U16(ctx.r31.u32 + 88, ctx.r30.u16);
loc_82526A30:
	// li r7,11
	ctx.r7.s64 = 11;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82526A3C:
	// stbx r30,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82526a3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82526A3C;
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r10,r10,11
	ctx.r10.s64 = ctx.r10.s64 + 11;
	// bne 0x82526a30
	if (!cr0.eq) goto loc_82526A30;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stb r30,4248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4248, ctx.r30.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// stb r30,4252(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4252, ctx.r30.u8);
	// stb r30,2176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2176, ctx.r30.u8);
	// addi r3,r31,120
	ctx.r3.s64 = ctx.r31.s64 + 120;
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// stfs f0,140(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// stfs f0,144(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// stw r30,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r30.u32);
	// stb r30,152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 152, ctx.r30.u8);
	// stb r10,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r10.u8);
	// stb r30,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r30.u8);
	// stb r30,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r30.u8);
	// stb r30,157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 157, ctx.r30.u8);
	// stb r30,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r30.u8);
	// stb r30,160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 160, ctx.r30.u8);
	// stb r30,159(r31)
	PPC_STORE_U8(ctx.r31.u32 + 159, ctx.r30.u8);
	// stb r30,158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 158, ctx.r30.u8);
	// stw r30,2164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2164, ctx.r30.u32);
	// stw r30,2172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2172, ctx.r30.u32);
	// stw r30,2168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2168, ctx.r30.u32);
	// stb r9,2177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2177, ctx.r9.u8);
	// stb r9,2178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2178, ctx.r9.u8);
	// stw r10,2148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2148, ctx.r10.u32);
	// bl 0x8251eb10
	ctx.lr = 0x82526AD4;
	sub_8251EB10(ctx, base);
	// li r11,8
	ctx.r11.s64 = 8;
	// addi r10,r31,4276
	ctx.r10.s64 = ctx.r31.s64 + 4276;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82526AE0:
	// li r11,255
	ctx.r11.s64 = 255;
	// stbx r11,r10,r30
	PPC_STORE_U8(ctx.r10.u32 + ctx.r30.u32, ctx.r11.u8);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bdnz 0x82526ae0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82526AE0;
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

__attribute__((alias("__imp__sub_82526B08"))) PPC_WEAK_FUNC(sub_82526B08);
PPC_FUNC_IMPL(__imp__sub_82526B08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82526B10;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82526ba8
	if (!cr0.eq) goto loc_82526BA8;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r27,85(r3)
	PPC_STORE_U8(ctx.r3.u32 + 85, ctx.r27.u8);
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// stb r11,84(r3)
	PPC_STORE_U8(ctx.r3.u32 + 84, ctx.r11.u8);
	// addi r29,r3,96
	ctx.r29.s64 = ctx.r3.s64 + 96;
	// sth r27,88(r3)
	PPC_STORE_U16(ctx.r3.u32 + 88, ctx.r27.u16);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82526B44:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82526B48:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x8248d820
	ctx.lr = 0x82526B58;
	sub_8248D820(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// stbx r11,r29,r31
	PPC_STORE_U8(ctx.r29.u32 + ctx.r31.u32, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82526b48
	if (cr6.lt) goto loc_82526B48;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r29,r29,11
	ctx.r29.s64 = ctx.r29.s64 + 11;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(ctx.r30.s32, 2, xer);
	// blt cr6,0x82526b44
	if (cr6.lt) goto loc_82526B44;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526b98
	if (!cr6.eq) goto loc_82526B98;
	// bl 0x8247bf30
	ctx.lr = 0x82526B94;
	sub_8247BF30(ctx, base);
	// b 0x82526b9c
	goto loc_82526B9C;
loc_82526B98:
	// bl 0x8247bf90
	ctx.lr = 0x82526B9C;
	sub_8247BF90(ctx, base);
loc_82526B9C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// stb r26,945(r11)
	PPC_STORE_U8(ctx.r11.u32 + 945, ctx.r26.u8);
loc_82526BA8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82526BB0"))) PPC_WEAK_FUNC(sub_82526BB0);
PPC_FUNC_IMPL(__imp__sub_82526BB0) {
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
	// lbz r10,85(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 85);
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,84(r3)
	PPC_STORE_U8(ctx.r3.u32 + 84, ctx.r11.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82526be0
	if (cr0.eq) goto loc_82526BE0;
	// lhz r10,88(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 88);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82526be0
	if (cr0.eq) goto loc_82526BE0;
	// stb r11,85(r3)
	PPC_STORE_U8(ctx.r3.u32 + 85, ctx.r11.u8);
loc_82526BE0:
	// lbz r10,85(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 85);
	// sth r11,88(r3)
	PPC_STORE_U16(ctx.r3.u32 + 88, ctx.r11.u16);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82526c1c
	if (!cr0.eq) goto loc_82526C1C;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526c08
	if (!cr6.eq) goto loc_82526C08;
	// bl 0x8247bf30
	ctx.lr = 0x82526C04;
	sub_8247BF30(ctx, base);
	// b 0x82526c0c
	goto loc_82526C0C;
loc_82526C08:
	// bl 0x8247bf90
	ctx.lr = 0x82526C0C;
	sub_8247BF90(ctx, base);
loc_82526C0C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x8246d688
	ctx.lr = 0x82526C1C;
	sub_8246D688(ctx, base);
loc_82526C1C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82526C2C"))) PPC_WEAK_FUNC(sub_82526C2C);
PPC_FUNC_IMPL(__imp__sub_82526C2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82526C30"))) PPC_WEAK_FUNC(sub_82526C30);
PPC_FUNC_IMPL(__imp__sub_82526C30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lbz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r10,85(r3)
	PPC_STORE_U8(ctx.r3.u32 + 85, ctx.r10.u8);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// sth r11,88(r3)
	PPC_STORE_U16(ctx.r3.u32 + 88, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82526C58"))) PPC_WEAK_FUNC(sub_82526C58);
PPC_FUNC_IMPL(__imp__sub_82526C58) {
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
	// lbz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82526ca4
	if (cr0.eq) goto loc_82526CA4;
	// bl 0x82527400
	ctx.lr = 0x82526C7C;
	sub_82527400(ctx, base);
	// lhz r11,88(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82526c90
	if (!cr6.eq) goto loc_82526C90;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r10.u8);
loc_82526C90:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82526ca4
	if (cr6.eq) goto loc_82526CA4;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,88(r31)
	PPC_STORE_U16(ctx.r31.u32 + 88, ctx.r11.u16);
loc_82526CA4:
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

__attribute__((alias("__imp__sub_82526CB8"))) PPC_WEAK_FUNC(sub_82526CB8);
PPC_FUNC_IMPL(__imp__sub_82526CB8) {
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
	ctx.lr = 0x82526CC0;
	__savegprlr_26(ctx, base);
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r26,-20784(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r31,424(r26)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r26.u32 + 424);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82526e60
	if (cr6.eq) goto loc_82526E60;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r9,5712(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5712);
	// lbz r10,5713(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5713);
	// li r27,26
	ctx.r27.s64 = 26;
	// rlwinm r30,r9,27,5,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// rlwinm r9,r11,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// bne cr6,0x82526d18
	if (!cr6.eq) goto loc_82526D18;
	// xor r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82526d1c
	if (cr0.eq) goto loc_82526D1C;
loc_82526D18:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82526D1C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82526d9c
	if (cr0.eq) goto loc_82526D9C;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// beq cr6,0x82526d9c
	if (cr6.eq) goto loc_82526D9C;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82526D34:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248d820
	ctx.lr = 0x82526D44;
	sub_8248D820(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// bne cr6,0x82526d64
	if (!cr6.eq) goto loc_82526D64;
	// xor r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r28.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82526d68
	if (cr0.eq) goto loc_82526D68;
loc_82526D64:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82526D68:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82526d80
	if (!cr0.eq) goto loc_82526D80;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x82526d34
	if (cr6.lt) goto loc_82526D34;
	// b 0x82526d9c
	goto loc_82526D9C;
loc_82526D80:
	// subfic r11,r30,0
	xer.ca = ctx.r30.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r30.s64;
	// li r10,11
	ctx.r10.s64 = 11;
	// subfe r9,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r27,r11,1
	ctx.r27.s64 = ctx.r11.s64 + 1;
loc_82526D9C:
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// addi r30,r31,124
	ctx.r30.s64 = ctx.r31.s64 + 124;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526DB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lfs f31,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f31.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526DCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lfs f30,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f30.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526DE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f30,84(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,80(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526e0c
	if (!cr6.eq) goto loc_82526E0C;
	// bl 0x8247bf30
	ctx.lr = 0x82526E08;
	sub_8247BF30(ctx, base);
	// b 0x82526e10
	goto loc_82526E10;
loc_82526E0C:
	// bl 0x8247bf90
	ctx.lr = 0x82526E10;
	sub_8247BF90(ctx, base);
loc_82526E10:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r4,r31,5728
	ctx.r4.s64 = ctx.r31.s64 + 5728;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r30,-20652(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x82a12c20
	ctx.lr = 0x82526E28;
	sub_82A12C20(ctx, base);
	// lbz r10,5713(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 5713);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82526e3c
	if (!cr6.eq) goto loc_82526E3C;
	// li r11,2
	ctx.r11.s64 = 2;
loc_82526E3C:
	// lhz r10,584(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 584);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,100(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// mr r7,r27
	ctx.r7.u64 = ctx.r27.u64;
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// addi r5,r31,13904
	ctx.r5.s64 = ctx.r31.s64 + 13904;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x828d9908
	ctx.lr = 0x82526E60;
	sub_828D9908(ctx, base);
loc_82526E60:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82526E70"))) PPC_WEAK_FUNC(sub_82526E70);
PPC_FUNC_IMPL(__imp__sub_82526E70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82526E78;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0b68
	ctx.lr = 0x82526E88;
	sub_827B0B68(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,31368
	ctx.r31.s64 = ctx.r11.s64 + 31368;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82526E98:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// beq cr6,0x82526ebc
	if (cr6.eq) goto loc_82526EBC;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r31,580
	ctx.r9.s64 = ctx.r31.s64 + 580;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82526e98
	if (cr6.lt) goto loc_82526E98;
	// li r10,145
	ctx.r10.s64 = 145;
loc_82526EBC:
	// li r3,5
	ctx.r3.s64 = 5;
	// clrlwi r27,r10,16
	ctx.r27.u64 = ctx.r10.u32 & 0xFFFF;
	// bl 0x827b0b68
	ctx.lr = 0x82526EC8;
	sub_827B0B68(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82526ED0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// beq cr6,0x82526ef4
	if (cr6.eq) goto loc_82526EF4;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r31,580
	ctx.r9.s64 = ctx.r31.s64 + 580;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82526ed0
	if (cr6.lt) goto loc_82526ED0;
	// li r10,145
	ctx.r10.s64 = 145;
loc_82526EF4:
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// clrlwi r29,r10,16
	ctx.r29.u64 = ctx.r10.u32 & 0xFFFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r10,424(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lwz r9,420(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,5796(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 5796);
	// lwz r3,92(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 92);
	// clrlwi r28,r10,24
	ctx.r28.u64 = ctx.r10.u32 & 0xFF;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82526f40
	if (cr6.eq) goto loc_82526F40;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526F30;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// beq 0x82526f40
	if (cr0.eq) goto loc_82526F40;
	// li r30,1
	ctx.r30.s64 = 1;
loc_82526F40:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r3,96(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 96);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82526f74
	if (cr6.eq) goto loc_82526F74;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82526F60;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// beq 0x82526f74
	if (cr0.eq) goto loc_82526F74;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// ori r30,r10,2
	ctx.r30.u64 = ctx.r10.u64 | 2;
loc_82526F74:
	// lwz r10,700(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 700);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82526f88
	if (cr6.eq) goto loc_82526F88;
	// lbz r9,84(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 84);
	// b 0x82526f8c
	goto loc_82526F8C;
loc_82526F88:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82526F8C:
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r8,208(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// clrlwi r31,r9,24
	ctx.r31.u64 = ctx.r9.u32 & 0xFF;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82526FA0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r10,r10,21
	ctx.r10.s64 = ctx.r10.s64 + 21;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lbz r10,213(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 213);
	// stbx r10,r11,r9
	PPC_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82526fa0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82526FA0;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82526fdc
	if (!cr6.eq) goto loc_82526FDC;
	// bl 0x8247bf30
	ctx.lr = 0x82526FD8;
	sub_8247BF30(ctx, base);
	// b 0x82526fe0
	goto loc_82526FE0;
loc_82526FDC:
	// bl 0x8247bf90
	ctx.lr = 0x82526FE0;
	sub_8247BF90(ctx, base);
loc_82526FE0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r26,4276
	ctx.r8.s64 = ctx.r26.s64 + 4276;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lhz r7,26(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// lwz r9,8(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r11,r7,7888
	ctx.r11.s64 = ctx.r7.s64 * 7888;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// addi r9,r11,7862
	ctx.r9.s64 = ctx.r11.s64 + 7862;
	// addi r7,r11,7876
	ctx.r7.s64 = ctx.r11.s64 + 7876;
	// sth r27,7870(r11)
	PPC_STORE_U16(ctx.r11.u32 + 7870, ctx.r27.u16);
	// sth r29,7872(r11)
	PPC_STORE_U16(ctx.r11.u32 + 7872, ctx.r29.u16);
	// stb r28,7859(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7859, ctx.r28.u8);
	// stb r31,7860(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7860, ctx.r31.u8);
	// stb r30,7861(r11)
	PPC_STORE_U8(ctx.r11.u32 + 7861, ctx.r30.u8);
loc_82527028:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// lbzx r6,r8,r10
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// lbzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// stbx r6,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r6.u8);
	// stbx r11,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82527028
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82527028;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252704C"))) PPC_WEAK_FUNC(sub_8252704C);
PPC_FUNC_IMPL(__imp__sub_8252704C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82527050"))) PPC_WEAK_FUNC(sub_82527050);
PPC_FUNC_IMPL(__imp__sub_82527050) {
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
	ctx.lr = 0x82527058;
	__savegprlr_14(ctx, base);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// lbz r4,198(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 198);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r24,r25
	ctx.r24.u64 = ctx.r25.u64;
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// li r10,16
	ctx.r10.s64 = 16;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r11,4
	ctx.r11.s64 = 4;
	// li r7,8
	ctx.r7.s64 = 8;
	// li r30,32
	ctx.r30.s64 = 32;
	// li r31,64
	ctx.r31.s64 = 64;
	// li r3,128
	ctx.r3.s64 = 128;
	// addi r5,r9,25288
	ctx.r5.s64 = ctx.r9.s64 + 25288;
loc_8252709C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x825270d0
	if (!cr6.eq) goto loc_825270D0;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x825270c8
	if (!cr6.lt) goto loc_825270C8;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// blt cr6,0x825270bc
	if (cr6.lt) goto loc_825270BC;
loc_825270B4:
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// b 0x825270f4
	goto loc_825270F4;
loc_825270BC:
	// mulli r9,r4,24
	ctx.r9.s64 = ctx.r4.s64 * 24;
	// lwzx r8,r9,r5
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r5.u32);
	// b 0x825270f4
	goto loc_825270F4;
loc_825270C8:
	// lwz r8,188(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 188);
	// b 0x825270f4
	goto loc_825270F4;
loc_825270D0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x825270f0
	if (!cr6.lt) goto loc_825270F0;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// bge cr6,0x825270b4
	if (!cr6.lt) goto loc_825270B4;
	// mulli r9,r4,24
	ctx.r9.s64 = ctx.r4.s64 * 24;
	// addi r8,r5,8
	ctx.r8.s64 = ctx.r5.s64 + 8;
	// lwzx r8,r9,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// b 0x825270f4
	goto loc_825270F4;
loc_825270F0:
	// lwz r8,184(r27)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r27.u32 + 184);
loc_825270F4:
	// li r26,9
	ctx.r26.s64 = 9;
	// stw r28,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r28.u32);
	// li r22,10
	ctx.r22.s64 = 10;
	// stw r6,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r6.u32);
	// li r21,11
	ctx.r21.s64 = 11;
	// stw r26,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r26.u32);
	// stw r22,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r22.u32);
	// li r26,12
	ctx.r26.s64 = 12;
	// stw r21,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r21.u32);
	// li r22,13
	ctx.r22.s64 = 13;
	// li r20,14
	ctx.r20.s64 = 14;
	// stw r26,196(r1)
	PPC_STORE_U32(ctx.r1.u32 + 196, ctx.r26.u32);
	// li r21,15
	ctx.r21.s64 = 15;
	// stw r22,204(r1)
	PPC_STORE_U32(ctx.r1.u32 + 204, ctx.r22.u32);
	// li r19,4096
	ctx.r19.s64 = 4096;
	// stw r20,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r20.u32);
	// li r18,8192
	ctx.r18.s64 = 8192;
	// stw r21,220(r1)
	PPC_STORE_U32(ctx.r1.u32 + 220, ctx.r21.u32);
	// lis r9,0
	ctx.r9.s64 = 0;
	// stw r19,224(r1)
	PPC_STORE_U32(ctx.r1.u32 + 224, ctx.r19.u32);
	// stw r18,232(r1)
	PPC_STORE_U32(ctx.r1.u32 + 232, ctx.r18.u32);
	// li r26,5
	ctx.r26.s64 = 5;
	// ori r16,r9,32768
	ctx.r16.u64 = ctx.r9.u64 | 32768;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// li r17,16384
	ctx.r17.s64 = 16384;
	// stw r7,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r7.u32);
	// li r22,6
	ctx.r22.s64 = 6;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r20,7
	ctx.r20.s64 = 7;
	// stw r7,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r7.u32);
	// lis r15,1
	ctx.r15.s64 = 65536;
	// stw r10,192(r1)
	PPC_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// lis r21,2
	ctx.r21.s64 = 131072;
	// stw r30,200(r1)
	PPC_STORE_U32(ctx.r1.u32 + 200, ctx.r30.u32);
	// lis r19,4
	ctx.r19.s64 = 262144;
	// stw r31,208(r1)
	PPC_STORE_U32(ctx.r1.u32 + 208, ctx.r31.u32);
	// lis r14,8
	ctx.r14.s64 = 524288;
	// stw r3,216(r1)
	PPC_STORE_U32(ctx.r1.u32 + 216, ctx.r3.u32);
	// li r18,3
	ctx.r18.s64 = 3;
	// stw r11,228(r1)
	PPC_STORE_U32(ctx.r1.u32 + 228, ctx.r11.u32);
	// stw r26,236(r1)
	PPC_STORE_U32(ctx.r1.u32 + 236, ctx.r26.u32);
	// addi r9,r1,164
	ctx.r9.s64 = ctx.r1.s64 + 164;
	// stw r17,240(r1)
	PPC_STORE_U32(ctx.r1.u32 + 240, ctx.r17.u32);
	// stw r22,244(r1)
	PPC_STORE_U32(ctx.r1.u32 + 244, ctx.r22.u32);
	// stw r16,248(r1)
	PPC_STORE_U32(ctx.r1.u32 + 248, ctx.r16.u32);
	// stw r20,252(r1)
	PPC_STORE_U32(ctx.r1.u32 + 252, ctx.r20.u32);
	// stw r15,256(r1)
	PPC_STORE_U32(ctx.r1.u32 + 256, ctx.r15.u32);
	// stw r25,260(r1)
	PPC_STORE_U32(ctx.r1.u32 + 260, ctx.r25.u32);
	// stw r21,264(r1)
	PPC_STORE_U32(ctx.r1.u32 + 264, ctx.r21.u32);
	// stw r28,268(r1)
	PPC_STORE_U32(ctx.r1.u32 + 268, ctx.r28.u32);
	// stw r19,272(r1)
	PPC_STORE_U32(ctx.r1.u32 + 272, ctx.r19.u32);
	// stw r6,276(r1)
	PPC_STORE_U32(ctx.r1.u32 + 276, ctx.r6.u32);
	// stw r14,280(r1)
	PPC_STORE_U32(ctx.r1.u32 + 280, ctx.r14.u32);
	// stw r18,284(r1)
	PPC_STORE_U32(ctx.r1.u32 + 284, ctx.r18.u32);
loc_825271CC:
	// lwz r26,-4(r9)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// and. r26,r26,r8
	ctx.r26.u64 = ctx.r26.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r26.s32, 0, xer);
	// beq 0x825271e4
	if (cr0.eq) goto loc_825271E4;
	// lwz r26,0(r9)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// slw r26,r28,r26
	ctx.r26.u64 = ctx.r26.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r26.u8 & 0x3F));
	// or r24,r26,r24
	ctx.r24.u64 = ctx.r26.u64 | ctx.r24.u64;
loc_825271E4:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x825271cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825271CC;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(ctx.r29.u32, 2, xer);
	// blt cr6,0x8252709c
	if (cr6.lt) goto loc_8252709C;
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bge cr6,0x82527360
	if (!cr6.lt) goto loc_82527360;
	// lis r9,-31936
	ctx.r9.s64 = -2092957696;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// addi r6,r9,25504
	ctx.r6.s64 = ctx.r9.s64 + 25504;
	// blt cr6,0x82527218
	if (cr6.lt) goto loc_82527218;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// b 0x82527224
	goto loc_82527224;
loc_82527218:
	// addi r9,r6,96
	ctx.r9.s64 = ctx.r6.s64 + 96;
	// mulli r8,r4,12
	ctx.r8.s64 = ctx.r4.s64 * 12;
	// lhzx r8,r8,r9
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r8.u32 + ctx.r9.u32);
loc_82527224:
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// blt cr6,0x82527234
	if (cr6.lt) goto loc_82527234;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// b 0x82527244
	goto loc_82527244;
loc_82527234:
	// addi r9,r6,96
	ctx.r9.s64 = ctx.r6.s64 + 96;
	// mulli r7,r4,12
	ctx.r7.s64 = ctx.r4.s64 * 12;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// lbzx r9,r7,r9
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + ctx.r9.u32);
loc_82527244:
	// clrlwi. r7,r9,16
	ctx.r7.u64 = ctx.r9.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// lis r9,-32241
	ctx.r9.s64 = -2112946176;
	// addi r7,r9,32084
	ctx.r7.s64 = ctx.r9.s64 + 32084;
	// beq 0x825272b8
	if (cr0.eq) goto loc_825272B8;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// li r8,19
	ctx.r8.s64 = 19;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// addi r9,r9,4096
	ctx.r9.s64 = ctx.r9.s64 + 4096;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// li r8,18
	ctx.r8.s64 = 18;
	// rlwinm r5,r9,21,27,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x1C;
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// li r9,17
	ctx.r9.s64 = 17;
	// stw r8,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// stw r3,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r3.u32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// addi r9,r1,116
	ctx.r9.s64 = ctx.r1.s64 + 116;
	// lwzx r8,r5,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r7.u32);
loc_82527298:
	// lwz r5,-4(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// and. r5,r5,r8
	ctx.r5.u64 = ctx.r5.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x825272b0
	if (cr0.eq) goto loc_825272B0;
	// lwz r5,0(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// slw r5,r28,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r5.u8 & 0x3F));
	// or r24,r5,r24
	ctx.r24.u64 = ctx.r5.u64 | ctx.r24.u64;
loc_825272B0:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// bdnz 0x82527298
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82527298;
loc_825272B8:
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// blt cr6,0x825272c8
	if (cr6.lt) goto loc_825272C8;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// b 0x825272d0
	goto loc_825272D0;
loc_825272C8:
	// mulli r9,r4,12
	ctx.r9.s64 = ctx.r4.s64 * 12;
	// lhzx r9,r9,r6
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + ctx.r6.u32);
loc_825272D0:
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// blt cr6,0x825272e0
	if (cr6.lt) goto loc_825272E0;
	// mr r8,r25
	ctx.r8.u64 = ctx.r25.u64;
	// b 0x825272ec
	goto loc_825272EC;
loc_825272E0:
	// mulli r8,r4,12
	ctx.r8.s64 = ctx.r4.s64 * 12;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// lbzx r8,r8,r6
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r6.u32);
loc_825272EC:
	// clrlwi. r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// beq 0x82527360
	if (cr0.eq) goto loc_82527360;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// li r8,23
	ctx.r8.s64 = 23;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r9,4096
	ctx.r10.s64 = ctx.r9.s64 + 4096;
	// stw r30,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r30.u32);
	// li r9,20
	ctx.r9.s64 = 20;
	// stw r31,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r31.u32);
	// rlwinm r10,r10,21,27,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 21) & 0x1C;
	// stw r3,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r3.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// li r9,21
	ctx.r9.s64 = 21;
	// li r6,22
	ctx.r6.s64 = 22;
	// stw r8,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r8.u32);
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// addi r11,r1,116
	ctx.r11.s64 = ctx.r1.s64 + 116;
	// stw r6,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// lwzx r10,r10,r7
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
loc_82527340:
	// lwz r9,-4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// and. r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82527358
	if (cr0.eq) goto loc_82527358;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// slw r9,r28,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r9.u8 & 0x3F));
	// or r24,r9,r24
	ctx.r24.u64 = ctx.r9.u64 | ctx.r24.u64;
loc_82527358:
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x82527340
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82527340;
loc_82527360:
	// lwz r11,116(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 116);
	// addi r3,r27,116
	ctx.r3.s64 = ctx.r27.s64 + 116;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82527374;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r30,199(r27)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r27.u32 + 199);
	// lhz r29,196(r27)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r27.u32 + 196);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lbz r28,20(r3)
	ctx.r28.u64 = PPC_LOAD_U8(ctx.r3.u32 + 20);
	// lbz r27,2887(r3)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2887);
	// lhz r26,2884(r3)
	ctx.r26.u64 = PPC_LOAD_U16(ctx.r3.u32 + 2884);
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825273a4
	if (!cr6.eq) goto loc_825273A4;
	// bl 0x8247bf30
	ctx.lr = 0x825273A0;
	sub_8247BF30(ctx, base);
	// b 0x825273a8
	goto loc_825273A8;
loc_825273A4:
	// bl 0x8247bf90
	ctx.lr = 0x825273A8;
	sub_8247BF90(ctx, base);
loc_825273A8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lfs f0,2176(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2176);
	ctx.f0.f64 = double(temp.f32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// lfs f13,2180(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2180);
	ctx.f13.f64 = double(temp.f32);
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// lfs f12,2184(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 2184);
	ctx.f12.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// stfs f0,144(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r7,r31,2192
	ctx.r7.s64 = ctx.r31.s64 + 2192;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// stb r28,103(r1)
	PPC_STORE_U8(ctx.r1.u32 + 103, ctx.r28.u8);
	// stb r30,95(r1)
	PPC_STORE_U8(ctx.r1.u32 + 95, ctx.r30.u8);
	// sth r25,86(r1)
	PPC_STORE_U16(ctx.r1.u32 + 86, ctx.r25.u16);
	// lwz r3,100(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// bl 0x828d9758
	ctx.lr = 0x825273F8;
	sub_828D9758(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82527400"))) PPC_WEAK_FUNC(sub_82527400);
PPC_FUNC_IMPL(__imp__sub_82527400) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82527408;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
loc_82527418:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8248d820
	ctx.lr = 0x82527428;
	sub_8248D820(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82527050
	ctx.lr = 0x82527430;
	sub_82527050(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82527418
	if (cr6.lt) goto loc_82527418;
	// b 0x8252745c
	goto loc_8252745C;
loc_82527440:
	// addi r5,r31,-11
	ctx.r5.s64 = ctx.r31.s64 + -11;
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8248d820
	ctx.lr = 0x82527450;
	sub_8248D820(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82527050
	ctx.lr = 0x82527458;
	sub_82527050(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
loc_8252745C:
	// cmpwi cr6,r31,22
	cr6.compare<int32_t>(ctx.r31.s32, 22, xer);
	// blt cr6,0x82527440
	if (cr6.lt) goto loc_82527440;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lwz r10,88(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 88);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82527488
	if (cr6.eq) goto loc_82527488;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,120(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// bl 0x82527050
	ctx.lr = 0x82527484;
	sub_82527050(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82527488:
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// lwz r10,92(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x825274ac
	if (cr6.eq) goto loc_825274AC;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,120(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 120);
	// bl 0x82527050
	ctx.lr = 0x825274A8;
	sub_82527050(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_825274AC:
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// addi r4,r31,1
	ctx.r4.s64 = ctx.r31.s64 + 1;
	// lwz r11,96(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x825274c8
	if (cr6.eq) goto loc_825274C8;
	// lwz r3,120(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 120);
	// bl 0x82527050
	ctx.lr = 0x825274C8;
	sub_82527050(ctx, base);
loc_825274C8:
	// bl 0x82526cb8
	ctx.lr = 0x825274CC;
	sub_82526CB8(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82526e70
	ctx.lr = 0x825274D4;
	sub_82526E70(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,-30680(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825274ec
	if (!cr6.eq) goto loc_825274EC;
	// bl 0x8247bf30
	ctx.lr = 0x825274E8;
	sub_8247BF30(ctx, base);
	// b 0x825274f0
	goto loc_825274F0;
loc_825274EC:
	// bl 0x8247bf90
	ctx.lr = 0x825274F0;
	sub_8247BF90(ctx, base);
loc_825274F0:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// lwz r11,-20652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lhz r9,26(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// lwz r10,8(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mulli r11,r9,7888
	ctx.r11.s64 = ctx.r9.s64 * 7888;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r10,7874(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 7874);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// sth r10,7874(r11)
	PPC_STORE_U16(ctx.r11.u32 + 7874, ctx.r10.u16);
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// stw r11,92(r28)
	PPC_STORE_U32(ctx.r28.u32 + 92, ctx.r11.u32);
	// lwz r11,-30680(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252753c
	if (!cr6.eq) goto loc_8252753C;
	// bl 0x8247bf30
	ctx.lr = 0x82527538;
	sub_8247BF30(ctx, base);
	// b 0x82527540
	goto loc_82527540;
loc_8252753C:
	// bl 0x8247bf90
	ctx.lr = 0x82527540;
	sub_8247BF90(ctx, base);
loc_82527540:
	// lwz r11,-20652(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20652);
	// li r10,8
	ctx.r10.s64 = 8;
	// lwz r9,72(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r28,4276
	ctx.r6.s64 = ctx.r28.s64 + 4276;
	// lwz r8,4(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r8,2
	ctx.r10.s64 = ctx.r8.s64 + 2;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r11
	PPC_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// addi r10,r11,26
	ctx.r10.s64 = ctx.r11.s64 + 26;
	// lhz r10,26(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 26);
	// addi r9,r11,32
	ctx.r9.s64 = ctx.r11.s64 + 32;
	// lhz r9,28(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 28);
	// twllei r9,0
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// sth r10,32(r11)
	PPC_STORE_U16(ctx.r11.u32 + 32, ctx.r10.u16);
	// sth r9,34(r11)
	PPC_STORE_U16(ctx.r11.u32 + 34, ctx.r9.u16);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// divw r5,r8,r9
	ctx.r5.s32 = PPCDivide(ctx.r8.s32, ctx.r9.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mullw r5,r5,r9
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// subf r8,r5,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r5.s64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// sth r8,26(r11)
	PPC_STORE_U16(ctx.r11.u32 + 26, ctx.r8.u16);
	// twlgei r10,-1
loc_825275AC:
	// li r11,255
	ctx.r11.s64 = 255;
	// stbx r11,r6,r7
	PPC_STORE_U8(ctx.r6.u32 + ctx.r7.u32, ctx.r11.u8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// bdnz 0x825275ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825275AC;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825275C4"))) PPC_WEAK_FUNC(sub_825275C4);
PPC_FUNC_IMPL(__imp__sub_825275C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_825275C8"))) PPC_WEAK_FUNC(sub_825275C8);
PPC_FUNC_IMPL(__imp__sub_825275C8) {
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
	// lfs f0,124(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 124);
	ctx.f0.f64 = double(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x825276cc
	if (cr6.gt) goto loc_825276CC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252760c
	if (!cr6.eq) goto loc_8252760C;
	// bl 0x8247bf30
	ctx.lr = 0x82527608;
	sub_8247BF30(ctx, base);
	// b 0x82527610
	goto loc_82527610;
loc_8252760C:
	// bl 0x8247bf90
	ctx.lr = 0x82527610;
	sub_8247BF90(ctx, base);
loc_82527610:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r11,26(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 26);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x825276cc
	if (!cr0.gt) goto loc_825276CC;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// lwz r7,8(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r9,r9,-5728
	ctx.r9.s64 = ctx.r9.s64 + -5728;
	// lfs f12,2808(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2808);
	ctx.f12.f64 = double(temp.f32);
	// lfd f0,2800(r9)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r9.u32 + 2800);
	// lfs f11,2256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 2256);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,256(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 256);
	ctx.f13.f64 = double(temp.f32);
loc_82527654:
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// mulli r9,r10,7888
	ctx.r9.s64 = ctx.r10.s64 * 7888;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lfs f10,7800(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7800);
	ctx.f10.f64 = double(temp.f32);
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// ble cr6,0x82527698
	if (!cr6.gt) goto loc_82527698;
	// fabs f10,f0
	ctx.f10.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f9,7804(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7804);
	ctx.f9.f64 = double(temp.f32);
	// fabs f9,f9
	ctx.f9.u64 = ctx.f9.u64 & ~0x8000000000000000;
	// fadds f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// bge cr6,0x82527698
	if (!cr6.lt) goto loc_82527698;
	// lfs f10,7808(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 7808);
	ctx.f10.f64 = double(temp.f32);
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// blt cr6,0x825276e0
	if (cr6.lt) goto loc_825276E0;
loc_82527698:
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// andc r6,r11,r10
	ctx.r6.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twllei r11,0
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r6,-1
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r11.s32, xer);
	// blt cr6,0x82527654
	if (cr6.lt) goto loc_82527654;
loc_825276CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_825276D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_825276E0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x825276d0
	goto loc_825276D0;
}

__attribute__((alias("__imp__sub_825276E8"))) PPC_WEAK_FUNC(sub_825276E8);
PPC_FUNC_IMPL(__imp__sub_825276E8) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82527714
	if (!cr6.eq) goto loc_82527714;
	// bl 0x8247bf30
	ctx.lr = 0x82527710;
	sub_8247BF30(ctx, base);
	// b 0x82527718
	goto loc_82527718;
loc_82527714:
	// bl 0x8247bf90
	ctx.lr = 0x82527718;
	sub_8247BF90(ctx, base);
loc_82527718:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82527760
	if (cr0.eq) goto loc_82527760;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// clrlwi r10,r31,16
	ctx.r10.u64 = ctx.r31.u32 & 0xFFFF;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f13,7800(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x82527758
	if (cr6.lt) goto loc_82527758;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82527758:
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// b 0x82527764
	goto loc_82527764;
loc_82527760:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82527764:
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

__attribute__((alias("__imp__sub_82527778"))) PPC_WEAK_FUNC(sub_82527778);
PPC_FUNC_IMPL(__imp__sub_82527778) {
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
	// stw r5,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825277b0
	if (!cr6.eq) goto loc_825277B0;
	// bl 0x8247bf30
	ctx.lr = 0x825277AC;
	sub_8247BF30(ctx, base);
	// b 0x825277b4
	goto loc_825277B4;
loc_825277B0:
	// bl 0x8247bf90
	ctx.lr = 0x825277B4;
	sub_8247BF90(ctx, base);
loc_825277B4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r9,148(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 148);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// lwz r11,-20652(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// beq cr6,0x8252784c
	if (cr6.eq) goto loc_8252784C;
	// lwz r11,100(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lwz r8,8(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,2256(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2256);
	ctx.f0.f64 = double(temp.f32);
loc_825277E4:
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// mulli r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 * 7888;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f13,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82527808
	if (!cr6.lt) goto loc_82527808;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82527808:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8252784c
	if (!cr0.eq) goto loc_8252784C;
	// lhz r10,2(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// divw r6,r7,r10
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r10.s32);
	// rotlwi r11,r7,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r10
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r10.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ~ctx.r11.u64;
	// twllei r10,0
	// clrlwi r10,r7,16
	ctx.r10.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r11,-1
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x825277e4
	if (!cr6.eq) goto loc_825277E4;
loc_8252784C:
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

__attribute__((alias("__imp__sub_82527868"))) PPC_WEAK_FUNC(sub_82527868);
PPC_FUNC_IMPL(__imp__sub_82527868) {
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
	// stw r4,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825278a0
	if (!cr6.eq) goto loc_825278A0;
	// bl 0x8247bf30
	ctx.lr = 0x8252789C;
	sub_8247BF30(ctx, base);
	// b 0x825278a4
	goto loc_825278A4;
loc_825278A0:
	// bl 0x8247bf90
	ctx.lr = 0x825278A4;
	sub_8247BF90(ctx, base);
loc_825278A4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r6,140(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 140);
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// lhz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r6.u32, xer);
	// lwz r11,-20652(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// beq cr6,0x82527950
	if (cr6.eq) goto loc_82527950;
	// lwz r10,100(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 100);
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// lwz r8,8(r10)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r7,r10,65535
	ctx.r7.u64 = ctx.r10.u64 | 65535;
loc_825278D4:
	// lhz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// twllei r11,0
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r5,r9,-1
	ctx.r5.s64 = ctx.r9.s64 + -1;
	// divw r4,r5,r11
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r11.s32);
	// rotlwi r9,r5,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// mullw r4,r4,r11
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r11.s32);
	// subf r5,r4,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// andc r4,r11,r9
	ctx.r4.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// mulli r9,r5,7888
	ctx.r9.s64 = ctx.r5.s64 * 7888;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// twlgei r4,-1
	// lbz r9,7858(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7858);
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x8252792c
	if (cr6.eq) goto loc_8252792C;
	// mulli r9,r10,7888
	ctx.r9.s64 = ctx.r10.s64 * 7888;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lbz r9,7858(r9)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r9.u32 + 7858);
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x82527950
	if (cr6.eq) goto loc_82527950;
loc_8252792C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8252793c
	if (!cr6.eq) goto loc_8252793C;
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// b 0x82527940
	goto loc_82527940;
loc_8252793C:
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
loc_82527940:
	// sth r10,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r10.u16);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// bne cr6,0x825278d4
	if (!cr6.eq) goto loc_825278D4;
loc_82527950:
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

__attribute__((alias("__imp__sub_8252796C"))) PPC_WEAK_FUNC(sub_8252796C);
PPC_FUNC_IMPL(__imp__sub_8252796C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82527970"))) PPC_WEAK_FUNC(sub_82527970);
PPC_FUNC_IMPL(__imp__sub_82527970) {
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
	// lbz r11,2176(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2176);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82527a50
	if (!cr0.eq) goto loc_82527A50;
	// stb r11,4248(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4248, ctx.r11.u8);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stb r11,4252(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4252, ctx.r11.u8);
	// li r9,7
	ctx.r9.s64 = 7;
	// stb r11,2176(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2176, ctx.r11.u8);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r11.u32);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// stw r11,124(r3)
	PPC_STORE_U32(ctx.r3.u32 + 124, ctx.r11.u32);
	// lfs f0,9988(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,128(r3)
	PPC_STORE_U32(ctx.r3.u32 + 128, ctx.r11.u32);
	// stfs f0,140(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 140, temp.u32);
	// stw r11,132(r3)
	PPC_STORE_U32(ctx.r3.u32 + 132, ctx.r11.u32);
	// stfs f0,144(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 144, temp.u32);
	// stw r11,136(r3)
	PPC_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// stw r11,148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 148, ctx.r11.u32);
	// stb r11,152(r3)
	PPC_STORE_U8(ctx.r3.u32 + 152, ctx.r11.u8);
	// stb r9,153(r3)
	PPC_STORE_U8(ctx.r3.u32 + 153, ctx.r9.u8);
	// stb r11,154(r3)
	PPC_STORE_U8(ctx.r3.u32 + 154, ctx.r11.u8);
	// stb r11,155(r3)
	PPC_STORE_U8(ctx.r3.u32 + 155, ctx.r11.u8);
	// stb r11,157(r3)
	PPC_STORE_U8(ctx.r3.u32 + 157, ctx.r11.u8);
	// stb r11,156(r3)
	PPC_STORE_U8(ctx.r3.u32 + 156, ctx.r11.u8);
	// stb r11,160(r3)
	PPC_STORE_U8(ctx.r3.u32 + 160, ctx.r11.u8);
	// stb r11,159(r3)
	PPC_STORE_U8(ctx.r3.u32 + 159, ctx.r11.u8);
	// stb r11,158(r3)
	PPC_STORE_U8(ctx.r3.u32 + 158, ctx.r11.u8);
	// stb r10,2177(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2177, ctx.r10.u8);
	// stb r10,2178(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2178, ctx.r10.u8);
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// stw r11,2164(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2164, ctx.r11.u32);
	// stw r11,2172(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2172, ctx.r11.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,2168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2168, ctx.r11.u32);
	// stw r9,2148(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2148, ctx.r9.u32);
	// lhz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 8);
	// stw r10,120(r3)
	PPC_STORE_U32(ctx.r3.u32 + 120, ctx.r10.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r10,2168(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2168, ctx.r10.u32);
	// lhz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 4);
	// stb r10,4252(r3)
	PPC_STORE_U8(ctx.r3.u32 + 4252, ctx.r10.u8);
	// lwz r3,-20784(r7)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82527a4c
	if (cr6.eq) goto loc_82527A4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,828(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 828);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82527A48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82527A4C:
	// stb r11,2178(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2178, ctx.r11.u8);
loc_82527A50:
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

__attribute__((alias("__imp__sub_82527A64"))) PPC_WEAK_FUNC(sub_82527A64);
PPC_FUNC_IMPL(__imp__sub_82527A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82527A68"))) PPC_WEAK_FUNC(sub_82527A68);
PPC_FUNC_IMPL(__imp__sub_82527A68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82527A70;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,2176(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2176);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r31,r3,120
	ctx.r31.s64 = ctx.r3.s64 + 120;
	// addi r29,r3,2184
	ctx.r29.s64 = ctx.r3.s64 + 2184;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82527aa0
	if (!cr0.eq) goto loc_82527AA0;
loc_82527A94:
	// li r30,0
	ctx.r30.s64 = 0;
	// li r26,7
	ctx.r26.s64 = 7;
	// b 0x82527ee4
	goto loc_82527EE4;
loc_82527AA0:
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82527a94
	if (cr6.eq) goto loc_82527A94;
	// li r5,2064
	ctx.r5.s64 = 2064;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82527ABC;
	sub_82A12C20(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r28,r10,25788
	ctx.r28.s64 = ctx.r10.s64 + 25788;
	// addi r10,r11,-5728
	ctx.r10.s64 = ctx.r11.s64 + -5728;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// li r9,10
	ctx.r9.s64 = 10;
	// addi r11,r29,4
	ctx.r11.s64 = ctx.r29.s64 + 4;
	// lfs f0,100(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// lfs f31,-7716(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + -7716);
	ctx.f31.f64 = double(temp.f32);
	// lhz r10,8(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 8);
	// stw r10,0(r29)
	PPC_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lbz r10,4(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// stb r10,33(r29)
	PPC_STORE_U8(ctx.r29.u32 + 33, ctx.r10.u8);
	// lwz r10,12(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r10,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// lwz r10,68(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// stw r10,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r10.u32);
	// lwz r10,72(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// stw r10,12(r29)
	PPC_STORE_U32(ctx.r29.u32 + 12, ctx.r10.u32);
	// lwz r10,76(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 76);
	// stw r10,16(r29)
	PPC_STORE_U32(ctx.r29.u32 + 16, ctx.r10.u32);
	// lwz r8,16(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lbz r10,32(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r8,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f13.f64));
	// stfs f13,20(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 20, temp.u32);
	// lwz r10,20(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 20);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,24(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 24, temp.u32);
	// lhz r10,30(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 30);
	// stw r10,28(r29)
	PPC_STORE_U32(ctx.r29.u32 + 28, ctx.r10.u32);
	// lwz r10,32(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lbz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 40);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f13,f31
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fctidz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lbz r8,87(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// stb r8,32(r29)
	PPC_STORE_U8(ctx.r29.u32 + 32, ctx.r8.u8);
	// fctidz f13,f12
	ctx.f13.s64 = (ctx.f12.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f13,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divwu r7,r8,r9
	ctx.r7.u32 = PPCDivide(ctx.r8.u32, ctx.r9.u32);
	// mulli r7,r7,10
	ctx.r7.s64 = ctx.r7.s64 * 10;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// rlwimi r10,r8,4,0,27
	ctx.r10.u64 = (__builtin_rotateleft32(ctx.r8.u32, 4) & 0xFFFFFFF0) | (ctx.r10.u64 & 0xFFFFFFFF0000000F);
	// stb r10,40(r29)
	PPC_STORE_U8(ctx.r29.u32 + 40, ctx.r10.u8);
	// lbz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 24);
	// stb r10,34(r29)
	PPC_STORE_U8(ctx.r29.u32 + 34, ctx.r10.u8);
	// lbz r10,28(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 28);
	// stb r10,35(r29)
	PPC_STORE_U8(ctx.r29.u32 + 35, ctx.r10.u8);
	// lwz r10,36(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 36);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lbz r10,40(r29)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r29.u32 + 40);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lbz r8,87(r1)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r1.u32 + 87);
	// fctidz f0,f13
	ctx.f0.s64 = (ctx.f13.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f13.f64));
	// stb r8,36(r29)
	PPC_STORE_U8(ctx.r29.u32 + 36, ctx.r8.u8);
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// divwu r9,r8,r9
	ctx.r9.u32 = PPCDivide(ctx.r8.u32, ctx.r9.u32);
	// mulli r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 * 10;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// rlwimi r9,r10,0,24,27
	ctx.r9.u64 = (__builtin_rotateleft32(ctx.r10.u32, 0) & 0xF0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFF0F);
	// stb r9,40(r29)
	PPC_STORE_U8(ctx.r29.u32 + 40, ctx.r9.u8);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// rlwinm r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmplwi cr6,r10,64
	cr6.compare<uint32_t>(ctx.r10.u32, 64, xer);
	// bne cr6,0x82527c30
	if (!cr6.eq) goto loc_82527C30;
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// b 0x82527c38
	goto loc_82527C38;
loc_82527C30:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
loc_82527C38:
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// rlwinm r10,r10,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,32
	cr6.compare<uint32_t>(ctx.r10.u32, 32, xer);
	// bne cr6,0x82527c58
	if (!cr6.eq) goto loc_82527C58;
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// b 0x82527c60
	goto loc_82527C60;
loc_82527C58:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// andi. r10,r10,253
	ctx.r10.u64 = ctx.r10.u64 & 253;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82527C60:
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// rlwinm r10,r10,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bne cr6,0x82527c80
	if (!cr6.eq) goto loc_82527C80;
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x82527c88
	goto loc_82527C88;
loc_82527C80:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// andi. r10,r10,251
	ctx.r10.u64 = ctx.r10.u64 & 251;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82527C88:
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// rlwinm r10,r10,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// bne cr6,0x82527ca8
	if (!cr6.eq) goto loc_82527CA8;
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// b 0x82527cb0
	goto loc_82527CB0;
loc_82527CA8:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// andi. r10,r10,247
	ctx.r10.u64 = ctx.r10.u64 & 247;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82527CB0:
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
	// lbz r10,40(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 40);
	// rlwinm r10,r10,0,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFF80;
	// cmplwi cr6,r10,128
	cr6.compare<uint32_t>(ctx.r10.u32, 128, xer);
	// bne cr6,0x82527cd0
	if (!cr6.eq) goto loc_82527CD0;
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// b 0x82527cd8
	goto loc_82527CD8;
loc_82527CD0:
	// lbz r10,33(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 33);
	// andi. r10,r10,239
	ctx.r10.u64 = ctx.r10.u64 & 239;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_82527CD8:
	// stb r10,33(r11)
	PPC_STORE_U8(ctx.r11.u32 + 33, ctx.r10.u8);
	// li r26,7
	ctx.r26.s64 = 7;
	// lwz r10,2028(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 2028);
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// lwz r11,60(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 60);
	// stb r11,38(r29)
	PPC_STORE_U8(ctx.r29.u32 + 38, ctx.r11.u8);
	// lwz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// stb r11,39(r29)
	PPC_STORE_U8(ctx.r29.u32 + 39, ctx.r11.u8);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,2052(r29)
	PPC_STORE_U32(ctx.r29.u32 + 2052, ctx.r11.u32);
	// beq cr6,0x82527d40
	if (cr6.eq) goto loc_82527D40;
	// lbz r10,4248(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 4248);
	// addi r3,r29,44
	ctx.r3.s64 = ctx.r29.s64 + 44;
	// mulli r11,r10,20
	ctx.r11.s64 = ctx.r10.s64 * 20;
	// subfic r10,r10,100
	xer.ca = ctx.r10.u32 <= 100;
	ctx.r10.s64 = 100 - ctx.r10.s64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mulli r5,r10,20
	ctx.r5.s64 = ctx.r10.s64 * 20;
	// addi r4,r11,44
	ctx.r4.s64 = ctx.r11.s64 + 44;
	// bl 0x82a12c20
	ctx.lr = 0x82527D24;
	sub_82A12C20(ctx, base);
	// lbz r11,4248(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 4248);
	// addi r4,r31,44
	ctx.r4.s64 = ctx.r31.s64 + 44;
	// mulli r5,r11,20
	ctx.r5.s64 = ctx.r11.s64 * 20;
	// subf r11,r5,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r5.s64;
	// addi r3,r11,2044
	ctx.r3.s64 = ctx.r11.s64 + 2044;
	// bl 0x82a12c20
	ctx.lr = 0x82527D3C;
	sub_82A12C20(ctx, base);
	// b 0x82527d50
	goto loc_82527D50;
loc_82527D40:
	// lbz r11,4248(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 4248);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// stw r26,48(r11)
	PPC_STORE_U32(ctx.r11.u32 + 48, ctx.r26.u32);
loc_82527D50:
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r10,r29,56
	ctx.r10.s64 = ctx.r29.s64 + 56;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82527D5C:
	// lwz r9,-8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + -8);
	// cmpwi cr6,r9,7
	cr6.compare<int32_t>(ctx.r9.s32, 7, xer);
	// beq cr6,0x82527dd8
	if (cr6.eq) goto loc_82527DD8;
	// lwz r9,0(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82527d88
	if (!cr6.eq) goto loc_82527D88;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,20
	ctx.r10.s64 = ctx.r10.s64 + 20;
	// cmpwi cr6,r11,100
	cr6.compare<int32_t>(ctx.r11.s32, 100, xer);
	// blt cr6,0x82527d5c
	if (cr6.lt) goto loc_82527D5C;
	// b 0x82527dd8
	goto loc_82527DD8;
loc_82527D88:
	// lbz r10,32(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 32);
	// mulli r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 * 20;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// add r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 + ctx.r29.u64;
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82527dc8
	if (cr6.gt) goto loc_82527DC8;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_82527DC8:
	// fsubs f0,f0,f13
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// li r11,2048
	ctx.r11.s64 = 2048;
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f0,r29,r11
	PPC_STORE_U32(ctx.r29.u32 + ctx.r11.u32, ctx.f0.u32);
loc_82527DD8:
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// addi r4,r27,4256
	ctx.r4.s64 = ctx.r27.s64 + 4256;
	// addi r29,r27,4264
	ctx.r29.s64 = ctx.r27.s64 + 4264;
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
loc_82527DE8:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// lwz r10,-20784(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,208(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lbz r9,213(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// mr. r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82527e18
	if (cr0.eq) goto loc_82527E18;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// blt cr6,0x82527e1c
	if (cr6.lt) goto loc_82527E1C;
loc_82527E18:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82527E1C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82527e8c
	if (cr0.eq) goto loc_82527E8C;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82527e34
	if (cr6.lt) goto loc_82527E34;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82527E34:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x825456e0
	ctx.lr = 0x82527E44;
	sub_825456E0(ctx, base);
	// stbx r3,r4,r6
	PPC_STORE_U8(ctx.r4.u32 + ctx.r6.u32, ctx.r3.u8);
	// lwz r10,-20784(r5)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// lwz r11,208(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lbz r11,213(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 213);
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82527e64
	if (cr6.lt) goto loc_82527E64;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82527E64:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x82545098
	ctx.lr = 0x82527E74;
	sub_82545098(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stbx r11,r29,r6
	PPC_STORE_U8(ctx.r29.u32 + ctx.r6.u32, ctx.r11.u8);
	// b 0x82527e98
	goto loc_82527E98;
loc_82527E8C:
	// li r11,255
	ctx.r11.s64 = 255;
	// stbx r30,r29,r6
	PPC_STORE_U8(ctx.r29.u32 + ctx.r6.u32, ctx.r30.u8);
	// stbx r11,r4,r6
	PPC_STORE_U8(ctx.r4.u32 + ctx.r6.u32, ctx.r11.u8);
loc_82527E98:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r6,8
	cr6.compare<int32_t>(ctx.r6.s32, 8, xer);
	// blt cr6,0x82527de8
	if (cr6.lt) goto loc_82527DE8;
	// lwz r11,-20784(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// lbz r10,757(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82527f68
	if (!cr6.eq) goto loc_82527F68;
	// lbz r10,759(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 759);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r9,208(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// addi r11,r10,255
	ctx.r11.s64 = ctx.r10.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bl 0x82526488
	ctx.lr = 0x82527EDC;
	sub_82526488(ctx, base);
loc_82527EDC:
	// lbz r11,97(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 97);
	// stb r11,4272(r27)
	PPC_STORE_U8(ctx.r27.u32 + 4272, ctx.r11.u8);
loc_82527EE4:
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r30,4128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4128, ctx.r30.u8);
	// stb r30,4132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4132, ctx.r30.u8);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,2056(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2056, ctx.r30.u8);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stb r30,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r30.u8);
	// stb r26,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r26.u8);
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// stb r30,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r30.u8);
	// stb r30,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r30.u8);
	// stb r30,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r30.u8);
	// stb r30,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r30.u8);
	// stb r30,39(r31)
	PPC_STORE_U8(ctx.r31.u32 + 39, ctx.r30.u8);
	// stb r30,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r30.u8);
	// stw r26,2028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2028, ctx.r26.u32);
	// stb r11,2058(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2058, ctx.r11.u8);
	// stb r11,2057(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2057, ctx.r11.u8);
	// stw r30,2048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2048, ctx.r30.u32);
	// stw r30,2052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2052, ctx.r30.u32);
	// stw r30,2044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2044, ctx.r30.u32);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// lfd f31,-64(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
loc_82527F68:
	// lwz r28,208(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 208);
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
loc_82527F70:
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,21
	ctx.r11.s64 = ctx.r11.s64 + 21;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bl 0x82526488
	ctx.lr = 0x82527F8C;
	sub_82526488(ctx, base);
	// lbz r11,256(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 256);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82527fa4
	if (cr6.lt) goto loc_82527FA4;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82527f70
	if (cr6.lt) goto loc_82527F70;
loc_82527FA4:
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(ctx.r29.s32, 8, xer);
	// blt cr6,0x82527edc
	if (cr6.lt) goto loc_82527EDC;
	// stb r30,4272(r27)
	PPC_STORE_U8(ctx.r27.u32 + 4272, ctx.r30.u8);
	// b 0x82527ee4
	goto loc_82527EE4;
}

__attribute__((alias("__imp__sub_82527FB4"))) PPC_WEAK_FUNC(sub_82527FB4);
PPC_FUNC_IMPL(__imp__sub_82527FB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82527FB8"))) PPC_WEAK_FUNC(sub_82527FB8);
PPC_FUNC_IMPL(__imp__sub_82527FB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82527FC0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// mr r23,r7
	ctx.r23.u64 = ctx.r7.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82527ff0
	if (!cr6.eq) goto loc_82527FF0;
	// bl 0x8247bf30
	ctx.lr = 0x82527FEC;
	sub_8247BF30(ctx, base);
	// b 0x82527ff4
	goto loc_82527FF4;
loc_82527FF0:
	// bl 0x8247bf90
	ctx.lr = 0x82527FF4;
	sub_8247BF90(ctx, base);
loc_82527FF4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r4,r27,2184
	ctx.r4.s64 = ctx.r27.s64 + 2184;
	// li r5,2064
	ctx.r5.s64 = 2064;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r28,-20652(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// addi r11,r28,104
	ctx.r11.s64 = ctx.r28.s64 + 104;
	// lwz r24,4(r28)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// stw r30,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r30.u32);
	// stw r11,100(r28)
	PPC_STORE_U32(ctx.r28.u32 + 100, ctx.r11.u32);
	// bl 0x82a12c20
	ctx.lr = 0x82528020;
	sub_82A12C20(ctx, base);
	// lwz r11,2052(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2052);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x825280a0
	if (!cr6.eq) goto loc_825280A0;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r30,2056(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2056, ctx.r30.u8);
	// li r8,7
	ctx.r8.s64 = 7;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r30,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r30.u32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// stw r30,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// stfs f0,20(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 20, temp.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stfs f0,24(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stb r30,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r30.u8);
	// stb r8,33(r31)
	PPC_STORE_U8(ctx.r31.u32 + 33, ctx.r8.u8);
	// stb r30,34(r31)
	PPC_STORE_U8(ctx.r31.u32 + 34, ctx.r30.u8);
	// stb r30,35(r31)
	PPC_STORE_U8(ctx.r31.u32 + 35, ctx.r30.u8);
	// stb r30,37(r31)
	PPC_STORE_U8(ctx.r31.u32 + 37, ctx.r30.u8);
	// stb r30,36(r31)
	PPC_STORE_U8(ctx.r31.u32 + 36, ctx.r30.u8);
	// stb r30,40(r31)
	PPC_STORE_U8(ctx.r31.u32 + 40, ctx.r30.u8);
	// stb r30,39(r31)
	PPC_STORE_U8(ctx.r31.u32 + 39, ctx.r30.u8);
	// stb r30,38(r31)
	PPC_STORE_U8(ctx.r31.u32 + 38, ctx.r30.u8);
	// stw r30,2044(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2044, ctx.r30.u32);
	// stw r30,2052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2052, ctx.r30.u32);
	// stw r30,2048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2048, ctx.r30.u32);
	// stb r10,2057(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2057, ctx.r10.u8);
	// stb r10,2058(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2058, ctx.r10.u8);
	// b 0x825281f0
	goto loc_825281F0;
loc_825280A0:
	// lwz r29,100(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 100);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8251ea48
	ctx.lr = 0x825280B0;
	sub_8251EA48(ctx, base);
	// lwz r11,4(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r22,r11,r28
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r29,80(r1)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// twllei r11,0
	// add r10,r29,r11
	ctx.r10.u64 = ctx.r29.u64 + ctx.r11.u64;
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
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
	// clrlwi r5,r9,16
	ctx.r5.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x828d9648
	ctx.lr = 0x82528100;
	sub_828D9648(ctx, base);
	// lhz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// subf r9,r29,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r29.s64;
	// lwz r10,2048(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2048);
	// twllei r11,0
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// subf r11,r8,r22
	ctx.r11.s64 = ctx.r22.s64 - ctx.r8.s64;
	// twlgei r9,-1
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// ble cr6,0x8252814c
	if (!cr6.gt) goto loc_8252814C;
	// subf r9,r11,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_8252814C:
	// lwz r10,2052(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2052);
	// stw r9,2048(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2048, ctx.r9.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x82528164
	if (cr6.gt) goto loc_82528164;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// b 0x82528168
	goto loc_82528168;
loc_82528164:
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82528168:
	// li r9,100
	ctx.r9.s64 = 100;
	// stw r10,2052(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2052, ctx.r10.u32);
	// addi r8,r31,24
	ctx.r8.s64 = ctx.r31.s64 + 24;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82528178:
	// lwz r10,20(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bgt cr6,0x8252818c
	if (cr6.gt) goto loc_8252818C;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// b 0x82528190
	goto loc_82528190;
loc_8252818C:
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
loc_82528190:
	// stwu r10,20(r8)
	ea = 20 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82528178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82528178;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r27,4256
	ctx.r9.s64 = ctx.r27.s64 + 4256;
	// addi r8,r27,4264
	ctx.r8.s64 = ctx.r27.s64 + 4264;
	// subf r7,r26,r25
	ctx.r7.s64 = ctx.r25.s64 - ctx.r26.s64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_825281B0:
	// lbzx r6,r9,r11
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// add r10,r11,r26
	ctx.r10.u64 = ctx.r11.u64 + ctx.r26.u64;
	// stbx r6,r7,r10
	PPC_STORE_U8(ctx.r7.u32 + ctx.r10.u32, ctx.r6.u8);
	// lbzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// stbx r10,r11,r26
	PPC_STORE_U8(ctx.r11.u32 + ctx.r26.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x825281b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825281B0;
	// lbz r11,4272(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 4272);
	// cmplwi cr6,r24,21
	cr6.compare<uint32_t>(ctx.r24.u32, 21, xer);
	// stb r11,0(r23)
	PPC_STORE_U8(ctx.r23.u32 + 0, ctx.r11.u8);
	// bge cr6,0x825281f0
	if (!cr6.lt) goto loc_825281F0;
	// mulli r11,r24,40
	ctx.r11.s64 = ctx.r24.s64 * 40;
	// stw r24,4(r28)
	PPC_STORE_U32(ctx.r28.u32 + 4, ctx.r24.u32);
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stw r11,100(r28)
	PPC_STORE_U32(ctx.r28.u32 + 100, ctx.r11.u32);
loc_825281F0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825281F8"))) PPC_WEAK_FUNC(sub_825281F8);
PPC_FUNC_IMPL(__imp__sub_825281F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82528200;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,6160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252821c
	if (cr6.eq) goto loc_8252821C;
	// stb r29,384(r11)
	PPC_STORE_U8(ctx.r11.u32 + 384, ctx.r29.u8);
loc_8252821C:
	// lbz r11,6152(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6152);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82528300
	if (cr6.lt) goto loc_82528300;
	// beq cr6,0x82528304
	if (cr6.eq) goto loc_82528304;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82528264
	if (cr6.lt) goto loc_82528264;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x8252825c
	if (cr6.lt) goto loc_8252825C;
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82528250
	if (cr6.eq) goto loc_82528250;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,384(r11)
	PPC_STORE_U8(ctx.r11.u32 + 384, ctx.r10.u8);
loc_82528250:
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r29,6152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6152, ctx.r29.u8);
	// b 0x82528458
	goto loc_82528458;
loc_8252825C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// b 0x82528450
	goto loc_82528450;
loc_82528264:
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x825282f4
	if (cr6.lt) goto loc_825282F4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x825282c8
	if (!cr6.gt) goto loc_825282C8;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x825282f4
	if (!cr6.eq) goto loc_825282F4;
	// lbz r11,6170(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6170);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82528294
	if (!cr0.eq) goto loc_82528294;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x825282dc
	goto loc_825282DC;
loc_82528294:
	// lbz r11,6169(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6169);
	// lbz r10,105(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne cr6,0x825282c0
	if (!cr6.eq) goto loc_825282C0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x825282f0
	goto loc_825282F0;
loc_825282C0:
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x825282f0
	goto loc_825282F0;
loc_825282C8:
	// lbz r11,6170(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6170);
	// li r4,2
	ctx.r4.s64 = 2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x825282dc
	if (cr0.eq) goto loc_825282DC;
	// li r4,5
	ctx.r4.s64 = 5;
loc_825282DC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,464(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 464);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_825282F0:
	// bctrl 
	ctx.lr = 0x825282F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_825282F4:
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r29,6170(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6170, ctx.r29.u8);
	// b 0x82528450
	goto loc_82528450;
loc_82528300:
	// stb r29,6170(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6170, ctx.r29.u8);
loc_82528304:
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82528440
	if (cr6.lt) goto loc_82528440;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82528320
	if (!cr6.gt) goto loc_82528320;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// bne cr6,0x82528440
	if (!cr6.eq) goto loc_82528440;
loc_82528320:
	// lbz r10,107(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 107);
	// addi r11,r11,-3
	ctx.r11.s64 = ctx.r11.s64 + -3;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr. r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// rlwinm r30,r9,27,31,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stb r10,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r10.u8);
	// beq 0x82528368
	if (cr0.eq) goto loc_82528368;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82528348
	if (cr6.lt) goto loc_82528348;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82528348:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r3,r9,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// bl 0x825456e0
	ctx.lr = 0x82528360;
	sub_825456E0(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
loc_82528368:
	// lbz r11,6169(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6169);
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x82528388
	if (!cr6.lt) goto loc_82528388;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82528388
	if (!cr0.eq) goto loc_82528388;
	// lbz r10,105(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8252844c
	if (!cr6.eq) goto loc_8252844C;
loc_82528388:
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825283c8
	if (cr6.eq) goto loc_825283C8;
	// lbz r4,105(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r5,r11,84
	ctx.r5.s64 = ctx.r11.s64 + 84;
	// bne cr6,0x825283b8
	if (!cr6.eq) goto loc_825283B8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
loc_825283B8:
	// bl 0x8275f908
	ctx.lr = 0x825283BC;
	sub_8275F908(ctx, base);
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x825283C8;
	sub_8275E8D8(ctx, base);
loc_825283C8:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82528460
	ctx.lr = 0x825283D8;
	sub_82528460(ctx, base);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// beq cr6,0x82528440
	if (cr6.eq) goto loc_82528440;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523420
	ctx.lr = 0x825283F4;
	sub_82523420(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r30,r31,5948
	ctx.r30.s64 = ctx.r31.s64 + 5948;
	// stb r11,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r11.u8);
	// li r29,25
	ctx.r29.s64 = 25;
loc_82528404:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82528424
	if (cr6.eq) goto loc_82528424;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82528424;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82528424:
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// bne 0x82528404
	if (!cr0.eq) goto loc_82528404;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523be8
	ctx.lr = 0x82528438;
	sub_82523BE8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r11,6152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6152, ctx.r11.u8);
loc_82528440:
	// lbz r11,6152(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82528454
	if (!cr0.eq) goto loc_82528454;
loc_8252844C:
	// li r11,255
	ctx.r11.s64 = 255;
loc_82528450:
	// stb r11,6152(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6152, ctx.r11.u8);
loc_82528454:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82528458:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82528460"))) PPC_WEAK_FUNC(sub_82528460);
PPC_FUNC_IMPL(__imp__sub_82528460) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x82528468;
	__savegprlr_14(ctx, base);
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,98(r4)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r4.u32 + 98);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// lhz r11,98(r4)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r4.u32 + 98);
	// mr r17,r4
	ctx.r17.u64 = ctx.r4.u64;
	// lhz r10,100(r4)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r4.u32 + 100);
	// mr r14,r5
	ctx.r14.u64 = ctx.r5.u64;
	// lwz r9,6160(r4)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r4.u32 + 6160);
	// addi r26,r4,98
	ctx.r26.s64 = ctx.r4.s64 + 98;
	// li r18,0
	ctx.r18.s64 = 0;
	// li r15,0
	ctx.r15.s64 = 0;
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// stw r28,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r28.u32);
	// bne cr6,0x825284c8
	if (!cr6.eq) goto loc_825284C8;
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// lhz r10,2(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 2);
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// sth r10,2(r3)
	PPC_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// b 0x825291c0
	goto loc_825291C0;
loc_825284C8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lwz r10,94(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// lis r8,0
	ctx.r8.s64 = 0;
	// addi r7,r11,-5728
	ctx.r7.s64 = ctx.r11.s64 + -5728;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// ori r22,r8,65535
	ctx.r22.u64 = ctx.r8.u64 | 65535;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r16,r11,25788
	ctx.r16.s64 = ctx.r11.s64 + 25788;
	// lhz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, xer);
	// lfs f31,1568(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 1568);
	ctx.f31.f64 = double(temp.f32);
	// beq cr6,0x8252864c
	if (cr6.eq) goto loc_8252864C;
	// lhz r30,82(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82528500:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523930
	ctx.lr = 0x82528508;
	sub_82523930(ctx, base);
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r30,0
	// divw r8,r10,r30
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r30
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r30.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r31,r10,16
	ctx.r31.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x8252864c
	if (cr6.eq) goto loc_8252864C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523930
	ctx.lr = 0x8252854C;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x8252864c
	if (cr6.eq) goto loc_8252864C;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lbz r10,7858(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x82528574
	if (cr6.eq) goto loc_82528574;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// beq cr6,0x82528598
	if (cr6.eq) goto loc_82528598;
loc_82528574:
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82528588
	if (cr6.eq) goto loc_82528588;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// beq cr6,0x82528598
	if (cr6.eq) goto loc_82528598;
loc_82528588:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528500
	if (!cr6.eq) goto loc_82528500;
	// b 0x8252864c
	goto loc_8252864C;
loc_82528598:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x825285ec
	if (cr6.eq) goto loc_825285EC;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8252863c
	if (!cr6.eq) goto loc_8252863C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
	// beq cr6,0x825285cc
	if (cr6.eq) goto loc_825285CC;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
loc_825285CC:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825285e0
	if (!cr0.eq) goto loc_825285E0;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
	// b 0x825285e4
	goto loc_825285E4;
loc_825285E0:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_825285E4:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x8252863c
	goto loc_8252863C;
loc_825285EC:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// twllei r30,0
	// divw r9,r10,r30
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r30,r9
	ctx.r10.u64 = ctx.r30.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r30
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r30.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r30
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r30.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// twllei r30,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_8252863C:
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r28,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r28.u32);
	// bl 0x82529698
	ctx.lr = 0x82528648;
	sub_82529698(ctx, base);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
loc_8252864C:
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252879c
	if (cr6.eq) goto loc_8252879C;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82528668:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528670;
	sub_82523930(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r31,0
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x8252879c
	if (cr6.eq) goto loc_8252879C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x825286B4;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x8252879c
	if (cr6.eq) goto loc_8252879C;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825286e0
	if (cr0.eq) goto loc_825286E0;
	// lbz r11,7858(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x825286e0
	if (!cr0.eq) goto loc_825286E0;
	// bl 0x82529698
	ctx.lr = 0x825286D8;
	sub_82529698(ctx, base);
	// cmpw cr6,r18,r3
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r3.s32, xer);
	// beq cr6,0x825286f0
	if (cr6.eq) goto loc_825286F0;
loc_825286E0:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528668
	if (!cr6.eq) goto loc_82528668;
	// b 0x8252879c
	goto loc_8252879C;
loc_825286F0:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528744
	if (cr6.eq) goto loc_82528744;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82528794
	if (!cr6.eq) goto loc_82528794;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x82528724
	if (cr6.eq) goto loc_82528724;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_82528724:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528738
	if (!cr0.eq) goto loc_82528738;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x8252873c
	goto loc_8252873C;
loc_82528738:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_8252873C:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82528794
	goto loc_82528794;
loc_82528744:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82528794:
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
loc_8252879C:
	// lis r23,-31919
	ctx.r23.s64 = -2091843584;
	// lbz r11,-30610(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + -30610);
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
	// rlwinm r10,r11,3,21,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0x7F8;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// bge cr6,0x82528804
	if (!cr6.lt) goto loc_82528804;
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528824
	if (!cr6.eq) goto loc_82528824;
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528828
	if (cr6.eq) goto loc_82528828;
	// b 0x82528810
	goto loc_82528810;
loc_82528804:
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528818
	if (cr6.eq) goto loc_82528818;
loc_82528810:
	// stw r27,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r27.u32);
	// b 0x82528828
	goto loc_82528828;
loc_82528818:
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528828
	if (cr6.eq) goto loc_82528828;
loc_82528824:
	// stw r28,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r28.u32);
loc_82528828:
	// lhz r10,0(r19)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r19.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x825291c0
	if (!cr6.eq) goto loc_825291C0;
	// lbz r21,6169(r17)
	ctx.r21.u64 = PPC_LOAD_U8(ctx.r17.u32 + 6169);
	// li r20,1
	ctx.r20.s64 = 1;
	// cmplwi cr6,r21,26
	cr6.compare<uint32_t>(ctx.r21.u32, 26, xer);
	// bge cr6,0x82528eb4
	if (!cr6.lt) goto loc_82528EB4;
	// lwz r10,94(r17)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lwz r24,0(r26)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// mr r25,r24
	ctx.r25.u64 = ctx.r24.u64;
	// mr r27,r24
	ctx.r27.u64 = ctx.r24.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
	// lhz r31,80(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
	// stw r24,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r24.u32);
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// stw r24,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// beq cr6,0x825289c0
	if (cr6.eq) goto loc_825289C0;
	// lhz r30,82(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_8252887C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523930
	ctx.lr = 0x82528884;
	sub_82523930(ctx, base);
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r30,0
	// divw r8,r10,r30
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r30
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r30.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r31,r10,16
	ctx.r31.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// sth r31,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r31.u16);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x825289c0
	if (cr6.eq) goto loc_825289C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523930
	ctx.lr = 0x825288C8;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x825289c0
	if (cr6.eq) goto loc_825289C0;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lbz r10,7858(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x825288f0
	if (cr6.eq) goto loc_825288F0;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x82528914
	if (cr6.eq) goto loc_82528914;
loc_825288F0:
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82528904
	if (cr6.eq) goto loc_82528904;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x82528914
	if (cr6.eq) goto loc_82528914;
loc_82528904:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(ctx.r31.u32, ctx.r11.u32, xer);
	// bne cr6,0x8252887c
	if (!cr6.eq) goto loc_8252887C;
	// b 0x825289c0
	goto loc_825289C0;
loc_82528914:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528968
	if (cr6.eq) goto loc_82528968;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x825289b8
	if (!cr6.eq) goto loc_825289B8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
	// beq cr6,0x82528948
	if (cr6.eq) goto loc_82528948;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
loc_82528948:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252895c
	if (!cr0.eq) goto loc_8252895C;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
	// b 0x82528960
	goto loc_82528960;
loc_8252895C:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_82528960:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x825289b8
	goto loc_825289B8;
loc_82528968:
	// addi r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 1;
	// twllei r30,0
	// divw r9,r10,r30
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r30.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r30
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r30.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r30,r9
	ctx.r10.u64 = ctx.r30.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r30
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r30.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r30
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r30.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// twllei r30,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_825289B8:
	// lwz r24,80(r1)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r24,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r24.u32);
loc_825289C0:
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x82528b08
	if (cr6.eq) goto loc_82528B08;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_825289DC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x825289E4;
	sub_82523930(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r31,0
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x82528b08
	if (cr6.eq) goto loc_82528B08;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528A28;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82528b08
	if (cr6.eq) goto loc_82528B08;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82528a4c
	if (cr6.eq) goto loc_82528A4C;
	// lbz r11,7858(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82528a5c
	if (cr6.eq) goto loc_82528A5C;
loc_82528A4C:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x825289dc
	if (!cr6.eq) goto loc_825289DC;
	// b 0x82528b08
	goto loc_82528B08;
loc_82528A5C:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528ab0
	if (cr6.eq) goto loc_82528AB0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82528b00
	if (!cr6.eq) goto loc_82528B00;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x82528a90
	if (cr6.eq) goto loc_82528A90;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_82528A90:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528aa4
	if (!cr0.eq) goto loc_82528AA4;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x82528aa8
	goto loc_82528AA8;
loc_82528AA4:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_82528AA8:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82528b00
	goto loc_82528B00;
loc_82528AB0:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82528B00:
	// lwz r25,80(r1)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
loc_82528B08:
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x82528c50
	if (cr6.eq) goto loc_82528C50;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82528B24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528B2C;
	sub_82523930(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r31,0
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x82528c50
	if (cr6.eq) goto loc_82528C50;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528B70;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82528c50
	if (cr6.eq) goto loc_82528C50;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82528b94
	if (cr6.eq) goto loc_82528B94;
	// lbz r11,7858(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82528ba4
	if (cr6.eq) goto loc_82528BA4;
loc_82528B94:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528b24
	if (!cr6.eq) goto loc_82528B24;
	// b 0x82528c50
	goto loc_82528C50;
loc_82528BA4:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528bf8
	if (cr6.eq) goto loc_82528BF8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82528c48
	if (!cr6.eq) goto loc_82528C48;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x82528bd8
	if (cr6.eq) goto loc_82528BD8;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_82528BD8:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528bec
	if (!cr0.eq) goto loc_82528BEC;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x82528bf0
	goto loc_82528BF0;
loc_82528BEC:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_82528BF0:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82528c48
	goto loc_82528C48;
loc_82528BF8:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82528C48:
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r27.u32);
loc_82528C50:
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x82528d94
	if (cr6.eq) goto loc_82528D94;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82528C6C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528C74;
	sub_82523930(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r31,0
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x82528d94
	if (cr6.eq) goto loc_82528D94;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528CB8;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82528d94
	if (cr6.eq) goto loc_82528D94;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82528cd8
	if (cr0.eq) goto loc_82528CD8;
	// lbz r11,7858(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82528ce8
	if (cr0.eq) goto loc_82528CE8;
loc_82528CD8:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528c6c
	if (!cr6.eq) goto loc_82528C6C;
	// b 0x82528d94
	goto loc_82528D94;
loc_82528CE8:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528d3c
	if (cr6.eq) goto loc_82528D3C;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82528d8c
	if (!cr6.eq) goto loc_82528D8C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x82528d1c
	if (cr6.eq) goto loc_82528D1C;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_82528D1C:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528d30
	if (!cr0.eq) goto loc_82528D30;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x82528d34
	goto loc_82528D34;
loc_82528D30:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_82528D34:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82528d8c
	goto loc_82528D8C;
loc_82528D3C:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82528D8C:
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
loc_82528D94:
	// cmpw cr6,r18,r21
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r21.s32, xer);
	// beq cr6,0x82528e98
	if (cr6.eq) goto loc_82528E98;
	// lhz r11,96(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82528db4
	if (cr6.eq) goto loc_82528DB4;
	// stw r28,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r28.u32);
	// mr r15,r20
	ctx.r15.u64 = ctx.r20.u64;
loc_82528DB4:
	// lbz r11,-30610(r23)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r23.u32 + -30610);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rotlwi r10,r10,5
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 5);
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
	// mulli r10,r11,3
	ctx.r10.s64 = ctx.r11.s64 * 3;
	// stb r11,-30610(r23)
	PPC_STORE_U8(ctx.r23.u32 + -30610, ctx.r11.u8);
	// srawi r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r10.s32 >> 8;
	// addze r10,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r10.s64 = temp.s64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82528e68
	if (cr6.lt) goto loc_82528E68;
	// beq cr6,0x82528e3c
	if (cr6.eq) goto loc_82528E3C;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bge cr6,0x82528e98
	if (!cr6.lt) goto loc_82528E98;
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528e90
	if (!cr6.eq) goto loc_82528E90;
	// lhz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528e28
	if (cr6.eq) goto loc_82528E28;
loc_82528E20:
	// stw r25,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r25.u32);
	// b 0x82528e94
	goto loc_82528E94;
loc_82528E28:
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528e98
	if (cr6.eq) goto loc_82528E98;
loc_82528E34:
	// stw r27,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r27.u32);
	// b 0x82528e94
	goto loc_82528E94;
loc_82528E3C:
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528e34
	if (!cr6.eq) goto loc_82528E34;
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528e90
	if (!cr6.eq) goto loc_82528E90;
	// lhz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528e98
	if (cr6.eq) goto loc_82528E98;
	// b 0x82528e20
	goto loc_82528E20;
loc_82528E68:
	// lhz r10,84(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528e20
	if (!cr6.eq) goto loc_82528E20;
	// lhz r10,88(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 88);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528e34
	if (!cr6.eq) goto loc_82528E34;
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82528e98
	if (cr6.eq) goto loc_82528E98;
loc_82528E90:
	// stw r24,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r24.u32);
loc_82528E94:
	// mr r15,r20
	ctx.r15.u64 = ctx.r20.u64;
loc_82528E98:
	// clrlwi. r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528ea8
	if (!cr0.eq) goto loc_82528EA8;
	// cmpw cr6,r18,r21
	cr6.compare<int32_t>(ctx.r18.s32, ctx.r21.s32, xer);
	// bne cr6,0x82528eb4
	if (!cr6.eq) goto loc_82528EB4;
loc_82528EA8:
	// clrlwi r4,r21,24
	ctx.r4.u64 = ctx.r21.u32 & 0xFF;
	// addi r11,r4,1486
	ctx.r11.s64 = ctx.r4.s64 + 1486;
	// b 0x8252918c
	goto loc_8252918C;
loc_82528EB4:
	// clrlwi. r11,r14,24
	ctx.r11.u64 = ctx.r14.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825291c0
	if (cr0.eq) goto loc_825291C0;
	// lbz r11,6169(r17)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r17.u32 + 6169);
	// cmplwi cr6,r11,26
	cr6.compare<uint32_t>(ctx.r11.u32, 26, xer);
	// bge cr6,0x825291c0
	if (!cr6.lt) goto loc_825291C0;
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lwz r27,0(r26)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r26.u32 + 0);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
	// stw r27,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r27.u32);
	// lhz r30,80(r1)
	ctx.r30.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r10.u32, xer);
	// beq cr6,0x82529038
	if (cr6.eq) goto loc_82529038;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_82528EF4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528EFC;
	sub_82523930(ctx, base);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r9,0(r26)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// twllei r31,0
	// divw r8,r10,r31
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// lbz r29,7858(r3)
	ctx.r29.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r8,r8,r31
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r31.s32);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r30,r10,16
	ctx.r30.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// sth r30,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r30.u16);
	// cmplw cr6,r30,r9
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// beq cr6,0x82529038
	if (cr6.eq) goto loc_82529038;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523930
	ctx.lr = 0x82528F40;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x82529038
	if (cr6.eq) goto loc_82529038;
	// clrlwi r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	// lbz r10,7858(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 7858);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// beq cr6,0x82528f68
	if (cr6.eq) goto loc_82528F68;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// beq cr6,0x82528f8c
	if (cr6.eq) goto loc_82528F8C;
loc_82528F68:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82528f7c
	if (cr6.eq) goto loc_82528F7C;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82528f8c
	if (cr6.eq) goto loc_82528F8C;
loc_82528F7C:
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r11.u32, xer);
	// bne cr6,0x82528ef4
	if (!cr6.eq) goto loc_82528EF4;
	// b 0x82529038
	goto loc_82529038;
loc_82528F8C:
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82528fe0
	if (cr6.eq) goto loc_82528FE0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82529030
	if (!cr6.eq) goto loc_82529030;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x82528fc0
	if (cr6.eq) goto loc_82528FC0;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_82528FC0:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82528fd4
	if (!cr0.eq) goto loc_82528FD4;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x82528fd8
	goto loc_82528FD8;
loc_82528FD4:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_82528FD8:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82529030
	goto loc_82529030;
loc_82528FE0:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82529030:
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r28,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r28.u32);
loc_82529038:
	// lwz r11,94(r17)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r17.u32 + 94);
	// lhz r10,0(r26)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252914c
	if (cr6.eq) goto loc_8252914C;
	// lhz r31,82(r1)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// divw r9,r8,r31
	ctx.r9.s32 = PPCDivide(ctx.r8.s32, ctx.r31.s32);
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r9,r9,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r9.s64;
	// andc r8,r31,r11
	ctx.r8.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// twllei r31,0
	// twlgei r8,-1
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252914c
	if (cr6.eq) goto loc_8252914C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82523930
	ctx.lr = 0x82529094;
	sub_82523930(ctx, base);
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// beq cr6,0x8252914c
	if (cr6.eq) goto loc_8252914C;
	// lwz r11,72(r16)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r16.u32 + 72);
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r10,r11,r10
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// mulli r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 * 3;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x825290f4
	if (cr6.eq) goto loc_825290F4;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82529144
	if (!cr6.eq) goto loc_82529144;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// beq cr6,0x825290d4
	if (cr6.eq) goto loc_825290D4;
	// add r11,r30,r22
	ctx.r11.u64 = ctx.r30.u64 + ctx.r22.u64;
loc_825290D4:
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// clrlwi. r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x825290e8
	if (!cr0.eq) goto loc_825290E8;
	// add r11,r31,r22
	ctx.r11.u64 = ctx.r31.u64 + ctx.r22.u64;
	// b 0x825290ec
	goto loc_825290EC;
loc_825290E8:
	// add r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 + ctx.r22.u64;
loc_825290EC:
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// b 0x82529144
	goto loc_82529144;
loc_825290F4:
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// twllei r31,0
	// divw r9,r10,r31
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r31.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r31.s32);
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r10,r31,r9
	ctx.r10.u64 = ctx.r31.u64 & ~ctx.r9.u64;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// twlgei r10,-1
	// divw r10,r9,r31
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r31.s32);
	// rotlwi r11,r9,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r10,r10,r31
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r31.s32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// twllei r31,0
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// twlgei r11,-1
loc_82529144:
	// lwz r27,80(r1)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// stw r27,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r27.u32);
loc_8252914C:
	// lhz r10,96(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 96);
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82529164
	if (cr6.eq) goto loc_82529164;
	// stw r28,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r28.u32);
	// b 0x82529174
	goto loc_82529174;
loc_82529164:
	// lhz r10,92(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 92);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x82529178
	if (cr6.eq) goto loc_82529178;
	// stw r27,0(r19)
	PPC_STORE_U32(ctx.r19.u32 + 0, ctx.r27.u32);
loc_82529174:
	// mr r15,r20
	ctx.r15.u64 = ctx.r20.u64;
loc_82529178:
	// clrlwi. r11,r15,24
	ctx.r11.u64 = ctx.r15.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x825291c0
	if (cr0.eq) goto loc_825291C0;
	// lbz r4,6169(r17)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r17.u32 + 6169);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
loc_8252918C:
	// stb r4,105(r17)
	PPC_STORE_U8(ctx.r17.u32 + 105, ctx.r4.u8);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r17
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r17.u32);
	// addi r5,r11,84
	ctx.r5.s64 = ctx.r11.s64 + 84;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x825291a8
	if (!cr6.eq) goto loc_825291A8;
	// li r5,0
	ctx.r5.s64 = 0;
loc_825291A8:
	// lwz r3,6160(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 6160);
	// bl 0x8275f908
	ctx.lr = 0x825291B0;
	sub_8275F908(ctx, base);
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r3,6160(r17)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r17.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x825291BC;
	sub_8275E8D8(ctx, base);
	// stb r20,6170(r17)
	PPC_STORE_U8(ctx.r17.u32 + 6170, ctx.r20.u8);
loc_825291C0:
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_825291D0"))) PPC_WEAK_FUNC(sub_825291D0);
PPC_FUNC_IMPL(__imp__sub_825291D0) {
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
	ctx.lr = 0x825291D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825291F0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82529568
	if (cr0.eq) goto loc_82529568;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82525768
	ctx.lr = 0x82529200;
	sub_82525768(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r29,3
	ctx.r29.s64 = 3;
	// stb r29,125(r30)
	PPC_STORE_U8(ctx.r30.u32 + 125, ctx.r29.u8);
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82529220
	if (!cr6.eq) goto loc_82529220;
	// bl 0x8247bf30
	ctx.lr = 0x8252921C;
	sub_8247BF30(ctx, base);
	// b 0x82529224
	goto loc_82529224;
loc_82529220:
	// bl 0x8247bf90
	ctx.lr = 0x82529224;
	sub_8247BF90(ctx, base);
loc_82529224:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-20652(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x828da010
	ctx.lr = 0x82529234;
	sub_828DA010(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x828da0b8
	ctx.lr = 0x82529240;
	sub_828DA0B8(ctx, base);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r28,r10,-14348
	ctx.r28.s64 = ctx.r10.s64 + -14348;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,103(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 103);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82529420
	if (cr6.eq) goto loc_82529420;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x8252948c
	if (cr6.eq) goto loc_8252948C;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x825293a4
	if (cr6.eq) goto loc_825293A4;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x82529328
	if (cr6.eq) goto loc_82529328;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x825292bc
	if (cr6.eq) goto loc_825292BC;
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// bne cr6,0x82529490
	if (!cr6.eq) goto loc_82529490;
	// lbz r10,104(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 104);
	// cmplwi cr6,r10,15
	cr6.compare<uint32_t>(ctx.r10.u32, 15, xer);
	// bne cr6,0x8252929c
	if (!cr6.eq) goto loc_8252929C;
	// stb r31,6217(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6217, ctx.r31.u8);
	// b 0x8252948c
	goto loc_8252948C;
loc_8252929C:
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// li r8,15
	ctx.r8.s64 = 15;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// subfc r9,r8,r9
	xer.ca = ctx.r9.u32 >= ctx.r8.u32;
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// stb r10,103(r30)
	PPC_STORE_U8(ctx.r30.u32 + 103, ctx.r10.u8);
	// b 0x82529490
	goto loc_82529490;
loc_825292BC:
	// lbz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x8252948c
	if (cr6.eq) goto loc_8252948C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r9,8
	ctx.r9.s64 = 8;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// ori r10,r10,71
	ctx.r10.u64 = ctx.r10.u64 | 71;
	// stb r9,103(r30)
	PPC_STORE_U8(ctx.r30.u32 + 103, ctx.r9.u8);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stb r31,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r31.u8);
	// stb r31,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r31.u8);
	// beq cr6,0x82529314
	if (cr6.eq) goto loc_82529314;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82529314;
	sub_821B14C8(ctx, base);
loc_82529314:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x82529490
	goto loc_82529490;
loc_82529328:
	// lbz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x8252948c
	if (cr6.eq) goto loc_8252948C;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// li r9,15
	ctx.r9.s64 = 15;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r31.u8);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r31,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r31.u8);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stb r31,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r31.u8);
	// ori r9,r9,71
	ctx.r9.u64 = ctx.r9.u64 | 71;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r8,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,103(r30)
	PPC_STORE_U8(ctx.r30.u32 + 103, ctx.r11.u8);
	// beq cr6,0x82529390
	if (cr6.eq) goto loc_82529390;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82529390;
	sub_821B14C8(ctx, base);
loc_82529390:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// b 0x82529490
	goto loc_82529490;
loc_825293A4:
	// lbz r11,104(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 104);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x8252948c
	if (cr6.eq) goto loc_8252948C;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// li r9,15
	ctx.r9.s64 = 15;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stfs f0,164(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// subfc r10,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r31,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r31.u8);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r31,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r31.u8);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// stb r31,161(r1)
	PPC_STORE_U8(ctx.r1.u32 + 161, ctx.r31.u8);
	// ori r9,r9,71
	ctx.r9.u64 = ctx.r9.u64 | 71;
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	// stw r8,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// stw r9,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,103(r30)
	PPC_STORE_U8(ctx.r30.u32 + 103, ctx.r11.u8);
	// beq cr6,0x8252940c
	if (cr6.eq) goto loc_8252940C;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x8252940C;
	sub_821B14C8(ctx, base);
loc_8252940C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// b 0x82529490
	goto loc_82529490;
loc_82529420:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r9,-20784(r27)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stb r31,188(r1)
	PPC_STORE_U8(ctx.r1.u32 + 188, ctx.r31.u8);
	// li r11,200
	ctx.r11.s64 = 200;
	// stb r31,192(r1)
	PPC_STORE_U8(ctx.r1.u32 + 192, ctx.r31.u8);
	// ori r7,r7,68
	ctx.r7.u64 = ctx.r7.u64 | 68;
	// stb r31,202(r1)
	PPC_STORE_U8(ctx.r1.u32 + 202, ctx.r31.u8);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r8,-13460
	ctx.r8.s64 = ctx.r8.s64 + -13460;
	// li r10,255
	ctx.r10.s64 = 255;
	// stfs f0,196(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stw r7,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r7.u32);
	// stw r8,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r8.u32);
	// stb r11,200(r1)
	PPC_STORE_U8(ctx.r1.u32 + 200, ctx.r11.u8);
	// stb r11,201(r1)
	PPC_STORE_U8(ctx.r1.u32 + 201, ctx.r11.u8);
	// stb r10,203(r1)
	PPC_STORE_U8(ctx.r1.u32 + 203, ctx.r10.u8);
	// lwz r3,32(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82529480
	if (cr6.eq) goto loc_82529480;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x821b14c8
	ctx.lr = 0x82529480;
	sub_821B14C8(ctx, base);
loc_82529480:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r10,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r10.u32);
loc_8252948C:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82529490:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82529564
	if (cr0.eq) goto loc_82529564;
	// lwz r11,152(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 152);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82529504
	if (cr6.eq) goto loc_82529504;
	// li r3,4
	ctx.r3.s64 = 4;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x827b0b68
	ctx.lr = 0x825294B0;
	sub_827B0B68(ctx, base);
	// cmpw cr6,r29,r3
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r3.s32, xer);
	// beq cr6,0x82529504
	if (cr6.eq) goto loc_82529504;
	// addi r11,r28,-19820
	ctx.r11.s64 = ctx.r28.s64 + -19820;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
loc_825294C0:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r29
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r29.s32, xer);
	// beq cr6,0x825294e8
	if (cr6.eq) goto loc_825294E8;
	// addi r9,r28,-19820
	ctx.r9.s64 = ctx.r28.s64 + -19820;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r9,580
	ctx.r9.s64 = ctx.r9.s64 + 580;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x825294c0
	if (cr6.lt) goto loc_825294C0;
	// li r10,145
	ctx.r10.s64 = 145;
loc_825294E8:
	// cmpwi cr6,r10,145
	cr6.compare<int32_t>(ctx.r10.s32, 145, xer);
	// bge cr6,0x82529504
	if (!cr6.lt) goto loc_82529504;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r28,-19820
	ctx.r10.s64 = ctx.r28.s64 + -19820;
	// li r3,4
	ctx.r3.s64 = 4;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// bl 0x827b0a80
	ctx.lr = 0x82529504;
	sub_827B0A80(ctx, base);
loc_82529504:
	// lbz r11,6168(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6168);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82529530
	if (cr0.eq) goto loc_82529530;
	// li r29,396
	ctx.r29.s64 = 396;
loc_82529514:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwzx r3,r29,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// bl 0x8287c660
	ctx.lr = 0x82529524;
	sub_8287C660(ctx, base);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82529514
	if (cr6.lt) goto loc_82529514;
loc_82529530:
	// lwz r11,6160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82529554
	if (cr6.eq) goto loc_82529554;
	// lwz r10,224(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// addi r3,r11,224
	ctx.r3.s64 = ctx.r11.s64 + 224;
	// lwz r11,20(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529550;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r31,6160(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6160, ctx.r31.u32);
loc_82529554:
	// li r11,12
	ctx.r11.s64 = 12;
	// stb r31,136(r30)
	PPC_STORE_U8(ctx.r30.u32 + 136, ctx.r31.u8);
	// stb r11,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r11.u8);
	// b 0x82529568
	goto loc_82529568;
loc_82529564:
	// stb r29,109(r30)
	PPC_STORE_U8(ctx.r30.u32 + 109, ctx.r29.u8);
loc_82529568:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82529570"))) PPC_WEAK_FUNC(sub_82529570);
PPC_FUNC_IMPL(__imp__sub_82529570) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82529678
	if (cr0.eq) goto loc_82529678;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523118
	ctx.lr = 0x825295A8;
	sub_82523118(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82529678
	if (cr0.eq) goto loc_82529678;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r31,0
	ctx.r31.s64 = 0;
	// ori r9,r9,71
	ctx.r9.u64 = ctx.r9.u64 | 71;
	// lfs f0,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r11,1
	ctx.r11.s64 = 1;
	// stfs f0,148(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r31.u8);
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// stb r11,144(r1)
	PPC_STORE_U8(ctx.r1.u32 + 144, ctx.r11.u8);
	// stb r8,145(r1)
	PPC_STORE_U8(ctx.r1.u32 + 145, ctx.r8.u8);
	// beq cr6,0x82529604
	if (cr6.eq) goto loc_82529604;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x821b14c8
	ctx.lr = 0x82529604;
	sub_821B14C8(ctx, base);
loc_82529604:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r10,r10,67
	ctx.r10.u64 = ctx.r10.u64 | 67;
	// stw r31,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r31.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x8252963c
	if (cr6.eq) goto loc_8252963C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x8252963C;
	sub_821B14C8(ctx, base);
loc_8252963C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// ori r10,r10,23
	ctx.r10.u64 = ctx.r10.u64 | 23;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// beq cr6,0x82529670
	if (cr6.eq) goto loc_82529670;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82529670;
	sub_821B14C8(ctx, base);
loc_82529670:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8252967c
	goto loc_8252967C;
loc_82529678:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252967C:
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

__attribute__((alias("__imp__sub_82529694"))) PPC_WEAK_FUNC(sub_82529694);
PPC_FUNC_IMPL(__imp__sub_82529694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82529698"))) PPC_WEAK_FUNC(sub_82529698);
PPC_FUNC_IMPL(__imp__sub_82529698) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r10,22
	ctx.r10.s64 = 22;
	// lfs f0,7800(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// lis r11,0
	ctx.r11.s64 = 0;
	// lfs f13,7808(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 7808);
	ctx.f13.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_825296B8:
	// lfs f12,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f0.f64));
	// lfs f11,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fctiwz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f12,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f12.u64);
	// lwz r10,-12(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// fctiwz f12,f11
	ctx.f12.s64 = (ctx.f11.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f11.f64));
	// stfd f12,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f12.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// mullw r10,r10,r10
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r10.s32);
	// mullw r8,r8,r8
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r8.s32);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r10.u64);
	// lfd f12,-8(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fsqrts f12,f12
	ctx.f12.f64 = double(float(sqrt(ctx.f12.f64)));
	// fctiwz f12,f12
	ctx.f12.s64 = (ctx.f12.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f12.f64));
	// stfd f12,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f12.u64);
	// lwz r10,-12(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x8252971c
	if (!cr6.lt) goto loc_8252971C;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_8252971C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r3,r3,312
	ctx.r3.s64 = ctx.r3.s64 + 312;
	// bdnz 0x825296b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825296B8;
	// addi r3,r7,1
	ctx.r3.s64 = ctx.r7.s64 + 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82529730"))) PPC_WEAK_FUNC(sub_82529730);
PPC_FUNC_IMPL(__imp__sub_82529730) {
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
	ctx.lr = 0x82529738;
	__savegprlr_28(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8252a740
	ctx.lr = 0x82529744;
	sub_8252A740(ctx, base);
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r3,107(r31)
	PPC_STORE_U8(ctx.r31.u32 + 107, ctx.r3.u8);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r3,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r3.u8);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// beq 0x82529784
	if (cr0.eq) goto loc_82529784;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x82529768
	if (cr6.lt) goto loc_82529768;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82529768:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x825456e0
	ctx.lr = 0x8252977C;
	sub_825456E0(ctx, base);
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// stb r11,105(r31)
	PPC_STORE_U8(ctx.r31.u32 + 105, ctx.r11.u8);
loc_82529784:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529798;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,27
	ctx.r4.s64 = 27;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x825297A4;
	sub_8275E8D8(ctx, base);
	// lbz r4,105(r31)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r31.u32 + 105);
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r5,r11,84
	ctx.r5.s64 = ctx.r11.s64 + 84;
	// bne cr6,0x825297cc
	if (!cr6.eq) goto loc_825297CC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
loc_825297CC:
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275f908
	ctx.lr = 0x825297D4;
	sub_8275F908(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825297E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r29,136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 136, ctx.r29.u8);
	// stb r29,102(r31)
	PPC_STORE_U8(ctx.r31.u32 + 102, ctx.r29.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stb r30,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r30.u8);
	// lbz r11,108(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x82529814
	if (!cr6.eq) goto loc_82529814;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523330
	ctx.lr = 0x82529810;
	sub_82523330(ctx, base);
	// stb r3,108(r31)
	PPC_STORE_U8(ctx.r31.u32 + 108, ctx.r3.u8);
loc_82529814:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r29,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r29.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// ori r9,r9,67
	ctx.r9.u64 = ctx.r9.u64 | 67;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r11.u8);
	// beq cr6,0x82529868
	if (cr6.eq) goto loc_82529868;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x82529868;
	sub_821B14C8(ctx, base);
loc_82529868:
	// lwz r11,-20784(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82529880
	if (cr6.eq) goto loc_82529880;
	// lwz r11,700(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 700);
	// lbz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 84);
	// stb r11,126(r31)
	PPC_STORE_U8(ctx.r31.u32 + 126, ctx.r11.u8);
loc_82529880:
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// beq cr6,0x825298c4
	if (cr6.eq) goto loc_825298C4;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x825298bc
	if (cr6.eq) goto loc_825298BC;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// ble cr6,0x825298d0
	if (!cr6.gt) goto loc_825298D0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bgt cr6,0x825298d0
	if (cr6.gt) goto loc_825298D0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825298B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x825298d0
	goto loc_825298D0;
loc_825298BC:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x825298c8
	goto loc_825298C8;
loc_825298C4:
	// li r4,1
	ctx.r4.s64 = 1;
loc_825298C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82522770
	ctx.lr = 0x825298D0;
	sub_82522770(ctx, base);
loc_825298D0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x825298e8
	if (!cr6.eq) goto loc_825298E8;
	// bl 0x8247bf30
	ctx.lr = 0x825298E4;
	sub_8247BF30(ctx, base);
	// b 0x825298ec
	goto loc_825298EC;
loc_825298E8:
	// bl 0x8247bf90
	ctx.lr = 0x825298EC;
	sub_8247BF90(ctx, base);
loc_825298EC:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20652(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// bl 0x8251b7e8
	ctx.lr = 0x825298F8;
	sub_8251B7E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825240a8
	ctx.lr = 0x82529900;
	sub_825240A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne 0x82529914
	if (!cr0.eq) goto loc_82529914;
	// bl 0x825291d0
	ctx.lr = 0x82529910;
	sub_825291D0(ctx, base);
	// b 0x82529990
	goto loc_82529990;
loc_82529914:
	// bl 0x82524230
	ctx.lr = 0x82529918;
	sub_82524230(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ad00
	ctx.lr = 0x82529920;
	sub_8252AD00(ctx, base);
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82529954
	if (cr6.eq) goto loc_82529954;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82529948
	if (cr6.eq) goto loc_82529948;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8252995c
	if (!cr6.eq) goto loc_8252995C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ab38
	ctx.lr = 0x82529944;
	sub_8252AB38(ctx, base);
	// b 0x8252995c
	goto loc_8252995C;
loc_82529948:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ae08
	ctx.lr = 0x82529950;
	sub_8252AE08(ctx, base);
	// b 0x8252995c
	goto loc_8252995C;
loc_82529954:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252b058
	ctx.lr = 0x8252995C;
	sub_8252B058(ctx, base);
loc_8252995C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523810
	ctx.lr = 0x82529964;
	sub_82523810(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,94(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// bl 0x82523420
	ctx.lr = 0x82529970;
	sub_82523420(ctx, base);
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1024(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1024, ctx.r11.u32);
	// lwz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stw r11,1028(r10)
	PPC_STORE_U32(ctx.r10.u32 + 1028, ctx.r11.u32);
	// bl 0x825239c0
	ctx.lr = 0x82529990;
	sub_825239C0(ctx, base);
loc_82529990:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82529998"))) PPC_WEAK_FUNC(sub_82529998);
PPC_FUNC_IMPL(__imp__sub_82529998) {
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
	ctx.lr = 0x825299A0;
	__savegprlr_29(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,103(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-32688(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -32688);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq cr6,0x825299f4
	if (cr6.eq) goto loc_825299F4;
	// bctrl 
	ctx.lr = 0x825299D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r3,30
	ctx.r10.u64 = ctx.r3.u32 & 0x3;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f0.f64 = double(temp.f32);
	// b 0x82529a18
	goto loc_82529A18;
loc_825299F4:
	// bctrl 
	ctx.lr = 0x825299F8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r3,29
	ctx.r10.u64 = ctx.r3.u32 & 0x7;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lfs f0,1908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	ctx.f0.f64 = double(temp.f32);
loc_82529A18:
	// lwz r9,6160(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// fmuls f0,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f0,324(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 324, temp.u32);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lfs f0,524(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stfs f0,328(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 328, temp.u32);
	// lwz r11,-30680(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82529a48
	if (!cr6.eq) goto loc_82529A48;
	// bl 0x8247bf30
	ctx.lr = 0x82529A44;
	sub_8247BF30(ctx, base);
	// b 0x82529a4c
	goto loc_82529A4C;
loc_82529A48:
	// bl 0x8247bf90
	ctx.lr = 0x82529A4C;
	sub_8247BF90(ctx, base);
loc_82529A4C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// li r30,1
	ctx.r30.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lbz r9,950(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 950);
	// stb r9,389(r10)
	PPC_STORE_U8(ctx.r10.u32 + 389, ctx.r9.u8);
	// lbz r11,945(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 945);
	// lwz r10,6160(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stb r11,390(r10)
	PPC_STORE_U8(ctx.r10.u32 + 390, ctx.r11.u8);
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// stb r30,139(r31)
	PPC_STORE_U8(ctx.r31.u32 + 139, ctx.r30.u8);
	// bgt cr6,0x82529bf8
	if (cr6.gt) goto loc_82529BF8;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-6968
	ctx.r12.s64 = ctx.r12.s64 + -6968;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32173
	ctx.r12.s64 = -2108489728;
	// nop 
	// addi r12,r12,-25940
	ctx.r12.s64 = ctx.r12.s64 + -25940;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82529AAC;
	case 1:
		goto loc_82529ADC;
	case 2:
		goto loc_82529AE8;
	case 3:
		goto loc_82529AF4;
	case 4:
		goto loc_82529B00;
	case 5:
		goto loc_82529BF8;
	case 6:
		goto loc_82529B14;
	case 7:
		goto loc_82529B20;
	case 8:
		goto loc_82529B58;
	case 9:
		goto loc_82529B70;
	case 10:
		goto loc_82529AE8;
	case 11:
		goto loc_82529BEC;
	case 12:
		goto loc_82529BEC;
	case 13:
		goto loc_82529B80;
	case 14:
		goto loc_82529B98;
	default:
		return;
	}
loc_82529AAC:
	// li r11,5
	ctx.r11.s64 = 5;
	// stb r29,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r29.u8);
	// li r10,6
	ctx.r10.s64 = 6;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// stb r11,103(r31)
	PPC_STORE_U8(ctx.r31.u32 + 103, ctx.r11.u8);
	// li r4,20
	ctx.r4.s64 = 20;
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// bl 0x8275e8d8
	ctx.lr = 0x82529ACC;
	sub_8275E8D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r4,94(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// bl 0x82523420
	ctx.lr = 0x82529AD8;
	sub_82523420(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529ADC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252a260
	ctx.lr = 0x82529AE4;
	sub_8252A260(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529AE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252a0e8
	ctx.lr = 0x82529AF0;
	sub_8252A0E8(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529AF4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252a328
	ctx.lr = 0x82529AFC;
	sub_8252A328(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252a8a0
	ctx.lr = 0x82529B08;
	sub_8252A8A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82529d88
	ctx.lr = 0x82529B10;
	sub_82529D88(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B14:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82529c80
	ctx.lr = 0x82529B1C;
	sub_82529C80(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B20:
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x82529B2C;
	sub_8275E8D8(ctx, base);
	// lbz r11,142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82529b44
	if (cr0.eq) goto loc_82529B44;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B44:
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,8
	ctx.r10.s64 = 8;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82529d88
	ctx.lr = 0x82529B60;
	sub_82529D88(ctx, base);
	// stb r30,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r30.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252a980
	ctx.lr = 0x82529B6C;
	sub_8252A980(ctx, base);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82529d88
	ctx.lr = 0x82529B78;
	sub_82529D88(ctx, base);
	// stb r30,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r30.u8);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B80:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529B94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529B98:
	// lwz r11,116(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 116);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r10,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r10.u8);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// blt cr6,0x82529bc0
	if (cr6.lt) goto loc_82529BC0;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// ble cr6,0x82529bc0
	if (!cr6.gt) goto loc_82529BC0;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// li r4,9
	ctx.r4.s64 = 9;
	// beq cr6,0x82529bc4
	if (cr6.eq) goto loc_82529BC4;
loc_82529BC0:
	// li r4,12
	ctx.r4.s64 = 12;
loc_82529BC4:
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x82529BCC;
	sub_8275E8D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ab38
	ctx.lr = 0x82529BD4;
	sub_8252AB38(ctx, base);
	// lbz r11,6217(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6217);
	// stb r29,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r29.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82529bf8
	if (!cr0.eq) goto loc_82529BF8;
	// stb r30,6217(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6217, ctx.r30.u8);
	// b 0x82529bf8
	goto loc_82529BF8;
loc_82529BEC:
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x82529BF8;
	sub_8275E8D8(ctx, base);
loc_82529BF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523be8
	ctx.lr = 0x82529C00;
	sub_82523BE8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// lwz r3,32(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stb r29,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r29.u8);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// beq cr6,0x82529c34
	if (cr6.eq) goto loc_82529C34;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x82529C34;
	sub_821B14C8(ctx, base);
loc_82529C34:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82529C3C"))) PPC_WEAK_FUNC(sub_82529C3C);
PPC_FUNC_IMPL(__imp__sub_82529C3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82529C40"))) PPC_WEAK_FUNC(sub_82529C40);
PPC_FUNC_IMPL(__imp__sub_82529C40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,103(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82529c6c
	if (cr6.eq) goto loc_82529C6C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x82529c6c
	if (!cr6.gt) goto loc_82529C6C;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bgtlr cr6
	if (cr6.gt) return;
loc_82529C6C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,105(r3)
	PPC_STORE_U8(ctx.r3.u32 + 105, ctx.r11.u8);
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82529C7C"))) PPC_WEAK_FUNC(sub_82529C7C);
PPC_FUNC_IMPL(__imp__sub_82529C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82529C80"))) PPC_WEAK_FUNC(sub_82529C80);
PPC_FUNC_IMPL(__imp__sub_82529C80) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8252a980
	ctx.lr = 0x82529C98;
	sub_8252A980(ctx, base);
	// li r4,21
	ctx.r4.s64 = 21;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x82529CA4;
	sub_8275E8D8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,98(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lwz r4,94(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// bl 0x82527868
	ctx.lr = 0x82529CB4;
	sub_82527868(ctx, base);
	// lhz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r10,94(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// subf r10,r10,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// twllei r11,0
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// sth r8,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r8.u16);
	// lwz r10,-30680(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + -30680);
	// twlgei r11,-1
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82529d04
	if (!cr6.eq) goto loc_82529D04;
	// bl 0x8247bf30
	ctx.lr = 0x82529D00;
	sub_8247BF30(ctx, base);
	// b 0x82529d08
	goto loc_82529D08;
loc_82529D04:
	// bl 0x8247bf90
	ctx.lr = 0x82529D08;
	sub_8247BF90(ctx, base);
loc_82529D08:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r4,-20652(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// addi r3,r4,144
	ctx.r3.s64 = ctx.r4.s64 + 144;
	// stw r3,100(r4)
	PPC_STORE_U32(ctx.r4.u32 + 100, ctx.r3.u32);
	// stw r10,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r10.u32);
	// bl 0x828d9588
	ctx.lr = 0x82529D24;
	sub_828D9588(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r4,104
	ctx.r10.s64 = ctx.r4.s64 + 104;
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// stw r11,4(r4)
	PPC_STORE_U32(ctx.r4.u32 + 4, ctx.r11.u32);
	// stw r10,100(r4)
	PPC_STORE_U32(ctx.r4.u32 + 100, ctx.r10.u32);
	// cmplwi cr6,r9,120
	cr6.compare<uint32_t>(ctx.r9.u32, 120, xer);
	// bne cr6,0x82529d4c
	if (!cr6.eq) goto loc_82529D4C;
	// li r11,7
	ctx.r11.s64 = 7;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x82529d6c
	goto loc_82529D6C;
loc_82529D4C:
	// lbz r11,142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82529d64
	if (cr0.eq) goto loc_82529D64;
	// li r11,3
	ctx.r11.s64 = 3;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// b 0x82529d74
	goto loc_82529D74;
loc_82529D64:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,6
	ctx.r10.s64 = 6;
loc_82529D6C:
	// stb r10,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r10.u8);
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
loc_82529D74:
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

__attribute__((alias("__imp__sub_82529D88"))) PPC_WEAK_FUNC(sub_82529D88);
PPC_FUNC_IMPL(__imp__sub_82529D88) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82529D90;
	__savegprlr_27(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r3,6160(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// li r11,3
	ctx.r11.s64 = 3;
	// li r4,2
	ctx.r4.s64 = 2;
	// stb r11,125(r29)
	PPC_STORE_U8(ctx.r29.u32 + 125, ctx.r11.u8);
	// bl 0x8275e8d8
	ctx.lr = 0x82529DAC;
	sub_8275E8D8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20920(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20920);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82529e28
	if (cr6.eq) goto loc_82529E28;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82529DD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,6160(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6160);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r30,r11,400
	ctx.r30.s64 = ctx.r11.s64 + 400;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r4,228(r27)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r27.u32 + 228);
	// bl 0x8273c9e0
	ctx.lr = 0x82529DEC;
	sub_8273C9E0(ctx, base);
	// lwz r11,236(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 236);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// ble cr6,0x82529dfc
	if (!cr6.gt) goto loc_82529DFC;
	// li r11,9
	ctx.r11.s64 = 9;
loc_82529DFC:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 236, ctx.r11.u32);
	// addi r11,r30,408
	ctx.r11.s64 = ctx.r30.s64 + 408;
	// stb r28,240(r30)
	PPC_STORE_U8(ctx.r30.u32 + 240, ctx.r28.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82529E10:
	// stb r31,52(r11)
	PPC_STORE_U8(ctx.r11.u32 + 52, ctx.r31.u8);
	// stwu r31,56(r11)
	ea = 56 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82529e10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82529E10;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,340(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 340, temp.u32);
loc_82529E28:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,22
	ctx.r10.u64 = ctx.r10.u64 | 22;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1558
	ctx.lr = 0x82529E54;
	sub_821B1558(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r9,516
	ctx.r9.s64 = 33816576;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r28,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r28.u8);
	// lis r8,1
	ctx.r8.s64 = 65536;
	// stw r31,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r31.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// stw r31,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r31.u32);
	// lwz r3,32448(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32448);
	// ori r11,r9,2
	ctx.r11.u64 = ctx.r9.u64 | 2;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r31,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r31.u32);
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// ori r9,r8,2
	ctx.r9.u64 = ctx.r8.u64 | 2;
	// ori r11,r7,65469
	ctx.r11.u64 = ctx.r7.u64 | 65469;
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r31,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r31.u32);
	// stw r31,156(r1)
	PPC_STORE_U32(ctx.r1.u32 + 156, ctx.r31.u32);
	// stw r31,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r31.u32);
	// stw r31,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r31.u32);
	// stw r31,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r31.u32);
	// stw r31,172(r1)
	PPC_STORE_U32(ctx.r1.u32 + 172, ctx.r31.u32);
	// stw r31,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r31.u32);
	// stw r31,188(r1)
	PPC_STORE_U32(ctx.r1.u32 + 188, ctx.r31.u32);
	// stw r31,184(r1)
	PPC_STORE_U32(ctx.r1.u32 + 184, ctx.r31.u32);
	// stw r28,180(r1)
	PPC_STORE_U32(ctx.r1.u32 + 180, ctx.r28.u32);
	// stw r9,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// beq cr6,0x82529edc
	if (cr6.eq) goto loc_82529EDC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x82529EDC;
	sub_821B14C8(ctx, base);
loc_82529EDC:
	// li r10,23
	ctx.r10.s64 = 23;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r9,r29,156
	ctx.r9.s64 = ctx.r29.s64 + 156;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82529EEC:
	// stbx r28,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r28.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82529eec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82529EEC;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82529f10
	if (!cr6.eq) goto loc_82529F10;
	// bl 0x8247bf30
	ctx.lr = 0x82529F0C;
	sub_8247BF30(ctx, base);
	// b 0x82529f14
	goto loc_82529F14;
loc_82529F10:
	// bl 0x8247bf90
	ctx.lr = 0x82529F14;
	sub_8247BF90(ctx, base);
loc_82529F14:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r4,-20652(r10)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x82529fe8
	if (cr6.eq) goto loc_82529FE8;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(ctx.r11.s32, 6, xer);
	// beq cr6,0x82529fe8
	if (cr6.eq) goto loc_82529FE8;
	// li r11,22
	ctx.r11.s64 = 22;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f11,6792(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6792);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,6788(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6788);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,6784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6784);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,5184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5184);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,3540(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3540);
	ctx.f7.f64 = double(temp.f32);
	// lfs f12,3508(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3508);
	ctx.f12.f64 = double(temp.f32);
loc_82529F68:
	// lwz r11,100(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 100);
	// lhz r10,94(r29)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r29.u32 + 94);
	// mulli r10,r10,7888
	ctx.r10.s64 = ctx.r10.s64 * 7888;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fabs f6,f0
	ctx.f6.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f6,f12
	cr6.compare(ctx.f6.f64, ctx.f12.f64);
	// ble cr6,0x82529fb8
	if (!cr6.gt) goto loc_82529FB8;
	// fabs f6,f0
	ctx.f6.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f9
	cr6.compare(ctx.f6.f64, ctx.f9.f64);
	// bge cr6,0x82529fb8
	if (!cr6.lt) goto loc_82529FB8;
	// fabs f6,f13
	ctx.f6.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f8
	cr6.compare(ctx.f6.f64, ctx.f8.f64);
	// ble cr6,0x82529fb8
	if (!cr6.gt) goto loc_82529FB8;
	// fabs f6,f13
	ctx.f6.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f7
	cr6.compare(ctx.f6.f64, ctx.f7.f64);
	// blt cr6,0x82529fd8
	if (cr6.lt) goto loc_82529FD8;
loc_82529FB8:
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bgt cr6,0x82529fd0
	if (cr6.gt) goto loc_82529FD0;
	// fabs f0,f13
	ctx.f0.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x82529fd8
	if (!cr6.gt) goto loc_82529FD8;
loc_82529FD0:
	// add r11,r8,r29
	ctx.r11.u64 = ctx.r8.u64 + ctx.r29.u64;
	// stb r31,157(r11)
	PPC_STORE_U8(ctx.r11.u32 + 157, ctx.r31.u8);
loc_82529FD8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,312
	ctx.r9.s64 = ctx.r9.s64 + 312;
	// bdnz 0x82529f68
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82529F68;
	// b 0x8252a0dc
	goto loc_8252A0DC;
loc_82529FE8:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// mr r8,r31
	ctx.r8.u64 = ctx.r31.u64;
	// addi r5,r29,157
	ctx.r5.s64 = ctx.r29.s64 + 157;
	// lfs f11,6792(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6792);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,6788(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6788);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,6784(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 6784);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,5184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5184);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,3508(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 3508);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,2352(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2352);
	ctx.f7.f64 = double(temp.f32);
loc_8252A014:
	// lwz r11,94(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 94);
	// lhz r9,98(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 98);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x8252a0cc
	if (cr6.eq) goto loc_8252A0CC;
	// lhz r7,82(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_8252A030:
	// lwz r11,100(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 100);
	// mulli r9,r10,7888
	ctx.r9.s64 = ctx.r10.s64 * 7888;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fabs f6,f0
	ctx.f6.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f6,f12
	cr6.compare(ctx.f6.f64, ctx.f12.f64);
	// ble cr6,0x8252a07c
	if (!cr6.gt) goto loc_8252A07C;
	// fabs f6,f0
	ctx.f6.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f9
	cr6.compare(ctx.f6.f64, ctx.f9.f64);
	// bge cr6,0x8252a07c
	if (!cr6.lt) goto loc_8252A07C;
	// fabs f6,f13
	ctx.f6.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f8
	cr6.compare(ctx.f6.f64, ctx.f8.f64);
	// ble cr6,0x8252a07c
	if (!cr6.gt) goto loc_8252A07C;
	// fabs f6,f13
	ctx.f6.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f6,f7
	cr6.compare(ctx.f6.f64, ctx.f7.f64);
	// blt cr6,0x8252a098
	if (cr6.lt) goto loc_8252A098;
loc_8252A07C:
	// fabs f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f10
	cr6.compare(ctx.f0.f64, ctx.f10.f64);
	// bgt cr6,0x8252a094
	if (cr6.gt) goto loc_8252A094;
	// fabs f0,f13
	ctx.f0.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// ble cr6,0x8252a098
	if (!cr6.gt) goto loc_8252A098;
loc_8252A094:
	// stbx r31,r5,r6
	PPC_STORE_U8(ctx.r5.u32 + ctx.r6.u32, ctx.r31.u8);
loc_8252A098:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lhz r9,98(r29)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r29.u32 + 98);
	// twllei r7,0
	// divw r3,r10,r7
	ctx.r3.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// rotlwi r11,r10,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// mullw r3,r3,r7
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r7.s32);
	// subf r10,r3,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r3.s64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// andc r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 & ~ctx.r11.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// twlgei r11,-1
	// bne cr6,0x8252a030
	if (!cr6.eq) goto loc_8252A030;
loc_8252A0CC:
	// addi r8,r8,312
	ctx.r8.s64 = ctx.r8.s64 + 312;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpwi cr6,r8,6864
	cr6.compare<int32_t>(ctx.r8.s32, 6864, xer);
	// blt cr6,0x8252a014
	if (cr6.lt) goto loc_8252A014;
loc_8252A0DC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252A0E4"))) PPC_WEAK_FUNC(sub_8252A0E4);
PPC_FUNC_IMPL(__imp__sub_8252A0E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252A0E8"))) PPC_WEAK_FUNC(sub_8252A0E8);
PPC_FUNC_IMPL(__imp__sub_8252A0E8) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82524340
	ctx.lr = 0x8252A10C;
	sub_82524340(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,98(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// addi r30,r31,94
	ctx.r30.s64 = ctx.r31.s64 + 94;
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// sth r10,94(r31)
	PPC_STORE_U16(ctx.r31.u32 + 94, ctx.r10.u16);
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// sth r10,96(r31)
	PPC_STORE_U16(ctx.r31.u32 + 96, ctx.r10.u16);
	// lwz r4,0(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82527868
	ctx.lr = 0x8252A134;
	sub_82527868(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r7,80(r1)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r9,98(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// li r3,180
	ctx.r3.s64 = 180;
	// addi r6,r10,25788
	ctx.r6.s64 = ctx.r10.s64 + 25788;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// subf r10,r9,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r9.s64;
	// twllei r11,0
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + ctx.r11.u64;
	// divw r7,r8,r11
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// lbz r10,122(r6)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r6.u32 + 122);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r11,r8,16
	ctx.r11.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r9,-1
	// add r9,r11,r10
	ctx.r9.u64 = ctx.r11.u64 + ctx.r10.u64;
	// bl 0x82869cf8
	ctx.lr = 0x8252A184;
	sub_82869CF8(ctx, base);
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// bge cr6,0x8252a190
	if (!cr6.lt) goto loc_8252A190;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
loc_8252A190:
	// lhz r9,98(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// lhz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// twllei r11,0
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// clrlwi r11,r9,16
	ctx.r11.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r10,-1
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x8252a1d4
	if (!cr6.gt) goto loc_8252A1D4;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8252A1D4:
	// lwz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// addi r10,r3,480
	ctx.r10.s64 = ctx.r3.s64 + 480;
	// li r9,480
	ctx.r9.s64 = 480;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// divw r9,r10,r9
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// mulli r11,r9,480
	ctx.r11.s64 = ctx.r9.s64 * 480;
	// lhz r9,82(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lhz r8,80(r1)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// clrlwi r8,r11,16
	ctx.r8.u64 = ctx.r11.u32 & 0xFFFF;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// twllei r11,0
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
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
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x82523420
	ctx.lr = 0x8252A238;
	sub_82523420(ctx, base);
	// li r4,26
	ctx.r4.s64 = 26;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x8252A244;
	sub_8275E8D8(ctx, base);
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

__attribute__((alias("__imp__sub_8252A25C"))) PPC_WEAK_FUNC(sub_8252A25C);
PPC_FUNC_IMPL(__imp__sub_8252A25C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252A260"))) PPC_WEAK_FUNC(sub_8252A260);
PPC_FUNC_IMPL(__imp__sub_8252A260) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,18
	ctx.r4.s64 = 18;
	// lwz r3,6160(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x8252A280;
	sub_8275E8D8(ctx, base);
	// li r11,200
	ctx.r11.s64 = 200;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stb r11,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r11.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stb r11,105(r1)
	PPC_STORE_U8(ctx.r1.u32 + 105, ctx.r11.u8);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// ori r11,r11,68
	ctx.r11.u64 = ctx.r11.u64 | 68;
	// li r31,0
	ctx.r31.s64 = 0;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// li r8,255
	ctx.r8.s64 = 255;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r10,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// stb r31,106(r1)
	PPC_STORE_U8(ctx.r1.u32 + 106, ctx.r31.u8);
	// stb r8,107(r1)
	PPC_STORE_U8(ctx.r1.u32 + 107, ctx.r8.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,420(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lfs f0,780(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 780);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r3,32(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252a2fc
	if (cr6.eq) goto loc_8252A2FC;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8252A2F8;
	sub_821B14C8(ctx, base);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_8252A2FC:
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// stb r31,837(r11)
	PPC_STORE_U8(ctx.r11.u32 + 837, ctx.r31.u8);
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// stb r31,836(r11)
	PPC_STORE_U8(ctx.r11.u32 + 836, ctx.r31.u8);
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

__attribute__((alias("__imp__sub_8252A328"))) PPC_WEAK_FUNC(sub_8252A328);
PPC_FUNC_IMPL(__imp__sub_8252A328) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,180
	ctx.r3.s64 = 180;
	// bl 0x82869cf8
	ctx.lr = 0x8252A344;
	sub_82869CF8(ctx, base);
	// lhz r9,98(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// lhz r8,94(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// addi r10,r31,98
	ctx.r10.s64 = ctx.r31.s64 + 98;
	// lhz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// twllei r11,0
	// add r7,r9,r11
	ctx.r7.u64 = ctx.r9.u64 + ctx.r11.u64;
	// divw r6,r7,r11
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r11,r7,16
	ctx.r11.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r9,-1
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r11.u32, xer);
	// ble cr6,0x8252a38c
	if (!cr6.gt) goto loc_8252A38C;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8252A38C:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// lis r6,-31919
	ctx.r6.s64 = -2091843584;
	// addi r9,r3,480
	ctx.r9.s64 = ctx.r3.s64 + 480;
	// li r7,480
	ctx.r7.s64 = 480;
	// divw r7,r9,r7
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r7.s32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mulli r7,r7,480
	ctx.r7.s64 = ctx.r7.s64 * 480;
	// lwz r11,-20784(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + -20784);
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// lbz r6,696(r11)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + 696);
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// subf r9,r9,r7
	ctx.r9.s64 = ctx.r7.s64 - ctx.r9.s64;
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// add r7,r9,r5
	ctx.r7.u64 = ctx.r9.u64 + ctx.r5.u64;
	// twllei r5,0
	// divw r6,r7,r5
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r5.s32);
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r5
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r5.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r4,r7,16
	ctx.r4.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r11,-1
	// bne cr6,0x8252a468
	if (!cr6.eq) goto loc_8252A468;
	// lhz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 96);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// lwz r7,94(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// lhz r6,2(r10)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r10.u32 + 2);
	// twllei r11,0
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// twllei r6,0
	// divw r5,r8,r11
	ctx.r5.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// stw r7,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r5,r11
	ctx.r7.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// divw r7,r8,r6
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r6.s32);
	// rotlwi r11,r8,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r6
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r6.s32);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 & ~ctx.r11.u64;
	// twlgei r9,-1
	// sth r8,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// twlgei r11,-1
loc_8252A468:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523420
	ctx.lr = 0x8252A470;
	sub_82523420(ctx, base);
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r3,6160(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// bl 0x8275e8d8
	ctx.lr = 0x8252A47C;
	sub_8275E8D8(ctx, base);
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

__attribute__((alias("__imp__sub_8252A490"))) PPC_WEAK_FUNC(sub_8252A490);
PPC_FUNC_IMPL(__imp__sub_8252A490) {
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
	// bl 0x82529d88
	ctx.lr = 0x8252A4A8;
	sub_82529D88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8252A4C4"))) PPC_WEAK_FUNC(sub_8252A4C4);
PPC_FUNC_IMPL(__imp__sub_8252A4C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252A4C8"))) PPC_WEAK_FUNC(sub_8252A4C8);
PPC_FUNC_IMPL(__imp__sub_8252A4C8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252a4fc
	if (!cr6.eq) goto loc_8252A4FC;
	// bl 0x8247bf30
	ctx.lr = 0x8252A4F8;
	sub_8247BF30(ctx, base);
	// b 0x8252a500
	goto loc_8252A500;
loc_8252A4FC:
	// bl 0x8247bf90
	ctx.lr = 0x8252A500;
	sub_8247BF90(ctx, base);
loc_8252A500:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20652(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lbz r11,7064(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 7064);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252a520
	if (cr0.eq) goto loc_8252A520;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// bne 0x8252a524
	if (!cr0.eq) goto loc_8252A524;
loc_8252A520:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252A524:
	// stb r11,6180(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6180, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8252A540"))) PPC_WEAK_FUNC(sub_8252A540);
PPC_FUNC_IMPL(__imp__sub_8252A540) {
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
	ctx.lr = 0x8252A548;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// lbz r11,103(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// ori r9,r9,9
	ctx.r9.u64 = ctx.r9.u64 | 9;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// li r8,24
	ctx.r8.s64 = 24;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// stb r28,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r28.u8);
	// stw r28,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r28.u32);
	// stb r30,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r30.u8);
	// stw r30,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r30.u32);
	// stb r30,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r30.u8);
	// stb r30,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r30.u8);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bgt cr6,0x8252a708
	if (cr6.gt) goto loc_8252A708;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-26840
	ctx.r12.s64 = ctx.r12.s64 + -26840;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32173
	ctx.r12.s64 = -2108489728;
	// nop 
	// addi r12,r12,-23084
	ctx.r12.s64 = ctx.r12.s64 + -23084;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8252A5D4;
	case 1:
		goto loc_8252A600;
	case 2:
		goto loc_8252A610;
	case 3:
		goto loc_8252A708;
	case 4:
		goto loc_8252A5F4;
	case 5:
		goto loc_8252A5D4;
	case 6:
		goto loc_8252A5E0;
	case 7:
		goto loc_8252A708;
	case 8:
		goto loc_8252A5F4;
	case 9:
		goto loc_8252A5F4;
	case 10:
		goto loc_8252A708;
	case 11:
		goto loc_8252A708;
	case 12:
		goto loc_8252A708;
	case 13:
		goto loc_8252A5F4;
	case 14:
		goto loc_8252A6C8;
	default:
		return;
	}
loc_8252A5D4:
	// stb r28,6181(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6181, ctx.r28.u8);
loc_8252A5D8:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8252a70c
	goto loc_8252A70C;
loc_8252A5E0:
	// lbz r11,6181(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6181);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bge cr6,0x8252a5d8
	if (!cr6.lt) goto loc_8252A5D8;
	// b 0x8252a5d4
	goto loc_8252A5D4;
loc_8252A5F4:
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// b 0x8252a70c
	goto loc_8252A70C;
loc_8252A600:
	// li r10,2
	ctx.r10.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// b 0x8252a70c
	goto loc_8252A70C;
loc_8252A610:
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
	ctx.lr = 0x8252A630;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// bl 0x8252a800
	ctx.lr = 0x8252A638;
	sub_8252A800(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x8252a648
	if (cr6.lt) goto loc_8252A648;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8252A648:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r9,-20784(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lbz r10,280(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 280);
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// bne cr6,0x8252a698
	if (!cr6.eq) goto loc_8252A698;
	// lhz r10,174(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 174);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x8252a684
	if (!cr6.eq) goto loc_8252A684;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f13,28440(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 28440);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
loc_8252A684:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f13,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x8252a698
	if (!cr6.gt) goto loc_8252A698;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_8252A698:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252a5d4
	if (cr6.eq) goto loc_8252A5D4;
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// rlwinm r11,r10,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// stb r10,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r10.u8);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// b 0x8252a5d4
	goto loc_8252A5D4;
loc_8252A6C8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252a6fc
	if (cr6.eq) goto loc_8252A6FC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,280(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252A6E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,-10
	ctx.r11.s64 = ctx.r3.s64 + -10;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r11.u8);
	// b 0x8252a700
	goto loc_8252A700;
loc_8252A6FC:
	// stb r30,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r30.u8);
loc_8252A700:
	// stb r30,104(r1)
	PPC_STORE_U8(ctx.r1.u32 + 104, ctx.r30.u8);
	// b 0x8252a720
	goto loc_8252A720;
loc_8252A708:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8252A70C:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252A720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8252A720:
	// lbz r11,6180(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 6180);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252a730
	if (cr0.eq) goto loc_8252A730;
	// stb r28,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r28.u8);
loc_8252A730:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825258b8
	ctx.lr = 0x8252A738;
	sub_825258B8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252A740"))) PPC_WEAK_FUNC(sub_8252A740);
PPC_FUNC_IMPL(__imp__sub_8252A740) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lbz r11,103(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 103);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// bgt cr6,0x8252a7a8
	if (cr6.gt) goto loc_8252A7A8;
	// beq cr6,0x8252a780
	if (cr6.eq) goto loc_8252A780;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x8252a7ec
	if (cr6.lt) goto loc_8252A7EC;
	// beq cr6,0x8252a76c
	if (cr6.eq) goto loc_8252A76C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// b 0x8252a800
	sub_8252A800(ctx, base);
	return;
loc_8252A76C:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r3,777(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 777);
	// blr 
	return;
loc_8252A780:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// lbz r10,649(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 649);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x8252a7a0
	if (!cr6.eq) goto loc_8252A7A0;
	// addi r3,r11,650
	ctx.r3.s64 = ctx.r11.s64 + 650;
	// b 0x8273c350
	sub_8273C350(ctx, base);
	return;
loc_8252A7A0:
	// addi r3,r11,651
	ctx.r3.s64 = ctx.r11.s64 + 651;
	// b 0x8273c350
	sub_8273C350(ctx, base);
	return;
loc_8252A7A8:
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bltlr cr6
	if (cr6.lt) return;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x8252a7ec
	if (!cr6.gt) goto loc_8252A7EC;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,224(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 224);
	// addi r11,r11,4284
	ctx.r11.s64 = ctx.r11.s64 + 4284;
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// mulli r10,r10,2284
	ctx.r10.s64 = ctx.r10.s64 * 2284;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,87(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 87);
	// blr 
	return;
loc_8252A7EC:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r3,1841(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1841);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252A7FC"))) PPC_WEAK_FUNC(sub_8252A7FC);
PPC_FUNC_IMPL(__imp__sub_8252A7FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252A800"))) PPC_WEAK_FUNC(sub_8252A800);
PPC_FUNC_IMPL(__imp__sub_8252A800) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r10,112(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 112);
	// cmplwi cr6,r10,23
	cr6.compare<uint32_t>(ctx.r10.u32, 23, xer);
	// blt cr6,0x8252a818
	if (cr6.lt) goto loc_8252A818;
	// li r10,1
	ctx.r10.s64 = 1;
loc_8252A818:
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lbz r9,280(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// cmplwi cr6,r9,6
	cr6.compare<uint32_t>(ctx.r9.u32, 6, xer);
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,-20784(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// lwzx r10,r7,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// lbz r3,128(r10)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r10.u32 + 128);
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r9,556(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 556);
	// addi r10,r11,128
	ctx.r10.s64 = ctx.r11.s64 + 128;
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// rlwinm r11,r9,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// lbz r11,-11056(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + -11056);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lbz r10,0(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 0);
	// xor r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// rlwinm. r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8252a888
	if (!cr0.eq) goto loc_8252A888;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x8252a88c
	if (cr0.eq) goto loc_8252A88C;
loc_8252A888:
	// li r11,1
	ctx.r11.s64 = 1;
loc_8252A88C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// b 0x8273c350
	sub_8273C350(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252A89C"))) PPC_WEAK_FUNC(sub_8252A89C);
PPC_FUNC_IMPL(__imp__sub_8252A89C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252A8A0"))) PPC_WEAK_FUNC(sub_8252A8A0);
PPC_FUNC_IMPL(__imp__sub_8252A8A0) {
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
	// lhz r9,98(r3)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,94(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 94);
	// lhz r11,100(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 100);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// twllei r11,0
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// clrlwi r10,r9,16
	ctx.r10.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// cmplwi cr6,r10,300
	cr6.compare<uint32_t>(ctx.r10.u32, 300, xer);
	// ble cr6,0x8252a968
	if (!cr6.gt) goto loc_8252A968;
	// lwz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 98);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// twllei r11,0
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r9,r10,-300
	ctx.r9.s64 = ctx.r10.s64 + -300;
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
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x82523420
	ctx.lr = 0x8252A934;
	sub_82523420(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252a968
	if (cr6.eq) goto loc_8252A968;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252A954;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8252a968
	if (!cr6.eq) goto loc_8252A968;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ab38
	ctx.lr = 0x8252A968;
	sub_8252AB38(ctx, base);
loc_8252A968:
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

__attribute__((alias("__imp__sub_8252A97C"))) PPC_WEAK_FUNC(sub_8252A97C);
PPC_FUNC_IMPL(__imp__sub_8252A97C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252A980"))) PPC_WEAK_FUNC(sub_8252A980);
PPC_FUNC_IMPL(__imp__sub_8252A980) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8252A988;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252a9a8
	if (!cr6.eq) goto loc_8252A9A8;
	// bl 0x8247bf30
	ctx.lr = 0x8252A9A4;
	sub_8247BF30(ctx, base);
	// b 0x8252a9ac
	goto loc_8252A9AC;
loc_8252A9A8:
	// bl 0x8247bf90
	ctx.lr = 0x8252A9AC;
	sub_8247BF90(ctx, base);
loc_8252A9AC:
	// lhz r10,100(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 100);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r29,94(r30)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r30.u32 + 94);
	// li r8,3
	ctx.r8.s64 = 3;
	// lhz r31,98(r30)
	ctx.r31.u64 = PPC_LOAD_U16(ctx.r30.u32 + 98);
	// twllei r10,0
	// subf r11,r29,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r29.s64;
	// lwz r6,94(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 94);
	// add r5,r11,r31
	ctx.r5.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r7,-20652(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20652);
	// divw r9,r5,r10
	ctx.r9.s32 = PPCDivide(ctx.r5.s32, ctx.r10.s32);
	// rotlwi r11,r5,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// lhz r6,82(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// mullw r9,r9,r10
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// addi r4,r11,-1
	ctx.r4.s64 = ctx.r11.s64 + -1;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// andc r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r4.u64;
	// subf r6,r9,r5
	ctx.r6.s64 = ctx.r5.s64 - ctx.r9.s64;
	// divw r9,r11,r8
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r8.s32);
	// twlgei r10,-1
	// clrlwi r10,r6,16
	ctx.r10.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplwi cr6,r9,180
	cr6.compare<uint32_t>(ctx.r9.u32, 180, xer);
	// bge cr6,0x8252aa10
	if (!cr6.lt) goto loc_8252AA10;
	// li r9,180
	ctx.r9.s64 = 180;
loc_8252AA10:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x8252aa50
	if (!cr6.gt) goto loc_8252AA50;
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r8,r9,r10
	ctx.r8.s64 = ctx.r10.s64 - ctx.r9.s64;
	// twllei r11,0
	// add r10,r8,r6
	ctx.r10.u64 = ctx.r8.u64 + ctx.r6.u64;
	// clrlwi r8,r10,16
	ctx.r8.u64 = ctx.r10.u32 & 0xFFFF;
	// divw r6,r8,r11
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// b 0x8252aa54
	goto loc_8252AA54;
loc_8252AA50:
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
loc_8252AA54:
	// mulli r10,r9,3
	ctx.r10.s64 = ctx.r9.s64 * 3;
	// rlwinm. r5,r10,30,2,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// li r6,0
	ctx.r6.s64 = 0;
	// beq 0x8252aae0
	if (cr0.eq) goto loc_8252AAE0;
	// lwz r10,100(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// lwz r3,8(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11196(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
loc_8252AA74:
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// mulli r8,r10,7888
	ctx.r8.s64 = ctx.r10.s64 * 7888;
	// add r7,r8,r3
	ctx.r7.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r8,7858(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 7858);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// beq cr6,0x8252aae0
	if (cr6.eq) goto loc_8252AAE0;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// beq cr6,0x8252aae0
	if (cr6.eq) goto loc_8252AAE0;
	// lfs f13,7808(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 7808);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x8252aae0
	if (cr6.lt) goto loc_8252AAE0;
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r31.u32, xer);
	// beq cr6,0x8252aae0
	if (cr6.eq) goto loc_8252AAE0;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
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
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// twllei r11,0
	// clrlwi r4,r8,16
	ctx.r4.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r10,-1
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// blt cr6,0x8252aa74
	if (cr6.lt) goto loc_8252AA74;
loc_8252AAE0:
	// rlwinm. r7,r9,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq 0x8252ab24
	if (cr0.eq) goto loc_8252AB24;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r9,r10,65535
	ctx.r9.u64 = ctx.r10.u64 | 65535;
loc_8252AAF4:
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// beq cr6,0x8252ab24
	if (cr6.eq) goto loc_8252AB24;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8252ab10
	if (!cr6.eq) goto loc_8252AB10;
	// add r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 + ctx.r9.u64;
	// b 0x8252ab14
	goto loc_8252AB14;
loc_8252AB10:
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
loc_8252AB14:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// clrlwi r4,r10,16
	ctx.r4.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x8252aaf4
	if (cr6.lt) goto loc_8252AAF4;
loc_8252AB24:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82523420
	ctx.lr = 0x8252AB2C;
	sub_82523420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252AB34"))) PPC_WEAK_FUNC(sub_8252AB34);
PPC_FUNC_IMPL(__imp__sub_8252AB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252AB38"))) PPC_WEAK_FUNC(sub_8252AB38);
PPC_FUNC_IMPL(__imp__sub_8252AB38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8252AB40;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252ab60
	if (!cr6.eq) goto loc_8252AB60;
	// bl 0x8247bf30
	ctx.lr = 0x8252AB5C;
	sub_8247BF30(ctx, base);
	// b 0x8252ab64
	goto loc_8252AB64;
loc_8252AB60:
	// bl 0x8247bf90
	ctx.lr = 0x8252AB64;
	sub_8247BF90(ctx, base);
loc_8252AB64:
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r29,94(r31)
	ctx.r29.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// li r8,3
	ctx.r8.s64 = 3;
	// lhz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// lwz r6,94(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// subf r10,r29,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r29.s64;
	// twllei r11,0
	// lwz r7,-20652(r9)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20652);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// divw r6,r9,r11
	ctx.r6.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// lhz r5,82(r1)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// addi r4,r10,-1
	ctx.r4.s64 = ctx.r10.s64 + -1;
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// andc r5,r11,r4
	ctx.r5.u64 = ctx.r11.u64 & ~ctx.r4.u64;
	// subf r9,r6,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r6.s64;
	// divw r11,r10,r8
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// twlgei r5,-1
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// cmplwi cr6,r11,180
	cr6.compare<uint32_t>(ctx.r11.u32, 180, xer);
	// bge cr6,0x8252abcc
	if (!cr6.lt) goto loc_8252ABCC;
	// li r11,180
	ctx.r11.s64 = 180;
loc_8252ABCC:
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// ble cr6,0x8252ac08
	if (!cr6.gt) goto loc_8252AC08;
	// subf r8,r11,r9
	ctx.r8.s64 = ctx.r9.s64 - ctx.r11.s64;
	// twllei r10,0
	// add r9,r8,r6
	ctx.r9.u64 = ctx.r8.u64 + ctx.r6.u64;
	// clrlwi r8,r9,16
	ctx.r8.u64 = ctx.r9.u32 & 0xFFFF;
	// divw r6,r8,r10
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r6,r6,r10
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r10.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// andc r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// clrlwi r6,r8,16
	ctx.r6.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r9,-1
loc_8252AC08:
	// mulli r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 * 3;
	// rlwinm. r4,r9,30,2,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// beq 0x8252ac98
	if (cr0.eq) goto loc_8252AC98;
	// lwz r9,100(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// lwz r3,8(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f0,11196(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
loc_8252AC28:
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// mulli r8,r9,7888
	ctx.r8.s64 = ctx.r9.s64 * 7888;
	// add r7,r8,r3
	ctx.r7.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lbz r8,7858(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 7858);
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// beq cr6,0x8252ac98
	if (cr6.eq) goto loc_8252AC98;
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// beq cr6,0x8252ac98
	if (cr6.eq) goto loc_8252AC98;
	// lfs f13,7808(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 7808);
	ctx.f13.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x8252ac98
	if (cr6.lt) goto loc_8252AC98;
	// lhz r8,98(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x8252ac98
	if (cr6.eq) goto loc_8252AC98;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// divw r7,r8,r10
	ctx.r7.s32 = PPCDivide(ctx.r8.s32, ctx.r10.s32);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r10
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r10.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r7.s64;
	// andc r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 & ~ctx.r9.u64;
	// twllei r10,0
	// clrlwi r6,r8,16
	ctx.r6.u64 = ctx.r8.u32 & 0xFFFF;
	// twlgei r9,-1
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// blt cr6,0x8252ac28
	if (cr6.lt) goto loc_8252AC28;
loc_8252AC98:
	// rlwinm. r7,r11,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// li r8,0
	ctx.r8.s64 = 0;
	// beq 0x8252acdc
	if (cr0.eq) goto loc_8252ACDC;
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r9,r11,65535
	ctx.r9.u64 = ctx.r11.u64 | 65535;
loc_8252ACAC:
	// clrlwi r11,r6,16
	ctx.r11.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x8252acdc
	if (cr6.eq) goto loc_8252ACDC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8252acc8
	if (!cr6.eq) goto loc_8252ACC8;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x8252accc
	goto loc_8252ACCC;
loc_8252ACC8:
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_8252ACCC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// clrlwi r6,r11,16
	ctx.r6.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// blt cr6,0x8252acac
	if (cr6.lt) goto loc_8252ACAC;
loc_8252ACDC:
	// sth r29,128(r31)
	PPC_STORE_U16(ctx.r31.u32 + 128, ctx.r29.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,94(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 94);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r4,80(r1)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// bl 0x82523420
	ctx.lr = 0x8252ACF4;
	sub_82523420(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252ACFC"))) PPC_WEAK_FUNC(sub_8252ACFC);
PPC_FUNC_IMPL(__imp__sub_8252ACFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252AD00"))) PPC_WEAK_FUNC(sub_8252AD00);
PPC_FUNC_IMPL(__imp__sub_8252AD00) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252ad2c
	if (!cr6.eq) goto loc_8252AD2C;
	// bl 0x8247bf30
	ctx.lr = 0x8252AD28;
	sub_8247BF30(ctx, base);
	// b 0x8252ad30
	goto loc_8252AD30;
loc_8252AD2C:
	// bl 0x8247bf90
	ctx.lr = 0x8252AD30;
	sub_8247BF90(ctx, base);
loc_8252AD30:
	// lwz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lhz r9,94(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r8,r8,25788
	ctx.r8.s64 = ctx.r8.s64 + 25788;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// lwz r10,-20652(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20652);
	// lhz r6,80(r1)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r6,r9,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r9.s64;
	// lwz r7,4(r10)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + ctx.r11.u64;
	// twllei r11,0
	// lwz r8,68(r8)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + 68);
	// addi r7,r7,2
	ctx.r7.s64 = ctx.r7.s64 + 2;
	// divw r5,r6,r11
	ctx.r5.s32 = PPCDivide(ctx.r6.s32, ctx.r11.s32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r5,r5,r11
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r11.s32);
	// lwzx r7,r7,r10
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// rotlwi r10,r6,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// subf r6,r5,r6
	ctx.r6.s64 = ctx.r6.s64 - ctx.r5.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// subf r11,r6,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r6.s64;
	// twlgei r10,-1
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x8252adf4
	if (!cr6.lt) goto loc_8252ADF4;
	// subf r10,r11,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r11.s64;
	// lhz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 96);
	// li r8,480
	ctx.r8.s64 = 480;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// twllei r11,0
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// divw r7,r9,r11
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// divw r10,r9,r8
	ctx.r10.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// twlgei r11,-1
	// mulli r11,r10,480
	ctx.r11.s64 = ctx.r10.s64 * 480;
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x82524560
	ctx.lr = 0x8252ADF4;
	sub_82524560(ctx, base);
loc_8252ADF4:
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

__attribute__((alias("__imp__sub_8252AE08"))) PPC_WEAK_FUNC(sub_8252AE08);
PPC_FUNC_IMPL(__imp__sub_8252AE08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8252AE10;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252ae30
	if (!cr6.eq) goto loc_8252AE30;
	// bl 0x8247bf30
	ctx.lr = 0x8252AE2C;
	sub_8247BF30(ctx, base);
	// b 0x8252ae34
	goto loc_8252AE34;
loc_8252AE30:
	// bl 0x8247bf90
	ctx.lr = 0x8252AE34;
	sub_8247BF90(ctx, base);
loc_8252AE34:
	// lhz r8,100(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 100);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lhz r5,94(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lhz r4,98(r31)
	ctx.r4.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// lis r7,-31919
	ctx.r7.s64 = -2091843584;
	// subf r9,r5,r8
	ctx.r9.s64 = ctx.r8.s64 - ctx.r5.s64;
	// lwz r6,98(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 98);
	// addi r3,r10,-5728
	ctx.r3.s64 = ctx.r10.s64 + -5728;
	// add r28,r9,r4
	ctx.r28.u64 = ctx.r9.u64 + ctx.r4.u64;
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lbz r11,107(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 107);
	// divw r29,r28,r8
	ctx.r29.s32 = PPCDivide(ctx.r28.s32, ctx.r8.s32);
	// lwz r7,-20652(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + -20652);
	// rotlwi r9,r28,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r28.u32, 1);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// mullw r6,r29,r8
	ctx.r6.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r8.s32);
	// lfs f12,5688(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 5688);
	ctx.f12.f64 = double(temp.f32);
	// lwz r29,420(r10)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// stw r30,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r30.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r6,r6,r28
	ctx.r6.s64 = ctx.r28.s64 - ctx.r6.s64;
	// andc r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r9.u64;
	// twllei r8,0
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// clrlwi r28,r6,16
	ctx.r28.u64 = ctx.r6.u32 & 0xFFFF;
	// twlgei r9,-1
	// blt cr6,0x8252aeac
	if (cr6.lt) goto loc_8252AEAC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_8252AEAC:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252aecc
	if (cr6.eq) goto loc_8252AECC;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x825456e0
	ctx.lr = 0x8252AECC;
	sub_825456E0(ctx, base);
loc_8252AECC:
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x8252af98
	if (cr6.eq) goto loc_8252AF98;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lbz r27,696(r29)
	ctx.r27.u64 = PPC_LOAD_U8(ctx.r29.u32 + 696);
	// lis r9,0
	ctx.r9.s64 = 0;
	// lhz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// ori r6,r9,65535
	ctx.r6.u64 = ctx.r9.u64 | 65535;
	// lfs f11,124(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,116(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 116);
	ctx.f10.f64 = double(temp.f32);
loc_8252AEF8:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// bne cr6,0x8252af28
	if (!cr6.eq) goto loc_8252AF28;
	// lwz r10,100(r7)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// mulli r8,r3,312
	ctx.r8.s64 = ctx.r3.s64 * 312;
	// lwz r9,8(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// mulli r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 * 7888;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,8(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8252af44
	goto loc_8252AF44;
loc_8252AF28:
	// lwz r9,100(r7)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r7.u32 + 100);
	// mulli r10,r11,7888
	ctx.r10.s64 = ctx.r11.s64 * 7888;
	// lwz r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 8);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r9,r10,7800
	ctx.r9.s64 = ctx.r10.s64 + 7800;
	// lfs f0,7800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f13.f64 = double(temp.f32);
loc_8252AF44:
	// fsubs f0,f0,f10
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f10.f64));
	// fsubs f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f0,f13,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f0.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x8252af6c
	if (!cr6.lt) goto loc_8252AF6C;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f12,f0
	ctx.f12.f64 = ctx.f0.f64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_8252AF6C:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8252af98
	if (cr6.eq) goto loc_8252AF98;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8252af84
	if (!cr6.eq) goto loc_8252AF84;
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
loc_8252AF84:
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r28.u32, xer);
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// blt cr6,0x8252aef8
	if (cr6.lt) goto loc_8252AEF8;
loc_8252AF98:
	// lhz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x8252b050
	if (cr6.eq) goto loc_8252B050;
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// sth r11,834(r29)
	PPC_STORE_U16(ctx.r29.u32 + 834, ctx.r11.u16);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// lhz r10,94(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 94);
	// addi r7,r8,25788
	ctx.r7.s64 = ctx.r8.s64 + 25788;
	// subf r8,r10,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r7,32(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 32);
	// mulli r7,r7,7
	ctx.r7.s64 = ctx.r7.s64 * 7;
	// divw r6,r8,r11
	ctx.r6.s32 = PPCDivide(ctx.r8.s32, ctx.r11.s32);
	// rotlwi r10,r8,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r5,r10,-1
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// srawi r10,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 2;
	// subf r8,r6,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r6.s64;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// andc r7,r11,r5
	ctx.r7.u64 = ctx.r11.u64 & ~ctx.r5.u64;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// twllei r11,0
	// twlgei r7,-1
	// cmpw cr6,r8,r10
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r10.s32, xer);
	// blt cr6,0x8252b050
	if (cr6.lt) goto loc_8252B050;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// li r8,480
	ctx.r8.s64 = 480;
	// twllei r11,0
	// divw r8,r10,r8
	ctx.r8.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mulli r8,r8,480
	ctx.r8.s64 = ctx.r8.s64 * 480;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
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
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x82524560
	ctx.lr = 0x8252B050;
	sub_82524560(ctx, base);
loc_8252B050:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252B058"))) PPC_WEAK_FUNC(sub_8252B058);
PPC_FUNC_IMPL(__imp__sub_8252B058) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8252B060;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252b080
	if (!cr6.eq) goto loc_8252B080;
	// bl 0x8247bf30
	ctx.lr = 0x8252B07C;
	sub_8247BF30(ctx, base);
	// b 0x8252b084
	goto loc_8252B084;
loc_8252B080:
	// bl 0x8247bf90
	ctx.lr = 0x8252B084;
	sub_8247BF90(ctx, base);
loc_8252B084:
	// lhz r8,100(r28)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r28.u32 + 100);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lhz r5,94(r28)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r28.u32 + 94);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lhz r3,98(r28)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r28.u32 + 98);
	// addi r7,r11,-5728
	ctx.r7.s64 = ctx.r11.s64 + -5728;
	// subf r10,r5,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r5.s64;
	// lwz r6,98(r28)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r28.u32 + 98);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// add r30,r10,r3
	ctx.r30.u64 = ctx.r10.u64 + ctx.r3.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// lwz r9,-20652(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20652);
	// divw r29,r30,r8
	ctx.r29.s32 = PPCDivide(ctx.r30.s32, ctx.r8.s32);
	// lfs f13,5688(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 5688);
	ctx.f13.f64 = double(temp.f32);
	// rotlwi r10,r30,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r30.u32, 1);
	// stw r6,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
	// mullw r29,r29,r8
	ctx.r29.s64 = int64_t(ctx.r29.s32) * int64_t(ctx.r8.s32);
	// stw r6,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// lwz r7,-20784(r31)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r6,r29,r30
	ctx.r6.s64 = ctx.r30.s64 - ctx.r29.s64;
	// andc r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r10.u64;
	// addi r11,r28,98
	ctx.r11.s64 = ctx.r28.s64 + 98;
	// twllei r8,0
	// clrlwi. r4,r6,16
	ctx.r4.u64 = ctx.r6.u32 & 0xFFFF;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// twlgei r10,-1
	// beq 0x8252b184
	if (cr0.eq) goto loc_8252B184;
	// lwz r10,100(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 100);
	// lwz r6,420(r7)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r7.u32 + 420);
	// lwz r30,8(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 8);
	// lis r10,0
	ctx.r10.s64 = 0;
	// lfs f12,872(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 872);
	ctx.f12.f64 = double(temp.f32);
	// ori r31,r10,65535
	ctx.r31.u64 = ctx.r10.u64 | 65535;
loc_8252B10C:
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// lfs f0,868(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 868);
	ctx.f0.f64 = double(temp.f32);
	// mulli r10,r9,7888
	ctx.r10.s64 = ctx.r9.s64 * 7888;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + ctx.r30.u64;
	// addi r8,r10,7800
	ctx.r8.s64 = ctx.r10.s64 + 7800;
	// lfs f11,7800(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7800);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 - ctx.f0.f64));
	// lfs f11,7808(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 7808);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f0,f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// fmadds f0,f11,f11,f0
	ctx.f0.f64 = double(float(ctx.f11.f64 * ctx.f11.f64 + ctx.f0.f64));
	// fsqrts f0,f0
	ctx.f0.f64 = double(float(sqrt(ctx.f0.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8252b150
	if (!cr6.lt) goto loc_8252B150;
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_8252B150:
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x8252b184
	if (cr6.eq) goto loc_8252B184;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x8252b174
	if (!cr6.eq) goto loc_8252B174;
	// lhz r10,82(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// b 0x8252b178
	goto loc_8252B178;
loc_8252B174:
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + ctx.r31.u64;
loc_8252B178:
	// sth r10,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// cmplw cr6,r29,r4
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r4.u32, xer);
	// blt cr6,0x8252b10c
	if (cr6.lt) goto loc_8252B10C;
loc_8252B184:
	// lhz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 84);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r3
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r3.u32, xer);
	// beq cr6,0x8252b304
	if (cr6.eq) goto loc_8252B304;
	// lwz r7,420(r7)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r7.u32 + 420);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r6,r10,25788
	ctx.r6.s64 = ctx.r10.s64 + 25788;
	// sth r9,834(r7)
	PPC_STORE_U16(ctx.r7.u32 + 834, ctx.r9.u16);
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lbz r7,32(r6)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r6.u32 + 32);
	// lhz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// twllei r9,0
	// divw r3,r4,r9
	ctx.r3.s32 = PPCDivide(ctx.r4.s32, ctx.r9.s32);
	// rotlwi r5,r4,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r4.u32, 1);
	// mullw r3,r3,r9
	ctx.r3.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r9.s32);
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// subf r4,r3,r4
	ctx.r4.s64 = ctx.r4.s64 - ctx.r3.s64;
	// andc r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 & ~ctx.r5.u64;
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// twlgei r9,-1
	// cmplw cr6,r5,r7
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r7.u32, xer);
	// blt cr6,0x8252b270
	if (cr6.lt) goto loc_8252B270;
	// rotlwi r9,r10,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lhz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// divw r5,r10,r7
	ctx.r5.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// andc r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r9.u64;
	// twllei r7,0
	// mullw r7,r5,r7
	ctx.r7.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// subf r10,r7,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r7.s64;
	// twlgei r9,-1
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// lhz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 0);
	// lhz r7,2(r11)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// twllei r7,0
	// add r5,r9,r8
	ctx.r5.u64 = ctx.r9.u64 + ctx.r8.u64;
	// twllei r7,0
	// divw r4,r5,r7
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r7.s32);
	// rotlwi r9,r5,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// mullw r4,r4,r7
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r7.s32);
	// subf r5,r4,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r4.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// clrlwi r5,r5,16
	ctx.r5.u64 = ctx.r5.u32 & 0xFFFF;
	// andc r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r9.u64;
	// divw r4,r5,r7
	ctx.r4.s32 = PPCDivide(ctx.r5.s32, ctx.r7.s32);
	// rotlwi r10,r5,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r5.u32, 1);
	// mullw r4,r4,r7
	ctx.r4.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r7.s32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r5,r4,r5
	ctx.r5.s64 = ctx.r5.s64 - ctx.r4.s64;
	// andc r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 & ~ctx.r10.u64;
	// sth r5,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r5.u16);
	// twlgei r9,-1
	// lbz r7,32(r6)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r6.u32 + 32);
	// twlgei r10,-1
loc_8252B270:
	// lhz r11,86(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// rlwinm r10,r7,1,23,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1FE;
	// lhz r9,94(r28)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r28.u32 + 94);
	// li r7,3
	ctx.r7.s64 = 3;
	// twllei r11,0
	// subf r9,r9,r11
	ctx.r9.s64 = ctx.r11.s64 - ctx.r9.s64;
	// divw r10,r10,r7
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r7.s32);
	// add r7,r9,r8
	ctx.r7.u64 = ctx.r9.u64 + ctx.r8.u64;
	// divw r6,r7,r11
	ctx.r6.s32 = PPCDivide(ctx.r7.s32, ctx.r11.s32);
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r11
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r11.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r6,r7
	ctx.r7.s64 = ctx.r7.s64 - ctx.r6.s64;
	// andc r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 & ~ctx.r9.u64;
	// clrlwi r7,r7,16
	ctx.r7.u64 = ctx.r7.u32 & 0xFFFF;
	// twlgei r9,-1
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, xer);
	// blt cr6,0x8252b304
	if (cr6.lt) goto loc_8252B304;
	// addi r10,r10,480
	ctx.r10.s64 = ctx.r10.s64 + 480;
	// li r9,480
	ctx.r9.s64 = 480;
	// twllei r11,0
	// divw r9,r10,r9
	ctx.r9.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mulli r9,r9,480
	ctx.r9.s64 = ctx.r9.s64 * 480;
	// subf r10,r9,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r9.s64;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// add r9,r10,r8
	ctx.r9.u64 = ctx.r10.u64 + ctx.r8.u64;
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
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// twlgei r11,-1
	// bl 0x82524560
	ctx.lr = 0x8252B304;
	sub_82524560(ctx, base);
loc_8252B304:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252B30C"))) PPC_WEAK_FUNC(sub_8252B30C);
PPC_FUNC_IMPL(__imp__sub_8252B30C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252B310"))) PPC_WEAK_FUNC(sub_8252B310);
PPC_FUNC_IMPL(__imp__sub_8252B310) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8252B318;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,6164(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6164);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252b338
	if (cr6.eq) goto loc_8252B338;
loc_8252B330:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252b3d8
	goto loc_8252B3D8;
loc_8252B338:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82524fc0
	ctx.lr = 0x8252B340;
	sub_82524FC0(ctx, base);
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b398
	if (cr0.eq) goto loc_8252B398;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// beq cr6,0x8252b398
	if (cr6.eq) goto loc_8252B398;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(ctx.r11.s32, 7, xer);
	// ble cr6,0x8252b388
	if (!cr6.gt) goto loc_8252B388;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// ble cr6,0x8252b398
	if (!cr6.gt) goto loc_8252B398;
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// beq cr6,0x8252b398
	if (cr6.eq) goto loc_8252B398;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// bne cr6,0x8252b388
	if (!cr6.eq) goto loc_8252B388;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525660
	ctx.lr = 0x8252B37C;
	sub_82525660(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825246a8
	ctx.lr = 0x8252B384;
	sub_825246A8(ctx, base);
	// b 0x8252b3ac
	goto loc_8252B3AC;
loc_8252B388:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825248c8
	ctx.lr = 0x8252B390;
	sub_825248C8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8252b3a4
	goto loc_8252B3A4;
loc_8252B398:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825246a8
	ctx.lr = 0x8252B3A0;
	sub_825246A8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_8252B3A4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82525080
	ctx.lr = 0x8252B3AC;
	sub_82525080(ctx, base);
loc_8252B3AC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252b3e0
	ctx.lr = 0x8252B3B4;
	sub_8252B3E0(ctx, base);
	// lwz r11,6164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6164);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8252b330
	if (!cr6.eq) goto loc_8252B330;
	// clrlwi. r11,r29,24
	ctx.r11.u64 = ctx.r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b3d4
	if (cr0.eq) goto loc_8252B3D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82523be8
	ctx.lr = 0x8252B3D4;
	sub_82523BE8(ctx, base);
loc_8252B3D4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8252B3D8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252B3E0"))) PPC_WEAK_FUNC(sub_8252B3E0);
PPC_FUNC_IMPL(__imp__sub_8252B3E0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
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
	ctx.lr = 0x8252B410;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b420
	if (cr0.eq) goto loc_8252B420;
loc_8252B418:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252b57c
	goto loc_8252B57C;
loc_8252B420:
	// lwz r11,6164(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6164);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8252b418
	if (!cr6.eq) goto loc_8252B418;
	// lbz r11,103(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 103);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x8252b538
	if (cr6.gt) goto loc_8252B538;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15184
	ctx.r12.s64 = ctx.r12.s64 + -15184;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32173
	ctx.r12.s64 = -2108489728;
	// nop 
	// addi r12,r12,-19356
	ctx.r12.s64 = ctx.r12.s64 + -19356;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_8252B464;
	case 1:
		goto loc_8252B470;
	case 2:
		goto loc_8252B47C;
	case 3:
		goto loc_8252B538;
	case 4:
		goto loc_8252B490;
	case 5:
		goto loc_8252B49C;
	case 6:
		goto loc_8252B4A8;
	case 7:
		goto loc_8252B538;
	case 8:
		goto loc_8252B538;
	case 9:
		goto loc_8252B470;
	case 10:
		goto loc_8252B52C;
	case 11:
		goto loc_8252B52C;
	case 12:
		goto loc_8252B538;
	case 13:
		goto loc_8252B520;
	default:
		return;
	}
loc_8252B464:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252b840
	ctx.lr = 0x8252B46C;
	sub_8252B840(ctx, base);
	// b 0x8252b54c
	goto loc_8252B54C;
loc_8252B470:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252bb80
	ctx.lr = 0x8252B478;
	sub_8252BB80(ctx, base);
	// b 0x8252b54c
	goto loc_8252B54C;
loc_8252B47C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f1.f64 = double(temp.f32);
loc_8252B484:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252ba70
	ctx.lr = 0x8252B48C;
	sub_8252BA70(ctx, base);
	// b 0x8252b54c
	goto loc_8252B54C;
loc_8252B490:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// b 0x8252b540
	goto loc_8252B540;
loc_8252B49C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252b648
	ctx.lr = 0x8252B4A4;
	sub_8252B648(ctx, base);
	// b 0x8252b54c
	goto loc_8252B54C;
loc_8252B4A8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252B4B8;
	sub_82523578(ctx, base);
	// lhz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// lhz r10,90(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8252b4d0
	if (!cr6.eq) goto loc_8252B4D0;
loc_8252B4C8:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x8252b550
	goto loc_8252B550;
loc_8252B4D0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B4E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b518
	if (cr0.eq) goto loc_8252B518;
	// lbz r11,142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b504
	if (cr0.eq) goto loc_8252B504;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x8252b50c
	goto loc_8252B50C;
loc_8252B504:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8252B50C:
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// b 0x8252b4c8
	goto loc_8252B4C8;
loc_8252B518:
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8252b550
	goto loc_8252B550;
loc_8252B520:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252bc40
	ctx.lr = 0x8252B528;
	sub_8252BC40(ctx, base);
	// b 0x8252b54c
	goto loc_8252B54C;
loc_8252B52C:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8252b484
	goto loc_8252B484;
loc_8252B538:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
loc_8252B540:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B54C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8252B54C:
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
loc_8252B550:
	// lbz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 140);
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,148(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f2.f64 = double(temp.f32);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// lfs f1,144(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f1.f64 = double(temp.f32);
	// stb r11,140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 140, ctx.r11.u8);
	// bl 0x82523510
	ctx.lr = 0x8252B570;
	sub_82523510(ctx, base);
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// stfs f1,320(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r11.u32 + 320, temp.u32);
loc_8252B57C:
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

__attribute__((alias("__imp__sub_8252B590"))) PPC_WEAK_FUNC(sub_8252B590);
PPC_FUNC_IMPL(__imp__sub_8252B590) {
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
	// lwz r11,6160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lfs f1,316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252B5B0;
	sub_82523578(ctx, base);
	// lhz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b5c8
	if (cr0.eq) goto loc_8252B5C8;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
loc_8252B5C8:
	// lhz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// lhz r10,90(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x8252b5e0
	if (!cr6.eq) goto loc_8252B5E0;
loc_8252B5D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8252b634
	goto loc_8252B634;
loc_8252B5E0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B5F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b630
	if (cr0.eq) goto loc_8252B630;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825255d8
	ctx.lr = 0x8252B604;
	sub_825255D8(ctx, base);
	// lbz r11,142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b61c
	if (cr0.eq) goto loc_8252B61C;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,15
	ctx.r10.s64 = 15;
	// b 0x8252b624
	goto loc_8252B624;
loc_8252B61C:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
loc_8252B624:
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// b 0x8252b5d8
	goto loc_8252B5D8;
loc_8252B630:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252B634:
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

__attribute__((alias("__imp__sub_8252B648"))) PPC_WEAK_FUNC(sub_8252B648);
PPC_FUNC_IMPL(__imp__sub_8252B648) {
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
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,90(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8252b678
	if (cr6.eq) goto loc_8252B678;
	// lwz r11,6160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// lfs f1,316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252B678;
	sub_82523578(ctx, base);
loc_8252B678:
	// lhz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b698
	if (cr0.eq) goto loc_8252B698;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
	// b 0x8252b69c
	goto loc_8252B69C;
loc_8252B698:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8252B69C:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b6bc
	if (cr0.eq) goto loc_8252B6BC;
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8252b6bc
	if (!cr6.eq) goto loc_8252B6BC;
loc_8252B6B4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8252b718
	goto loc_8252B718;
loc_8252B6BC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B6D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b714
	if (cr0.eq) goto loc_8252B714;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825255d8
	ctx.lr = 0x8252B6E0;
	sub_825255D8(ctx, base);
	// lbz r11,142(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b700
	if (cr0.eq) goto loc_8252B700;
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,15
	ctx.r10.s64 = 15;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// b 0x8252b6b4
	goto loc_8252B6B4;
loc_8252B700:
	// li r11,8
	ctx.r11.s64 = 8;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
	// stb r10,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r10.u8);
	// b 0x8252b6b4
	goto loc_8252B6B4;
loc_8252B714:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252B718:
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

__attribute__((alias("__imp__sub_8252B72C"))) PPC_WEAK_FUNC(sub_8252B72C);
PPC_FUNC_IMPL(__imp__sub_8252B72C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252B730"))) PPC_WEAK_FUNC(sub_8252B730);
PPC_FUNC_IMPL(__imp__sub_8252B730) {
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
	// lfs f0,144(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,148(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 148, temp.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252b778
	if (cr6.eq) goto loc_8252B778;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 56);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x8252b778
	if (!cr6.eq) goto loc_8252B778;
loc_8252B770:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8252b82c
	goto loc_8252B82C;
loc_8252B778:
	// lbz r11,143(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 143);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b7e0
	if (cr0.eq) goto loc_8252B7E0;
	// lbz r11,140(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 140);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252b798
	if (cr0.eq) goto loc_8252B798;
loc_8252B790:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252b7d0
	goto loc_8252B7D0;
loc_8252B798:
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
	ctx.lr = 0x8252B7B4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b790
	if (cr0.eq) goto loc_8252B790;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 60);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B7D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_8252B7D0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b7e0
	if (cr0.eq) goto loc_8252B7E0;
loc_8252B7D8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252b82c
	goto loc_8252B82C;
loc_8252B7E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252c6a0
	ctx.lr = 0x8252B7E8;
	sub_8252C6A0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252b7d8
	if (cr0.eq) goto loc_8252B7D8;
	// lbz r11,110(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 110);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r11,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r11.u8);
	// lwz r11,72(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252B810;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252b770
	if (!cr0.eq) goto loc_8252B770;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252cb20
	ctx.lr = 0x8252B820;
	sub_8252CB20(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8252B82C:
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

__attribute__((alias("__imp__sub_8252B840"))) PPC_WEAK_FUNC(sub_8252B840);
PPC_FUNC_IMPL(__imp__sub_8252B840) {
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
	ctx.lr = 0x8252B848;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lhz r11,90(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,-20784(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r10,420(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 420);
	// lhz r9,834(r10)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r10.u32 + 834);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x8252b8b0
	if (!cr6.eq) goto loc_8252B8B0;
	// lbz r8,837(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 837);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x8252b8b0
	if (cr0.eq) goto loc_8252B8B0;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lbz r7,836(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 836);
	// addi r8,r8,25788
	ctx.r8.s64 = ctx.r8.s64 + 25788;
	// lbz r8,32(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bge cr6,0x8252b8b0
	if (!cr6.lt) goto loc_8252B8B0;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,836(r10)
	PPC_STORE_U8(ctx.r10.u32 + 836, ctx.r11.u8);
	// lfs f1,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252B8A8;
	sub_82523578(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252ba68
	goto loc_8252BA68;
loc_8252B8B0:
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// li r28,1
	ctx.r28.s64 = 1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252ba30
	if (cr6.eq) goto loc_8252BA30;
	// lhz r8,92(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 92);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// subf r10,r9,r8
	ctx.r10.s64 = ctx.r8.s64 - ctx.r9.s64;
	// twllei r8,0
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lfs f0,28416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// divw r7,r9,r8
	ctx.r7.s32 = PPCDivide(ctx.r9.s32, ctx.r8.s32);
	// lfs f13,-8572(r6)
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + -8572);
	ctx.f13.f64 = double(temp.f32);
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// mullw r7,r7,r8
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// subf r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ~ctx.r10.u64;
	// srawi r8,r9,31
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 31;
	// twlgei r10,-1
	// xor r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// subf r10,r8,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r8.s64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f13
	cr6.compare(ctx.f1.f64, ctx.f13.f64);
	// bge cr6,0x8252b934
	if (!cr6.lt) goto loc_8252B934;
	// fmr f1,f13
	ctx.f1.f64 = ctx.f13.f64;
	// b 0x8252b940
	goto loc_8252B940;
loc_8252B934:
	// fcmpu cr6,f1,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x8252b940
	if (!cr6.gt) goto loc_8252B940;
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
loc_8252B940:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// bl 0x82523578
	ctx.lr = 0x8252B94C;
	sub_82523578(ctx, base);
	// lwz r9,-20784(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,420(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lbz r10,837(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 837);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8252ba30
	if (!cr0.eq) goto loc_8252BA30;
	// lhz r11,834(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 834);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// bge cr6,0x8252b978
	if (!cr6.lt) goto loc_8252B978;
	// lhz r10,90(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x8252b994
	if (!cr6.gt) goto loc_8252B994;
loc_8252B978:
	// lhz r10,90(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bge cr6,0x8252ba30
	if (!cr6.lt) goto loc_8252BA30;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r11.s32, xer);
	// ble cr6,0x8252b994
	if (!cr6.gt) goto loc_8252B994;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8252ba30
	if (cr6.gt) goto loc_8252BA30;
loc_8252B994:
	// li r8,200
	ctx.r8.s64 = 200;
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// stb r8,120(r1)
	PPC_STORE_U8(ctx.r1.u32 + 120, ctx.r8.u8);
	// lis r6,-32235
	ctx.r6.s64 = -2112552960;
	// lis r5,768
	ctx.r5.s64 = 50331648;
	// stb r8,121(r1)
	PPC_STORE_U8(ctx.r1.u32 + 121, ctx.r8.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,255
	ctx.r10.s64 = 255;
	// lfs f0,9988(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r6,-13460
	ctx.r8.s64 = ctx.r6.s64 + -13460;
	// ori r7,r5,68
	ctx.r7.u64 = ctx.r5.u64 | 68;
	// stb r11,122(r1)
	PPC_STORE_U8(ctx.r1.u32 + 122, ctx.r11.u8);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stb r10,123(r1)
	PPC_STORE_U8(ctx.r1.u32 + 123, ctx.r10.u8);
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// stb r11,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r11.u8);
	// stw r7,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r7.u32);
	// stw r8,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
	// lwz r10,420(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// stb r11,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r11.u8);
	// stb r11,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r11.u8);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f0,780(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 780);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r11.u32);
	// stfs f0,116(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lwz r3,32(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8252ba1c
	if (cr6.eq) goto loc_8252BA1C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x821b14c8
	ctx.lr = 0x8252BA18;
	sub_821B14C8(ctx, base);
	// lwz r9,-20784(r29)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_8252BA1C:
	// lwz r11,420(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 420);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r28,837(r11)
	PPC_STORE_U8(ctx.r11.u32 + 837, ctx.r28.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
loc_8252BA30:
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252ba58
	if (cr6.eq) goto loc_8252BA58;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252BA54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252ba5c
	goto loc_8252BA5C;
loc_8252BA58:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_8252BA5C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_8252BA68:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252BA70"))) PPC_WEAK_FUNC(sub_8252BA70);
PPC_FUNC_IMPL(__imp__sub_8252BA70) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,90(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8252bb30
	if (cr6.eq) goto loc_8252BB30;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// lwz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 98);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// addi r8,r8,-5728
	ctx.r8.s64 = ctx.r8.s64 + -5728;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lhz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r1.u32 + 82);
	// twllei r11,0
	// lbz r6,32(r9)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// lfd f0,232(r8)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r8.u32 + 232);
	// lhz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r1.u32 + 80);
	// subf r10,r10,r9
	ctx.r10.s64 = ctx.r9.s64 - ctx.r10.s64;
	// std r6,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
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
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// andc r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// twlgei r11,-1
	// fmul f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 * ctx.f0.f64;
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x8252bb1c
	if (!cr6.gt) goto loc_8252BB1C;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// b 0x8252bb24
	goto loc_8252BB24;
loc_8252BB1C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lfs f0,5700(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 5700);
	ctx.f0.f64 = double(temp.f32);
loc_8252BB24:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmuls f1,f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f0.f64 * ctx.f1.f64));
	// bl 0x82523578
	ctx.lr = 0x8252BB30;
	sub_82523578(ctx, base);
loc_8252BB30:
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252bb58
	if (cr6.eq) goto loc_8252BB58;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252BB54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252bb5c
	goto loc_8252BB5C;
loc_8252BB58:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8252BB5C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252BB7C"))) PPC_WEAK_FUNC(sub_8252BB7C);
PPC_FUNC_IMPL(__imp__sub_8252BB7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252BB80"))) PPC_WEAK_FUNC(sub_8252BB80);
PPC_FUNC_IMPL(__imp__sub_8252BB80) {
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
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,90(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8252bbb0
	if (cr6.eq) goto loc_8252BBB0;
	// lwz r11,6160(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// lfs f1,316(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252BBB0;
	sub_82523578(ctx, base);
loc_8252BBB0:
	// lhz r11,112(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 112);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252bbd0
	if (cr0.eq) goto loc_8252BBD0;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,112(r31)
	PPC_STORE_U16(ctx.r31.u32 + 112, ctx.r11.u16);
	// b 0x8252bbd4
	goto loc_8252BBD4;
loc_8252BBD0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_8252BBD4:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252bc24
	if (cr0.eq) goto loc_8252BC24;
	// lwz r11,6160(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6160);
	// lbz r11,1036(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1036);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252bc14
	if (!cr0.eq) goto loc_8252BC14;
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8252bc14
	if (cr6.eq) goto loc_8252BC14;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252BC10;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252bc18
	goto loc_8252BC18;
loc_8252BC14:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8252BC18:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne 0x8252bc28
	if (!cr0.eq) goto loc_8252BC28;
loc_8252BC24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252BC28:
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

__attribute__((alias("__imp__sub_8252BC3C"))) PPC_WEAK_FUNC(sub_8252BC3C);
PPC_FUNC_IMPL(__imp__sub_8252BC3C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252BC40"))) PPC_WEAK_FUNC(sub_8252BC40);
PPC_FUNC_IMPL(__imp__sub_8252BC40) {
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
	// lhz r11,98(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 98);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lhz r10,90(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 90);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// beq cr6,0x8252bc70
	if (cr6.eq) goto loc_8252BC70;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f1,28416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252BC70;
	sub_82523578(ctx, base);
loc_8252BC70:
	// lbz r11,6216(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6216);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252bcd8
	if (!cr0.eq) goto loc_8252BCD8;
	// lwz r11,6212(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x8252bcac
	if (!cr6.eq) goto loc_8252BCAC;
	// bl 0x82525808
	ctx.lr = 0x8252BC8C;
	sub_82525808(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,6212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6212, ctx.r4.u32);
	// beq 0x8252bca0
	if (cr0.eq) goto loc_8252BCA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8252BCA0;
	sub_821B1B88(ctx, base);
loc_8252BCA0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,6212(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6212);
	// bl 0x8246b908
	ctx.lr = 0x8252BCAC;
	sub_8246B908(ctx, base);
loc_8252BCAC:
	// lhz r11,90(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 90);
	// lhz r10,98(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 98);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8252bcd0
	if (!cr6.eq) goto loc_8252BCD0;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,14
	ctx.r10.s64 = 14;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// stb r10,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r10.u8);
	// b 0x8252bce0
	goto loc_8252BCE0;
loc_8252BCD0:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252bce4
	goto loc_8252BCE4;
loc_8252BCD8:
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r11,104(r31)
	PPC_STORE_U8(ctx.r31.u32 + 104, ctx.r11.u8);
loc_8252BCE0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_8252BCE4:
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

__attribute__((alias("__imp__sub_8252BCF8"))) PPC_WEAK_FUNC(sub_8252BCF8);
PPC_FUNC_IMPL(__imp__sub_8252BCF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r10,26
	ctx.r10.s64 = 26;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x8252bd18
	if (!cr6.lt) goto loc_8252BD18;
	// subfic r11,r4,-1
	xer.ca = ctx.r4.u32 <= 4294967295;
	ctx.r11.s64 = -1 - ctx.r4.s64;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mulli r11,r11,26
	ctx.r11.s64 = ctx.r11.s64 * 26;
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
loc_8252BD18:
	// lbz r11,106(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// divw r9,r11,r10
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r9,r9,26
	ctx.r9.s64 = ctx.r9.s64 * 26;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r9,r11,1512
	ctx.r9.s64 = ctx.r11.s64 + 1512;
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x8252bd8c
	goto loc_8252BD8C;
loc_8252BD44:
	// lbz r11,106(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// addi r11,r11,1512
	ctx.r11.s64 = ctx.r11.s64 + 1512;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 156);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252bd98
	if (!cr0.eq) goto loc_8252BD98;
	// lbz r11,106(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// divw r9,r11,r10
	ctx.r9.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// mulli r9,r9,26
	ctx.r9.s64 = ctx.r9.s64 * 26;
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// stb r11,106(r3)
	PPC_STORE_U8(ctx.r3.u32 + 106, ctx.r11.u8);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r11,r11,1512
	ctx.r11.s64 = ctx.r11.s64 + 1512;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_8252BD8C:
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x8252bd44
	if (!cr6.eq) goto loc_8252BD44;
loc_8252BD98:
	// lbz r11,106(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 106);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,1512
	ctx.r11.s64 = ctx.r11.s64 + 1512;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// stb r11,105(r3)
	PPC_STORE_U8(ctx.r3.u32 + 105, ctx.r11.u8);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r3)
	PPC_STORE_U8(ctx.r3.u32 + 110, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252BDCC"))) PPC_WEAK_FUNC(sub_8252BDCC);
PPC_FUNC_IMPL(__imp__sub_8252BDCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252BDD0"))) PPC_WEAK_FUNC(sub_8252BDD0);
PPC_FUNC_IMPL(__imp__sub_8252BDD0) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lbz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// bl 0x82307580
	ctx.lr = 0x8252BDE8;
	sub_82307580(ctx, base);
	// mr. r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8252bed8
	if (cr0.eq) goto loc_8252BED8;
	// lis r7,-31957
	ctx.r7.s64 = -2094333952;
	// lbz r11,17(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// lbz r10,-24681(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + -24681);
	// beq 0x8252be2c
	if (cr0.eq) goto loc_8252BE2C;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252be2c
	if (!cr0.eq) goto loc_8252BE2C;
	// lwz r11,28(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// ble cr6,0x8252be2c
	if (!cr6.gt) goto loc_8252BE2C;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8252be30
	goto loc_8252BE30;
loc_8252BE2C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252BE30:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252be54
	if (cr0.eq) goto loc_8252BE54;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8252bcf8
	ctx.lr = 0x8252BE50;
	sub_8252BCF8(ctx, base);
	// lbz r10,-24681(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + -24681);
loc_8252BE54:
	// lbz r11,17(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252be88
	if (cr0.eq) goto loc_8252BE88;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252be88
	if (!cr0.eq) goto loc_8252BE88;
	// lwz r11,28(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// ble cr6,0x8252be88
	if (!cr6.gt) goto loc_8252BE88;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,28,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 28) & 0x1;
	// b 0x8252be8c
	goto loc_8252BE8C;
loc_8252BE88:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252BE8C:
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
	// beq 0x8252beac
	if (cr0.eq) goto loc_8252BEAC;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8252bcf8
	ctx.lr = 0x8252BEAC;
	sub_8252BCF8(ctx, base);
loc_8252BEAC:
	// lbz r4,105(r6)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r6.u32 + 105);
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r11,r11,1486
	ctx.r11.s64 = ctx.r11.s64 + 1486;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r5,r11,84
	ctx.r5.s64 = ctx.r11.s64 + 84;
	// bne cr6,0x8252bed0
	if (!cr6.eq) goto loc_8252BED0;
	// li r5,0
	ctx.r5.s64 = 0;
loc_8252BED0:
	// lwz r3,6160(r6)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r6.u32 + 6160);
	// bl 0x8275f908
	ctx.lr = 0x8252BED8;
	sub_8275F908(ctx, base);
loc_8252BED8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252BEE8"))) PPC_WEAK_FUNC(sub_8252BEE8);
PPC_FUNC_IMPL(__imp__sub_8252BEE8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r4,108(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,6160(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 6160);
	// bl 0x8275f998
	ctx.lr = 0x8252BF08;
	sub_8275F998(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252bf7c
	if (cr0.eq) goto loc_8252BF7C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// addi r9,r11,25788
	ctx.r9.s64 = ctx.r11.s64 + 25788;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lis r8,-31920
	ctx.r8.s64 = -2091909120;
	// lis r6,513
	ctx.r6.s64 = 33619968;
	// lwz r3,32448(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32448);
	// li r11,1
	ctx.r11.s64 = 1;
	// lbz r10,32(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// addi r9,r7,-13460
	ctx.r9.s64 = ctx.r7.s64 + -13460;
	// ori r7,r6,9
	ctx.r7.u64 = ctx.r6.u64 | 9;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// li r6,0
	ctx.r6.s64 = 0;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// stb r10,110(r31)
	PPC_STORE_U8(ctx.r31.u32 + 110, ctx.r10.u8);
	// lwz r10,31368(r8)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + 31368);
	// stb r11,314(r10)
	PPC_STORE_U8(ctx.r10.u32 + 314, ctx.r11.u8);
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r6,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stb r11,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r11.u8);
	// beq cr6,0x8252bf7c
	if (cr6.eq) goto loc_8252BF7C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8252BF7C;
	sub_821B14C8(ctx, base);
loc_8252BF7C:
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

__attribute__((alias("__imp__sub_8252BF90"))) PPC_WEAK_FUNC(sub_8252BF90);
PPC_FUNC_IMPL(__imp__sub_8252BF90) {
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
	ctx.lr = 0x8252BF98;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r29,r4,24
	ctx.r29.u64 = ctx.r4.u32 & 0xFF;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r3,10
	ctx.r3.s64 = 10;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8235b1a8
	ctx.lr = 0x8252BFB4;
	sub_8235B1A8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252c0d0
	if (cr0.eq) goto loc_8252C0D0;
	// bl 0x82c8aa70
	ctx.lr = 0x8252BFC0;
	sub_82C8AA70(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x8252c0d0
	if (cr6.eq) goto loc_8252C0D0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82307580
	ctx.lr = 0x8252BFD4;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8252c0d0
	if (cr0.eq) goto loc_8252C0D0;
	// lbz r11,17(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c01c
	if (cr0.eq) goto loc_8252C01C;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r11,-24681(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252c01c
	if (!cr0.eq) goto loc_8252C01C;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// ble cr6,0x8252c020
	if (!cr6.gt) goto loc_8252C020;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,29,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1;
	// b 0x8252c024
	goto loc_8252C024;
loc_8252C01C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8252C020:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_8252C024:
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
	// beq 0x8252c0d0
	if (cr0.eq) goto loc_8252C0D0;
	// bl 0x82330c78
	ctx.lr = 0x8252C03C;
	sub_82330C78(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,96(r3)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// bl 0x82441700
	ctx.lr = 0x8252C04C;
	sub_82441700(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252C064;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r28,101(r1)
	PPC_STORE_U8(ctx.r1.u32 + 101, ctx.r28.u8);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// ori r9,r9,48
	ctx.r9.u64 = ctx.r9.u64 | 48;
	// stb r31,102(r1)
	PPC_STORE_U8(ctx.r1.u32 + 102, ctx.r31.u8);
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stfs f0,104(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r31,100(r1)
	PPC_STORE_U8(ctx.r1.u32 + 100, ctx.r31.u8);
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// beq cr6,0x8252c0b8
	if (cr6.eq) goto loc_8252C0B8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8252C0B8;
	sub_821B14C8(ctx, base);
loc_8252C0B8:
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82c8b240
	ctx.lr = 0x8252C0C0;
	sub_82C8B240(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,6218(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6218, ctx.r11.u8);
	// b 0x8252c0d4
	goto loc_8252C0D4;
loc_8252C0D0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8252C0D4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252C0DC"))) PPC_WEAK_FUNC(sub_8252C0DC);
PPC_FUNC_IMPL(__imp__sub_8252C0DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252C0E0"))) PPC_WEAK_FUNC(sub_8252C0E0);
PPC_FUNC_IMPL(__imp__sub_8252C0E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x8252C0E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r9,36
	ctx.r9.s64 = 36;
	// stb r10,3138(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3138, ctx.r10.u8);
	// li r8,3
	ctx.r8.s64 = 3;
	// stb r10,3139(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3139, ctx.r10.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stb r9,3136(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3136, ctx.r9.u8);
	// li r11,100
	ctx.r11.s64 = 100;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r8,3137(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3137, ctx.r8.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,3142(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3142, ctx.r11.u8);
	// addi r30,r3,3424
	ctx.r30.s64 = ctx.r3.s64 + 3424;
	// stb r10,3140(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3140, ctx.r10.u8);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stb r9,3141(r3)
	PPC_STORE_U8(ctx.r3.u32 + 3141, ctx.r9.u8);
	// li r5,40
	ctx.r5.s64 = 40;
	// stb r11,3143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3143, ctx.r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// sth r8,3144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 3144, ctx.r8.u16);
	// addi r3,r30,644
	ctx.r3.s64 = ctx.r30.s64 + 644;
	// bl 0x82a0fbe0
	ctx.lr = 0x8252C144;
	sub_82A0FBE0(ctx, base);
	// addi r3,r30,2704
	ctx.r3.s64 = ctx.r30.s64 + 2704;
	// bl 0x82288490
	ctx.lr = 0x8252C14C;
	sub_82288490(ctx, base);
	// addis r29,r31,16
	ctx.r29.s64 = ctx.r31.s64 + 1048576;
	// li r30,479
	ctx.r30.s64 = 479;
	// addi r29,r29,6672
	ctx.r29.s64 = ctx.r29.s64 + 6672;
loc_8252C158:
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
	ctx.lr = 0x8252C170;
	sub_821B0070(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,7888
	ctx.r29.s64 = ctx.r29.s64 + 7888;
	// bge 0x8252c158
	if (!cr0.lt) goto loc_8252C158;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252C188"))) PPC_WEAK_FUNC(sub_8252C188);
PPC_FUNC_IMPL(__imp__sub_8252C188) {
	PPC_FUNC_PROLOGUE();
	// lbz r4,108(r3)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// b 0x8252bf90
	sub_8252BF90(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252C190"))) PPC_WEAK_FUNC(sub_8252C190);
PPC_FUNC_IMPL(__imp__sub_8252C190) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb38
	ctx.lr = 0x8252C198;
	__savegprlr_16(ctx, base);
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r18,-31919
	ctx.r18.s64 = -2091843584;
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r16,r4
	ctx.r16.u64 = ctx.r4.u64;
	// lwz r11,-30680(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252c1bc
	if (!cr6.eq) goto loc_8252C1BC;
	// bl 0x8247bf30
	ctx.lr = 0x8252C1B8;
	sub_8247BF30(ctx, base);
	// b 0x8252c1c0
	goto loc_8252C1C0;
loc_8252C1BC:
	// bl 0x8247bf90
	ctx.lr = 0x8252C1C0;
	sub_8247BF90(ctx, base);
loc_8252C1C0:
	// lis r19,-31919
	ctx.r19.s64 = -2091843584;
	// lwz r5,132(r21)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r21.u32 + 132);
	// li r20,0
	ctx.r20.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// lwz r31,-20652(r19)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20652);
	// beq cr6,0x8252c214
	if (cr6.eq) goto loc_8252C214;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828da500
	ctx.lr = 0x8252C1EC;
	sub_828DA500(ctx, base);
	// lwz r11,-30680(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252c200
	if (!cr6.eq) goto loc_8252C200;
	// bl 0x8247bf30
	ctx.lr = 0x8252C1FC;
	sub_8247BF30(ctx, base);
	// b 0x8252c204
	goto loc_8252C204;
loc_8252C200:
	// bl 0x8247bf90
	ctx.lr = 0x8252C204;
	sub_8247BF90(ctx, base);
loc_8252C204:
	// lwz r11,-20652(r19)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20652);
	// addi r10,r11,104
	ctx.r10.s64 = ctx.r11.s64 + 104;
	// stw r20,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r20.u32);
	// stw r10,100(r11)
	PPC_STORE_U32(ctx.r11.u32 + 100, ctx.r10.u32);
loc_8252C214:
	// lis r22,-31920
	ctx.r22.s64 = -2091909120;
	// lwz r11,32464(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32464);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252c234
	if (cr6.eq) goto loc_8252C234;
	// lwz r11,6576(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6576);
	// lhz r10,130(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// stw r11,4352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4352, ctx.r11.u32);
	// sth r10,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r10.u16);
loc_8252C234:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r9,130(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// li r17,1
	ctx.r17.s64 = 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// sth r9,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r9.u16);
	// stw r11,4356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4356, ctx.r11.u32);
	// lwz r11,68(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 68);
	// stw r11,4360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4360, ctx.r11.u32);
	// lbz r11,6171(r21)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r21.u32 + 6171);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c284
	if (cr0.eq) goto loc_8252C284;
	// stb r17,1030(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1030, ctx.r17.u8);
	// lhz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r11,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r11.u16);
	// stb r17,1142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1142, ctx.r17.u8);
	// b 0x8252c294
	goto loc_8252C294;
loc_8252C284:
	// stb r20,1030(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1030, ctx.r20.u8);
	// lhz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r11,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r11.u16);
	// stb r20,1142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1142, ctx.r20.u8);
loc_8252C294:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r4,32528(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32528);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8252c2ac
	if (!cr6.eq) goto loc_8252C2AC;
	// bl 0x822883c8
	ctx.lr = 0x8252C2A8;
	sub_822883C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8252C2AC:
	// lis r5,16
	ctx.r5.s64 = 1048576;
	// addi r3,r31,7072
	ctx.r3.s64 = ctx.r31.s64 + 7072;
	// ori r5,r5,544
	ctx.r5.u64 = ctx.r5.u64 | 544;
	// bl 0x82a12c20
	ctx.lr = 0x8252C2BC;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 0);
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252C2D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x828da010
	ctx.lr = 0x8252C2D8;
	sub_828DA010(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r11,32512(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32512);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252c49c
	if (cr6.eq) goto loc_8252C49C;
	// lhz r10,130(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// addi r25,r31,944
	ctx.r25.s64 = ctx.r31.s64 + 944;
	// addi r30,r11,-17864
	ctx.r30.s64 = ctx.r11.s64 + -17864;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// mr r24,r30
	ctx.r24.u64 = ctx.r30.u64;
	// mr r26,r30
	ctx.r26.u64 = ctx.r30.u64;
	// sth r10,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r10.u16);
	// lis r23,-31920
	ctx.r23.s64 = -2091909120;
loc_8252C30C:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x821b74b8
	ctx.lr = 0x8252C314;
	sub_821B74B8(ctx, base);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mulli r10,r11,112
	ctx.r10.s64 = ctx.r11.s64 * 112;
	// add r28,r10,r25
	ctx.r28.u64 = ctx.r10.u64 + ctx.r25.u64;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// lbz r4,80(r28)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + 80);
	// bl 0x82287b80
	ctx.lr = 0x8252C330;
	sub_82287B80(ctx, base);
	// lwz r11,3408(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 3408);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x8252c348
	if (cr6.lt) goto loc_8252C348;
	// cmplwi cr6,r11,34
	cr6.compare<uint32_t>(ctx.r11.u32, 34, xer);
	// li r7,1
	ctx.r7.s64 = 1;
	// ble cr6,0x8252c34c
	if (!cr6.gt) goto loc_8252C34C;
loc_8252C348:
	// li r7,0
	ctx.r7.s64 = 0;
loc_8252C34C:
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r5,8(r28)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82219a90
	ctx.lr = 0x8252C360;
	sub_82219A90(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// bne cr6,0x8252c374
	if (!cr6.eq) goto loc_8252C374;
	// lwz r11,32464(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32464);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x8252c38c
	goto loc_8252C38C;
loc_8252C374:
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(ctx.r29.u32, 1, xer);
	// bne cr6,0x8252c388
	if (!cr6.eq) goto loc_8252C388;
	// lwz r11,32464(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 32464);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// b 0x8252c38c
	goto loc_8252C38C;
loc_8252C388:
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
loc_8252C38C:
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lwz r3,32496(r23)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r23.u32 + 32496);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// sth r11,0(r26)
	PPC_STORE_U16(ctx.r26.u32 + 0, ctx.r11.u16);
	// bne 0x8252c3a8
	if (!cr0.eq) goto loc_8252C3A8;
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
	// b 0x8252c3b4
	goto loc_8252C3B4;
loc_8252C3A8:
	// lwz r11,8(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 8);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8227caf8
	ctx.lr = 0x8252C3B4;
	sub_8227CAF8(ctx, base);
loc_8252C3B4:
	// addi r26,r26,2
	ctx.r26.s64 = ctx.r26.s64 + 2;
	// stwu r3,4(r24)
	ea = 4 + ctx.r24.u32;
	PPC_STORE_U32(ea, ctx.r3.u32);
	ctx.r24.u32 = ea;
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpw cr6,r26,r11
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r11.s32, xer);
	// blt cr6,0x8252c30c
	if (cr6.lt) goto loc_8252C30C;
	// lis r11,88
	ctx.r11.s64 = 5767168;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// ori r9,r11,21824
	ctx.r9.u64 = ctx.r11.u64 | 21824;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// lwzx r9,r31,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// stw r20,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r20.u32);
	// stw r20,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r20.u32);
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lbz r9,100(r1)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r1.u32 + 100);
	// lbz r10,101(r1)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r1.u32 + 101);
	// lbz r11,102(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 102);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// stw r9,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r9.u32);
	// stb r10,12(r30)
	PPC_STORE_U8(ctx.r30.u32 + 12, ctx.r10.u8);
	// bge cr6,0x8252c418
	if (!cr6.lt) goto loc_8252C418;
	// mulli r11,r11,132
	ctx.r11.s64 = ctx.r11.s64 * 132;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,1243
	ctx.r11.s64 = ctx.r11.s64 + 1243;
	// stw r11,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r11.u32);
loc_8252C418:
	// lbz r11,103(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 103);
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bge cr6,0x8252c434
	if (!cr6.lt) goto loc_8252C434;
	// mulli r11,r11,132
	ctx.r11.s64 = ctx.r11.s64 * 132;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r11,r11,1243
	ctx.r11.s64 = ctx.r11.s64 + 1243;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
loc_8252C434:
	// lwz r11,-30680(r18)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r18.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252c448
	if (!cr6.eq) goto loc_8252C448;
	// bl 0x8247bf30
	ctx.lr = 0x8252C444;
	sub_8247BF30(ctx, base);
	// b 0x8252c44c
	goto loc_8252C44C;
loc_8252C448:
	// bl 0x8247bf90
	ctx.lr = 0x8252C44C;
	sub_8247BF90(ctx, base);
loc_8252C44C:
	// lwz r31,-20652(r19)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r19.u32 + -20652);
	// li r3,356
	ctx.r3.s64 = 356;
	// lhz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r11,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r11.u16);
	// bl 0x821b0158
	ctx.lr = 0x8252C460;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8252c494
	if (cr0.eq) goto loc_8252C494;
	// stw r16,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r16.u32);
	// lis r7,73
	ctx.r7.s64 = 4784128;
	// mr r8,r30
	ctx.r8.u64 = ctx.r30.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// ori r7,r7,57360
	ctx.r7.u64 = ctx.r7.u64 | 57360;
	// addi r6,r31,944
	ctx.r6.s64 = ctx.r31.s64 + 944;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82961d60
	ctx.lr = 0x8252C490;
	sub_82961D60(ctx, base);
	// b 0x8252c498
	goto loc_8252C498;
loc_8252C494:
	// mr r3,r20
	ctx.r3.u64 = ctx.r20.u64;
loc_8252C498:
	// stw r3,6164(r21)
	PPC_STORE_U32(ctx.r21.u32 + 6164, ctx.r3.u32);
loc_8252C49C:
	// lwz r4,6164(r21)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r21.u32 + 6164);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8252c578
	if (cr6.eq) goto loc_8252C578;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8252C4B0;
	sub_821B1B88(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// lwz r3,6164(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 6164);
	// bl 0x8246b908
	ctx.lr = 0x8252C4BC;
	sub_8246B908(ctx, base);
	// lwz r11,6160(r21)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r21.u32 + 6160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x8252c4f8
	if (cr6.eq) goto loc_8252C4F8;
	// li r9,3
	ctx.r9.s64 = 3;
	// addi r11,r11,224
	ctx.r11.s64 = ctx.r11.s64 + 224;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// addi r8,r11,48
	ctx.r8.s64 = ctx.r11.s64 + 48;
	// addi r11,r11,48
	ctx.r11.s64 = ctx.r11.s64 + 48;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8252C4E0:
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stwu r9,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r11.u32 = ea;
	// stbx r17,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r17.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x8252c4e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8252C4E0;
loc_8252C4F8:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,32(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r20,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r20.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stb r20,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r20.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r20,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r20.u8);
	// ori r9,r9,71
	ctx.r9.u64 = ctx.r9.u64 | 71;
	// stb r20,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r20.u8);
	// lfs f0,-14348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stfs f0,132(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r10,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// beq cr6,0x8252c540
	if (cr6.eq) goto loc_8252C540;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x821b14c8
	ctx.lr = 0x8252C540;
	sub_821B14C8(ctx, base);
loc_8252C540:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r3,32(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + 32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r20,152(r1)
	PPC_STORE_U32(ctx.r1.u32 + 152, ctx.r20.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r17,156(r1)
	PPC_STORE_U8(ctx.r1.u32 + 156, ctx.r17.u8);
	// ori r10,r10,59
	ctx.r10.u64 = ctx.r10.u64 | 59;
	// stb r17,160(r1)
	PPC_STORE_U8(ctx.r1.u32 + 160, ctx.r17.u8);
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// beq cr6,0x8252c578
	if (cr6.eq) goto loc_8252C578;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x821b14c8
	ctx.lr = 0x8252C578;
	sub_821B14C8(ctx, base);
loc_8252C578:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
	// b 0x82a0fb88
	__restgprlr_16(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252C580"))) PPC_WEAK_FUNC(sub_8252C580);
PPC_FUNC_IMPL(__imp__sub_8252C580) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x8252C588;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30680(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30680);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x8252c5a4
	if (!cr6.eq) goto loc_8252C5A4;
	// bl 0x8247bf30
	ctx.lr = 0x8252C5A0;
	sub_8247BF30(ctx, base);
	// b 0x8252c5a8
	goto loc_8252C5A8;
loc_8252C5A4:
	// bl 0x8247bf90
	ctx.lr = 0x8252C5A8;
	sub_8247BF90(ctx, base);
loc_8252C5A8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r31,-20652(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20652);
	// lbz r11,7064(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7064);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c694
	if (cr0.eq) goto loc_8252C694;
	// li r28,0
	ctx.r28.s64 = 0;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r29,r10,17788
	ctx.r29.s64 = ctx.r10.s64 + 17788;
loc_8252C5CC:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// addi r30,r11,1
	ctx.r30.s64 = ctx.r11.s64 + 1;
	// addi r11,r10,547
	ctx.r11.s64 = ctx.r10.s64 + 547;
	// extsw r9,r30
	ctx.r9.s64 = ctx.r30.s32;
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mulli r11,r10,49
	ctx.r11.s64 = ctx.r10.s64 * 49;
	// stdx r9,r8,r31
	PPC_STORE_U64(ctx.r8.u32 + ctx.r31.u32, ctx.r9.u64);
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r3,r11,4440
	ctx.r3.s64 = ctx.r11.s64 + 4440;
	// bl 0x82a11f80
	ctx.lr = 0x8252C5FC;
	sub_82A11F80(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(ctx.r30.s32, 8, xer);
	// blt cr6,0x8252c5cc
	if (cr6.lt) goto loc_8252C5CC;
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r5,71
	ctx.r5.s64 = 71;
	// addi r3,r31,4832
	ctx.r3.s64 = ctx.r31.s64 + 4832;
	// lwz r11,32460(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32460);
	// lwz r10,32464(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32464);
	// lwz r9,4(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// mulli r10,r9,72
	ctx.r10.s64 = ctx.r9.s64 * 72;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r4,r11,15484
	ctx.r4.s64 = ctx.r11.s64 + 15484;
	// bl 0x82a11f80
	ctx.lr = 0x8252C638;
	sub_82A11F80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lwz r3,32496(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32496);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lhz r11,130(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 130);
	// sth r11,948(r31)
	PPC_STORE_U16(ctx.r31.u32 + 948, ctx.r11.u16);
	// bne 0x8252c658
	if (!cr0.eq) goto loc_8252C658;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// b 0x8252c668
	goto loc_8252C668;
loc_8252C658:
	// lwz r11,1064(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 1064);
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8227caf8
	ctx.lr = 0x8252C664;
	sub_8227CAF8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8252C668:
	// li r5,71
	ctx.r5.s64 = 71;
	// addi r3,r31,4904
	ctx.r3.s64 = ctx.r31.s64 + 4904;
	// bl 0x82a11f80
	ctx.lr = 0x8252C674;
	sub_82A11F80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lis r10,6
	ctx.r10.s64 = 393216;
	// ori r10,r10,7992
	ctx.r10.u64 = ctx.r10.u64 | 7992;
	// lwz r11,32468(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32468);
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// std r28,4368(r31)
	PPC_STORE_U64(ctx.r31.u32 + 4368, ctx.r28.u64);
	// stb r28,4985(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4985, ctx.r28.u8);
	// stb r11,4984(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4984, ctx.r11.u8);
loc_8252C694:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_8252C69C"))) PPC_WEAK_FUNC(sub_8252C69C);
PPC_FUNC_IMPL(__imp__sub_8252C69C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252C6A0"))) PPC_WEAK_FUNC(sub_8252C6A0);
PPC_FUNC_IMPL(__imp__sub_8252C6A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x8252C6A8;
	__savegprlr_26(ctx, base);
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lbz r3,108(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 108);
	// bl 0x82307580
	ctx.lr = 0x8252C6C4;
	sub_82307580(ctx, base);
	// mr. r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// beq 0x8252c9cc
	if (cr0.eq) goto loc_8252C9CC;
	// lwz r11,6160(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6160);
	// li r26,1
	ctx.r26.s64 = 1;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r31,1
	ctx.r31.s64 = 1;
	// lwz r11,308(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 308);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bne cr6,0x8252c6f0
	if (!cr6.eq) goto loc_8252C6F0;
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8252C6F0:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8230cf88
	ctx.lr = 0x8252C6FC;
	sub_8230CF88(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = ctx.r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	ctx.f30.f64 = ctx.f1.f64;
	// lfs f29,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f29.f64 = double(temp.f32);
	// fmr f31,f29
	ctx.f31.f64 = ctx.f29.f64;
	// bne 0x8252c718
	if (!cr0.eq) goto loc_8252C718;
	// fmr f30,f29
	ctx.f30.f64 = ctx.f29.f64;
loc_8252C718:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lwz r3,32(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// addi r31,r11,4684
	ctx.r31.s64 = ctx.r11.s64 + 4684;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r29.u8);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r29,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r29.u8);
	// ori r11,r11,71
	ctx.r11.u64 = ctx.r11.u64 | 71;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f0,-19032(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + -19032);
	ctx.f0.f64 = double(temp.f32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// stfs f0,100(r1)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// beq cr6,0x8252c764
	if (cr6.eq) goto loc_8252C764;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x821b14c8
	ctx.lr = 0x8252C764;
	sub_821B14C8(ctx, base);
loc_8252C764:
	// lbz r9,17(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// lis r27,-31957
	ctx.r27.s64 = -2094333952;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x8252c7a0
	if (cr0.eq) goto loc_8252C7A0;
	// lbz r11,-24681(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252c7a0
	if (!cr0.eq) goto loc_8252C7A0;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r10,13
	cr6.compare<uint32_t>(ctx.r10.u32, 13, xer);
	// ble cr6,0x8252c7a0
	if (!cr6.gt) goto loc_8252C7A0;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// b 0x8252c7a4
	goto loc_8252C7A4;
loc_8252C7A0:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8252C7A4:
	// clrlwi r8,r11,24
	ctx.r8.u64 = ctx.r11.u32 & 0xFF;
	// lfs f13,23732(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 23732);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addic r7,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252c7cc
	if (cr0.eq) goto loc_8252C7CC;
	// fmr f31,f13
	ctx.f31.f64 = ctx.f13.f64;
	// b 0x8252c820
	goto loc_8252C820;
loc_8252C7CC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8252c800
	if (cr6.eq) goto loc_8252C800;
	// lbz r11,-24681(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252c800
	if (!cr0.eq) goto loc_8252C800;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r9,32(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r9,15
	cr6.compare<uint32_t>(ctx.r9.u32, 15, xer);
	// ble cr6,0x8252c800
	if (!cr6.gt) goto loc_8252C800;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,25,7,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x1FFFFFF;
	// b 0x8252c804
	goto loc_8252C804;
loc_8252C800:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8252C804:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252c838
	if (cr0.eq) goto loc_8252C838;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// lfs f31,30488(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 30488);
	ctx.f31.f64 = double(temp.f32);
loc_8252C820:
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// stb r29,102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 102, ctx.r29.u8);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r30)
	PPC_STORE_U8(ctx.r30.u32 + 110, ctx.r11.u8);
loc_8252C838:
	// fcmpu cr6,f30,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f30.f64, ctx.f29.f64);
	// beq cr6,0x8252c874
	if (cr6.eq) goto loc_8252C874;
	// stb r29,102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 102, ctx.r29.u8);
	// fcmpu cr6,f31,f29
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r30)
	PPC_STORE_U8(ctx.r30.u32 + 110, ctx.r11.u8);
	// beq cr6,0x8252c86c
	if (cr6.eq) goto loc_8252C86C;
	// lfs f0,0(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f31,f30,f0
	ctx.f31.f64 = double(float(ctx.f30.f64 * ctx.f0.f64));
	// b 0x8252c8e4
	goto loc_8252C8E4;
loc_8252C86C:
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f30.f64;
	// b 0x8252c8e4
	goto loc_8252C8E4;
loc_8252C874:
	// lbz r11,17(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c8ac
	if (cr0.eq) goto loc_8252C8AC;
	// lbz r11,-24681(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252c8ac
	if (!cr0.eq) goto loc_8252C8AC;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r9,24(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// ble cr6,0x8252c8ac
	if (!cr6.gt) goto loc_8252C8AC;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x8252c8b0
	goto loc_8252C8B0;
loc_8252C8AC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8252C8B0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addic r9,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + ctx.r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r9.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252c8e4
	if (cr0.eq) goto loc_8252C8E4;
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// lbz r10,102(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 102);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// stb r10,102(r30)
	PPC_STORE_U8(ctx.r30.u32 + 102, ctx.r10.u8);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r30)
	PPC_STORE_U8(ctx.r30.u32 + 110, ctx.r11.u8);
loc_8252C8E4:
	// lbz r11,102(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 102);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c8f4
	if (cr0.eq) goto loc_8252C8F4;
	// fmr f31,f13
	ctx.fpscr.disableFlushMode();
	ctx.f31.f64 = ctx.f13.f64;
loc_8252C8F4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f31.f64, ctx.f29.f64);
	// beq cr6,0x8252c91c
	if (cr6.eq) goto loc_8252C91C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x82523578
	ctx.lr = 0x8252C90C;
	sub_82523578(ctx, base);
	// li r11,10
	ctx.r11.s64 = 10;
	// stfs f31,6184(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 6184, temp.u32);
	// stb r11,6188(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6188, ctx.r11.u8);
	// b 0x8252c950
	goto loc_8252C950;
loc_8252C91C:
	// lbz r11,6188(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6188);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252c950
	if (cr0.eq) goto loc_8252C950;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,6184(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 6184);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82523578
	ctx.lr = 0x8252C934;
	sub_82523578(ctx, base);
	// lbz r11,6188(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 6188);
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r10,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r11.s64;
	// stb r11,6188(r30)
	PPC_STORE_U8(ctx.r30.u32 + 6188, ctx.r11.u8);
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r3
	ctx.r3.u64 = ctx.r11.u64 & ctx.r3.u64;
loc_8252C950:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,17(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 17);
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r11,-30612(r9)
	PPC_STORE_U8(ctx.r9.u32 + -30612, ctx.r11.u8);
	// beq 0x8252c99c
	if (cr0.eq) goto loc_8252C99C;
	// lbz r11,-24681(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + -24681);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8252c99c
	if (!cr0.eq) goto loc_8252C99C;
	// lwz r11,28(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8252c99c
	if (!cr6.gt) goto loc_8252C99C;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x8252c9a0
	goto loc_8252C9A0;
loc_8252C99C:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_8252C9A0:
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
	// bne 0x8252c9cc
	if (!cr0.eq) goto loc_8252C9CC;
	// clrlwi. r11,r26,24
	ctx.r11.u64 = ctx.r26.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252c9c4
	if (cr0.eq) goto loc_8252C9C4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252bdd0
	ctx.lr = 0x8252C9C4;
	sub_8252BDD0(ctx, base);
loc_8252C9C4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8252bee8
	ctx.lr = 0x8252C9CC;
	sub_8252BEE8(ctx, base);
loc_8252C9CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

__attribute__((alias("__imp__sub_8252C9E4"))) PPC_WEAK_FUNC(sub_8252C9E4);
PPC_FUNC_IMPL(__imp__sub_8252C9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252C9E8"))) PPC_WEAK_FUNC(sub_8252C9E8);
PPC_FUNC_IMPL(__imp__sub_8252C9E8) {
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
	// lbz r11,140(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 140);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x8252ca14
	if (cr0.eq) goto loc_8252CA14;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8252cb04
	goto loc_8252CB04;
loc_8252CA14:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r30,0
	ctx.r30.s64 = 0;
	// lwz r3,-20916(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20916);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252CA34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x8252cb00
	if (!cr6.eq) goto loc_8252CB00;
	// lbz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r31.u32 + 108);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// beq cr6,0x8252cb00
	if (cr6.eq) goto loc_8252CB00;
	// bl 0x82307580
	ctx.lr = 0x8252CA50;
	sub_82307580(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8252cb00
	if (cr0.eq) goto loc_8252CB00;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lbz r10,17(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lbz r9,-24681(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + -24681);
	// beq 0x8252ca94
	if (cr0.eq) goto loc_8252CA94;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252ca94
	if (!cr0.eq) goto loc_8252CA94;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r8,32(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// cmplwi cr6,r8,9
	cr6.compare<uint32_t>(ctx.r8.u32, 9, xer);
	// ble cr6,0x8252ca94
	if (!cr6.gt) goto loc_8252CA94;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	// b 0x8252ca98
	goto loc_8252CA98;
loc_8252CA94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252CA98:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252cb00
	if (!cr0.eq) goto loc_8252CB00;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8252cad0
	if (cr6.eq) goto loc_8252CAD0;
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252cad0
	if (!cr0.eq) goto loc_8252CAD0;
	// lwz r11,28(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,24(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// ble cr6,0x8252cad0
	if (!cr6.gt) goto loc_8252CAD0;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// clrlwi r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	// b 0x8252cad4
	goto loc_8252CAD4;
loc_8252CAD0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8252CAD4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252cb00
	if (cr0.eq) goto loc_8252CB00;
	// bl 0x82330c78
	ctx.lr = 0x8252CAE0;
	sub_82330C78(ctx, base);
	// lwz r10,96(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// li r11,1
	ctx.r11.s64 = 1;
	// lwz r9,300(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 300);
	// slw r10,r11,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
	// stw r10,300(r3)
	PPC_STORE_U32(ctx.r3.u32 + 300, ctx.r10.u32);
	// stb r11,50(r3)
	PPC_STORE_U8(ctx.r3.u32 + 50, ctx.r11.u8);
loc_8252CB00:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_8252CB04:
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

__attribute__((alias("__imp__sub_8252CB1C"))) PPC_WEAK_FUNC(sub_8252CB1C);
PPC_FUNC_IMPL(__imp__sub_8252CB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CB20"))) PPC_WEAK_FUNC(sub_8252CB20);
PPC_FUNC_IMPL(__imp__sub_8252CB20) {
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
	// lwz r10,-20784(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8252cb50
	if (!cr6.eq) goto loc_8252CB50;
loc_8252CB48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252cbc0
	goto loc_8252CBC0;
loc_8252CB50:
	// lbz r11,103(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 103);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x8252cb48
	if (!cr6.eq) goto loc_8252CB48;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r6,r11,25788
	ctx.r6.s64 = ctx.r11.s64 + 25788;
	// lwz r11,56(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 56);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x8252cbb4
	if (cr6.eq) goto loc_8252CBB4;
	// lwz r31,208(r10)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + 208);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x8252CB84;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252cba0
	if (!cr0.eq) goto loc_8252CBA0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82749a60
	ctx.lr = 0x8252CB98;
	sub_82749A60(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252cbb4
	if (cr0.eq) goto loc_8252CBB4;
loc_8252CBA0:
	// lbz r11,32(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 32);
	// rotlwi r11,r11,3
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stb r11,110(r30)
	PPC_STORE_U8(ctx.r30.u32 + 110, ctx.r11.u8);
loc_8252CBB4:
	// lbz r11,110(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 110);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8252CBC0:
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

__attribute__((alias("__imp__sub_8252CBD8"))) PPC_WEAK_FUNC(sub_8252CBD8);
PPC_FUNC_IMPL(__imp__sub_8252CBD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-31952
	ctx.r11.s64 = -2094006272;
	// lwz r11,-6236(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6236);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f11,12(r3)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CC04"))) PPC_WEAK_FUNC(sub_8252CC04);
PPC_FUNC_IMPL(__imp__sub_8252CC04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CC08"))) PPC_WEAK_FUNC(sub_8252CC08);
PPC_FUNC_IMPL(__imp__sub_8252CC08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r10,-31952
	ctx.r10.s64 = -2094006272;
	// lwz r11,-6236(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -6236);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r5)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r5.u32 + 12, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CC34"))) PPC_WEAK_FUNC(sub_8252CC34);
PPC_FUNC_IMPL(__imp__sub_8252CC34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CC38"))) PPC_WEAK_FUNC(sub_8252CC38);
PPC_FUNC_IMPL(__imp__sub_8252CC38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31952
	ctx.r11.s64 = -2094006272;
	// lwz r3,-6236(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -6236);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CC44"))) PPC_WEAK_FUNC(sub_8252CC44);
PPC_FUNC_IMPL(__imp__sub_8252CC44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CC48"))) PPC_WEAK_FUNC(sub_8252CC48);
PPC_FUNC_IMPL(__imp__sub_8252CC48) {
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
	// addi r11,r11,17816
	ctx.r11.s64 = ctx.r11.s64 + 17816;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x8252cc74
	if (cr0.eq) goto loc_8252CC74;
	// bl 0x82a10550
	ctx.lr = 0x8252CC74;
	sub_82A10550(ctx, base);
loc_8252CC74:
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

__attribute__((alias("__imp__sub_8252CC8C"))) PPC_WEAK_FUNC(sub_8252CC8C);
PPC_FUNC_IMPL(__imp__sub_8252CC8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CC90"))) PPC_WEAK_FUNC(sub_8252CC90);
PPC_FUNC_IMPL(__imp__sub_8252CC90) {
	PPC_FUNC_PROLOGUE();
	// stb r4,89(r3)
	PPC_STORE_U8(ctx.r3.u32 + 89, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CC98"))) PPC_WEAK_FUNC(sub_8252CC98);
PPC_FUNC_IMPL(__imp__sub_8252CC98) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CCA0"))) PPC_WEAK_FUNC(sub_8252CCA0);
PPC_FUNC_IMPL(__imp__sub_8252CCA0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252CCC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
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

__attribute__((alias("__imp__sub_8252CD00"))) PPC_WEAK_FUNC(sub_8252CD00);
PPC_FUNC_IMPL(__imp__sub_8252CD00) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252CD24;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// lfs f0,4(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// lfs f0,8(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// lfs f0,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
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

__attribute__((alias("__imp__sub_8252CD58"))) PPC_WEAK_FUNC(sub_8252CD58);
PPC_FUNC_IMPL(__imp__sub_8252CD58) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,84(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r4,84
	ctx.r3.s64 = ctx.r4.s64 + 84;
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252CD80;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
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
	// lfs f11,12(r3)
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stfs f0,0(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 0, temp.u32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 4, temp.u32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 8, temp.u32);
	// stfs f11,12(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 12, temp.u32);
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

__attribute__((alias("__imp__sub_8252CDB8"))) PPC_WEAK_FUNC(sub_8252CDB8);
PPC_FUNC_IMPL(__imp__sub_8252CDB8) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// bl 0x821b1c50
	ctx.lr = 0x8252CDD8;
	sub_821B1C50(ctx, base);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// lis r6,-31952
	ctx.r6.s64 = -2094006272;
	// lfs f0,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,17816
	ctx.r11.s64 = ctx.r11.s64 + 17816;
	// addi r9,r8,17848
	ctx.r9.s64 = ctx.r8.s64 + 17848;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// addi r8,r7,17928
	ctx.r8.s64 = ctx.r7.s64 + 17928;
	// stw r9,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// stb r10,88(r31)
	PPC_STORE_U8(ctx.r31.u32 + 88, ctx.r10.u8);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stb r10,89(r31)
	PPC_STORE_U8(ctx.r31.u32 + 89, ctx.r10.u8);
	// addi r11,r31,96
	ctx.r11.s64 = ctx.r31.s64 + 96;
	// stw r8,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r8.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,1568(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1568);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,-6236(r6)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r6.u32 + -6236);
	// lfs f12,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// stfs f12,96(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// addi r9,r8,8
	ctx.r9.s64 = ctx.r8.s64 + 8;
	// lfs f12,4(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// stfs f12,100(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// lfs f12,8(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// stfs f12,104(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// lfs f12,12(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,108(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// lfs f12,0(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,112(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 112, temp.u32);
	// lfs f12,0(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,116(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 116, temp.u32);
	// lfs f12,0(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,120(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 120, temp.u32);
	// lfs f12,0(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,124(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 124, temp.u32);
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// stfs f13,96(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stfs f13,128(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 128, temp.u32);
	// lfs f12,100(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,132(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f12,104(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,136(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// lfs f12,108(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,140(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// stfs f13,144(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 144, temp.u32);
	// stfs f0,148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 148, temp.u32);
	// stfs f0,152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 152, temp.u32);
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

__attribute__((alias("__imp__sub_8252CEC4"))) PPC_WEAK_FUNC(sub_8252CEC4);
PPC_FUNC_IMPL(__imp__sub_8252CEC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252CEC8"))) PPC_WEAK_FUNC(sub_8252CEC8);
PPC_FUNC_IMPL(__imp__sub_8252CEC8) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,350(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 350);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CED0"))) PPC_WEAK_FUNC(sub_8252CED0);
PPC_FUNC_IMPL(__imp__sub_8252CED0) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,352(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 352);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252CED8"))) PPC_WEAK_FUNC(sub_8252CED8);
PPC_FUNC_IMPL(__imp__sub_8252CED8) {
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8252cf04
	if (!cr6.eq) goto loc_8252CF04;
loc_8252CEFC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8252cf78
	goto loc_8252CF78;
loc_8252CF04:
	// li r3,368
	ctx.r3.s64 = 368;
	// bl 0x821b0158
	ctx.lr = 0x8252CF0C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8252cf24
	if (cr0.eq) goto loc_8252CF24;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8252cf90
	ctx.lr = 0x8252CF1C;
	sub_8252CF90(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x8252cf28
	goto loc_8252CF28;
loc_8252CF24:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8252CF28:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8252cefc
	if (cr6.eq) goto loc_8252CEFC;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252CF44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8252cf68
	if (!cr0.eq) goto loc_8252CF68;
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
	ctx.lr = 0x8252CF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8252cefc
	goto loc_8252CEFC;
loc_8252CF68:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x8252CF74;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8252CF78:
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

__attribute__((alias("__imp__sub_8252CF90"))) PPC_WEAK_FUNC(sub_8252CF90);
PPC_FUNC_IMPL(__imp__sub_8252CF90) {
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
	// bl 0x8252cdb8
	ctx.lr = 0x8252CFB0;
	sub_8252CDB8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,17960
	ctx.r11.s64 = ctx.r11.s64 + 17960;
	// addi r10,r10,18252
	ctx.r10.s64 = ctx.r10.s64 + 18252;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r3,r31,168
	ctx.r3.s64 = ctx.r31.s64 + 168;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// bl 0x82521910
	ctx.lr = 0x8252CFD0;
	sub_82521910(ctx, base);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r30,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r30.u32);
	// addi r10,r10,17800
	ctx.r10.s64 = ctx.r10.s64 + 17800;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// stw r10,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r9,172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 172, ctx.r9.u8);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// stb r11,340(r31)
	PPC_STORE_U8(ctx.r31.u32 + 340, ctx.r11.u8);
	// stb r11,341(r31)
	PPC_STORE_U8(ctx.r31.u32 + 341, ctx.r11.u8);
	// stb r11,342(r31)
	PPC_STORE_U8(ctx.r31.u32 + 342, ctx.r11.u8);
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// stw r8,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r8.u32);
	// stb r11,343(r31)
	PPC_STORE_U8(ctx.r31.u32 + 343, ctx.r11.u8);
	// sth r11,350(r31)
	PPC_STORE_U16(ctx.r31.u32 + 350, ctx.r11.u16);
	// sth r11,352(r31)
	PPC_STORE_U16(ctx.r31.u32 + 352, ctx.r11.u16);
	// stb r11,348(r31)
	PPC_STORE_U8(ctx.r31.u32 + 348, ctx.r11.u8);
	// stb r11,160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 160, ctx.r11.u8);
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

__attribute__((alias("__imp__sub_8252D040"))) PPC_WEAK_FUNC(sub_8252D040);
PPC_FUNC_IMPL(__imp__sub_8252D040) {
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
	// bl 0x8252d098
	ctx.lr = 0x8252D060;
	sub_8252D098(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8252d078
	if (cr0.eq) goto loc_8252D078;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x8252d078
	if (cr6.eq) goto loc_8252D078;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x8252D078;
	sub_82A10550(ctx, base);
loc_8252D078:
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

__attribute__((alias("__imp__sub_8252D094"))) PPC_WEAK_FUNC(sub_8252D094);
PPC_FUNC_IMPL(__imp__sub_8252D094) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_8252D098"))) PPC_WEAK_FUNC(sub_8252D098);
PPC_FUNC_IMPL(__imp__sub_8252D098) {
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
	// lwz r3,164(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 164);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,17960
	ctx.r11.s64 = ctx.r11.s64 + 17960;
	// addi r10,r10,18252
	ctx.r10.s64 = ctx.r10.s64 + 18252;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// beq cr6,0x8252d0ec
	if (cr6.eq) goto loc_8252D0EC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8252D0E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r11.u32);
loc_8252D0EC:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,17848
	ctx.r11.s64 = ctx.r11.s64 + 17848;
	// addi r10,r10,17816
	ctx.r10.s64 = ctx.r10.s64 + 17816;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r10.u32);
	// bl 0x821b1d18
	ctx.lr = 0x8252D10C;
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

__attribute__((alias("__imp__sub_8252D120"))) PPC_WEAK_FUNC(sub_8252D120);
PPC_FUNC_IMPL(__imp__sub_8252D120) {
	PPC_FUNC_PROLOGUE();
	// lwz r10,56(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// lwz r11,60(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 60);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r9,49(r8)
	PPC_STORE_U8(ctx.r8.u32 + 49, ctx.r9.u8);
	// stb r9,50(r8)
	PPC_STORE_U8(ctx.r8.u32 + 50, ctx.r9.u8);
	// stw r10,56(r8)
	PPC_STORE_U32(ctx.r8.u32 + 56, ctx.r10.u32);
	// stw r11,60(r8)
	PPC_STORE_U32(ctx.r8.u32 + 60, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8252D150"))) PPC_WEAK_FUNC(sub_8252D150);
PPC_FUNC_IMPL(__imp__sub_8252D150) {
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
	// lwz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// addi r4,r4,20
	ctx.r4.s64 = ctx.r4.s64 + 20;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lbz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 4);
	// stb r11,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r11.u8);
	// lwz r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 8);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// lwz r11,12(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 12);
	// stw r11,12(r31)
	PPC_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// bl 0x821b77a0
	ctx.lr = 0x8252D1A0;
	sub_821B77A0(ctx, base);
	// lbz r11,172(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 172);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r11,172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 172, ctx.r11.u8);
	// lbz r11,173(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 173);
	// stb r11,173(r31)
	PPC_STORE_U8(ctx.r31.u32 + 173, ctx.r11.u8);
	// lbz r11,174(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 174);
	// stb r11,174(r31)
	PPC_STORE_U8(ctx.r31.u32 + 174, ctx.r11.u8);
	// lbz r11,175(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 175);
	// stb r11,175(r31)
	PPC_STORE_U8(ctx.r31.u32 + 175, ctx.r11.u8);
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

