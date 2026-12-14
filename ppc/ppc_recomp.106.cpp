#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_828FA734"))) PPC_WEAK_FUNC(sub_828FA734);
PPC_FUNC_IMPL(__imp__sub_828FA734) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA738"))) PPC_WEAK_FUNC(sub_828FA738);
PPC_FUNC_IMPL(__imp__sub_828FA738) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r8,r11,4584
	ctx.r8.s64 = ctx.r11.s64 + 4584;
	// addi r10,r10,-14784
	ctx.r10.s64 = ctx.r10.s64 + -14784;
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// addi r9,r9,-13944
	ctx.r9.s64 = ctx.r9.s64 + -13944;
	// stw r10,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r7,-12332
	ctx.r10.s64 = ctx.r7.s64 + -12332;
	// stw r9,84(r3)
	PPC_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// stb r11,48(r8)
	PPC_STORE_U8(ctx.r8.u32 + 48, ctx.r11.u8);
	// addi r11,r3,6096
	ctx.r11.s64 = ctx.r3.s64 + 6096;
	// stw r10,6096(r3)
	PPC_STORE_U32(ctx.r3.u32 + 6096, ctx.r10.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,12
	ctx.r3.s64 = ctx.r11.s64 + 12;
	// bl 0x8296f1a0
	ctx.lr = 0x828FA78C;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r31,5824
	ctx.r3.s64 = ctx.r31.s64 + 5824;
	// addi r11,r11,-13596
	ctx.r11.s64 = ctx.r11.s64 + -13596;
	// stw r11,6096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6096, ctx.r11.u32);
	// bl 0x82908f30
	ctx.lr = 0x828FA7A0;
	sub_82908F30(ctx, base);
	// addi r3,r31,5552
	ctx.r3.s64 = ctx.r31.s64 + 5552;
	// bl 0x8290ccd0
	ctx.lr = 0x828FA7A8;
	sub_8290CCD0(ctx, base);
	// addi r3,r31,5328
	ctx.r3.s64 = ctx.r31.s64 + 5328;
	// bl 0x82912560
	ctx.lr = 0x828FA7B0;
	sub_82912560(ctx, base);
	// addi r3,r31,5168
	ctx.r3.s64 = ctx.r31.s64 + 5168;
	// bl 0x82910548
	ctx.lr = 0x828FA7B8;
	sub_82910548(ctx, base);
	// addi r3,r31,4864
	ctx.r3.s64 = ctx.r31.s64 + 4864;
	// bl 0x82904990
	ctx.lr = 0x828FA7C0;
	sub_82904990(ctx, base);
	// addi r3,r31,4496
	ctx.r3.s64 = ctx.r31.s64 + 4496;
	// bl 0x828fed20
	ctx.lr = 0x828FA7C8;
	sub_828FED20(ctx, base);
	// addi r3,r31,4224
	ctx.r3.s64 = ctx.r31.s64 + 4224;
	// bl 0x8290aff0
	ctx.lr = 0x828FA7D0;
	sub_8290AFF0(ctx, base);
	// addi r3,r31,3888
	ctx.r3.s64 = ctx.r31.s64 + 3888;
	// bl 0x8290e778
	ctx.lr = 0x828FA7D8;
	sub_8290E778(ctx, base);
	// addi r3,r31,3616
	ctx.r3.s64 = ctx.r31.s64 + 3616;
	// bl 0x82900a28
	ctx.lr = 0x828FA7E0;
	sub_82900A28(ctx, base);
	// addi r3,r31,3344
	ctx.r3.s64 = ctx.r31.s64 + 3344;
	// bl 0x82914038
	ctx.lr = 0x828FA7E8;
	sub_82914038(ctx, base);
	// addi r3,r31,3168
	ctx.r3.s64 = ctx.r31.s64 + 3168;
	// bl 0x829027e0
	ctx.lr = 0x828FA7F0;
	sub_829027E0(ctx, base);
	// addi r3,r31,2896
	ctx.r3.s64 = ctx.r31.s64 + 2896;
	// bl 0x82907520
	ctx.lr = 0x828FA7F8;
	sub_82907520(ctx, base);
	// addi r3,r31,2852
	ctx.r3.s64 = ctx.r31.s64 + 2852;
	// bl 0x8296f1a0
	ctx.lr = 0x828FA800;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaa40
	ctx.lr = 0x828FA808;
	sub_82EBAA40(ctx, base);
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

__attribute__((alias("__imp__sub_828FA81C"))) PPC_WEAK_FUNC(sub_828FA81C);
PPC_FUNC_IMPL(__imp__sub_828FA81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA820"))) PPC_WEAK_FUNC(sub_828FA820);
PPC_FUNC_IMPL(__imp__sub_828FA820) {
	PPC_FUNC_PROLOGUE();
	// b 0x8286fd08
	sub_8286FD08(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FA824"))) PPC_WEAK_FUNC(sub_828FA824);
PPC_FUNC_IMPL(__imp__sub_828FA824) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FA828"))) PPC_WEAK_FUNC(sub_828FA828);
PPC_FUNC_IMPL(__imp__sub_828FA828) {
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
	ctx.lr = 0x828FA830;
	__savegprlr_26(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fade0
	if (cr6.eq) goto loc_828FADE0;
	// addis r11,r11,-768
	ctx.r11.s64 = ctx.r11.s64 + -50331648;
	// addic. r11,r11,-81
	xer.ca = ctx.r11.u32 > 80;
	ctx.r11.s64 = ctx.r11.s64 + -81;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fadb8
	if (cr0.eq) goto loc_828FADB8;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// beq cr6,0x828fac18
	if (cr6.eq) goto loc_828FAC18;
	// addis r11,r11,-256
	ctx.r11.s64 = ctx.r11.s64 + -16777216;
	// addic. r11,r11,47
	xer.ca = ctx.r11.u32 > 4294967248;
	ctx.r11.s64 = ctx.r11.s64 + 47;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828faa80
	if (cr0.eq) goto loc_828FAA80;
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fa8d4
	if (cr6.eq) goto loc_828FA8D4;
	// cmplwi cr6,r11,18
	cr6.compare<uint32_t>(ctx.r11.u32, 18, xer);
	// beq cr6,0x828fa880
	if (cr6.eq) goto loc_828FA880;
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(ctx.r11.u32, 19, xer);
	// beq cr6,0x828fa890
	if (cr6.eq) goto loc_828FA890;
loc_828FA880:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8286cc18
	ctx.lr = 0x828FA88C;
	sub_8286CC18(ctx, base);
	// b 0x828fade4
	goto loc_828FADE4;
loc_828FA890:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lwz r3,-20784(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lfs f0,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,9988(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stfs f0,5536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5536, temp.u32);
	// stfs f13,5540(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5540, temp.u32);
	// beq cr6,0x828fa880
	if (cr6.eq) goto loc_828FA880;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FA8D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fa880
	goto loc_828FA880;
loc_828FA8D4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r26,-20616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20616, ctx.r26.u32);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FA914;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// lwz r10,31284(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// bne cr6,0x828fa94c
	if (!cr6.eq) goto loc_828FA94C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fa954
	if (cr6.eq) goto loc_828FA954;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa948
	if (cr6.eq) goto loc_828FA948;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fa948
	if (cr6.eq) goto loc_828FA948;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// b 0x828fa94c
	goto loc_828FA94C;
loc_828FA948:
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
loc_828FA94C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828fa95c
	if (!cr6.eq) goto loc_828FA95C;
loc_828FA954:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fa978
	goto loc_828FA978;
loc_828FA95C:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa974
	if (cr6.eq) goto loc_828FA974;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x828fa978
	if (!cr6.eq) goto loc_828FA978;
loc_828FA974:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_828FA978:
	// stb r11,2840(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2840, ctx.r11.u8);
	// lwz r11,31284(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828fa990
	if (!cr6.eq) goto loc_828FA990;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fa9ac
	goto loc_828FA9AC;
loc_828FA990:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fa9a8
	if (cr6.eq) goto loc_828FA9A8;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x828fa9ac
	if (!cr6.eq) goto loc_828FA9AC;
loc_828FA9A8:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_828FA9AC:
	// stb r11,2841(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2841, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
loc_828FA9C0:
	// addi r10,r7,1884
	ctx.r10.s64 = ctx.r7.s64 + 1884;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// stwx r29,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// bgt cr6,0x828fa9dc
	if (cr6.gt) goto loc_828FA9DC;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_828FA9DC:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,26268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26268, ctx.r10.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828fa9c0
	if (cr6.lt) goto loc_828FA9C0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FAA28;
	sub_821B14C8(ctx, base);
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// bge cr6,0x828faa34
	if (!cr6.lt) goto loc_828FAA34;
	// stw r30,2800(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2800, ctx.r30.u32);
loc_828FAA34:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bge cr6,0x828faa40
	if (!cr6.lt) goto loc_828FAA40;
	// stw r28,2804(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2804, ctx.r28.u32);
loc_828FAA40:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lbz r10,2839(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2839);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r9,2824(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2824, ctx.r9.u8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// bne 0x828fade0
	if (!cr0.eq) goto loc_828FADE0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAA74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FAA74:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 620);
	// b 0x828fadd4
	goto loc_828FADD4;
loc_828FAA80:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r9,28(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 28);
	// lis r8,-31919
	ctx.r8.s64 = -2091843584;
	// lwz r30,16(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r26,0
	ctx.r26.s64 = 0;
	// lwz r28,20(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r29,32(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// stw r26,-20616(r10)
	PPC_STORE_U32(ctx.r10.u32 + -20616, ctx.r26.u32);
	// lwz r3,-20784(r8)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r8.u32 + -20784);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 332);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31920
	ctx.r9.s64 = -2091909120;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// lwz r10,31284(r9)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// bne cr6,0x828faaf8
	if (!cr6.eq) goto loc_828FAAF8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fab00
	if (cr6.eq) goto loc_828FAB00;
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828faaf4
	if (cr6.eq) goto loc_828FAAF4;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828faaf4
	if (cr6.eq) goto loc_828FAAF4;
	// stb r26,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r26.u8);
	// b 0x828faaf8
	goto loc_828FAAF8;
loc_828FAAF4:
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
loc_828FAAF8:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x828fab08
	if (!cr6.eq) goto loc_828FAB08;
loc_828FAB00:
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fab24
	goto loc_828FAB24;
loc_828FAB08:
	// lwz r11,12(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fab20
	if (cr6.eq) goto loc_828FAB20;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// bne cr6,0x828fab24
	if (!cr6.eq) goto loc_828FAB24;
loc_828FAB20:
	// lbz r11,82(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 82);
loc_828FAB24:
	// stb r11,2840(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2840, ctx.r11.u8);
	// lwz r11,31284(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x828fab3c
	if (!cr6.eq) goto loc_828FAB3C;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// b 0x828fab58
	goto loc_828FAB58;
loc_828FAB3C:
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fab54
	if (cr6.eq) goto loc_828FAB54;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// lbz r11,81(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// bne cr6,0x828fab58
	if (!cr6.eq) goto loc_828FAB58;
loc_828FAB54:
	// lbz r11,83(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 83);
loc_828FAB58:
	// stb r11,2841(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2841, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r7,r11,26320
	ctx.r7.s64 = ctx.r11.s64 + 26320;
loc_828FAB6C:
	// addi r10,r7,1884
	ctx.r10.s64 = ctx.r7.s64 + 1884;
	// rlwinm r11,r9,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(ctx.r29.s32, 5, xer);
	// stwx r29,r11,r10
	PPC_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// bgt cr6,0x828fab88
	if (cr6.gt) goto loc_828FAB88;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
loc_828FAB88:
	// addi r11,r9,1
	ctx.r11.s64 = ctx.r9.s64 + 1;
	// stw r10,26268(r8)
	PPC_STORE_U32(ctx.r8.u32 + 26268, ctx.r10.u32);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x828fab6c
	if (cr6.lt) goto loc_828FAB6C;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,140(r1)
	PPC_STORE_U8(ctx.r1.u32 + 140, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r11,144(r1)
	PPC_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FABD4;
	sub_821B14C8(ctx, base);
	// cmplwi cr6,r30,12
	cr6.compare<uint32_t>(ctx.r30.u32, 12, xer);
	// bge cr6,0x828fabe0
	if (!cr6.lt) goto loc_828FABE0;
	// stw r30,2800(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2800, ctx.r30.u32);
loc_828FABE0:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(ctx.r28.u32, 4, xer);
	// bge cr6,0x828fabec
	if (!cr6.lt) goto loc_828FABEC;
	// stw r28,2804(r27)
	PPC_STORE_U32(ctx.r27.u32 + 2804, ctx.r28.u32);
loc_828FABEC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stw r11,128(r1)
	PPC_STORE_U32(ctx.r1.u32 + 128, ctx.r11.u32);
	// lwz r11,376(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAC0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2824(r27)
	PPC_STORE_U8(ctx.r27.u32 + 2824, ctx.r11.u8);
	// b 0x828faa74
	goto loc_828FAA74;
loc_828FAC18:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,5536(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5536, temp.u32);
	// stfs f13,5540(r27)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r27.u32 + 5540, temp.u32);
	// lwz r11,392(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fac8c
	if (cr6.eq) goto loc_828FAC8C;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,128
	ctx.r11.s64 = 128;
loc_828FAC48:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fac48
	if (cr0.eq) goto loc_828FAC48;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// bl 0x828f9e10
	ctx.lr = 0x828FAC8C;
	sub_828F9E10(ctx, base);
loc_828FAC8C:
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// lbz r9,2840(r27)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2840);
	// li r26,0
	ctx.r26.s64 = 0;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r26,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r26.u8);
	// li r7,13
	ctx.r7.s64 = 13;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828face0
	if (cr6.eq) goto loc_828FACE0;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x828facdc
	if (cr6.eq) goto loc_828FACDC;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x828facdc
	if (cr6.eq) goto loc_828FACDC;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x828face0
	goto loc_828FACE0;
loc_828FACDC:
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
loc_828FACE0:
	// lbz r10,2841(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 2841);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fad0c
	if (cr6.eq) goto loc_828FAD0C;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fad08
	if (cr6.eq) goto loc_828FAD08;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fad08
	if (cr6.eq) goto loc_828FAD08;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x828fad0c
	goto loc_828FAD0C;
loc_828FAD08:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_828FAD0C:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r26,168(r1)
	PPC_STORE_U32(ctx.r1.u32 + 168, ctx.r26.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r26,172(r1)
	PPC_STORE_U8(ctx.r1.u32 + 172, ctx.r26.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r9,164(r1)
	PPC_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r11,176(r1)
	PPC_STORE_U32(ctx.r1.u32 + 176, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FAD40;
	sub_821B14C8(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r10,r11,-13460
	ctx.r10.s64 = ctx.r11.s64 + -13460;
	// stw r10,160(r1)
	PPC_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fade0
	if (cr6.eq) goto loc_828FADE0;
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAD70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAD88;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x828f8340
	ctx.lr = 0x828FAD90;
	sub_828F8340(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// li r8,10
	ctx.r8.s64 = 10;
	// lwz r9,344(r9)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + 344);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// divw r4,r10,r8
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x828FADB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fade0
	goto loc_828FADE0;
loc_828FADB8:
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FADCC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r11,628(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 628);
loc_828FADD4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FADE0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FADE0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FADE4:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FADEC"))) PPC_WEAK_FUNC(sub_828FADEC);
PPC_FUNC_IMPL(__imp__sub_828FADEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FADF0"))) PPC_WEAK_FUNC(sub_828FADF0);
PPC_FUNC_IMPL(__imp__sub_828FADF0) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828fae74
	if (cr6.eq) goto loc_828FAE74;
	// lwz r11,24(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 24);
	// cmpwi cr6,r11,13
	cr6.compare<int32_t>(ctx.r11.s32, 13, xer);
	// bne cr6,0x828fae6c
	if (!cr6.eq) goto loc_828FAE6C;
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x828fae6c
	if (cr6.gt) goto loc_828FAE6C;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-31768
	ctx.r12.s64 = ctx.r12.s64 + -31768;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-20916
	ctx.r12.s64 = ctx.r12.s64 + -20916;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828FAE4C;
	case 1:
		goto loc_828FAE4C;
	case 2:
		goto loc_828FAE4C;
	case 3:
		goto loc_828FAE4C;
	case 4:
		goto loc_828FAE4C;
	case 5:
		goto loc_828FAE4C;
	case 6:
		goto loc_828FAE4C;
	case 7:
		goto loc_828FAE4C;
	case 8:
		goto loc_828FAE4C;
	case 9:
		goto loc_828FAE4C;
	case 10:
		goto loc_828FAE4C;
	case 11:
		goto loc_828FAE4C;
	default:
		return;
	}
loc_828FAE4C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc9a0
	ctx.lr = 0x828FAE54;
	sub_82EBC9A0(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,376(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 376);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAE68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fae74
	goto loc_828FAE74;
loc_828FAE6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebc9a0
	ctx.lr = 0x828FAE74;
	sub_82EBC9A0(ctx, base);
loc_828FAE74:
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

__attribute__((alias("__imp__sub_828FAE88"))) PPC_WEAK_FUNC(sub_828FAE88);
PPC_FUNC_IMPL(__imp__sub_828FAE88) {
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
	ctx.lr = 0x828FAE90;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ebaaf8
	ctx.lr = 0x828FAE9C;
	sub_82EBAAF8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fb018
	if (cr0.eq) goto loc_828FB018;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r7,32
	ctx.r7.s64 = 32;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r28.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,400(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
loc_828FAECC:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828faf30
	if (cr6.eq) goto loc_828FAF30;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
loc_828FAF30:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828faf94
	if (cr6.eq) goto loc_828FAF94;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
loc_828FAF94:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828faecc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FAECC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r29,r10,26320
	ctx.r29.s64 = ctx.r10.s64 + 26320;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// stb r28,1236(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1236, ctx.r28.u8);
loc_828FAFB0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x828FAFBC;
	sub_82EBAF18(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fafcc
	if (cr6.eq) goto loc_828FAFCC;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
loc_828FAFCC:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x828fafb0
	if (cr6.lt) goto loc_828FAFB0;
	// lwz r3,696(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 696);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828faff8
	if (cr6.eq) goto loc_828FAFF8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FAFF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 696, ctx.r28.u32);
loc_828FAFF8:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r28,2264(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2264, ctx.r28.u8);
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r9,r10,25788
	ctx.r9.s64 = ctx.r10.s64 + 25788;
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,1235(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1235, ctx.r11.u8);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r10,60(r9)
	PPC_STORE_U32(ctx.r9.u32 + 60, ctx.r10.u32);
loc_828FB018:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB024"))) PPC_WEAK_FUNC(sub_828FB024);
PPC_FUNC_IMPL(__imp__sub_828FB024) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB028"))) PPC_WEAK_FUNC(sub_828FB028);
PPC_FUNC_IMPL(__imp__sub_828FB028) {
	PPC_FUNC_PROLOGUE();
	// b 0x8286b0b8
	sub_8286B0B8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB02C"))) PPC_WEAK_FUNC(sub_828FB02C);
PPC_FUNC_IMPL(__imp__sub_828FB02C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB030"))) PPC_WEAK_FUNC(sub_828FB030);
PPC_FUNC_IMPL(__imp__sub_828FB030) {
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
	// lwz r11,2800(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x828fb094
	if (!cr6.eq) goto loc_828FB094;
	// lbz r11,5532(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 5532);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fb094
	if (cr6.eq) goto loc_828FB094;
	// bl 0x829de590
	ctx.lr = 0x828FB060;
	sub_829DE590(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb0ac
	if (!cr6.eq) goto loc_828FB0AC;
	// addi r3,r31,5328
	ctx.r3.s64 = ctx.r31.s64 + 5328;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82913e00
	ctx.lr = 0x828FB078;
	sub_82913E00(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f0,152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,5536(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 5536, temp.u32);
	// stfs f0,5540(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 5540, temp.u32);
loc_828FB094:
	// li r3,1
	ctx.r3.s64 = 1;
loc_828FB098:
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
loc_828FB0AC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fb098
	goto loc_828FB098;
}

__attribute__((alias("__imp__sub_828FB0B4"))) PPC_WEAK_FUNC(sub_828FB0B4);
PPC_FUNC_IMPL(__imp__sub_828FB0B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB0B8"))) PPC_WEAK_FUNC(sub_828FB0B8);
PPC_FUNC_IMPL(__imp__sub_828FB0B8) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lfs f12,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,1740(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1740);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f0,0(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fabs f11,f0
	ctx.f11.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lfs f13,1744(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1744);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f13,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x828fb124
	if (cr6.lt) goto loc_828FB124;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,11200(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f0,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgt cr6,0x828fb124
	if (cr6.gt) goto loc_828FB124;
	// lfs f0,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, ctx.f0.f64);
	// bgelr cr6
	if (!cr6.lt) return;
loc_828FB124:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB12C"))) PPC_WEAK_FUNC(sub_828FB12C);
PPC_FUNC_IMPL(__imp__sub_828FB12C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB130"))) PPC_WEAK_FUNC(sub_828FB130);
PPC_FUNC_IMPL(__imp__sub_828FB130) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fb140
	if (!cr6.eq) goto loc_828FB140;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FB140:
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,44(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828fb15c
	if (!cr6.lt) goto loc_828FB15C;
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_828FB15C:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11200(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11200);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x828fb174
	if (!cr6.gt) goto loc_828FB174;
	// stfs f0,0(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
loc_828FB174:
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lfs f13,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11196(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11196);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x828fb18c
	if (!cr6.gt) goto loc_828FB18C;
	// stfs f0,8(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FB18C:
	// lfs f13,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,48(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x828fb1a0
	if (!cr6.lt) goto loc_828FB1A0;
	// stfs f0,8(r4)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FB1A0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB1A8"))) PPC_WEAK_FUNC(sub_828FB1A8);
PPC_FUNC_IMPL(__imp__sub_828FB1A8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// addi r11,r11,-8
	ctx.r11.s64 = ctx.r11.s64 + -8;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB1BC"))) PPC_WEAK_FUNC(sub_828FB1BC);
PPC_FUNC_IMPL(__imp__sub_828FB1BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB1C0"))) PPC_WEAK_FUNC(sub_828FB1C0);
PPC_FUNC_IMPL(__imp__sub_828FB1C0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828FB1C8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB1E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB1FC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// blt cr6,0x828fb288
	if (cr6.lt) goto loc_828FB288;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(ctx.r31.s32, 1, xer);
	// ble cr6,0x828fb21c
	if (!cr6.gt) goto loc_828FB21C;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(ctx.r31.s32, 8, xer);
	// ble cr6,0x828fb288
	if (!cr6.gt) goto loc_828FB288;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// bgt cr6,0x828fb288
	if (cr6.gt) goto loc_828FB288;
loc_828FB21C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r30,24
	ctx.r10.u64 = ctx.r30.u32 & 0xFF;
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// lbz r11,1840(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 1840);
	// blt cr6,0x828fb284
	if (cr6.lt) goto loc_828FB284;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bgt cr6,0x828fb284
	if (cr6.gt) goto loc_828FB284;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x828fb280
	if (cr6.eq) goto loc_828FB280;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x828fb274
	if (cr6.eq) goto loc_828FB274;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// beq cr6,0x828fb268
	if (cr6.eq) goto loc_828FB268;
	// cmpwi cr6,r10,7
	cr6.compare<int32_t>(ctx.r10.s32, 7, xer);
	// beq cr6,0x828fb274
	if (cr6.eq) goto loc_828FB274;
	// cmpwi cr6,r10,8
	cr6.compare<int32_t>(ctx.r10.s32, 8, xer);
	// bne cr6,0x828fb284
	if (!cr6.eq) goto loc_828FB284;
loc_828FB268:
	// li r30,3
	ctx.r30.s64 = 3;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x828fb284
	goto loc_828FB284;
loc_828FB274:
	// li r30,3
	ctx.r30.s64 = 3;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x828fb284
	goto loc_828FB284;
loc_828FB280:
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FB284:
	// stb r11,1840(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1840, ctx.r11.u8);
loc_828FB288:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB294"))) PPC_WEAK_FUNC(sub_828FB294);
PPC_FUNC_IMPL(__imp__sub_828FB294) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB298"))) PPC_WEAK_FUNC(sub_828FB298);
PPC_FUNC_IMPL(__imp__sub_828FB298) {
	PPC_FUNC_PROLOGUE();
	// b 0x82eb8e38
	sub_82EB8E38(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB29C"))) PPC_WEAK_FUNC(sub_828FB29C);
PPC_FUNC_IMPL(__imp__sub_828FB29C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB2A0"))) PPC_WEAK_FUNC(sub_828FB2A0);
PPC_FUNC_IMPL(__imp__sub_828FB2A0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x828fb3f8
	ctx.lr = 0x828FB2B0;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB2C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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

__attribute__((alias("__imp__sub_828FB2DC"))) PPC_WEAK_FUNC(sub_828FB2DC);
PPC_FUNC_IMPL(__imp__sub_828FB2DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB2E0"))) PPC_WEAK_FUNC(sub_828FB2E0);
PPC_FUNC_IMPL(__imp__sub_828FB2E0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB2F0;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB300;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB310"))) PPC_WEAK_FUNC(sub_828FB310);
PPC_FUNC_IMPL(__imp__sub_828FB310) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB320;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB330;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB340"))) PPC_WEAK_FUNC(sub_828FB340);
PPC_FUNC_IMPL(__imp__sub_828FB340) {
	PPC_FUNC_PROLOGUE();
	// b 0x824f4088
	sub_824F4088(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB344"))) PPC_WEAK_FUNC(sub_828FB344);
PPC_FUNC_IMPL(__imp__sub_828FB344) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB348"))) PPC_WEAK_FUNC(sub_828FB348);
PPC_FUNC_IMPL(__imp__sub_828FB348) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x828FB350;
	__savegprlr_29(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fb384
	if (cr6.eq) goto loc_828FB384;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB384;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB384:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r29,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r29.u32);
	// ori r9,r9,90
	ctx.r9.u64 = ctx.r9.u64 | 90;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// li r10,13
	ctx.r10.s64 = 13;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// li r7,4
	ctx.r7.s64 = 4;
	// stb r9,109(r1)
	PPC_STORE_U8(ctx.r1.u32 + 109, ctx.r9.u8);
	// stb r8,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r8.u8);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stb r10,110(r1)
	PPC_STORE_U8(ctx.r1.u32 + 110, ctx.r10.u8);
	// li r5,36
	ctx.r5.s64 = 36;
	// stb r11,111(r1)
	PPC_STORE_U8(ctx.r1.u32 + 111, ctx.r11.u8);
	// addi r3,r9,26200
	ctx.r3.s64 = ctx.r9.s64 + 26200;
	// stw r7,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r7.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x828FB3EC;
	sub_8287B660(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB3F4"))) PPC_WEAK_FUNC(sub_828FB3F4);
PPC_FUNC_IMPL(__imp__sub_828FB3F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB3F8"))) PPC_WEAK_FUNC(sub_828FB3F8);
PPC_FUNC_IMPL(__imp__sub_828FB3F8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x828fb48c
	if (cr6.gt) goto loc_828FB48C;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,30928
	ctx.r12.s64 = ctx.r12.s64 + 30928;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-19412
	ctx.r12.s64 = ctx.r12.s64 + -19412;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828FB42C;
	case 1:
		goto loc_828FB434;
	case 2:
		goto loc_828FB43C;
	case 3:
		goto loc_828FB444;
	case 4:
		goto loc_828FB44C;
	case 5:
		goto loc_828FB454;
	case 6:
		goto loc_828FB45C;
	case 7:
		goto loc_828FB464;
	case 8:
		goto loc_828FB46C;
	case 9:
		goto loc_828FB474;
	case 10:
		goto loc_828FB47C;
	case 11:
		goto loc_828FB484;
	default:
		return;
	}
loc_828FB42C:
	// addi r3,r3,2896
	ctx.r3.s64 = ctx.r3.s64 + 2896;
	// blr 
	return;
loc_828FB434:
	// addi r3,r3,3168
	ctx.r3.s64 = ctx.r3.s64 + 3168;
	// blr 
	return;
loc_828FB43C:
	// addi r3,r3,3344
	ctx.r3.s64 = ctx.r3.s64 + 3344;
	// blr 
	return;
loc_828FB444:
	// addi r3,r3,3616
	ctx.r3.s64 = ctx.r3.s64 + 3616;
	// blr 
	return;
loc_828FB44C:
	// addi r3,r3,3888
	ctx.r3.s64 = ctx.r3.s64 + 3888;
	// blr 
	return;
loc_828FB454:
	// addi r3,r3,4224
	ctx.r3.s64 = ctx.r3.s64 + 4224;
	// blr 
	return;
loc_828FB45C:
	// addi r3,r3,4496
	ctx.r3.s64 = ctx.r3.s64 + 4496;
	// blr 
	return;
loc_828FB464:
	// addi r3,r3,4864
	ctx.r3.s64 = ctx.r3.s64 + 4864;
	// blr 
	return;
loc_828FB46C:
	// addi r3,r3,5168
	ctx.r3.s64 = ctx.r3.s64 + 5168;
	// blr 
	return;
loc_828FB474:
	// addi r3,r3,5328
	ctx.r3.s64 = ctx.r3.s64 + 5328;
	// blr 
	return;
loc_828FB47C:
	// addi r3,r3,5552
	ctx.r3.s64 = ctx.r3.s64 + 5552;
	// blr 
	return;
loc_828FB484:
	// addi r3,r3,5824
	ctx.r3.s64 = ctx.r3.s64 + 5824;
	// blr 
	return;
loc_828FB48C:
	// addi r3,r3,6096
	ctx.r3.s64 = ctx.r3.s64 + 6096;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB494"))) PPC_WEAK_FUNC(sub_828FB494);
PPC_FUNC_IMPL(__imp__sub_828FB494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB498"))) PPC_WEAK_FUNC(sub_828FB498);
PPC_FUNC_IMPL(__imp__sub_828FB498) {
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
	// lbz r11,2824(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2824);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb500
	if (!cr6.eq) goto loc_828FB500;
	// lbz r11,2839(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb500
	if (!cr0.eq) goto loc_828FB500;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB4E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,2552(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2552);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb530
	if (!cr0.eq) goto loc_828FB530;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb988
	ctx.lr = 0x828FB4FC;
	sub_828FB988(ctx, base);
	// b 0x828fb530
	goto loc_828FB530;
loc_828FB500:
	// lbz r11,2839(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb524
	if (!cr0.eq) goto loc_828FB524;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB514;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB524;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB524:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebadb0
	ctx.lr = 0x828FB530;
	sub_82EBADB0(ctx, base);
loc_828FB530:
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

__attribute__((alias("__imp__sub_828FB548"))) PPC_WEAK_FUNC(sub_828FB548);
PPC_FUNC_IMPL(__imp__sub_828FB548) {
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
	// bl 0x8287f768
	ctx.lr = 0x828FB564;
	sub_8287F768(ctx, base);
	// lbz r11,177(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 177);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// bne cr6,0x828fb658
	if (!cr6.eq) goto loc_828FB658;
	// lbz r11,2839(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2839);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fb658
	if (cr0.eq) goto loc_828FB658;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lbz r11,125(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 125);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb658
	if (!cr6.eq) goto loc_828FB658;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r4,3584
	ctx.r4.s64 = 234881024;
	// stb r30,2839(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2839, ctx.r30.u8);
	// li r3,5
	ctx.r3.s64 = 5;
	// ori r4,r4,209
	ctx.r4.u64 = ctx.r4.u64 | 209;
	// bl 0x827b0a80
	ctx.lr = 0x828FB5A8;
	sub_827B0A80(ctx, base);
	// lis r11,-31920
	ctx.r11.s64 = -2091909120;
	// li r10,3
	ctx.r10.s64 = 3;
	// lbz r9,2840(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2840);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r30,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r30.u8);
	// li r7,13
	ctx.r7.s64 = 13;
	// stb r10,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// stb r8,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// stb r7,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r7.u8);
	// lwz r11,31284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 31284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb5f8
	if (cr6.eq) goto loc_828FB5F8;
	// lwz r10,12(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r10,14
	cr6.compare<int32_t>(ctx.r10.s32, 14, xer);
	// beq cr6,0x828fb5f4
	if (cr6.eq) goto loc_828FB5F4;
	// cmpwi cr6,r10,15
	cr6.compare<int32_t>(ctx.r10.s32, 15, xer);
	// beq cr6,0x828fb5f4
	if (cr6.eq) goto loc_828FB5F4;
	// stb r9,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x828fb5f8
	goto loc_828FB5F8;
loc_828FB5F4:
	// stb r9,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r9.u8);
loc_828FB5F8:
	// lbz r10,2841(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2841);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb624
	if (cr6.eq) goto loc_828FB624;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(ctx.r11.s32, 14, xer);
	// beq cr6,0x828fb620
	if (cr6.eq) goto loc_828FB620;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x828fb620
	if (cr6.eq) goto loc_828FB620;
	// stb r10,81(r1)
	PPC_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// b 0x828fb624
	goto loc_828FB624;
loc_828FB620:
	// stb r10,83(r1)
	PPC_STORE_U8(ctx.r1.u32 + 83, ctx.r10.u8);
loc_828FB624:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// stw r30,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r30.u8);
	// ori r9,r9,45
	ctx.r9.u64 = ctx.r9.u64 | 45;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// bl 0x821b14c8
	ctx.lr = 0x828FB658;
	sub_821B14C8(ctx, base);
loc_828FB658:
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

__attribute__((alias("__imp__sub_828FB670"))) PPC_WEAK_FUNC(sub_828FB670);
PPC_FUNC_IMPL(__imp__sub_828FB670) {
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
	ctx.lr = 0x828FB678;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r29,2836(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2836, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,396(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// stw r29,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r29.u32);
	// li r7,32
	ctx.r7.s64 = 32;
	// lwz r9,400(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 400);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r29,16192(r9)
	PPC_STORE_U32(ctx.r9.u32 + 16192, ctx.r29.u32);
loc_828FB6A8:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fb70c
	if (cr6.eq) goto loc_828FB70C;
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
loc_828FB70C:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828fb770
	if (cr6.eq) goto loc_828FB770;
	// stb r29,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r29.u8);
loc_828FB770:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828fb6a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB6A8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fb79c
	if (cr6.eq) goto loc_828FB79C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB79C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB79C:
	// lwz r11,392(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb7f4
	if (cr6.eq) goto loc_828FB7F4;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r11,128
	ctx.r11.s64 = 128;
loc_828FB7B0:
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r9.u64;
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// srawi r11,r11,8
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 8;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fb7b0
	if (cr0.eq) goto loc_828FB7B0;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// bl 0x828f9e10
	ctx.lr = 0x828FB7F4;
	sub_828F9E10(ctx, base);
loc_828FB7F4:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// stb r29,1236(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1236, ctx.r29.u8);
loc_828FB808:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ebaf18
	ctx.lr = 0x828FB814;
	sub_82EBAF18(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fb824
	if (cr6.eq) goto loc_828FB824;
	// stb r29,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r29.u8);
loc_828FB824:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(ctx.r30.s32, 4, xer);
	// blt cr6,0x828fb808
	if (cr6.lt) goto loc_828FB808;
	// lwz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2812);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828fb898
	if (cr6.eq) goto loc_828FB898;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// beq cr6,0x828fb870
	if (cr6.eq) goto loc_828FB870;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// bne cr6,0x828fb8b8
	if (!cr6.eq) goto loc_828FB8B8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// addi r10,r10,-1420
	ctx.r10.s64 = ctx.r10.s64 + -1420;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
loc_828FB864:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828fb864
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB864;
	// b 0x828fb8b8
	goto loc_828FB8B8;
loc_828FB870:
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,9
	ctx.r11.s64 = 9;
	// addi r10,r10,120
	ctx.r10.s64 = ctx.r10.s64 + 120;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r10,-1420
	ctx.r10.s64 = ctx.r10.s64 + -1420;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FB88C:
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x828fb88c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB88C;
	// b 0x828fb8b8
	goto loc_828FB8B8;
loc_828FB898:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,60
	ctx.r10.s64 = 60;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828FB8B0:
	// stbu r9,1(r11)
	ea = 1 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x828fb8b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FB8B0;
loc_828FB8B8:
	// lbz r11,2825(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2825);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fb914
	if (!cr0.eq) goto loc_828FB914;
	// bl 0x828fb3f8
	ctx.lr = 0x828FB8CC;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB8DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,92
	ctx.r10.u64 = ctx.r10.u64 | 92;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x828FB910;
	sub_8287B5D8(ctx, base);
	// b 0x828fb928
	goto loc_828FB928;
loc_828FB914:
	// bl 0x828fb3f8
	ctx.lr = 0x828FB918;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FB928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FB928:
	// lwz r11,2812(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2812);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x828fb954
	if (cr6.lt) goto loc_828FB954;
	// beq cr6,0x828fb954
	if (cr6.eq) goto loc_828FB954;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x828fb94c
	if (cr6.eq) goto loc_828FB94C;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(ctx.r11.u32, 9, xer);
	// bne cr6,0x828fb958
	if (!cr6.eq) goto loc_828FB958;
loc_828FB94C:
	// bl 0x82874240
	ctx.lr = 0x828FB950;
	sub_82874240(ctx, base);
	// b 0x828fb95c
	goto loc_828FB95C;
loc_828FB954:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828FB958:
	// bl 0x82874188
	ctx.lr = 0x828FB95C;
	sub_82874188(ctx, base);
loc_828FB95C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FB964"))) PPC_WEAK_FUNC(sub_828FB964);
PPC_FUNC_IMPL(__imp__sub_828FB964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB968"))) PPC_WEAK_FUNC(sub_828FB968);
PPC_FUNC_IMPL(__imp__sub_828FB968) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,2824(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2824, ctx.r11.u8);
	// stb r11,2825(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2825, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FB984"))) PPC_WEAK_FUNC(sub_828FB984);
PPC_FUNC_IMPL(__imp__sub_828FB984) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FB988"))) PPC_WEAK_FUNC(sub_828FB988);
PPC_FUNC_IMPL(__imp__sub_828FB988) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828FB990;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,2812(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2812);
	// li r29,0
	ctx.r29.s64 = 0;
	// lwz r9,2800(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2800);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fb9d0
	if (!cr6.eq) goto loc_828FB9D0;
	// lwz r9,2816(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2816);
	// lwz r8,2804(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2804);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x828fb9d0
	if (!cr6.eq) goto loc_828FB9D0;
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(ctx.r11.s32, 12, xer);
	// beq cr6,0x828fb9d0
	if (cr6.eq) goto loc_828FB9D0;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// bne cr6,0x828fb9d4
	if (!cr6.eq) goto loc_828FB9D4;
loc_828FB9D0:
	// li r10,1
	ctx.r10.s64 = 1;
loc_828FB9D4:
	// lbz r11,2825(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2825);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fb9e4
	if (!cr6.eq) goto loc_828FB9E4;
	// li r10,1
	ctx.r10.s64 = 1;
loc_828FB9E4:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// clrlwi r30,r10,24
	ctx.r30.u64 = ctx.r10.u32 & 0xFF;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// li r4,1
	ctx.r4.s64 = 1;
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
	// bne cr6,0x828fba68
	if (!cr6.eq) goto loc_828FBA68;
	// bctrl 
	ctx.lr = 0x828FBA14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbac8
	if (!cr6.eq) goto loc_828FBAC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r28,2800(r31)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2800);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r27,2804(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 2804);
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA44;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,2812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2812, ctx.r28.u32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r27,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r27.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,292(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 292);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fbaa4
	goto loc_828FBAA4;
loc_828FBA68:
	// bctrl 
	ctx.lr = 0x828FBA6C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbac8
	if (!cr6.eq) goto loc_828FBAC8;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBA94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,1
	ctx.r11.s64 = 1;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r11,125(r10)
	PPC_STORE_U8(ctx.r10.u32 + 125, ctx.r11.u8);
loc_828FBAA4:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x828fbac0
	if (!cr6.eq) goto loc_828FBAC0;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,620(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 620);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBAC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FBAC0:
	// stb r29,2824(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2824, ctx.r29.u8);
	// stb r29,2825(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2825, ctx.r29.u8);
loc_828FBAC8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBAD0"))) PPC_WEAK_FUNC(sub_828FBAD0);
PPC_FUNC_IMPL(__imp__sub_828FBAD0) {
	PPC_FUNC_PROLOGUE();
	// li r3,52
	ctx.r3.s64 = 52;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBAD8"))) PPC_WEAK_FUNC(sub_828FBAD8);
PPC_FUNC_IMPL(__imp__sub_828FBAD8) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,52
	ctx.r5.s64 = 52;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBAEC"))) PPC_WEAK_FUNC(sub_828FBAEC);
PPC_FUNC_IMPL(__imp__sub_828FBAEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBAF0"))) PPC_WEAK_FUNC(sub_828FBAF0);
PPC_FUNC_IMPL(__imp__sub_828FBAF0) {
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
	// li r5,52
	ctx.r5.s64 = 52;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x828FBB08;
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

__attribute__((alias("__imp__sub_828FBB1C"))) PPC_WEAK_FUNC(sub_828FBB1C);
PPC_FUNC_IMPL(__imp__sub_828FBB1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBB20"))) PPC_WEAK_FUNC(sub_828FBB20);
PPC_FUNC_IMPL(__imp__sub_828FBB20) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2837(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2837);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB28"))) PPC_WEAK_FUNC(sub_828FBB28);
PPC_FUNC_IMPL(__imp__sub_828FBB28) {
	PPC_FUNC_PROLOGUE();
	// stb r4,2837(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2837, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB30"))) PPC_WEAK_FUNC(sub_828FBB30);
PPC_FUNC_IMPL(__imp__sub_828FBB30) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2828(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2828);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB38"))) PPC_WEAK_FUNC(sub_828FBB38);
PPC_FUNC_IMPL(__imp__sub_828FBB38) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2828(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2828, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB40"))) PPC_WEAK_FUNC(sub_828FBB40);
PPC_FUNC_IMPL(__imp__sub_828FBB40) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,2832(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 2832);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB48"))) PPC_WEAK_FUNC(sub_828FBB48);
PPC_FUNC_IMPL(__imp__sub_828FBB48) {
	PPC_FUNC_PROLOGUE();
	// stw r4,2832(r3)
	PPC_STORE_U32(ctx.r3.u32 + 2832, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB50"))) PPC_WEAK_FUNC(sub_828FBB50);
PPC_FUNC_IMPL(__imp__sub_828FBB50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	PPC_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBB60;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBB70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBB80"))) PPC_WEAK_FUNC(sub_828FBB80);
PPC_FUNC_IMPL(__imp__sub_828FBB80) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBBAC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBBB4;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,28(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBBC8;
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

__attribute__((alias("__imp__sub_828FBBE0"))) PPC_WEAK_FUNC(sub_828FBBE0);
PPC_FUNC_IMPL(__imp__sub_828FBBE0) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,2838(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2838);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBBE8"))) PPC_WEAK_FUNC(sub_828FBBE8);
PPC_FUNC_IMPL(__imp__sub_828FBBE8) {
	PPC_FUNC_PROLOGUE();
	// stb r4,2838(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2838, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBBF0"))) PPC_WEAK_FUNC(sub_828FBBF0);
PPC_FUNC_IMPL(__imp__sub_828FBBF0) {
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
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC14;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC28;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBC30;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBC40;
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

__attribute__((alias("__imp__sub_828FBC54"))) PPC_WEAK_FUNC(sub_828FBC54);
PPC_FUNC_IMPL(__imp__sub_828FBC54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBC58"))) PPC_WEAK_FUNC(sub_828FBC58);
PPC_FUNC_IMPL(__imp__sub_828FBC58) {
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
	// li r3,6784
	ctx.r3.s64 = 6784;
	// bl 0x821b0158
	ctx.lr = 0x828FBC78;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828fbc8c
	if (cr0.eq) goto loc_828FBC8C;
	// bl 0x82906bd8
	ctx.lr = 0x828FBC84;
	sub_82906BD8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x828fbc90
	goto loc_828FBC90;
loc_828FBC8C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_828FBC90:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x828fbca0
	if (!cr6.eq) goto loc_828FBCA0;
loc_828FBC98:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fbce8
	goto loc_828FBCE8;
loc_828FBCA0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBCB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828fbcd8
	if (!cr0.eq) goto loc_828FBCD8;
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
	ctx.lr = 0x828FBCD4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x828fbc98
	goto loc_828FBC98;
loc_828FBCD8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x828FBCE4;
	sub_821B1B88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_828FBCE8:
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

__attribute__((alias("__imp__sub_828FBD00"))) PPC_WEAK_FUNC(sub_828FBD00);
PPC_FUNC_IMPL(__imp__sub_828FBD00) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82873690
	ctx.lr = 0x828FBD18;
	sub_82873690(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbd38
	if (cr0.eq) goto loc_828FBD38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fb3f8
	ctx.lr = 0x828FBD28;
	sub_828FB3F8(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBD38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FBD38:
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

__attribute__((alias("__imp__sub_828FBD4C"))) PPC_WEAK_FUNC(sub_828FBD4C);
PPC_FUNC_IMPL(__imp__sub_828FBD4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBD50"))) PPC_WEAK_FUNC(sub_828FBD50);
PPC_FUNC_IMPL(__imp__sub_828FBD50) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-84
	ctx.r3.s64 = ctx.r3.s64 + -84;
	// b 0x828fa6e0
	sub_828FA6E0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FBD58"))) PPC_WEAK_FUNC(sub_828FBD58);
PPC_FUNC_IMPL(__imp__sub_828FBD58) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FBD8C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fbdfc
	if (cr6.lt) goto loc_828FBDFC;
	// beq cr6,0x828fbdcc
	if (cr6.eq) goto loc_828FBDCC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fbe28
	if (!cr6.lt) goto loc_828FBE28;
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBDB0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbdc0
	if (!cr6.eq) goto loc_828FBDC0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBDC0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbdb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBDB0;
	// b 0x828fbe28
	goto loc_828FBE28;
loc_828FBDCC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// addi r10,r10,-68
	ctx.r10.s64 = ctx.r10.s64 + -68;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBDE0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbdf0
	if (!cr6.eq) goto loc_828FBDF0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBDF0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbde0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBDE0;
	// b 0x828fbe28
	goto loc_828FBE28;
loc_828FBDFC:
	// li r11,4
	ctx.r11.s64 = 4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// addi r10,r10,-132
	ctx.r10.s64 = ctx.r10.s64 + -132;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FBE10:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fbe20
	if (!cr6.eq) goto loc_828FBE20;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FBE20:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fbe10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FBE10;
loc_828FBE28:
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

__attribute__((alias("__imp__sub_828FBE44"))) PPC_WEAK_FUNC(sub_828FBE44);
PPC_FUNC_IMPL(__imp__sub_828FBE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBE48"))) PPC_WEAK_FUNC(sub_828FBE48);
PPC_FUNC_IMPL(__imp__sub_828FBE48) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fbe68
	if (!cr6.eq) goto loc_828FBE68;
loc_828FBE60:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fbfbc
	goto loc_828FBFBC;
loc_828FBE68:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FBE80;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FBE90;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FBEAC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fbec4
	if (!cr6.eq) goto loc_828FBEC4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FBEC0;
	sub_825457A0(ctx, base);
	// b 0x828fbec8
	goto loc_828FBEC8;
loc_828FBEC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FBEC8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fbe60
	if (cr0.eq) goto loc_828FBE60;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fbef0
	if (cr6.lt) goto loc_828FBEF0;
	// beq cr6,0x828fbef0
	if (cr6.eq) goto loc_828FBEF0;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fbef4
	if (!cr6.lt) goto loc_828FBEF4;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828fbef4
	goto loc_828FBEF4;
loc_828FBEF0:
	// li r10,4
	ctx.r10.s64 = 4;
loc_828FBEF4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fbfb0
	if (!cr6.gt) goto loc_828FBFB0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-2492
	ctx.r10.s64 = ctx.r10.s64 + -2492;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FBF18:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fbf70
	if (cr6.lt) goto loc_828FBF70;
	// beq cr6,0x828fbf50
	if (cr6.eq) goto loc_828FBF50;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fbfa4
	if (!cr6.lt) goto loc_828FBFA4;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fbf9c
	goto loc_828FBF9C;
loc_828FBF50:
	// addi r9,r10,-68
	ctx.r9.s64 = ctx.r10.s64 + -68;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// addi r8,r10,-68
	ctx.r8.s64 = ctx.r10.s64 + -68;
	// addi r9,r10,-68
	ctx.r9.s64 = ctx.r10.s64 + -68;
	// b 0x828fbf8c
	goto loc_828FBF8C;
loc_828FBF70:
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fbfa4
	if (!cr6.eq) goto loc_828FBFA4;
	// addi r8,r10,-132
	ctx.r8.s64 = ctx.r10.s64 + -132;
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
loc_828FBF8C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FBF9C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FBFA4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fbf18
	if (!cr0.eq) goto loc_828FBF18;
loc_828FBFB0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FBFBC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FBFCC"))) PPC_WEAK_FUNC(sub_828FBFCC);
PPC_FUNC_IMPL(__imp__sub_828FBFCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FBFD0"))) PPC_WEAK_FUNC(sub_828FBFD0);
PPC_FUNC_IMPL(__imp__sub_828FBFD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fbfe8
	if (cr6.lt) goto loc_828FBFE8;
	// beq cr6,0x828fbfe8
	if (cr6.eq) goto loc_828FBFE8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fbfec
	if (!cr6.lt) goto loc_828FBFEC;
loc_828FBFE8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FBFEC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc08c
	if (!cr6.gt) goto loc_828FC08C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-1688
	ctx.r9.s64 = ctx.r11.s64 + -1688;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FC00C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc030
	if (cr6.lt) goto loc_828FC030;
	// beq cr6,0x828fc028
	if (cr6.eq) goto loc_828FC028;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc07c
	if (!cr6.lt) goto loc_828FC07C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc038
	goto loc_828FC038;
loc_828FC028:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc034
	goto loc_828FC034;
loc_828FC030:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC034:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC038:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fc07c
	if (cr6.eq) goto loc_828FC07C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fc06c
	if (cr6.lt) goto loc_828FC06C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fc06c
	if (cr6.lt) goto loc_828FC06C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fc06c
	if (cr6.gt) goto loc_828FC06C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fc070
	if (!cr6.gt) goto loc_828FC070;
loc_828FC06C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FC070:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc094
	if (cr6.eq) goto loc_828FC094;
loc_828FC07C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc00c
	if (cr6.lt) goto loc_828FC00C;
loc_828FC08C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FC094:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC09C"))) PPC_WEAK_FUNC(sub_828FC09C);
PPC_FUNC_IMPL(__imp__sub_828FC09C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC0A0"))) PPC_WEAK_FUNC(sub_828FC0A0);
PPC_FUNC_IMPL(__imp__sub_828FC0A0) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc0c8
	if (cr6.lt) goto loc_828FC0C8;
	// beq cr6,0x828fc0c8
	if (cr6.eq) goto loc_828FC0C8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc0cc
	if (!cr6.lt) goto loc_828FC0CC;
loc_828FC0C8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC0CC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc138
	if (!cr6.gt) goto loc_828FC138;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-1688
	ctx.r9.s64 = ctx.r11.s64 + -1688;
loc_828FC0E4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fc108
	if (cr6.lt) goto loc_828FC108;
	// beq cr6,0x828fc100
	if (cr6.eq) goto loc_828FC100;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fc128
	if (!cr6.lt) goto loc_828FC128;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc110
	goto loc_828FC110;
loc_828FC100:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc10c
	goto loc_828FC10C;
loc_828FC108:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC10C:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC110:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fc128
	if (cr6.eq) goto loc_828FC128;
	// bl 0x828f82e0
	ctx.lr = 0x828FC11C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc14c
	if (cr6.eq) goto loc_828FC14C;
loc_828FC128:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc0e4
	if (cr6.lt) goto loc_828FC0E4;
loc_828FC138:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC13C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FC14C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fc13c
	goto loc_828FC13C;
}

__attribute__((alias("__imp__sub_828FC154"))) PPC_WEAK_FUNC(sub_828FC154);
PPC_FUNC_IMPL(__imp__sub_828FC154) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC158"))) PPC_WEAK_FUNC(sub_828FC158);
PPC_FUNC_IMPL(__imp__sub_828FC158) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC18C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc1fc
	if (cr6.lt) goto loc_828FC1FC;
	// beq cr6,0x828fc1cc
	if (cr6.eq) goto loc_828FC1CC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc228
	if (!cr6.lt) goto loc_828FC228;
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC1B0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc1c0
	if (!cr6.eq) goto loc_828FC1C0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC1C0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc1b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC1B0;
	// b 0x828fc228
	goto loc_828FC228;
loc_828FC1CC:
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// addi r10,r10,-136
	ctx.r10.s64 = ctx.r10.s64 + -136;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC1E0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc1f0
	if (!cr6.eq) goto loc_828FC1F0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC1F0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc1e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC1E0;
	// b 0x828fc228
	goto loc_828FC228;
loc_828FC1FC:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// addi r10,r10,-224
	ctx.r10.s64 = ctx.r10.s64 + -224;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FC210:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc220
	if (!cr6.eq) goto loc_828FC220;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FC220:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fc210
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC210;
loc_828FC228:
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

__attribute__((alias("__imp__sub_828FC244"))) PPC_WEAK_FUNC(sub_828FC244);
PPC_FUNC_IMPL(__imp__sub_828FC244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC248"))) PPC_WEAK_FUNC(sub_828FC248);
PPC_FUNC_IMPL(__imp__sub_828FC248) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fc268
	if (!cr6.eq) goto loc_828FC268;
loc_828FC260:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fc3c4
	goto loc_828FC3C4;
loc_828FC268:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FC280;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FC290;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FC2AC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fc2c4
	if (!cr6.eq) goto loc_828FC2C4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FC2C0;
	sub_825457A0(ctx, base);
	// b 0x828fc2c8
	goto loc_828FC2C8;
loc_828FC2C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC2C8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc260
	if (cr0.eq) goto loc_828FC260;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fc2f8
	if (cr6.lt) goto loc_828FC2F8;
	// beq cr6,0x828fc2f0
	if (cr6.eq) goto loc_828FC2F0;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fc2fc
	if (!cr6.lt) goto loc_828FC2FC;
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x828fc2fc
	goto loc_828FC2FC;
loc_828FC2F0:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x828fc2fc
	goto loc_828FC2FC;
loc_828FC2F8:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FC2FC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fc3b8
	if (!cr6.gt) goto loc_828FC3B8;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-3864
	ctx.r10.s64 = ctx.r10.s64 + -3864;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC320:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fc378
	if (cr6.lt) goto loc_828FC378;
	// beq cr6,0x828fc358
	if (cr6.eq) goto loc_828FC358;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fc3ac
	if (!cr6.lt) goto loc_828FC3AC;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fc3a4
	goto loc_828FC3A4;
loc_828FC358:
	// addi r9,r10,-136
	ctx.r9.s64 = ctx.r10.s64 + -136;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// addi r8,r10,-136
	ctx.r8.s64 = ctx.r10.s64 + -136;
	// addi r9,r10,-136
	ctx.r9.s64 = ctx.r10.s64 + -136;
	// b 0x828fc394
	goto loc_828FC394;
loc_828FC378:
	// addi r9,r10,-224
	ctx.r9.s64 = ctx.r10.s64 + -224;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fc3ac
	if (!cr6.eq) goto loc_828FC3AC;
	// addi r8,r10,-224
	ctx.r8.s64 = ctx.r10.s64 + -224;
	// addi r9,r10,-224
	ctx.r9.s64 = ctx.r10.s64 + -224;
loc_828FC394:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FC3A4:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FC3AC:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fc320
	if (!cr0.eq) goto loc_828FC320;
loc_828FC3B8:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FC3C4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC3D4"))) PPC_WEAK_FUNC(sub_828FC3D4);
PPC_FUNC_IMPL(__imp__sub_828FC3D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC3D8"))) PPC_WEAK_FUNC(sub_828FC3D8);
PPC_FUNC_IMPL(__imp__sub_828FC3D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc3f0
	if (cr6.lt) goto loc_828FC3F0;
	// beq cr6,0x828fc3f0
	if (cr6.eq) goto loc_828FC3F0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc3f4
	if (!cr6.lt) goto loc_828FC3F4;
loc_828FC3F0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC3F4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc494
	if (!cr6.gt) goto loc_828FC494;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-3000
	ctx.r9.s64 = ctx.r11.s64 + -3000;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FC414:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc438
	if (cr6.lt) goto loc_828FC438;
	// beq cr6,0x828fc430
	if (cr6.eq) goto loc_828FC430;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc484
	if (!cr6.lt) goto loc_828FC484;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc440
	goto loc_828FC440;
loc_828FC430:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc43c
	goto loc_828FC43C;
loc_828FC438:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC43C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC440:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fc484
	if (cr6.eq) goto loc_828FC484;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fc474
	if (cr6.lt) goto loc_828FC474;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fc474
	if (cr6.lt) goto loc_828FC474;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fc474
	if (cr6.gt) goto loc_828FC474;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fc478
	if (!cr6.gt) goto loc_828FC478;
loc_828FC474:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FC478:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc49c
	if (cr6.eq) goto loc_828FC49C;
loc_828FC484:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc414
	if (cr6.lt) goto loc_828FC414;
loc_828FC494:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FC49C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC4A4"))) PPC_WEAK_FUNC(sub_828FC4A4);
PPC_FUNC_IMPL(__imp__sub_828FC4A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC4A8"))) PPC_WEAK_FUNC(sub_828FC4A8);
PPC_FUNC_IMPL(__imp__sub_828FC4A8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc4d0
	if (cr6.lt) goto loc_828FC4D0;
	// beq cr6,0x828fc4d0
	if (cr6.eq) goto loc_828FC4D0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc4d4
	if (!cr6.lt) goto loc_828FC4D4;
loc_828FC4D0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FC4D4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fc540
	if (!cr6.gt) goto loc_828FC540;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-3000
	ctx.r9.s64 = ctx.r11.s64 + -3000;
loc_828FC4EC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fc510
	if (cr6.lt) goto loc_828FC510;
	// beq cr6,0x828fc508
	if (cr6.eq) goto loc_828FC508;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fc530
	if (!cr6.lt) goto loc_828FC530;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fc518
	goto loc_828FC518;
loc_828FC508:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fc514
	goto loc_828FC514;
loc_828FC510:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FC514:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FC518:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fc530
	if (cr6.eq) goto loc_828FC530;
	// bl 0x828f82e0
	ctx.lr = 0x828FC524;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc554
	if (cr6.eq) goto loc_828FC554;
loc_828FC530:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fc4ec
	if (cr6.lt) goto loc_828FC4EC;
loc_828FC540:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FC544:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FC554:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fc544
	goto loc_828FC544;
}

__attribute__((alias("__imp__sub_828FC55C"))) PPC_WEAK_FUNC(sub_828FC55C);
PPC_FUNC_IMPL(__imp__sub_828FC55C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC560"))) PPC_WEAK_FUNC(sub_828FC560);
PPC_FUNC_IMPL(__imp__sub_828FC560) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc588
	if (cr6.lt) goto loc_828FC588;
	// beq cr6,0x828fc580
	if (cr6.eq) goto loc_828FC580;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc58c
	if (!cr6.lt) goto loc_828FC58C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828fc58c
	goto loc_828FC58C;
loc_828FC580:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828fc58c
	goto loc_828FC58C;
loc_828FC588:
	// li r11,5
	ctx.r11.s64 = 5;
loc_828FC58C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828fc5f8
	if (cr6.lt) goto loc_828FC5F8;
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r11.s32, xer);
	// bge cr6,0x828fc5f8
	if (!cr6.lt) goto loc_828FC5F8;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc5d0
	if (cr6.lt) goto loc_828FC5D0;
	// beq cr6,0x828fc5c0
	if (cr6.eq) goto loc_828FC5C0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc5f8
	if (!cr6.lt) goto loc_828FC5F8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// b 0x828fc5dc
	goto loc_828FC5DC;
loc_828FC5C0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-132
	ctx.r11.s64 = ctx.r11.s64 + -132;
	// b 0x828fc5dc
	goto loc_828FC5DC;
loc_828FC5D0:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-212
	ctx.r11.s64 = ctx.r11.s64 + -212;
loc_828FC5DC:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x828fc5f8
	if (cr6.lt) goto loc_828FC5F8;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_828FC5F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC600"))) PPC_WEAK_FUNC(sub_828FC600);
PPC_FUNC_IMPL(__imp__sub_828FC600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc628
	if (cr6.lt) goto loc_828FC628;
	// beq cr6,0x828fc620
	if (cr6.eq) goto loc_828FC620;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc62c
	if (!cr6.lt) goto loc_828FC62C;
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828fc62c
	goto loc_828FC62C;
loc_828FC620:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828fc62c
	goto loc_828FC62C;
loc_828FC628:
	// li r11,5
	ctx.r11.s64 = 5;
loc_828FC62C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x828fc690
	if (cr6.lt) goto loc_828FC690;
	// cmpw cr6,r4,r11
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r11.s32, xer);
	// bge cr6,0x828fc690
	if (!cr6.lt) goto loc_828FC690;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fc66c
	if (cr6.lt) goto loc_828FC66C;
	// beq cr6,0x828fc65c
	if (cr6.eq) goto loc_828FC65C;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fc690
	if (!cr6.lt) goto loc_828FC690;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// b 0x828fc678
	goto loc_828FC678;
loc_828FC65C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-132
	ctx.r11.s64 = ctx.r11.s64 + -132;
	// b 0x828fc678
	goto loc_828FC678;
loc_828FC66C:
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5260
	ctx.r11.s64 = ctx.r11.s64 + -5260;
	// addi r11,r11,-212
	ctx.r11.s64 = ctx.r11.s64 + -212;
loc_828FC678:
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x828fc690
	if (cr6.lt) goto loc_828FC690;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_828FC690:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FC698"))) PPC_WEAK_FUNC(sub_828FC698);
PPC_FUNC_IMPL(__imp__sub_828FC698) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828fca40
	ctx.lr = 0x828FC6BC;
	sub_828FCA40(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fc804
	if (cr0.eq) goto loc_828FC804;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x828fc6d4
	if (cr6.lt) goto loc_828FC6D4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FC6D4:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x828fc804
	if (cr6.eq) goto loc_828FC804;
	// lbz r11,894(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 894);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fc804
	if (cr6.eq) goto loc_828FC804;
	// lbz r11,619(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 619);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fc804
	if (!cr0.eq) goto loc_828FC804;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x828fc7bc
	if (cr6.lt) goto loc_828FC7BC;
	// beq cr6,0x828fc76c
	if (cr6.eq) goto loc_828FC76C;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x828fc804
	if (!cr6.lt) goto loc_828FC804;
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,212
	ctx.r11.s64 = ctx.r11.s64 + 212;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC73C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc760
	if (!cr6.eq) goto loc_828FC760;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC760:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc73c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC73C;
	// b 0x828fc804
	goto loc_828FC804;
loc_828FC76C:
	// li r10,8
	ctx.r10.s64 = 8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC78C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc7b0
	if (!cr6.eq) goto loc_828FC7B0;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC7B0:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc78c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC78C;
	// b 0x828fc804
	goto loc_828FC804;
loc_828FC7BC:
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-5472
	ctx.r11.s64 = ctx.r11.s64 + -5472;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FC7D8:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fc7fc
	if (!cr6.eq) goto loc_828FC7FC;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FC7FC:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fc7d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FC7D8;
loc_828FC804:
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

__attribute__((alias("__imp__sub_828FC81C"))) PPC_WEAK_FUNC(sub_828FC81C);
PPC_FUNC_IMPL(__imp__sub_828FC81C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FC820"))) PPC_WEAK_FUNC(sub_828FC820);
PPC_FUNC_IMPL(__imp__sub_828FC820) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x828FC828;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r23,496(r11)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	// lwz r26,500(r11)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r11.u32 + 500);
	// lwz r28,508(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 508);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(ctx.r23.u32, 0, xer);
	// lwz r22,524(r11)
	ctx.r22.u64 = PPC_LOAD_U32(ctx.r11.u32 + 524);
	// lwz r31,536(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 536);
	// lwz r30,548(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 548);
	// lwz r29,552(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 552);
	// lwz r25,636(r11)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r11.u32 + 636);
	// lwz r24,648(r11)
	ctx.r24.u64 = PPC_LOAD_U32(ctx.r11.u32 + 648);
	// lwz r27,652(r11)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r11.u32 + 652);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(ctx.r22.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(ctx.r24.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828fca34
	if (cr6.eq) goto loc_828FCA34;
	// lbz r11,129(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc8d8
	if (cr6.eq) goto loc_828FC8D8;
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
	ctx.lr = 0x828FC8D8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC8D8:
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc900
	if (cr6.eq) goto loc_828FC900;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC900;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC900:
	// lbz r11,129(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 129);
	// cmplwi cr6,r11,7
	cr6.compare<uint32_t>(ctx.r11.u32, 7, xer);
	// beq cr6,0x828fc928
	if (cr6.eq) goto loc_828FC928;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FC928;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FC928:
	// lfs f13,144(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lfs f0,144(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f31,28416(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 28416);
	ctx.f31.f64 = double(temp.f32);
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r29)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r29.u32 + 132, temp.u32);
	// lfs f13,152(r23)
	temp.u32 = PPC_LOAD_U32(ctx.r23.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r29)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r29.u32 + 136, temp.u32);
	// stfs f0,132(r27)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r27.u32 + 132, temp.u32);
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
	// lfs f2,136(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,136(r27)
	temp.f32 = float(ctx.f2.f64);
	PPC_STORE_U32(ctx.r27.u32 + 136, temp.u32);
	// bl 0x828230f8
	ctx.lr = 0x828FC974;
	sub_828230F8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lfs f2,136(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FC984;
	sub_827D1AA0(ctx, base);
	// lfs f13,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f0,144(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r30)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r30.u32 + 132, temp.u32);
	// lfs f12,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,152(r26)
	temp.u32 = PPC_LOAD_U32(ctx.r26.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r30)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r30.u32 + 136, temp.u32);
	// stfs f0,132(r24)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r24.u32 + 132, temp.u32);
	// lfs f0,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r24)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r24.u32 + 136, temp.u32);
	// lfs f2,136(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x828230f8
	ctx.lr = 0x828FC9CC;
	sub_828230F8(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = ctx.r24.u64;
	// lfs f2,136(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FC9DC;
	sub_827D1AA0(ctx, base);
	// lfs f13,144(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,144(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// fmuls f0,f0,f31
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// stfs f0,132(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// lfs f12,152(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,152(r22)
	temp.u32 = PPC_LOAD_U32(ctx.r22.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f31.f64));
	// stfs f13,136(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// stfs f0,132(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 132, temp.u32);
	// lfs f0,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,136(r25)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r25.u32 + 136, temp.u32);
	// lfs f2,136(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x828230f8
	ctx.lr = 0x828FCA24;
	sub_828230F8(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lfs f2,136(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,132(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x827d1aa0
	ctx.lr = 0x828FCA34;
	sub_827D1AA0(ctx, base);
loc_828FCA34:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FCA40"))) PPC_WEAK_FUNC(sub_828FCA40);
PPC_FUNC_IMPL(__imp__sub_828FCA40) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FCA74;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcae4
	if (cr6.lt) goto loc_828FCAE4;
	// beq cr6,0x828fcab4
	if (cr6.eq) goto loc_828FCAB4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcb10
	if (!cr6.lt) goto loc_828FCB10;
	// li r11,2
	ctx.r11.s64 = 2;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCA98:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcaa8
	if (!cr6.eq) goto loc_828FCAA8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCAA8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fca98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCA98;
	// b 0x828fcb10
	goto loc_828FCB10;
loc_828FCAB4:
	// li r11,8
	ctx.r11.s64 = 8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// addi r10,r10,-132
	ctx.r10.s64 = ctx.r10.s64 + -132;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCAC8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcad8
	if (!cr6.eq) goto loc_828FCAD8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCAD8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcac8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCAC8;
	// b 0x828fcb10
	goto loc_828FCB10;
loc_828FCAE4:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// addi r10,r10,-212
	ctx.r10.s64 = ctx.r10.s64 + -212;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCAF8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcb08
	if (!cr6.eq) goto loc_828FCB08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCB08:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcaf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCAF8;
loc_828FCB10:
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

__attribute__((alias("__imp__sub_828FCB2C"))) PPC_WEAK_FUNC(sub_828FCB2C);
PPC_FUNC_IMPL(__imp__sub_828FCB2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCB30"))) PPC_WEAK_FUNC(sub_828FCB30);
PPC_FUNC_IMPL(__imp__sub_828FCB30) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fcb50
	if (!cr6.eq) goto loc_828FCB50;
loc_828FCB48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fccac
	goto loc_828FCCAC;
loc_828FCB50:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FCB68;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCB78;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCB94;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fcbac
	if (!cr6.eq) goto loc_828FCBAC;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FCBA8;
	sub_825457A0(ctx, base);
	// b 0x828fcbb0
	goto loc_828FCBB0;
loc_828FCBAC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCBB0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcb48
	if (cr0.eq) goto loc_828FCB48;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcbe0
	if (cr6.lt) goto loc_828FCBE0;
	// beq cr6,0x828fcbd8
	if (cr6.eq) goto loc_828FCBD8;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcbe4
	if (!cr6.lt) goto loc_828FCBE4;
	// li r10,2
	ctx.r10.s64 = 2;
	// b 0x828fcbe4
	goto loc_828FCBE4;
loc_828FCBD8:
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x828fcbe4
	goto loc_828FCBE4;
loc_828FCBE0:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FCBE4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fcca0
	if (!cr6.gt) goto loc_828FCCA0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-5260
	ctx.r10.s64 = ctx.r10.s64 + -5260;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FCC08:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcc60
	if (cr6.lt) goto loc_828FCC60;
	// beq cr6,0x828fcc40
	if (cr6.eq) goto loc_828FCC40;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcc94
	if (!cr6.lt) goto loc_828FCC94;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fcc8c
	goto loc_828FCC8C;
loc_828FCC40:
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// addi r8,r10,-132
	ctx.r8.s64 = ctx.r10.s64 + -132;
	// addi r9,r10,-132
	ctx.r9.s64 = ctx.r10.s64 + -132;
	// b 0x828fcc7c
	goto loc_828FCC7C;
loc_828FCC60:
	// addi r9,r10,-212
	ctx.r9.s64 = ctx.r10.s64 + -212;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fcc94
	if (!cr6.eq) goto loc_828FCC94;
	// addi r8,r10,-212
	ctx.r8.s64 = ctx.r10.s64 + -212;
	// addi r9,r10,-212
	ctx.r9.s64 = ctx.r10.s64 + -212;
loc_828FCC7C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FCC8C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FCC94:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fcc08
	if (!cr0.eq) goto loc_828FCC08;
loc_828FCCA0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FCCAC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FCCBC"))) PPC_WEAK_FUNC(sub_828FCCBC);
PPC_FUNC_IMPL(__imp__sub_828FCCBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCCC0"))) PPC_WEAK_FUNC(sub_828FCCC0);
PPC_FUNC_IMPL(__imp__sub_828FCCC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fccd8
	if (cr6.lt) goto loc_828FCCD8;
	// beq cr6,0x828fccd8
	if (cr6.eq) goto loc_828FCCD8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fccdc
	if (!cr6.lt) goto loc_828FCCDC;
loc_828FCCD8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FCCDC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fcd7c
	if (!cr6.gt) goto loc_828FCD7C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-4456
	ctx.r9.s64 = ctx.r11.s64 + -4456;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FCCFC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcd20
	if (cr6.lt) goto loc_828FCD20;
	// beq cr6,0x828fcd18
	if (cr6.eq) goto loc_828FCD18;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcd6c
	if (!cr6.lt) goto loc_828FCD6C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fcd28
	goto loc_828FCD28;
loc_828FCD18:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fcd24
	goto loc_828FCD24;
loc_828FCD20:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FCD24:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FCD28:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fcd6c
	if (cr6.eq) goto loc_828FCD6C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fcd5c
	if (cr6.lt) goto loc_828FCD5C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fcd5c
	if (cr6.lt) goto loc_828FCD5C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fcd5c
	if (cr6.gt) goto loc_828FCD5C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fcd60
	if (!cr6.gt) goto loc_828FCD60;
loc_828FCD5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FCD60:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fcd84
	if (cr6.eq) goto loc_828FCD84;
loc_828FCD6C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fccfc
	if (cr6.lt) goto loc_828FCCFC;
loc_828FCD7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FCD84:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FCD8C"))) PPC_WEAK_FUNC(sub_828FCD8C);
PPC_FUNC_IMPL(__imp__sub_828FCD8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCD90"))) PPC_WEAK_FUNC(sub_828FCD90);
PPC_FUNC_IMPL(__imp__sub_828FCD90) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fcdb8
	if (cr6.lt) goto loc_828FCDB8;
	// beq cr6,0x828fcdb8
	if (cr6.eq) goto loc_828FCDB8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcdbc
	if (!cr6.lt) goto loc_828FCDBC;
loc_828FCDB8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FCDBC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fce28
	if (!cr6.gt) goto loc_828FCE28;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-4456
	ctx.r9.s64 = ctx.r11.s64 + -4456;
loc_828FCDD4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fcdf8
	if (cr6.lt) goto loc_828FCDF8;
	// beq cr6,0x828fcdf0
	if (cr6.eq) goto loc_828FCDF0;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fce18
	if (!cr6.lt) goto loc_828FCE18;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fce00
	goto loc_828FCE00;
loc_828FCDF0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fcdfc
	goto loc_828FCDFC;
loc_828FCDF8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FCDFC:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FCE00:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fce18
	if (cr6.eq) goto loc_828FCE18;
	// bl 0x828f82e0
	ctx.lr = 0x828FCE0C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fce3c
	if (cr6.eq) goto loc_828FCE3C;
loc_828FCE18:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fcdd4
	if (cr6.lt) goto loc_828FCDD4;
loc_828FCE28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCE2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FCE3C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fce2c
	goto loc_828FCE2C;
}

__attribute__((alias("__imp__sub_828FCE44"))) PPC_WEAK_FUNC(sub_828FCE44);
PPC_FUNC_IMPL(__imp__sub_828FCE44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCE48"))) PPC_WEAK_FUNC(sub_828FCE48);
PPC_FUNC_IMPL(__imp__sub_828FCE48) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FCE7C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fceec
	if (cr6.lt) goto loc_828FCEEC;
	// beq cr6,0x828fcebc
	if (cr6.eq) goto loc_828FCEBC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fcf18
	if (!cr6.lt) goto loc_828FCF18;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCEA0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fceb0
	if (!cr6.eq) goto loc_828FCEB0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCEB0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcea0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCEA0;
	// b 0x828fcf18
	goto loc_828FCF18;
loc_828FCEBC:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// addi r10,r10,-56
	ctx.r10.s64 = ctx.r10.s64 + -56;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCED0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcee0
	if (!cr6.eq) goto loc_828FCEE0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCEE0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fced0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCED0;
	// b 0x828fcf18
	goto loc_828FCF18;
loc_828FCEEC:
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// addi r10,r10,-156
	ctx.r10.s64 = ctx.r10.s64 + -156;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FCF00:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fcf10
	if (!cr6.eq) goto loc_828FCF10;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FCF10:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fcf00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FCF00;
loc_828FCF18:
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

__attribute__((alias("__imp__sub_828FCF34"))) PPC_WEAK_FUNC(sub_828FCF34);
PPC_FUNC_IMPL(__imp__sub_828FCF34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FCF38"))) PPC_WEAK_FUNC(sub_828FCF38);
PPC_FUNC_IMPL(__imp__sub_828FCF38) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fcf58
	if (!cr6.eq) goto loc_828FCF58;
loc_828FCF50:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd0ac
	goto loc_828FD0AC;
loc_828FCF58:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FCF70;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCF80;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FCF9C;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fcfb4
	if (!cr6.eq) goto loc_828FCFB4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FCFB0;
	sub_825457A0(ctx, base);
	// b 0x828fcfb8
	goto loc_828FCFB8;
loc_828FCFB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FCFB8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fcf50
	if (cr0.eq) goto loc_828FCF50;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fcfe0
	if (cr6.lt) goto loc_828FCFE0;
	// beq cr6,0x828fcfd8
	if (cr6.eq) goto loc_828FCFD8;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fcfe4
	if (!cr6.lt) goto loc_828FCFE4;
loc_828FCFD8:
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x828fcfe4
	goto loc_828FCFE4;
loc_828FCFE0:
	// li r10,6
	ctx.r10.s64 = 6;
loc_828FCFE4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd0a0
	if (!cr6.gt) goto loc_828FD0A0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-6668
	ctx.r10.s64 = ctx.r10.s64 + -6668;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD008:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd060
	if (cr6.lt) goto loc_828FD060;
	// beq cr6,0x828fd040
	if (cr6.eq) goto loc_828FD040;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd094
	if (!cr6.lt) goto loc_828FD094;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd08c
	goto loc_828FD08C;
loc_828FD040:
	// addi r9,r10,-56
	ctx.r9.s64 = ctx.r10.s64 + -56;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// addi r8,r10,-56
	ctx.r8.s64 = ctx.r10.s64 + -56;
	// addi r9,r10,-56
	ctx.r9.s64 = ctx.r10.s64 + -56;
	// b 0x828fd07c
	goto loc_828FD07C;
loc_828FD060:
	// addi r9,r10,-156
	ctx.r9.s64 = ctx.r10.s64 + -156;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd094
	if (!cr6.eq) goto loc_828FD094;
	// addi r8,r10,-156
	ctx.r8.s64 = ctx.r10.s64 + -156;
	// addi r9,r10,-156
	ctx.r9.s64 = ctx.r10.s64 + -156;
loc_828FD07C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FD08C:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FD094:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd008
	if (!cr0.eq) goto loc_828FD008;
loc_828FD0A0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD0AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD0BC"))) PPC_WEAK_FUNC(sub_828FD0BC);
PPC_FUNC_IMPL(__imp__sub_828FD0BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD0C0"))) PPC_WEAK_FUNC(sub_828FD0C0);
PPC_FUNC_IMPL(__imp__sub_828FD0C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd0d8
	if (cr6.lt) goto loc_828FD0D8;
	// beq cr6,0x828fd0d8
	if (cr6.eq) goto loc_828FD0D8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd0dc
	if (!cr6.lt) goto loc_828FD0DC;
loc_828FD0D8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD0DC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd17c
	if (!cr6.gt) goto loc_828FD17C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-5848
	ctx.r9.s64 = ctx.r11.s64 + -5848;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FD0FC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd120
	if (cr6.lt) goto loc_828FD120;
	// beq cr6,0x828fd118
	if (cr6.eq) goto loc_828FD118;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd16c
	if (!cr6.lt) goto loc_828FD16C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd128
	goto loc_828FD128;
loc_828FD118:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd124
	goto loc_828FD124;
loc_828FD120:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD124:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD128:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fd16c
	if (cr6.eq) goto loc_828FD16C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fd15c
	if (cr6.lt) goto loc_828FD15C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fd15c
	if (cr6.lt) goto loc_828FD15C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fd15c
	if (cr6.gt) goto loc_828FD15C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fd160
	if (!cr6.gt) goto loc_828FD160;
loc_828FD15C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FD160:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd184
	if (cr6.eq) goto loc_828FD184;
loc_828FD16C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd0fc
	if (cr6.lt) goto loc_828FD0FC;
loc_828FD17C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FD184:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD18C"))) PPC_WEAK_FUNC(sub_828FD18C);
PPC_FUNC_IMPL(__imp__sub_828FD18C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD190"))) PPC_WEAK_FUNC(sub_828FD190);
PPC_FUNC_IMPL(__imp__sub_828FD190) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd1b8
	if (cr6.lt) goto loc_828FD1B8;
	// beq cr6,0x828fd1b8
	if (cr6.eq) goto loc_828FD1B8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd1bc
	if (!cr6.lt) goto loc_828FD1BC;
loc_828FD1B8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD1BC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd228
	if (!cr6.gt) goto loc_828FD228;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-5848
	ctx.r9.s64 = ctx.r11.s64 + -5848;
loc_828FD1D4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fd1f8
	if (cr6.lt) goto loc_828FD1F8;
	// beq cr6,0x828fd1f0
	if (cr6.eq) goto loc_828FD1F0;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fd218
	if (!cr6.lt) goto loc_828FD218;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd200
	goto loc_828FD200;
loc_828FD1F0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd1fc
	goto loc_828FD1FC;
loc_828FD1F8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD1FC:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD200:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fd218
	if (cr6.eq) goto loc_828FD218;
	// bl 0x828f82e0
	ctx.lr = 0x828FD20C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd23c
	if (cr6.eq) goto loc_828FD23C;
loc_828FD218:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd1d4
	if (cr6.lt) goto loc_828FD1D4;
loc_828FD228:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD22C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FD23C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fd22c
	goto loc_828FD22C;
}

__attribute__((alias("__imp__sub_828FD244"))) PPC_WEAK_FUNC(sub_828FD244);
PPC_FUNC_IMPL(__imp__sub_828FD244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD248"))) PPC_WEAK_FUNC(sub_828FD248);
PPC_FUNC_IMPL(__imp__sub_828FD248) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FD27C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd2b4
	if (cr6.lt) goto loc_828FD2B4;
	// bne cr6,0x828fd2e0
	if (!cr6.eq) goto loc_828FD2E0;
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD298:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd2a8
	if (!cr6.eq) goto loc_828FD2A8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD2A8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd298
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD298;
	// b 0x828fd2e0
	goto loc_828FD2E0;
loc_828FD2B4:
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// addi r10,r10,-144
	ctx.r10.s64 = ctx.r10.s64 + -144;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD2C8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd2d8
	if (!cr6.eq) goto loc_828FD2D8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD2D8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd2c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD2C8;
loc_828FD2E0:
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

__attribute__((alias("__imp__sub_828FD2FC"))) PPC_WEAK_FUNC(sub_828FD2FC);
PPC_FUNC_IMPL(__imp__sub_828FD2FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD300"))) PPC_WEAK_FUNC(sub_828FD300);
PPC_FUNC_IMPL(__imp__sub_828FD300) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fd320
	if (!cr6.eq) goto loc_828FD320;
loc_828FD318:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd43c
	goto loc_828FD43C;
loc_828FD320:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FD338;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD348;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD364;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fd37c
	if (!cr6.eq) goto loc_828FD37C;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FD378;
	sub_825457A0(ctx, base);
	// b 0x828fd380
	goto loc_828FD380;
loc_828FD37C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD380:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd318
	if (cr0.eq) goto loc_828FD318;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd398
	if (cr6.lt) goto loc_828FD398;
	// bne cr6,0x828fd39c
	if (!cr6.eq) goto loc_828FD39C;
loc_828FD398:
	// li r10,9
	ctx.r10.s64 = 9;
loc_828FD39C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd430
	if (!cr6.gt) goto loc_828FD430;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-8104
	ctx.r10.s64 = ctx.r10.s64 + -8104;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD3C0:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd3f0
	if (cr6.lt) goto loc_828FD3F0;
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd41c
	goto loc_828FD41C;
loc_828FD3F0:
	// addi r9,r10,-144
	ctx.r9.s64 = ctx.r10.s64 + -144;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd424
	if (!cr6.eq) goto loc_828FD424;
	// addi r8,r10,-144
	ctx.r8.s64 = ctx.r10.s64 + -144;
	// addi r9,r10,-144
	ctx.r9.s64 = ctx.r10.s64 + -144;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
loc_828FD41C:
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_828FD424:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd3c0
	if (!cr0.eq) goto loc_828FD3C0;
loc_828FD430:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD43C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD44C"))) PPC_WEAK_FUNC(sub_828FD44C);
PPC_FUNC_IMPL(__imp__sub_828FD44C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD450"))) PPC_WEAK_FUNC(sub_828FD450);
PPC_FUNC_IMPL(__imp__sub_828FD450) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd468
	if (cr6.lt) goto loc_828FD468;
	// beq cr6,0x828fd468
	if (cr6.eq) goto loc_828FD468;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd46c
	if (!cr6.lt) goto loc_828FD46C;
loc_828FD468:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD46C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd50c
	if (!cr6.gt) goto loc_828FD50C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-7208
	ctx.r9.s64 = ctx.r11.s64 + -7208;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FD48C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd4b0
	if (cr6.lt) goto loc_828FD4B0;
	// beq cr6,0x828fd4a8
	if (cr6.eq) goto loc_828FD4A8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd4fc
	if (!cr6.lt) goto loc_828FD4FC;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd4b8
	goto loc_828FD4B8;
loc_828FD4A8:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd4b4
	goto loc_828FD4B4;
loc_828FD4B0:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD4B4:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD4B8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fd4fc
	if (cr6.eq) goto loc_828FD4FC;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fd4ec
	if (cr6.lt) goto loc_828FD4EC;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fd4ec
	if (cr6.lt) goto loc_828FD4EC;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fd4ec
	if (cr6.gt) goto loc_828FD4EC;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fd4f0
	if (!cr6.gt) goto loc_828FD4F0;
loc_828FD4EC:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FD4F0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd514
	if (cr6.eq) goto loc_828FD514;
loc_828FD4FC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd48c
	if (cr6.lt) goto loc_828FD48C;
loc_828FD50C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FD514:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD51C"))) PPC_WEAK_FUNC(sub_828FD51C);
PPC_FUNC_IMPL(__imp__sub_828FD51C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD520"))) PPC_WEAK_FUNC(sub_828FD520);
PPC_FUNC_IMPL(__imp__sub_828FD520) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd548
	if (cr6.lt) goto loc_828FD548;
	// beq cr6,0x828fd548
	if (cr6.eq) goto loc_828FD548;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd54c
	if (!cr6.lt) goto loc_828FD54C;
loc_828FD548:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FD54C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fd5b8
	if (!cr6.gt) goto loc_828FD5B8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-7208
	ctx.r9.s64 = ctx.r11.s64 + -7208;
loc_828FD564:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fd588
	if (cr6.lt) goto loc_828FD588;
	// beq cr6,0x828fd580
	if (cr6.eq) goto loc_828FD580;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fd5a8
	if (!cr6.lt) goto loc_828FD5A8;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fd590
	goto loc_828FD590;
loc_828FD580:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fd58c
	goto loc_828FD58C;
loc_828FD588:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FD58C:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FD590:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fd5a8
	if (cr6.eq) goto loc_828FD5A8;
	// bl 0x828f82e0
	ctx.lr = 0x828FD59C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd5cc
	if (cr6.eq) goto loc_828FD5CC;
loc_828FD5A8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fd564
	if (cr6.lt) goto loc_828FD564;
loc_828FD5B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD5BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FD5CC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fd5bc
	goto loc_828FD5BC;
}

__attribute__((alias("__imp__sub_828FD5D4"))) PPC_WEAK_FUNC(sub_828FD5D4);
PPC_FUNC_IMPL(__imp__sub_828FD5D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD5D8"))) PPC_WEAK_FUNC(sub_828FD5D8);
PPC_FUNC_IMPL(__imp__sub_828FD5D8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x828fd768
	ctx.lr = 0x828FD5FC;
	sub_828FD768(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd74c
	if (cr0.eq) goto loc_828FD74C;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x828fd614
	if (cr6.lt) goto loc_828FD614;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FD614:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,-20784(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x828fd74c
	if (cr6.eq) goto loc_828FD74C;
	// lbz r11,894(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 894);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fd74c
	if (cr6.eq) goto loc_828FD74C;
	// lbz r11,619(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 619);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x828fd74c
	if (!cr0.eq) goto loc_828FD74C;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(ctx.r31.u32, 1, xer);
	// blt cr6,0x828fd704
	if (cr6.lt) goto loc_828FD704;
	// beq cr6,0x828fd6b4
	if (cr6.eq) goto loc_828FD6B4;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(ctx.r31.u32, 3, xer);
	// bge cr6,0x828fd74c
	if (!cr6.lt) goto loc_828FD74C;
	// li r10,9
	ctx.r10.s64 = 9;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,200
	ctx.r11.s64 = ctx.r11.s64 + 200;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD67C:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd6a8
	if (!cr6.eq) goto loc_828FD6A8;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(ctx.r30.s32, 9, xer);
	// beq cr6,0x828fd6a8
	if (cr6.eq) goto loc_828FD6A8;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD6A8:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd67c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD67C;
	// b 0x828fd74c
	goto loc_828FD74C;
loc_828FD6B4:
	// li r10,5
	ctx.r10.s64 = 5;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD6D4:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd6f8
	if (!cr6.eq) goto loc_828FD6F8;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD6F8:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd6d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD6D4;
	// b 0x828fd74c
	goto loc_828FD74C;
loc_828FD704:
	// li r10,7
	ctx.r10.s64 = 7;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r11,r11,-9728
	ctx.r11.s64 = ctx.r11.s64 + -9728;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lfs f0,26800(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD720:
	// lwz r10,-4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -4);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd744
	if (!cr6.eq) goto loc_828FD744;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,132(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 132, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,136(r9)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r9.u32 + 136, temp.u32);
loc_828FD744:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x828fd720
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD720;
loc_828FD74C:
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

__attribute__((alias("__imp__sub_828FD764"))) PPC_WEAK_FUNC(sub_828FD764);
PPC_FUNC_IMPL(__imp__sub_828FD764) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD768"))) PPC_WEAK_FUNC(sub_828FD768);
PPC_FUNC_IMPL(__imp__sub_828FD768) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FD79C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fd80c
	if (cr6.lt) goto loc_828FD80C;
	// beq cr6,0x828fd7dc
	if (cr6.eq) goto loc_828FD7DC;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fd838
	if (!cr6.lt) goto loc_828FD838;
	// li r11,9
	ctx.r11.s64 = 9;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD7C0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd7d0
	if (!cr6.eq) goto loc_828FD7D0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD7D0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd7c0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD7C0;
	// b 0x828fd838
	goto loc_828FD838;
loc_828FD7DC:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// addi r10,r10,-80
	ctx.r10.s64 = ctx.r10.s64 + -80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD7F0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd800
	if (!cr6.eq) goto loc_828FD800;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD800:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd7f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD7F0;
	// b 0x828fd838
	goto loc_828FD838;
loc_828FD80C:
	// li r11,7
	ctx.r11.s64 = 7;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// addi r10,r10,-200
	ctx.r10.s64 = ctx.r10.s64 + -200;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FD820:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fd830
	if (!cr6.eq) goto loc_828FD830;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FD830:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fd820
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FD820;
loc_828FD838:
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

__attribute__((alias("__imp__sub_828FD854"))) PPC_WEAK_FUNC(sub_828FD854);
PPC_FUNC_IMPL(__imp__sub_828FD854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD858"))) PPC_WEAK_FUNC(sub_828FD858);
PPC_FUNC_IMPL(__imp__sub_828FD858) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fd878
	if (!cr6.eq) goto loc_828FD878;
loc_828FD870:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fd9d4
	goto loc_828FD9D4;
loc_828FD878:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FD890;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD8A0;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FD8BC;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fd8d4
	if (!cr6.eq) goto loc_828FD8D4;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FD8D0;
	sub_825457A0(ctx, base);
	// b 0x828fd8d8
	goto loc_828FD8D8;
loc_828FD8D4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FD8D8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fd870
	if (cr0.eq) goto loc_828FD870;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd908
	if (cr6.lt) goto loc_828FD908;
	// beq cr6,0x828fd900
	if (cr6.eq) goto loc_828FD900;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd90c
	if (!cr6.lt) goto loc_828FD90C;
	// li r10,9
	ctx.r10.s64 = 9;
	// b 0x828fd90c
	goto loc_828FD90C;
loc_828FD900:
	// li r10,5
	ctx.r10.s64 = 5;
	// b 0x828fd90c
	goto loc_828FD90C;
loc_828FD908:
	// li r10,7
	ctx.r10.s64 = 7;
loc_828FD90C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fd9c8
	if (!cr6.gt) goto loc_828FD9C8;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-9528
	ctx.r10.s64 = ctx.r10.s64 + -9528;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FD930:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fd988
	if (cr6.lt) goto loc_828FD988;
	// beq cr6,0x828fd968
	if (cr6.eq) goto loc_828FD968;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fd9bc
	if (!cr6.lt) goto loc_828FD9BC;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fd9b4
	goto loc_828FD9B4;
loc_828FD968:
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// addi r8,r10,-80
	ctx.r8.s64 = ctx.r10.s64 + -80;
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// b 0x828fd9a4
	goto loc_828FD9A4;
loc_828FD988:
	// addi r9,r10,-200
	ctx.r9.s64 = ctx.r10.s64 + -200;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fd9bc
	if (!cr6.eq) goto loc_828FD9BC;
	// addi r8,r10,-200
	ctx.r8.s64 = ctx.r10.s64 + -200;
	// addi r9,r10,-200
	ctx.r9.s64 = ctx.r10.s64 + -200;
loc_828FD9A4:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FD9B4:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FD9BC:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fd930
	if (!cr0.eq) goto loc_828FD930;
loc_828FD9C8:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FD9D4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FD9E4"))) PPC_WEAK_FUNC(sub_828FD9E4);
PPC_FUNC_IMPL(__imp__sub_828FD9E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FD9E8"))) PPC_WEAK_FUNC(sub_828FD9E8);
PPC_FUNC_IMPL(__imp__sub_828FD9E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fda00
	if (cr6.lt) goto loc_828FDA00;
	// beq cr6,0x828fda00
	if (cr6.eq) goto loc_828FDA00;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fda04
	if (!cr6.lt) goto loc_828FDA04;
loc_828FDA00:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDA04:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fdaa4
	if (!cr6.gt) goto loc_828FDAA4;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-8616
	ctx.r9.s64 = ctx.r11.s64 + -8616;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FDA24:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fda48
	if (cr6.lt) goto loc_828FDA48;
	// beq cr6,0x828fda40
	if (cr6.eq) goto loc_828FDA40;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fda94
	if (!cr6.lt) goto loc_828FDA94;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fda50
	goto loc_828FDA50;
loc_828FDA40:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fda4c
	goto loc_828FDA4C;
loc_828FDA48:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDA4C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDA50:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fda94
	if (cr6.eq) goto loc_828FDA94;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fda84
	if (cr6.lt) goto loc_828FDA84;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fda84
	if (cr6.lt) goto loc_828FDA84;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fda84
	if (cr6.gt) goto loc_828FDA84;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fda88
	if (!cr6.gt) goto loc_828FDA88;
loc_828FDA84:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FDA88:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdaac
	if (cr6.eq) goto loc_828FDAAC;
loc_828FDA94:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fda24
	if (cr6.lt) goto loc_828FDA24;
loc_828FDAA4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FDAAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FDAB4"))) PPC_WEAK_FUNC(sub_828FDAB4);
PPC_FUNC_IMPL(__imp__sub_828FDAB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDAB8"))) PPC_WEAK_FUNC(sub_828FDAB8);
PPC_FUNC_IMPL(__imp__sub_828FDAB8) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fdae0
	if (cr6.lt) goto loc_828FDAE0;
	// beq cr6,0x828fdae0
	if (cr6.eq) goto loc_828FDAE0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fdae4
	if (!cr6.lt) goto loc_828FDAE4;
loc_828FDAE0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDAE4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fdb50
	if (!cr6.gt) goto loc_828FDB50;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-8616
	ctx.r9.s64 = ctx.r11.s64 + -8616;
loc_828FDAFC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fdb20
	if (cr6.lt) goto loc_828FDB20;
	// beq cr6,0x828fdb18
	if (cr6.eq) goto loc_828FDB18;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fdb40
	if (!cr6.lt) goto loc_828FDB40;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fdb28
	goto loc_828FDB28;
loc_828FDB18:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fdb24
	goto loc_828FDB24;
loc_828FDB20:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDB24:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDB28:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fdb40
	if (cr6.eq) goto loc_828FDB40;
	// bl 0x828f82e0
	ctx.lr = 0x828FDB34;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdb64
	if (cr6.eq) goto loc_828FDB64;
loc_828FDB40:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fdafc
	if (cr6.lt) goto loc_828FDAFC;
loc_828FDB50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FDB54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FDB64:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fdb54
	goto loc_828FDB54;
}

__attribute__((alias("__imp__sub_828FDB6C"))) PPC_WEAK_FUNC(sub_828FDB6C);
PPC_FUNC_IMPL(__imp__sub_828FDB6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDB70"))) PPC_WEAK_FUNC(sub_828FDB70);
PPC_FUNC_IMPL(__imp__sub_828FDB70) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FDBA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fdc14
	if (cr6.lt) goto loc_828FDC14;
	// beq cr6,0x828fdbe4
	if (cr6.eq) goto loc_828FDBE4;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fdc40
	if (!cr6.lt) goto loc_828FDC40;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDBC8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdbd8
	if (!cr6.eq) goto loc_828FDBD8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDBD8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdbc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDBC8;
	// b 0x828fdc40
	goto loc_828FDC40;
loc_828FDBE4:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// addi r10,r10,-52
	ctx.r10.s64 = ctx.r10.s64 + -52;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDBF8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdc08
	if (!cr6.eq) goto loc_828FDC08;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDC08:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdbf8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDBF8;
	// b 0x828fdc40
	goto loc_828FDC40;
loc_828FDC14:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// addi r10,r10,-104
	ctx.r10.s64 = ctx.r10.s64 + -104;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDC28:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdc38
	if (!cr6.eq) goto loc_828FDC38;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDC38:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdc28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDC28;
loc_828FDC40:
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

__attribute__((alias("__imp__sub_828FDC5C"))) PPC_WEAK_FUNC(sub_828FDC5C);
PPC_FUNC_IMPL(__imp__sub_828FDC5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDC60"))) PPC_WEAK_FUNC(sub_828FDC60);
PPC_FUNC_IMPL(__imp__sub_828FDC60) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fdc80
	if (!cr6.eq) goto loc_828FDC80;
loc_828FDC78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fddcc
	goto loc_828FDDCC;
loc_828FDC80:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FDC98;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FDCA8;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FDCC4;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fdcdc
	if (!cr6.eq) goto loc_828FDCDC;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FDCD8;
	sub_825457A0(ctx, base);
	// b 0x828fdce0
	goto loc_828FDCE0;
loc_828FDCDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FDCE0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fdc78
	if (cr0.eq) goto loc_828FDC78;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fdd00
	if (cr6.lt) goto loc_828FDD00;
	// beq cr6,0x828fdd00
	if (cr6.eq) goto loc_828FDD00;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fdd04
	if (!cr6.lt) goto loc_828FDD04;
loc_828FDD00:
	// li r10,3
	ctx.r10.s64 = 3;
loc_828FDD04:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fddc0
	if (!cr6.gt) goto loc_828FDDC0;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-10920
	ctx.r10.s64 = ctx.r10.s64 + -10920;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FDD28:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fdd80
	if (cr6.lt) goto loc_828FDD80;
	// beq cr6,0x828fdd60
	if (cr6.eq) goto loc_828FDD60;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bge cr6,0x828fddb4
	if (!cr6.lt) goto loc_828FDDB4;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fddac
	goto loc_828FDDAC;
loc_828FDD60:
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// addi r8,r10,-52
	ctx.r8.s64 = ctx.r10.s64 + -52;
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// b 0x828fdd9c
	goto loc_828FDD9C;
loc_828FDD80:
	// addi r9,r10,-104
	ctx.r9.s64 = ctx.r10.s64 + -104;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fddb4
	if (!cr6.eq) goto loc_828FDDB4;
	// addi r8,r10,-104
	ctx.r8.s64 = ctx.r10.s64 + -104;
	// addi r9,r10,-104
	ctx.r9.s64 = ctx.r10.s64 + -104;
loc_828FDD9C:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lfsx f12,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f13,r11,r8
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
loc_828FDDAC:
	// fmuls f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
loc_828FDDB4:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fdd28
	if (!cr0.eq) goto loc_828FDD28;
loc_828FDDC0:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FDDCC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FDDDC"))) PPC_WEAK_FUNC(sub_828FDDDC);
PPC_FUNC_IMPL(__imp__sub_828FDDDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDDE0"))) PPC_WEAK_FUNC(sub_828FDDE0);
PPC_FUNC_IMPL(__imp__sub_828FDDE0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fddf8
	if (cr6.lt) goto loc_828FDDF8;
	// beq cr6,0x828fddf8
	if (cr6.eq) goto loc_828FDDF8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fddfc
	if (!cr6.lt) goto loc_828FDDFC;
loc_828FDDF8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDDFC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fde9c
	if (!cr6.gt) goto loc_828FDE9C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-10104
	ctx.r9.s64 = ctx.r11.s64 + -10104;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FDE1C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fde40
	if (cr6.lt) goto loc_828FDE40;
	// beq cr6,0x828fde38
	if (cr6.eq) goto loc_828FDE38;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fde8c
	if (!cr6.lt) goto loc_828FDE8C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fde48
	goto loc_828FDE48;
loc_828FDE38:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fde44
	goto loc_828FDE44;
loc_828FDE40:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDE44:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDE48:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fde8c
	if (cr6.eq) goto loc_828FDE8C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fde7c
	if (cr6.lt) goto loc_828FDE7C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fde7c
	if (cr6.lt) goto loc_828FDE7C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fde7c
	if (cr6.gt) goto loc_828FDE7C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fde80
	if (!cr6.gt) goto loc_828FDE80;
loc_828FDE7C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FDE80:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdea4
	if (cr6.eq) goto loc_828FDEA4;
loc_828FDE8C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fde1c
	if (cr6.lt) goto loc_828FDE1C;
loc_828FDE9C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FDEA4:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FDEAC"))) PPC_WEAK_FUNC(sub_828FDEAC);
PPC_FUNC_IMPL(__imp__sub_828FDEAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDEB0"))) PPC_WEAK_FUNC(sub_828FDEB0);
PPC_FUNC_IMPL(__imp__sub_828FDEB0) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fded8
	if (cr6.lt) goto loc_828FDED8;
	// beq cr6,0x828fded8
	if (cr6.eq) goto loc_828FDED8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fdedc
	if (!cr6.lt) goto loc_828FDEDC;
loc_828FDED8:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FDEDC:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fdf48
	if (!cr6.gt) goto loc_828FDF48;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-10104
	ctx.r9.s64 = ctx.r11.s64 + -10104;
loc_828FDEF4:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fdf18
	if (cr6.lt) goto loc_828FDF18;
	// beq cr6,0x828fdf10
	if (cr6.eq) goto loc_828FDF10;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fdf38
	if (!cr6.lt) goto loc_828FDF38;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fdf20
	goto loc_828FDF20;
loc_828FDF10:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fdf1c
	goto loc_828FDF1C;
loc_828FDF18:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FDF1C:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FDF20:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fdf38
	if (cr6.eq) goto loc_828FDF38;
	// bl 0x828f82e0
	ctx.lr = 0x828FDF2C;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fdf5c
	if (cr6.eq) goto loc_828FDF5C;
loc_828FDF38:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fdef4
	if (cr6.lt) goto loc_828FDEF4;
loc_828FDF48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FDF4C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FDF5C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fdf4c
	goto loc_828FDF4C;
}

__attribute__((alias("__imp__sub_828FDF64"))) PPC_WEAK_FUNC(sub_828FDF64);
PPC_FUNC_IMPL(__imp__sub_828FDF64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FDF68"))) PPC_WEAK_FUNC(sub_828FDF68);
PPC_FUNC_IMPL(__imp__sub_828FDF68) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FDF9C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fdfd4
	if (cr6.lt) goto loc_828FDFD4;
	// bne cr6,0x828fe000
	if (!cr6.eq) goto loc_828FE000;
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-12248
	ctx.r10.s64 = ctx.r10.s64 + -12248;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDFB8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdfc8
	if (!cr6.eq) goto loc_828FDFC8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDFC8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdfb8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDFB8;
	// b 0x828fe000
	goto loc_828FE000;
loc_828FDFD4:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-12248
	ctx.r10.s64 = ctx.r10.s64 + -12248;
	// addi r10,r10,-80
	ctx.r10.s64 = ctx.r10.s64 + -80;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FDFE8:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fdff8
	if (!cr6.eq) goto loc_828FDFF8;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FDFF8:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fdfe8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FDFE8;
loc_828FE000:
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

__attribute__((alias("__imp__sub_828FE01C"))) PPC_WEAK_FUNC(sub_828FE01C);
PPC_FUNC_IMPL(__imp__sub_828FE01C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE020"))) PPC_WEAK_FUNC(sub_828FE020);
PPC_FUNC_IMPL(__imp__sub_828FE020) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fe040
	if (!cr6.eq) goto loc_828FE040;
loc_828FE038:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fe15c
	goto loc_828FE15C;
loc_828FE040:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FE058;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe038
	if (cr0.eq) goto loc_828FE038;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE068;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe038
	if (cr0.eq) goto loc_828FE038;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fe038
	if (cr0.eq) goto loc_828FE038;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE084;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fe09c
	if (!cr6.eq) goto loc_828FE09C;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FE098;
	sub_825457A0(ctx, base);
	// b 0x828fe0a0
	goto loc_828FE0A0;
loc_828FE09C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FE0A0:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe038
	if (cr0.eq) goto loc_828FE038;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe0b8
	if (cr6.lt) goto loc_828FE0B8;
	// bne cr6,0x828fe0bc
	if (!cr6.eq) goto loc_828FE0BC;
loc_828FE0B8:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FE0BC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fe150
	if (!cr6.gt) goto loc_828FE150;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-12248
	ctx.r10.s64 = ctx.r10.s64 + -12248;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FE0E0:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe110
	if (cr6.lt) goto loc_828FE110;
	// bne cr6,0x828fe144
	if (!cr6.eq) goto loc_828FE144;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fe144
	if (!cr6.eq) goto loc_828FE144;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fe13c
	goto loc_828FE13C;
loc_828FE110:
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fe144
	if (!cr6.eq) goto loc_828FE144;
	// addi r8,r10,-80
	ctx.r8.s64 = ctx.r10.s64 + -80;
	// addi r9,r10,-80
	ctx.r9.s64 = ctx.r10.s64 + -80;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
loc_828FE13C:
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_828FE144:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fe0e0
	if (!cr0.eq) goto loc_828FE0E0;
loc_828FE150:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FE15C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FE16C"))) PPC_WEAK_FUNC(sub_828FE16C);
PPC_FUNC_IMPL(__imp__sub_828FE16C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE170"))) PPC_WEAK_FUNC(sub_828FE170);
PPC_FUNC_IMPL(__imp__sub_828FE170) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe188
	if (cr6.lt) goto loc_828FE188;
	// beq cr6,0x828fe188
	if (cr6.eq) goto loc_828FE188;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe18c
	if (!cr6.lt) goto loc_828FE18C;
loc_828FE188:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FE18C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fe22c
	if (!cr6.gt) goto loc_828FE22C;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-11400
	ctx.r9.s64 = ctx.r11.s64 + -11400;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FE1AC:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe1d0
	if (cr6.lt) goto loc_828FE1D0;
	// beq cr6,0x828fe1c8
	if (cr6.eq) goto loc_828FE1C8;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe21c
	if (!cr6.lt) goto loc_828FE21C;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fe1d8
	goto loc_828FE1D8;
loc_828FE1C8:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fe1d4
	goto loc_828FE1D4;
loc_828FE1D0:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FE1D4:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FE1D8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fe21c
	if (cr6.eq) goto loc_828FE21C;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fe20c
	if (cr6.lt) goto loc_828FE20C;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fe20c
	if (cr6.lt) goto loc_828FE20C;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fe20c
	if (cr6.gt) goto loc_828FE20C;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fe210
	if (!cr6.gt) goto loc_828FE210;
loc_828FE20C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FE210:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fe234
	if (cr6.eq) goto loc_828FE234;
loc_828FE21C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fe1ac
	if (cr6.lt) goto loc_828FE1AC;
loc_828FE22C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FE234:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FE23C"))) PPC_WEAK_FUNC(sub_828FE23C);
PPC_FUNC_IMPL(__imp__sub_828FE23C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE240"))) PPC_WEAK_FUNC(sub_828FE240);
PPC_FUNC_IMPL(__imp__sub_828FE240) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe268
	if (cr6.lt) goto loc_828FE268;
	// beq cr6,0x828fe268
	if (cr6.eq) goto loc_828FE268;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe26c
	if (!cr6.lt) goto loc_828FE26C;
loc_828FE268:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FE26C:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fe2d8
	if (!cr6.gt) goto loc_828FE2D8;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-11400
	ctx.r9.s64 = ctx.r11.s64 + -11400;
loc_828FE284:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fe2a8
	if (cr6.lt) goto loc_828FE2A8;
	// beq cr6,0x828fe2a0
	if (cr6.eq) goto loc_828FE2A0;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fe2c8
	if (!cr6.lt) goto loc_828FE2C8;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fe2b0
	goto loc_828FE2B0;
loc_828FE2A0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fe2ac
	goto loc_828FE2AC;
loc_828FE2A8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FE2AC:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FE2B0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fe2c8
	if (cr6.eq) goto loc_828FE2C8;
	// bl 0x828f82e0
	ctx.lr = 0x828FE2BC;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fe2ec
	if (cr6.eq) goto loc_828FE2EC;
loc_828FE2C8:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fe284
	if (cr6.lt) goto loc_828FE284;
loc_828FE2D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FE2DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FE2EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fe2dc
	goto loc_828FE2DC;
}

__attribute__((alias("__imp__sub_828FE2F4"))) PPC_WEAK_FUNC(sub_828FE2F4);
PPC_FUNC_IMPL(__imp__sub_828FE2F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE2F8"))) PPC_WEAK_FUNC(sub_828FE2F8);
PPC_FUNC_IMPL(__imp__sub_828FE2F8) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FE32C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe3d0
	if (cr6.lt) goto loc_828FE3D0;
	// beq cr6,0x828fe3a0
	if (cr6.eq) goto loc_828FE3A0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// blt cr6,0x828fe370
	if (cr6.lt) goto loc_828FE370;
	// bne cr6,0x828fe3fc
	if (!cr6.eq) goto loc_828FE3FC;
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-13560
	ctx.r10.s64 = ctx.r10.s64 + -13560;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE354:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe364
	if (!cr6.eq) goto loc_828FE364;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE364:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe354
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE354;
	// b 0x828fe3fc
	goto loc_828FE3FC;
loc_828FE370:
	// li r11,6
	ctx.r11.s64 = 6;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-13560
	ctx.r10.s64 = ctx.r10.s64 + -13560;
	// addi r10,r10,-96
	ctx.r10.s64 = ctx.r10.s64 + -96;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE384:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe394
	if (!cr6.eq) goto loc_828FE394;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE394:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe384
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE384;
	// b 0x828fe3fc
	goto loc_828FE3FC;
loc_828FE3A0:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-13560
	ctx.r10.s64 = ctx.r10.s64 + -13560;
	// addi r10,r10,-184
	ctx.r10.s64 = ctx.r10.s64 + -184;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE3B4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe3c4
	if (!cr6.eq) goto loc_828FE3C4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE3C4:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe3b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE3B4;
	// b 0x828fe3fc
	goto loc_828FE3FC;
loc_828FE3D0:
	// li r11,5
	ctx.r11.s64 = 5;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-13560
	ctx.r10.s64 = ctx.r10.s64 + -13560;
	// addi r10,r10,-264
	ctx.r10.s64 = ctx.r10.s64 + -264;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE3E4:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe3f4
	if (!cr6.eq) goto loc_828FE3F4;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE3F4:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe3e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE3E4;
loc_828FE3FC:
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

__attribute__((alias("__imp__sub_828FE418"))) PPC_WEAK_FUNC(sub_828FE418);
PPC_FUNC_IMPL(__imp__sub_828FE418) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fe438
	if (!cr6.eq) goto loc_828FE438;
loc_828FE430:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fe5b4
	goto loc_828FE5B4;
loc_828FE438:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FE450;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe430
	if (cr0.eq) goto loc_828FE430;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE460;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe430
	if (cr0.eq) goto loc_828FE430;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fe430
	if (cr0.eq) goto loc_828FE430;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE47C;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fe494
	if (!cr6.eq) goto loc_828FE494;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FE490;
	sub_825457A0(ctx, base);
	// b 0x828fe498
	goto loc_828FE498;
loc_828FE494:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FE498:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe430
	if (cr0.eq) goto loc_828FE430;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe4c4
	if (cr6.lt) goto loc_828FE4C4;
	// beq cr6,0x828fe4c4
	if (cr6.eq) goto loc_828FE4C4;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x828fe4bc
	if (cr6.lt) goto loc_828FE4BC;
	// bne cr6,0x828fe4c8
	if (!cr6.eq) goto loc_828FE4C8;
loc_828FE4BC:
	// li r10,6
	ctx.r10.s64 = 6;
	// b 0x828fe4c8
	goto loc_828FE4C8;
loc_828FE4C4:
	// li r10,5
	ctx.r10.s64 = 5;
loc_828FE4C8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fe5a8
	if (!cr6.gt) goto loc_828FE5A8;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13560
	ctx.r10.s64 = ctx.r10.s64 + -13560;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FE4EC:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe568
	if (cr6.lt) goto loc_828FE568;
	// beq cr6,0x828fe548
	if (cr6.eq) goto loc_828FE548;
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// blt cr6,0x828fe528
	if (cr6.lt) goto loc_828FE528;
	// bne cr6,0x828fe59c
	if (!cr6.eq) goto loc_828FE59C;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fe59c
	if (!cr6.eq) goto loc_828FE59C;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fe594
	goto loc_828FE594;
loc_828FE528:
	// addi r9,r10,-96
	ctx.r9.s64 = ctx.r10.s64 + -96;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fe59c
	if (!cr6.eq) goto loc_828FE59C;
	// addi r8,r10,-96
	ctx.r8.s64 = ctx.r10.s64 + -96;
	// addi r9,r10,-96
	ctx.r9.s64 = ctx.r10.s64 + -96;
	// b 0x828fe584
	goto loc_828FE584;
loc_828FE548:
	// addi r9,r10,-184
	ctx.r9.s64 = ctx.r10.s64 + -184;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fe59c
	if (!cr6.eq) goto loc_828FE59C;
	// addi r8,r10,-184
	ctx.r8.s64 = ctx.r10.s64 + -184;
	// addi r9,r10,-184
	ctx.r9.s64 = ctx.r10.s64 + -184;
	// b 0x828fe584
	goto loc_828FE584;
loc_828FE568:
	// addi r9,r10,-264
	ctx.r9.s64 = ctx.r10.s64 + -264;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fe59c
	if (!cr6.eq) goto loc_828FE59C;
	// addi r8,r10,-264
	ctx.r8.s64 = ctx.r10.s64 + -264;
	// addi r9,r10,-264
	ctx.r9.s64 = ctx.r10.s64 + -264;
loc_828FE584:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
loc_828FE594:
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_828FE59C:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fe4ec
	if (!cr0.eq) goto loc_828FE4EC;
loc_828FE5A8:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FE5B4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FE5C4"))) PPC_WEAK_FUNC(sub_828FE5C4);
PPC_FUNC_IMPL(__imp__sub_828FE5C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE5C8"))) PPC_WEAK_FUNC(sub_828FE5C8);
PPC_FUNC_IMPL(__imp__sub_828FE5C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe5e0
	if (cr6.lt) goto loc_828FE5E0;
	// beq cr6,0x828fe5e0
	if (cr6.eq) goto loc_828FE5E0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe5e4
	if (!cr6.lt) goto loc_828FE5E4;
loc_828FE5E0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FE5E4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fe684
	if (!cr6.gt) goto loc_828FE684;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-12696
	ctx.r9.s64 = ctx.r11.s64 + -12696;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FE604:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe628
	if (cr6.lt) goto loc_828FE628;
	// beq cr6,0x828fe620
	if (cr6.eq) goto loc_828FE620;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe674
	if (!cr6.lt) goto loc_828FE674;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fe630
	goto loc_828FE630;
loc_828FE620:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fe62c
	goto loc_828FE62C;
loc_828FE628:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FE62C:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FE630:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fe674
	if (cr6.eq) goto loc_828FE674;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fe664
	if (cr6.lt) goto loc_828FE664;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fe664
	if (cr6.lt) goto loc_828FE664;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fe664
	if (cr6.gt) goto loc_828FE664;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fe668
	if (!cr6.gt) goto loc_828FE668;
loc_828FE664:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FE668:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fe68c
	if (cr6.eq) goto loc_828FE68C;
loc_828FE674:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fe604
	if (cr6.lt) goto loc_828FE604;
loc_828FE684:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FE68C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FE694"))) PPC_WEAK_FUNC(sub_828FE694);
PPC_FUNC_IMPL(__imp__sub_828FE694) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE698"))) PPC_WEAK_FUNC(sub_828FE698);
PPC_FUNC_IMPL(__imp__sub_828FE698) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe6c0
	if (cr6.lt) goto loc_828FE6C0;
	// beq cr6,0x828fe6c0
	if (cr6.eq) goto loc_828FE6C0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe6c4
	if (!cr6.lt) goto loc_828FE6C4;
loc_828FE6C0:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FE6C4:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fe730
	if (!cr6.gt) goto loc_828FE730;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-12696
	ctx.r9.s64 = ctx.r11.s64 + -12696;
loc_828FE6DC:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fe700
	if (cr6.lt) goto loc_828FE700;
	// beq cr6,0x828fe6f8
	if (cr6.eq) goto loc_828FE6F8;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828fe720
	if (!cr6.lt) goto loc_828FE720;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fe708
	goto loc_828FE708;
loc_828FE6F8:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fe704
	goto loc_828FE704;
loc_828FE700:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FE704:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FE708:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fe720
	if (cr6.eq) goto loc_828FE720;
	// bl 0x828f82e0
	ctx.lr = 0x828FE714;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fe744
	if (cr6.eq) goto loc_828FE744;
loc_828FE720:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fe6dc
	if (cr6.lt) goto loc_828FE6DC;
loc_828FE730:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FE734:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FE744:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828fe734
	goto loc_828FE734;
}

__attribute__((alias("__imp__sub_828FE74C"))) PPC_WEAK_FUNC(sub_828FE74C);
PPC_FUNC_IMPL(__imp__sub_828FE74C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE750"))) PPC_WEAK_FUNC(sub_828FE750);
PPC_FUNC_IMPL(__imp__sub_828FE750) {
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
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 284);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FE784;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe7bc
	if (cr6.lt) goto loc_828FE7BC;
	// bne cr6,0x828fe7e8
	if (!cr6.eq) goto loc_828FE7E8;
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-15024
	ctx.r10.s64 = ctx.r10.s64 + -15024;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE7A0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe7b0
	if (!cr6.eq) goto loc_828FE7B0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE7B0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe7a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE7A0;
	// b 0x828fe7e8
	goto loc_828FE7E8;
loc_828FE7BC:
	// li r11,3
	ctx.r11.s64 = 3;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-15024
	ctx.r10.s64 = ctx.r10.s64 + -15024;
	// addi r10,r10,-52
	ctx.r10.s64 = ctx.r10.s64 + -52;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_828FE7D0:
	// lwz r11,0(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r30.s32, xer);
	// bne cr6,0x828fe7e0
	if (!cr6.eq) goto loc_828FE7E0;
	// li r31,1
	ctx.r31.s64 = 1;
loc_828FE7E0:
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x828fe7d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FE7D0;
loc_828FE7E8:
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

__attribute__((alias("__imp__sub_828FE804"))) PPC_WEAK_FUNC(sub_828FE804);
PPC_FUNC_IMPL(__imp__sub_828FE804) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE808"))) PPC_WEAK_FUNC(sub_828FE808);
PPC_FUNC_IMPL(__imp__sub_828FE808) {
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x828fe828
	if (!cr6.eq) goto loc_828FE828;
loc_828FE820:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828fe944
	goto loc_828FE944;
loc_828FE828:
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lfs f13,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f13,8(r4)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// bl 0x82545858
	ctx.lr = 0x828FE840;
	sub_82545858(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe820
	if (cr0.eq) goto loc_828FE820;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE850;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe820
	if (cr0.eq) goto loc_828FE820;
	// lbz r11,131(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828fe820
	if (cr0.eq) goto loc_828FE820;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x828FE86C;
	sub_8254A698(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828fe884
	if (!cr6.eq) goto loc_828FE884;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x825457a0
	ctx.lr = 0x828FE880;
	sub_825457A0(ctx, base);
	// b 0x828fe888
	goto loc_828FE888;
loc_828FE884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FE888:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fe820
	if (cr0.eq) goto loc_828FE820;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe8a0
	if (cr6.lt) goto loc_828FE8A0;
	// bne cr6,0x828fe8a4
	if (!cr6.eq) goto loc_828FE8A4;
loc_828FE8A0:
	// li r10,3
	ctx.r10.s64 = 3;
loc_828FE8A4:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmr f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = ctx.f13.f64;
	// ble cr6,0x828fe938
	if (!cr6.gt) goto loc_828FE938;
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-15024
	ctx.r10.s64 = ctx.r10.s64 + -15024;
	// lfs f0,26800(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 26800);
	ctx.f0.f64 = double(temp.f32);
loc_828FE8C8:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x828fe8f8
	if (cr6.lt) goto loc_828FE8F8;
	// bne cr6,0x828fe92c
	if (!cr6.eq) goto loc_828FE92C;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r3,-4(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -4);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bne cr6,0x828fe92c
	if (!cr6.eq) goto loc_828FE92C;
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// b 0x828fe924
	goto loc_828FE924;
loc_828FE8F8:
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// lbz r8,128(r6)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r6.u32 + 128);
	// lwzx r9,r11,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bne cr6,0x828fe92c
	if (!cr6.eq) goto loc_828FE92C;
	// addi r8,r10,-52
	ctx.r8.s64 = ctx.r10.s64 + -52;
	// addi r9,r10,-52
	ctx.r9.s64 = ctx.r10.s64 + -52;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f12,r11,r9
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
loc_828FE924:
	// fmuls f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
loc_828FE92C:
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bne 0x828fe8c8
	if (!cr0.eq) goto loc_828FE8C8;
loc_828FE938:
	// stfs f13,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stfs f12,8(r4)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_828FE944:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FE954"))) PPC_WEAK_FUNC(sub_828FE954);
PPC_FUNC_IMPL(__imp__sub_828FE954) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FE958"))) PPC_WEAK_FUNC(sub_828FE958);
PPC_FUNC_IMPL(__imp__sub_828FE958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe970
	if (cr6.lt) goto loc_828FE970;
	// beq cr6,0x828fe970
	if (cr6.eq) goto loc_828FE970;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fe974
	if (!cr6.lt) goto loc_828FE974;
loc_828FE970:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FE974:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828fea14
	if (!cr6.gt) goto loc_828FEA14;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-14208
	ctx.r9.s64 = ctx.r11.s64 + -14208;
	// lfs f12,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f12.f64 = double(temp.f32);
loc_828FE994:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fe9b8
	if (cr6.lt) goto loc_828FE9B8;
	// beq cr6,0x828fe9b0
	if (cr6.eq) goto loc_828FE9B0;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fea04
	if (!cr6.lt) goto loc_828FEA04;
	// add r11,r10,r9
	ctx.r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fe9c0
	goto loc_828FE9C0;
loc_828FE9B0:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fe9bc
	goto loc_828FE9BC;
loc_828FE9B8:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FE9BC:
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FE9C0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828fea04
	if (cr6.eq) goto loc_828FEA04;
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// blt cr6,0x828fe9f4
	if (cr6.lt) goto loc_828FE9F4;
	// lfs f0,4(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// blt cr6,0x828fe9f4
	if (cr6.lt) goto loc_828FE9F4;
	// fcmpu cr6,f13,f1
	cr6.compare(ctx.f13.f64, ctx.f1.f64);
	// bgt cr6,0x828fe9f4
	if (cr6.gt) goto loc_828FE9F4;
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// li r11,1
	ctx.r11.s64 = 1;
	// ble cr6,0x828fe9f8
	if (!cr6.gt) goto loc_828FE9F8;
loc_828FE9F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FE9F8:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fea1c
	if (cr6.eq) goto loc_828FEA1C;
loc_828FEA04:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fe994
	if (cr6.lt) goto loc_828FE994;
loc_828FEA14:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_828FEA1C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FEA24"))) PPC_WEAK_FUNC(sub_828FEA24);
PPC_FUNC_IMPL(__imp__sub_828FEA24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FEA28"))) PPC_WEAK_FUNC(sub_828FEA28);
PPC_FUNC_IMPL(__imp__sub_828FEA28) {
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
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x828fea50
	if (cr6.lt) goto loc_828FEA50;
	// beq cr6,0x828fea50
	if (cr6.eq) goto loc_828FEA50;
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// bge cr6,0x828fea54
	if (!cr6.lt) goto loc_828FEA54;
loc_828FEA50:
	// li r7,10
	ctx.r7.s64 = 10;
loc_828FEA54:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x828feac0
	if (!cr6.gt) goto loc_828FEAC0;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-14208
	ctx.r9.s64 = ctx.r11.s64 + -14208;
loc_828FEA6C:
	// cmplwi cr6,r6,1
	cr6.compare<uint32_t>(ctx.r6.u32, 1, xer);
	// blt cr6,0x828fea90
	if (cr6.lt) goto loc_828FEA90;
	// beq cr6,0x828fea88
	if (cr6.eq) goto loc_828FEA88;
	// cmplwi cr6,r6,3
	cr6.compare<uint32_t>(ctx.r6.u32, 3, xer);
	// bge cr6,0x828feab0
	if (!cr6.lt) goto loc_828FEAB0;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// b 0x828fea98
	goto loc_828FEA98;
loc_828FEA88:
	// addi r11,r9,-360
	ctx.r11.s64 = ctx.r9.s64 + -360;
	// b 0x828fea94
	goto loc_828FEA94;
loc_828FEA90:
	// addi r11,r9,-720
	ctx.r11.s64 = ctx.r9.s64 + -720;
loc_828FEA94:
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_828FEA98:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828feab0
	if (cr6.eq) goto loc_828FEAB0;
	// bl 0x828f82e0
	ctx.lr = 0x828FEAA4;
	sub_828F82E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828fead4
	if (cr6.eq) goto loc_828FEAD4;
loc_828FEAB0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// blt cr6,0x828fea6c
	if (cr6.lt) goto loc_828FEA6C;
loc_828FEAC0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_828FEAC4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_828FEAD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x828feac4
	goto loc_828FEAC4;
}

__attribute__((alias("__imp__sub_828FEADC"))) PPC_WEAK_FUNC(sub_828FEADC);
PPC_FUNC_IMPL(__imp__sub_828FEADC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FEAE0"))) PPC_WEAK_FUNC(sub_828FEAE0);
PPC_FUNC_IMPL(__imp__sub_828FEAE0) {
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
	// addi r11,r11,-13596
	ctx.r11.s64 = ctx.r11.s64 + -13596;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x828feb0c
	if (cr0.eq) goto loc_828FEB0C;
	// bl 0x82a10550
	ctx.lr = 0x828FEB0C;
	sub_82A10550(ctx, base);
loc_828FEB0C:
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

__attribute__((alias("__imp__sub_828FEB24"))) PPC_WEAK_FUNC(sub_828FEB24);
PPC_FUNC_IMPL(__imp__sub_828FEB24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FEB28"))) PPC_WEAK_FUNC(sub_828FEB28);
PPC_FUNC_IMPL(__imp__sub_828FEB28) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-13604
	ctx.r3.s64 = ctx.r11.s64 + -13604;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FEB34"))) PPC_WEAK_FUNC(sub_828FEB34);
PPC_FUNC_IMPL(__imp__sub_828FEB34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FEB38"))) PPC_WEAK_FUNC(sub_828FEB38);
PPC_FUNC_IMPL(__imp__sub_828FEB38) {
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
	// stfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lfs f31,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lis r7,-32235
	ctx.r7.s64 = -2112552960;
	// lfs f30,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// addi r11,r9,-13460
	ctx.r11.s64 = ctx.r9.s64 + -13460;
	// stfs f31,48(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// addi r10,r8,-13508
	ctx.r10.s64 = ctx.r8.s64 + -13508;
	// stfs f31,52(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// addi r9,r7,-13464
	ctx.r9.s64 = ctx.r7.s64 + -13464;
	// stfs f31,56(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stw r11,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stfs f30,60(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// addi r3,r3,304
	ctx.r3.s64 = ctx.r3.s64 + 304;
	// stfs f31,208(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// addi r30,r31,16
	ctx.r30.s64 = ctx.r31.s64 + 16;
	// stfs f31,212(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stfs f31,216(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// stfs f30,220(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// stfs f31,224(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 224, temp.u32);
	// stfs f31,228(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 228, temp.u32);
	// stfs f31,232(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f30,236(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f31,240(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f31,244(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f31,248(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f30,252(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stfs f31,256(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f31,260(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// stfs f31,264(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// stfs f30,268(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// bl 0x8296f158
	ctx.lr = 0x828FEBE8;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13552
	ctx.r10.s64 = ctx.r10.s64 + -13552;
	// stw r11,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r11.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r10,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r10.u32);
	// stfs f31,196(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stw r11,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// addi r10,r31,336
	ctx.r10.s64 = ctx.r31.s64 + 336;
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// stw r11,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r11.u32);
	// stb r11,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r11.u8);
	// stb r11,200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 200, ctx.r11.u8);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// stb r11,194(r31)
	PPC_STORE_U8(ctx.r31.u32 + 194, ctx.r11.u8);
	// stfs f31,208(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// stfs f31,212(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stfs f31,216(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// stfs f30,220(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// stfs f31,224(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 224, temp.u32);
	// stfs f31,228(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 228, temp.u32);
	// stfs f31,232(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f30,236(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f31,240(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f31,244(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f31,248(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f30,252(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stfs f31,256(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f31,260(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// stfs f31,264(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// stfs f30,268(r31)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stfs f31,284(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stfs f31,288(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stfs f31,280(r31)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r31.u32 + 280, temp.u32);
loc_828FEC90:
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stwu r11,8(r10)
	ea = 8 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828fec90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FEC90;
	// stw r30,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828FECC4"))) PPC_WEAK_FUNC(sub_828FECC4);
PPC_FUNC_IMPL(__imp__sub_828FECC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FECC8"))) PPC_WEAK_FUNC(sub_828FECC8);
PPC_FUNC_IMPL(__imp__sub_828FECC8) {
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
	// bl 0x828fed20
	ctx.lr = 0x828FECE8;
	sub_828FED20(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828fed00
	if (cr0.eq) goto loc_828FED00;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828fed00
	if (cr6.eq) goto loc_828FED00;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x828FED00;
	sub_82A10550(ctx, base);
loc_828FED00:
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

__attribute__((alias("__imp__sub_828FED1C"))) PPC_WEAK_FUNC(sub_828FED1C);
PPC_FUNC_IMPL(__imp__sub_828FED1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FED20"))) PPC_WEAK_FUNC(sub_828FED20);
PPC_FUNC_IMPL(__imp__sub_828FED20) {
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
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-13508
	ctx.r11.s64 = ctx.r11.s64 + -13508;
	// addi r9,r9,-13464
	ctx.r9.s64 = ctx.r9.s64 + -13464;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r11,r3,336
	ctx.r11.s64 = ctx.r3.s64 + 336;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828FED5C:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stwu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x828fed5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FED5C;
	// addi r3,r31,304
	ctx.r3.s64 = ctx.r31.s64 + 304;
	// bl 0x8296f1a0
	ctx.lr = 0x828FED70;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13596
	ctx.r10.s64 = ctx.r10.s64 + -13596;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_828FED9C"))) PPC_WEAK_FUNC(sub_828FED9C);
PPC_FUNC_IMPL(__imp__sub_828FED9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FEDA0"))) PPC_WEAK_FUNC(sub_828FEDA0);
PPC_FUNC_IMPL(__imp__sub_828FEDA0) {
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
	ctx.lr = 0x828FEDA8;
	__savegprlr_21(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x828fff10
	ctx.lr = 0x828FEDB4;
	sub_828FFF10(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r9,11
	ctx.r9.s64 = 11;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r31,164
	ctx.r8.s64 = ctx.r31.s64 + 164;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lfs f0,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// stfs f0,196(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// addi r11,r31,116
	ctx.r11.s64 = ctx.r31.s64 + 116;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stb r30,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r30.u8);
	// stb r30,200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 200, ctx.r30.u8);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
loc_828FEDFC:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828fedfc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FEDFC;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// li r21,1
	ctx.r21.s64 = 1;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// stb r30,193(r31)
	PPC_STORE_U8(ctx.r31.u32 + 193, ctx.r30.u8);
	// li r22,6
	ctx.r22.s64 = 6;
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// stb r21,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r21.u8);
	// stb r30,194(r31)
	PPC_STORE_U8(ctx.r31.u32 + 194, ctx.r30.u8);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828fef34
	if (cr6.eq) goto loc_828FEF34;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEE5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEE78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,300(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEE98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEEB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEEC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x828feed8
	if (cr6.lt) goto loc_828FEED8;
	// bne cr6,0x828feedc
	if (!cr6.eq) goto loc_828FEEDC;
loc_828FEED8:
	// li r23,4
	ctx.r23.s64 = 4;
loc_828FEEDC:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r26,-20784(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// addi r24,r11,26320
	ctx.r24.s64 = ctx.r11.s64 + 26320;
loc_828FEEEC:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_828FEEF0:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248d820
	ctx.lr = 0x828FEF00;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828fef1c
	if (cr0.eq) goto loc_828FEF1C;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r23.s32, xer);
	// bne cr6,0x828fef1c
	if (!cr6.eq) goto loc_828FEF1C;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1872, ctx.r11.u8);
loc_828FEF1C:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x828feef0
	if (cr6.lt) goto loc_828FEEF0;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x828feeec
	if (cr6.lt) goto loc_828FEEEC;
loc_828FEF34:
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FEF50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,336
	ctx.r11.s64 = ctx.r31.s64 + 336;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828FEF5C:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stwu r30,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x828fef5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FEF5C;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r8,r8,95
	ctx.r8.u64 = ctx.r8.u64 | 95;
	// stb r21,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r21.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r30,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r30.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x828FEFC0;
	sub_8287B5D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x828FEFC8;
	sub_828F8D30(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FEFD0"))) PPC_WEAK_FUNC(sub_828FEFD0);
PPC_FUNC_IMPL(__imp__sub_828FEFD0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828FEFD8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF000;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r11,r11,43
	ctx.r11.s64 = ctx.r11.s64 + 43;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x828ff024
	if (cr6.lt) goto loc_828FF024;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x828ff05c
	goto loc_828FF05C;
loc_828FF024:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ff054
	if (cr6.eq) goto loc_828FF054;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF044;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x828ff058
	if (cr6.eq) goto loc_828FF058;
loc_828FF054:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828FF058:
	// stb r11,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r11.u8);
loc_828FF05C:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x828ff0cc
	if (cr6.eq) goto loc_828FF0CC;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF07C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF098;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,-20784(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x828f8340
	ctx.lr = 0x828FF0AC;
	sub_828F8340(ctx, base);
	// lwz r11,344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 344);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r11,10
	ctx.r11.s64 = 10;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// divw r4,r10,r11
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bctrl 
	ctx.lr = 0x828FF0C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_828FF0CC:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x828ff0e0
	if (cr6.eq) goto loc_828FF0E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828ff0e8
	goto loc_828FF0E8;
loc_828FF0E0:
	// bl 0x82561100
	ctx.lr = 0x828FF0E4;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_828FF0E8:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828ff100
	if (!cr6.eq) goto loc_828FF100;
	// lbz r10,192(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 192);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x828ff158
	if (cr0.eq) goto loc_828FF158;
loc_828FF100:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x828ff114
	if (cr6.eq) goto loc_828FF114;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828ff11c
	goto loc_828FF11C;
loc_828FF114:
	// bl 0x82561100
	ctx.lr = 0x828FF118;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_828FF11C:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828ff15c
	if (!cr6.eq) goto loc_828FF15C;
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ff15c
	if (cr6.eq) goto loc_828FF15C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF148;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bne cr6,0x828ff15c
	if (!cr6.eq) goto loc_828FF15C;
loc_828FF158:
	// li r28,3
	ctx.r28.s64 = 3;
loc_828FF15C:
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ff170
	if (cr6.eq) goto loc_828FF170;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828ff174
	goto loc_828FF174;
loc_828FF170:
	// bl 0x82561100
	ctx.lr = 0x828FF174;
	sub_82561100(ctx, base);
loc_828FF174:
	// stb r3,192(r30)
	PPC_STORE_U8(ctx.r30.u32 + 192, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FF184"))) PPC_WEAK_FUNC(sub_828FF184);
PPC_FUNC_IMPL(__imp__sub_828FF184) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FF188"))) PPC_WEAK_FUNC(sub_828FF188);
PPC_FUNC_IMPL(__imp__sub_828FF188) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x828FF190;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r28,3
	ctx.r28.s64 = 3;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF1B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r11,43
	ctx.r11.s64 = ctx.r11.s64 + 43;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x828ff1dc
	if (cr6.lt) goto loc_828FF1DC;
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x828ff1e0
	goto loc_828FF1E0;
loc_828FF1DC:
	// stb r29,194(r31)
	PPC_STORE_U8(ctx.r31.u32 + 194, ctx.r29.u8);
loc_828FF1E0:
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
	ctx.lr = 0x828FF204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff3a0
	if (!cr6.eq) goto loc_828FF3A0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r29,194(r31)
	PPC_STORE_U8(ctx.r31.u32 + 194, ctx.r29.u8);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stb r29,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r29.u8);
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stfs f0,196(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// lfs f13,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// addi r9,r7,-5728
	ctx.r9.s64 = ctx.r7.s64 + -5728;
	// stb r30,200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 200, ctx.r30.u8);
	// lfs f11,11184(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lfs f12,1964(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 1964);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lfs f10,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// stfs f10,208(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 208, temp.u32);
	// stfs f0,212(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stfs f13,220(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 220, temp.u32);
	// stfs f9,216(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 216, temp.u32);
	// lfs f10,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// stfs f10,224(r31)
	temp.f32 = float(ctx.f10.f64);
	PPC_STORE_U32(ctx.r31.u32 + 224, temp.u32);
	// stfs f0,228(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 228, temp.u32);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 236, temp.u32);
	// stfs f9,232(r31)
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// stfs f11,240(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// stfs f0,248(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 248, temp.u32);
	// stfs f13,252(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// stfs f11,256(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f0,260(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// stfs f0,264(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// stfs f13,268(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 268, temp.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stfs f12,284(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 284, temp.u32);
	// stw r30,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r30.u32);
	// stfs f0,288(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 288, temp.u32);
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
	// stfs f12,280(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 280, temp.u32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x828ff2ec
	if (!cr6.lt) goto loc_828FF2EC;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-14976
	ctx.r11.s64 = ctx.r10.s64 + -14976;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_828FF2EC:
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ff314
	if (cr6.eq) goto loc_828FF314;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF314;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FF314:
	// bl 0x828f8618
	ctx.lr = 0x828FF318;
	sub_828F8618(ctx, base);
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r31,164
	ctx.r8.s64 = ctx.r31.s64 + 164;
	// addi r11,r31,116
	ctx.r11.s64 = ctx.r31.s64 + 116;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828FF32C:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828ff32c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FF32C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// addi r8,r11,9112
	ctx.r8.s64 = ctx.r11.s64 + 9112;
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// ori r7,r7,99
	ctx.r7.u64 = ctx.r7.u64 | 99;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,96(r8)
	PPC_STORE_U8(ctx.r8.u32 + 96, ctx.r30.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r30,8424(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8424, ctx.r30.u8);
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x828FF39C;
	sub_8287B5D8(ctx, base);
	// li r28,4
	ctx.r28.s64 = 4;
loc_828FF3A0:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ff3b8
	if (cr6.eq) goto loc_828FF3B8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x828ff3bc
	goto loc_828FF3BC;
loc_828FF3B8:
	// bl 0x82561100
	ctx.lr = 0x828FF3BC;
	sub_82561100(ctx, base);
loc_828FF3BC:
	// stb r3,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FF3CC"))) PPC_WEAK_FUNC(sub_828FF3CC);
PPC_FUNC_IMPL(__imp__sub_828FF3CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FF3D0"))) PPC_WEAK_FUNC(sub_828FF3D0);
PPC_FUNC_IMPL(__imp__sub_828FF3D0) {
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
	ctx.lr = 0x828FF3D8;
	__savegprlr_19(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r19,0
	ctx.r19.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r23,4
	ctx.r23.s64 = 4;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// mr r20,r19
	ctx.r20.u64 = ctx.r19.u64;
	// bl 0x828f8618
	ctx.lr = 0x828FF3F4;
	sub_828F8618(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828ff40c
	if (cr6.lt) goto loc_828FF40C;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_828FF40C:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r22,r11,25788
	ctx.r22.s64 = ctx.r11.s64 + 25788;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// lwzx r11,r10,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,144(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f13,48(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f12,52(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f11,56(r31)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lbz r11,176(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 176);
	// lwz r25,72(r22)
	ctx.r25.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ff468
	if (cr6.eq) goto loc_828FF468;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x828ff46c
	goto loc_828FF46C;
loc_828FF468:
	// bl 0x82561100
	ctx.lr = 0x828FF46C;
	sub_82561100(ctx, base);
loc_828FF46C:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff484
	if (!cr6.eq) goto loc_828FF484;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_828FF484:
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF49C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828ff4a8
	if (!cr0.eq) goto loc_828FF4A8;
	// li r3,60
	ctx.r3.s64 = 60;
loc_828FF4A8:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r9,-5728
	ctx.r11.s64 = ctx.r9.s64 + -5728;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r27,r11,-14976
	ctx.r27.s64 = ctx.r11.s64 + -14976;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bge cr6,0x828ff514
	if (!cr6.lt) goto loc_828FF514;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r27,8
	ctx.r10.s64 = ctx.r27.s64 + 8;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_828FF514:
	// mulli r29,r10,1000
	ctx.r29.s64 = ctx.r10.s64 * 1000;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x828f7cd0
	ctx.lr = 0x828FF520;
	sub_828F7CD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff53c
	if (!cr6.eq) goto loc_828FF53C;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// b 0x828ff540
	goto loc_828FF540;
loc_828FF53C:
	// stw r19,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r19.u32);
loc_828FF540:
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ff578
	if (cr6.eq) goto loc_828FF578;
	// cmpw cr6,r29,r4
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r4.s32, xer);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// ble cr6,0x828ff55c
	if (!cr6.gt) goto loc_828FF55C;
	// subf r11,r4,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r4.s64;
loc_828FF55C:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r28,r11,r9
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,344(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF578;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FF578:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r11,r11,r25
	ctx.r11.s64 = ctx.r25.s64 - ctx.r11.s64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82900600
	ctx.lr = 0x828FF58C;
	sub_82900600(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82900198
	ctx.lr = 0x828FF594;
	sub_82900198(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff5fc
	if (!cr6.eq) goto loc_828FF5FC;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,340
	ctx.r10.s64 = ctx.r11.s64 + 340;
	// lwz r10,340(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,340(r11)
	PPC_STORE_U32(ctx.r11.u32 + 340, ctx.r10.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF5D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,43
	ctx.r11.s64 = ctx.r11.s64 + 43;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x828ff5f4
	if (cr6.lt) goto loc_828FF5F4;
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_828FF5F4:
	// mr r20,r21
	ctx.r20.u64 = ctx.r21.u64;
	// b 0x828ff758
	goto loc_828FF758;
loc_828FF5FC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829004f8
	ctx.lr = 0x828FF604;
	sub_829004F8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff61c
	if (!cr6.eq) goto loc_828FF61C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x828ff73c
	if (cr6.gt) goto loc_828FF73C;
	// b 0x828ff6f4
	goto loc_828FF6F4;
loc_828FF61C:
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x828ff6b8
	if (cr6.eq) goto loc_828FF6B8;
	// lbz r11,176(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ff63c
	if (cr6.eq) goto loc_828FF63C;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x828ff644
	goto loc_828FF644;
loc_828FF63C:
	// bl 0x82561100
	ctx.lr = 0x828FF640;
	sub_82561100(ctx, base);
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FF644:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828ff6b8
	if (!cr0.eq) goto loc_828FF6B8;
	// lbz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff6b8
	if (!cr6.eq) goto loc_828FF6B8;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x828ff6ac
	if (cr6.gt) goto loc_828FF6AC;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r23.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r26,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r26.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b5d8
	ctx.lr = 0x828FF6A8;
	sub_8287B5D8(ctx, base);
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FF6AC:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// b 0x828ff744
	goto loc_828FF744;
loc_828FF6B8:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x828ff6e0
	if (!cr6.lt) goto loc_828FF6E0;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r27,8
	ctx.r9.s64 = ctx.r27.s64 + 8;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x828ff6e0
	if (!cr6.gt) goto loc_828FF6E0;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_828FF6E0:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff75c
	if (!cr6.eq) goto loc_828FF75C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x828ff75c
	if (cr6.gt) goto loc_828FF75C;
loc_828FF6F4:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r23.u32);
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r26,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r26.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x828FF73C;
	sub_8287B5D8(ctx, base);
loc_828FF73C:
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_828FF744:
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// li r4,0
	ctx.r4.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF754;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_828FF758:
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FF75C:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,43
	ctx.r11.s64 = ctx.r11.s64 + 43;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x828ff794
	if (cr6.lt) goto loc_828FF794;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF78C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_828FF794:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828ff820
	if (!cr0.eq) goto loc_828FF820;
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x828ff820
	if (!cr6.eq) goto loc_828FF820;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF7C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x828f8618
	ctx.lr = 0x828FF7CC;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828ff7d8
	if (cr6.lt) goto loc_828FF7D8;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_828FF7D8:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r29,r11,r6
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x828ff818
	if (cr6.eq) goto loc_828FF818;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF808;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x828f8cc0
	ctx.lr = 0x828FF814;
	sub_828F8CC0(ctx, base);
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FF818:
	// li r23,6
	ctx.r23.s64 = 6;
	// b 0x828ff928
	goto loc_828FF928;
loc_828FF820:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ff928
	if (!cr6.eq) goto loc_828FF928;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF848;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x828f8618
	ctx.lr = 0x828FF860;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828ff86c
	if (cr6.lt) goto loc_828FF86C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_828FF86C:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x828ff928
	if (cr6.eq) goto loc_828FF928;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r29,340(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(ctx.r29.s32, -1, xer);
	// beq cr6,0x828ff8b0
	if (cr6.eq) goto loc_828FF8B0;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x829812d0
	ctx.lr = 0x828FF8A8;
	sub_829812D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828ff8d0
	if (!cr0.eq) goto loc_828FF8D0;
loc_828FF8B0:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF8C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,5
	ctx.r23.s64 = 5;
	// b 0x828ff924
	goto loc_828FF924;
loc_828FF8D0:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF8E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x828ff8f4
	if (!cr6.eq) goto loc_828FF8F4;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// b 0x828ff904
	goto loc_828FF904;
loc_828FF8F4:
	// li r5,6
	ctx.r5.s64 = 6;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x82981640
	ctx.lr = 0x828FF904;
	sub_82981640(ctx, base);
loc_828FF904:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF920;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,9
	ctx.r23.s64 = 9;
loc_828FF924:
	// lwz r6,-20784(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FF928:
	// lbz r11,176(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ff93c
	if (cr6.eq) goto loc_828FF93C;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x828ff940
	goto loc_828FF940;
loc_828FF93C:
	// bl 0x82561100
	ctx.lr = 0x828FF940;
	sub_82561100(ctx, base);
loc_828FF940:
	// stb r3,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r3.u8);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FF950"))) PPC_WEAK_FUNC(sub_828FF950);
PPC_FUNC_IMPL(__imp__sub_828FF950) {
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
	ctx.lr = 0x828FF958;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r11,25788
	ctx.r28.s64 = ctx.r11.s64 + 25788;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r31,72(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FF98C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828ff998
	if (!cr0.eq) goto loc_828FF998;
	// li r3,60
	ctx.r3.s64 = 60;
loc_828FF998:
	// clrldi r9,r3,32
	ctx.r9.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r9,r8,-5728
	ctx.r9.s64 = ctx.r8.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r10,1500
	ctx.r10.s64 = 1500;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bge cr6,0x828ffa0c
	if (!cr6.lt) goto loc_828FFA0C;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-14976
	ctx.r11.s64 = ctx.r10.s64 + -14976;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
loc_828FFA0C:
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x828ffa6c
	if (!cr6.lt) goto loc_828FFA6C;
	// bl 0x828f8618
	ctx.lr = 0x828FFA18;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x828ffa24
	if (cr6.lt) goto loc_828FFA24;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828FFA24:
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828ffa6c
	if (cr6.eq) goto loc_828FFA6C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x828f97e0
	ctx.lr = 0x828FFA48;
	sub_828F97E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828ffa6c
	if (!cr6.eq) goto loc_828FFA6C;
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// bl 0x828f8cc0
	ctx.lr = 0x828FFA6C;
	sub_828F8CC0(ctx, base);
loc_828FFA6C:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FFA78"))) PPC_WEAK_FUNC(sub_828FFA78);
PPC_FUNC_IMPL(__imp__sub_828FFA78) {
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
	ctx.lr = 0x828FFA80;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r28,72(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FFAB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x828ffac0
	if (!cr0.eq) goto loc_828FFAC0;
	// li r3,60
	ctx.r3.s64 = 60;
loc_828FFAC0:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,2500
	cr6.compare<int32_t>(ctx.r11.s32, 2500, xer);
	// ble cr6,0x828ffb90
	if (!cr6.gt) goto loc_828FFB90;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,194(r30)
	PPC_STORE_U8(ctx.r30.u32 + 194, ctx.r31.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r3,r8,26008
	ctx.r3.s64 = ctx.r8.s64 + 26008;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x8287b5d8
	ctx.lr = 0x828FFB68;
	sub_8287B5D8(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r4,6
	ctx.r4.s64 = 6;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,632(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 632);
	// lwz r6,340(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x828FFB90;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FFB90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FFB9C"))) PPC_WEAK_FUNC(sub_828FFB9C);
PPC_FUNC_IMPL(__imp__sub_828FFB9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FFBA0"))) PPC_WEAK_FUNC(sub_828FFBA0);
PPC_FUNC_IMPL(__imp__sub_828FFBA0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x828ffd40
	if (cr6.gt) goto loc_828FFD40;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15848
	ctx.r12.s64 = ctx.r12.s64 + -15848;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,-1048
	ctx.r12.s64 = ctx.r12.s64 + -1048;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_828FFBE8;
	case 1:
		goto loc_828FFBF8;
	case 2:
		goto loc_828FFC20;
	case 3:
		goto loc_828FFC30;
	case 4:
		goto loc_828FFC3C;
	case 5:
		goto loc_828FFC48;
	case 6:
		goto loc_828FFC60;
	case 7:
		goto loc_828FFC78;
	case 8:
		goto loc_828FFC90;
	case 9:
		goto loc_828FFD10;
	case 10:
		goto loc_828FFD28;
	case 11:
		goto loc_828FFD40;
	default:
		return;
	}
loc_828FFBE8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828feda0
	ctx.lr = 0x828FFBF0;
	sub_828FEDA0(ctx, base);
loc_828FFBF0:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x828ffd3c
	goto loc_828FFD3C;
loc_828FFBF8:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x828ffc14
	if (cr6.eq) goto loc_828FFC14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828ffc18
	goto loc_828FFC18;
loc_828FFC14:
	// bl 0x82561100
	ctx.lr = 0x828FFC18;
	sub_82561100(ctx, base);
loc_828FFC18:
	// stb r3,192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 192, ctx.r3.u8);
	// b 0x828ffd40
	goto loc_828FFD40;
loc_828FFC20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fefd0
	ctx.lr = 0x828FFC28;
	sub_828FEFD0(ctx, base);
loc_828FFC28:
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// b 0x828ffd40
	goto loc_828FFD40;
loc_828FFC30:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828ff188
	ctx.lr = 0x828FFC38;
	sub_828FF188(ctx, base);
	// b 0x828ffc28
	goto loc_828FFC28;
loc_828FFC3C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828ff3d0
	ctx.lr = 0x828FFC44;
	sub_828FF3D0(ctx, base);
	// b 0x828ffc28
	goto loc_828FFC28;
loc_828FFC48:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82907f68
	ctx.lr = 0x828FFC50;
	sub_82907F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x828ffd3c
	goto loc_828FFD3C;
loc_828FFC60:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82909ec8
	ctx.lr = 0x828FFC68;
	sub_82909EC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x828ffd3c
	goto loc_828FFD3C;
loc_828FFC78:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82909fa8
	ctx.lr = 0x828FFC80;
	sub_82909FA8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x828ffd3c
	goto loc_828FFD3C;
loc_828FFC90:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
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
	ctx.lr = 0x828FFCB4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828ffcc8
	if (cr6.eq) goto loc_828FFCC8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x828ffd04
	goto loc_828FFD04;
loc_828FFCC8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,81
	ctx.r9.u64 = ctx.r9.u64 | 81;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r9,26200
	ctx.r3.s64 = ctx.r9.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x828FFD00;
	sub_8287B660(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_828FFD04:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// b 0x828ffbf0
	goto loc_828FFBF0;
loc_828FFD10:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828ff950
	ctx.lr = 0x828FFD18;
	sub_828FF950(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x828ffd3c
	goto loc_828FFD3C;
loc_828FFD28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828ffa78
	ctx.lr = 0x828FFD30;
	sub_828FFA78(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828ffd40
	if (cr0.eq) goto loc_828FFD40;
	// li r11,11
	ctx.r11.s64 = 11;
loc_828FFD3C:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_828FFD40:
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

__attribute__((alias("__imp__sub_828FFD54"))) PPC_WEAK_FUNC(sub_828FFD54);
PPC_FUNC_IMPL(__imp__sub_828FFD54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FFD58"))) PPC_WEAK_FUNC(sub_828FFD58);
PPC_FUNC_IMPL(__imp__sub_828FFD58) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// bl 0x828feda0
	ctx.lr = 0x828FFD7C;
	sub_828FEDA0(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FFD98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828fff10
	ctx.lr = 0x828FFDA0;
	sub_828FFF10(ctx, base);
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

__attribute__((alias("__imp__sub_828FFDB4"))) PPC_WEAK_FUNC(sub_828FFDB4);
PPC_FUNC_IMPL(__imp__sub_828FFDB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FFDB8"))) PPC_WEAK_FUNC(sub_828FFDB8);
PPC_FUNC_IMPL(__imp__sub_828FFDB8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x828FFDC0;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r29,192(r3)
	PPC_STORE_U8(ctx.r3.u32 + 192, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FFDF4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x828ffebc
	if (!cr6.lt) goto loc_828FFEBC;
	// addi r10,r11,43
	ctx.r10.s64 = ctx.r11.s64 + 43;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x828ffe28
	if (cr0.lt) goto loc_828FFE28;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bge cr6,0x828ffe28
	if (!cr6.lt) goto loc_828FFE28;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r10,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r10.u32);
loc_828FFE28:
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// ori r11,r11,95
	ctx.r11.u64 = ctx.r11.u64 | 95;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// li r9,6
	ctx.r9.s64 = 6;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r29.u8);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x828FFE70;
	sub_8287B5D8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x828ffe94
	if (!cr6.lt) goto loc_828FFE94;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-14976
	ctx.r11.s64 = ctx.r10.s64 + -14976;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_828FFE94:
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x828ffebc
	if (cr6.eq) goto loc_828FFEBC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FFEBC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828FFEBC:
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r31,164
	ctx.r8.s64 = ctx.r31.s64 + 164;
	// addi r11,r31,116
	ctx.r11.s64 = ctx.r31.s64 + 116;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_828FFED0:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x828ffed0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FFED0;
	// stw r30,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// stb r30,193(r31)
	PPC_STORE_U8(ctx.r31.u32 + 193, ctx.r30.u8);
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// bl 0x828fff10
	ctx.lr = 0x828FFF00;
	sub_828FFF10(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FFF08"))) PPC_WEAK_FUNC(sub_828FFF08);
PPC_FUNC_IMPL(__imp__sub_828FFF08) {
	PPC_FUNC_PROLOGUE();
	// b 0x828fff10
	sub_828FFF10(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828FFF0C"))) PPC_WEAK_FUNC(sub_828FFF0C);
PPC_FUNC_IMPL(__imp__sub_828FFF0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828FFF10"))) PPC_WEAK_FUNC(sub_828FFF10);
PPC_FUNC_IMPL(__imp__sub_828FFF10) {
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
	ctx.lr = 0x828FFF18;
	__savegprlr_26(ctx, base);
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82900130
	if (cr6.eq) goto loc_82900130;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r28,188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 188, ctx.r28.u32);
	// stb r28,200(r3)
	PPC_STORE_U8(ctx.r3.u32 + 200, ctx.r28.u8);
	// lfs f31,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// stfs f31,196(r3)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r3.u32 + 196, temp.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828FFF64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwz r10,396(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FFF90:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828ffff8
	if (cr6.eq) goto loc_828FFFF8;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_828FFFF8:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82900060
	if (cr6.eq) goto loc_82900060;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82900060:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828fff90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828FFF90;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r26,r10,26320
	ctx.r26.s64 = ctx.r10.s64 + 26320;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stb r28,1236(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1236, ctx.r28.u8);
loc_8290007C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828723a8
	ctx.lr = 0x82900084;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82900098
	if (cr6.eq) goto loc_82900098;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82900098:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x8290007c
	if (cr6.lt) goto loc_8290007C;
	// lwz r29,424(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x829000cc
	if (cr0.eq) goto loc_829000CC;
	// stw r28,532(r29)
	PPC_STORE_U32(ctx.r29.u32 + 532, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f31.f64;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// bl 0x827a1c58
	ctx.lr = 0x829000C4;
	sub_827A1C58(ctx, base);
	// stb r28,553(r29)
	PPC_STORE_U8(ctx.r29.u32 + 553, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_829000CC:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829000e0
	if (cr6.lt) goto loc_829000E0;
	// bne cr6,0x829000e4
	if (!cr6.eq) goto loc_829000E4;
loc_829000E0:
	// li r27,4
	ctx.r27.s64 = 4;
loc_829000E4:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_829000E8:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_829000EC:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248d820
	ctx.lr = 0x829000FC;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82900118
	if (cr0.eq) goto loc_82900118;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bne cr6,0x82900118
	if (!cr6.eq) goto loc_82900118;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1872, ctx.r11.u8);
loc_82900118:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x829000ec
	if (cr6.lt) goto loc_829000EC;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x829000e8
	if (cr6.lt) goto loc_829000E8;
loc_82900130:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82900138;
	sub_828F8D30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82900144"))) PPC_WEAK_FUNC(sub_82900144);
PPC_FUNC_IMPL(__imp__sub_82900144) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900148"))) PPC_WEAK_FUNC(sub_82900148);
PPC_FUNC_IMPL(__imp__sub_82900148) {
	PPC_FUNC_PROLOGUE();
	// li r3,288
	ctx.r3.s64 = 288;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82900150"))) PPC_WEAK_FUNC(sub_82900150);
PPC_FUNC_IMPL(__imp__sub_82900150) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,288
	ctx.r5.s64 = 288;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82900164"))) PPC_WEAK_FUNC(sub_82900164);
PPC_FUNC_IMPL(__imp__sub_82900164) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900168"))) PPC_WEAK_FUNC(sub_82900168);
PPC_FUNC_IMPL(__imp__sub_82900168) {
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
	// li r5,288
	ctx.r5.s64 = 288;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x82900180;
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

__attribute__((alias("__imp__sub_82900194"))) PPC_WEAK_FUNC(sub_82900194);
PPC_FUNC_IMPL(__imp__sub_82900194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900198"))) PPC_WEAK_FUNC(sub_82900198);
PPC_FUNC_IMPL(__imp__sub_82900198) {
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
	ctx.lr = 0x829001A0;
	__savegprlr_25(ctx, base);
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,16(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// mr r27,r25
	ctx.r27.u64 = ctx.r25.u64;
	// blt cr6,0x829001c4
	if (cr6.lt) goto loc_829001C4;
	// bne cr6,0x829001c8
	if (!cr6.eq) goto loc_829001C8;
loc_829001C4:
	// li r27,4
	ctx.r27.s64 = 4;
loc_829001C8:
	// mr r29,r25
	ctx.r29.u64 = ctx.r25.u64;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x829001d8
	if (cr6.lt) goto loc_829001D8;
	// bne cr6,0x829001dc
	if (!cr6.eq) goto loc_829001DC;
loc_829001D8:
	// li r29,16
	ctx.r29.s64 = 16;
loc_829001DC:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,23
	cr6.compare<uint32_t>(ctx.r27.u32, 23, xer);
	// blt cr6,0x829001ec
	if (cr6.lt) goto loc_829001EC;
	// li r11,1
	ctx.r11.s64 = 1;
loc_829001EC:
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r28,-20784(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwzx r11,r11,r28
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829004e4
	if (cr6.eq) goto loc_829004E4;
	// lbz r10,556(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// rlwinm r10,r10,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r5,r11,26320
	ctx.r5.s64 = ctx.r11.s64 + 26320;
	// addi r11,r10,-32
	ctx.r11.s64 = ctx.r10.s64 + -32;
	// addi r10,r5,130
	ctx.r10.s64 = ctx.r5.s64 + 130;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// lbzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x829004e4
	if (!cr0.eq) goto loc_829004E4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// addi r10,r10,9112
	ctx.r10.s64 = ctx.r10.s64 + 9112;
	// li r9,10
	ctx.r9.s64 = 10;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// lbz r10,96(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// lfs f9,28416(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 28416);
	ctx.f9.f64 = double(temp.f32);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bgt cr6,0x829004e4
	if (cr6.gt) goto loc_829004E4;
	// addi r3,r5,1881
	ctx.r3.s64 = ctx.r5.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x82900294;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x829004e4
	if (cr6.lt) goto loc_829004E4;
	// addi r3,r5,1881
	ctx.r3.s64 = ctx.r5.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x829002A8;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x829004e4
	if (cr6.gt) goto loc_829004E4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x828f9eb8
	ctx.lr = 0x829002BC;
	sub_828F9EB8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// fmr f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = ctx.f1.f64;
	// bl 0x828f9eb8
	ctx.lr = 0x829002C8;
	sub_828F9EB8(ctx, base);
	// lwz r10,424(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 424);
	// lis r9,-32239
	ctx.r9.s64 = -2112815104;
	// fmr f0,f9
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = ctx.f9.f64;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(ctx.r30.u32, 3, xer);
	// addi r29,r11,-14976
	ctx.r29.s64 = ctx.r11.s64 + -14976;
	// lfs f12,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,11184(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 11184);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f13,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f12,f13,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// bge cr6,0x82900304
	if (!cr6.lt) goto loc_82900304;
	// rlwinm r11,r30,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lfsx f0,r11,r29
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	ctx.f0.f64 = double(temp.f32);
loc_82900304:
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lfs f13,26800(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 26800);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// lfs f13,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f13.f64 = double(temp.f32);
	// fadds f11,f0,f10
	ctx.f11.f64 = double(float(ctx.f0.f64 + ctx.f10.f64));
	// fsubs f31,f11,f1
	ctx.f31.f64 = double(float(ctx.f11.f64 - ctx.f1.f64));
	// fcmpu cr6,f31,f13
	cr6.compare(ctx.f31.f64, ctx.f13.f64);
	// bge cr6,0x829004e0
	if (!cr6.lt) goto loc_829004E0;
	// fadds f0,f0,f12
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f12.f64));
	// fsubs f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 - ctx.f1.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x829004e0
	if (!cr6.lt) goto loc_829004E0;
	// lwz r31,72(r31)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x8290037c
	if (cr6.eq) goto loc_8290037C;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82900380
	if (!cr6.eq) goto loc_82900380;
	// lwz r11,272(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 272);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82900368
	if (!cr6.eq) goto loc_82900368;
	// lwz r9,276(r26)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r26.u32 + 276);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x8290037c
	if (cr6.eq) goto loc_8290037C;
loc_82900368:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(ctx.r11.s32, -1, xer);
	// bne cr6,0x82900380
	if (!cr6.eq) goto loc_82900380;
	// lwz r11,276(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 276);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82900380
	if (!cr6.eq) goto loc_82900380;
loc_8290037C:
	// li r10,1
	ctx.r10.s64 = 1;
loc_82900380:
	// lwz r11,184(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82900470
	if (!cr6.gt) goto loc_82900470;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82900470
	if (cr6.gt) goto loc_82900470;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82900470
	if (!cr6.eq) goto loc_82900470;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x829003b4
	if (!cr6.eq) goto loc_829003B4;
	// lbz r11,200(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 200);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x829003c8
	if (cr6.eq) goto loc_829003C8;
loc_829003B4:
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// bne cr6,0x82900470
	if (!cr6.eq) goto loc_82900470;
	// lbz r11,200(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 200);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82900470
	if (!cr0.eq) goto loc_82900470;
loc_829003C8:
	// lwz r3,724(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829003DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829003e8
	if (!cr0.eq) goto loc_829003E8;
	// li r3,60
	ctx.r3.s64 = 60;
loc_829003E8:
	// clrldi r9,r3,32
	ctx.r9.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,184(r26)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r26.u32 + 184);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lwz r11,16(r26)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r26.u32 + 16);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r9,r8,-5728
	ctx.r9.s64 = ctx.r8.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r10,6000
	ctx.r10.s64 = 6000;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bge cr6,0x82900454
	if (!cr6.lt) goto loc_82900454;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r29,4
	ctx.r10.s64 = ctx.r29.s64 + 4;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82900454:
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bge cr6,0x82900464
	if (!cr6.lt) goto loc_82900464;
	// li r25,1
	ctx.r25.s64 = 1;
	// b 0x829004e0
	goto loc_829004E0;
loc_82900464:
	// li r11,-1
	ctx.r11.s64 = -1;
	// stw r11,184(r26)
	PPC_STORE_U32(ctx.r26.u32 + 184, ctx.r11.u32);
	// b 0x829004e0
	goto loc_829004E0;
loc_82900470:
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r11,18
	ctx.r11.s64 = 18;
	// stw r10,184(r26)
	PPC_STORE_U32(ctx.r26.u32 + 184, ctx.r10.u32);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(ctx.r30.u32, 1, xer);
	// blt cr6,0x82900490
	if (cr6.lt) goto loc_82900490;
	// bne cr6,0x82900494
	if (!cr6.eq) goto loc_82900494;
	// li r11,19
	ctx.r11.s64 = 19;
	// b 0x82900494
	goto loc_82900494;
loc_82900490:
	// li r11,18
	ctx.r11.s64 = 18;
loc_82900494:
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r25,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r25.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r25,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r25.u8);
	// ori r11,r11,96
	ctx.r11.u64 = ctx.r11.u64 | 96;
	// stb r27,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r27.u8);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r11,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r11.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b5d8
	ctx.lr = 0x829004E0;
	sub_8287B5D8(ctx, base);
loc_829004E0:
	// stfs f31,196(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r26.u32 + 196, temp.u32);
loc_829004E4:
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829004F4"))) PPC_WEAK_FUNC(sub_829004F4);
PPC_FUNC_IMPL(__imp__sub_829004F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829004F8"))) PPC_WEAK_FUNC(sub_829004F8);
PPC_FUNC_IMPL(__imp__sub_829004F8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82900528
	if (!cr6.eq) goto loc_82900528;
loc_82900520:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x829005e8
	goto loc_829005E8;
loc_82900528:
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8290053c
	if (cr6.eq) goto loc_8290053C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82900540
	goto loc_82900540;
loc_8290053C:
	// bl 0x82561100
	ctx.lr = 0x82900540;
	sub_82561100(ctx, base);
loc_82900540:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82900554
	if (!cr0.eq) goto loc_82900554;
	// lbz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82900520
	if (cr6.eq) goto loc_82900520;
loc_82900554:
	// bl 0x828f7e00
	ctx.lr = 0x82900558;
	sub_828F7E00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82900520
	if (cr6.eq) goto loc_82900520;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// blt cr6,0x829005a4
	if (cr6.lt) goto loc_829005A4;
	// cmplwi cr6,r11,22
	cr6.compare<uint32_t>(ctx.r11.u32, 22, xer);
	// bgt cr6,0x829005a4
	if (cr6.gt) goto loc_829005A4;
	// lwz r11,424(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble 0x829005a4
	if (!cr0.gt) goto loc_829005A4;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82900520
	if (!cr6.gt) goto loc_82900520;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(ctx.r11.s32, 15, xer);
	// beq cr6,0x82900520
	if (cr6.eq) goto loc_82900520;
loc_829005A4:
	// lwz r3,724(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829005B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829005c4
	if (!cr0.eq) goto loc_829005C4;
	// li r3,60
	ctx.r3.s64 = 60;
loc_829005C4:
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// twllei r3,0
	// divwu r11,r11,r3
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r3.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bge cr6,0x82900520
	if (!cr6.lt) goto loc_82900520;
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_829005E8:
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

__attribute__((alias("__imp__sub_82900600"))) PPC_WEAK_FUNC(sub_82900600);
PPC_FUNC_IMPL(__imp__sub_82900600) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82900608;
	__savegprlr_27(ctx, base);
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a158ac
	ctx.lr = 0x82900610;
	__savefpr_21(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r6,-20784(r10)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lfs f31,9988(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
	// lfs f30,-14348(r7)
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + -14348);
	ctx.f30.f64 = double(temp.f32);
	// stfs f31,116(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f30,124(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r10,424(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 424);
	// lfs f23,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f23.f64 = double(temp.f32);
	// lfs f25,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f25.f64 = double(temp.f32);
	// stfs f25,112(r1)
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f23,120(r1)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// blt cr6,0x82900660
	if (cr6.lt) goto loc_82900660;
	// bne cr6,0x82900664
	if (!cr6.eq) goto loc_82900664;
loc_82900660:
	// li r8,4
	ctx.r8.s64 = 4;
loc_82900664:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82900674
	if (cr6.lt) goto loc_82900674;
	// bne cr6,0x82900678
	if (!cr6.eq) goto loc_82900678;
loc_82900674:
	// li r10,16
	ctx.r10.s64 = 16;
loc_82900678:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// bl 0x828f9eb8
	ctx.lr = 0x82900684;
	sub_828F9EB8(ctx, base);
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// fmr f22,f1
	ctx.fpscr.disableFlushMode();
	ctx.f22.f64 = ctx.f1.f64;
	// bl 0x828f9eb8
	ctx.lr = 0x82900690;
	sub_828F9EB8(ctx, base);
	// lwz r10,424(r6)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r6.u32 + 424);
	// lis r28,-32239
	ctx.r28.s64 = -2112815104;
	// fmr f24,f1
	ctx.fpscr.disableFlushMode();
	ctx.f24.f64 = ctx.f1.f64;
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r11,r8
	ctx.r11.u64 = ctx.r8.u64;
	// cmplwi cr6,r8,23
	cr6.compare<uint32_t>(ctx.r8.u32, 23, xer);
	// lfs f13,144(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,11184(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f13,152(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f21,f13,f13,f12
	ctx.f21.f64 = double(float(ctx.f13.f64 * ctx.f13.f64 + ctx.f12.f64));
	// blt cr6,0x829006c8
	if (cr6.lt) goto loc_829006C8;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829006C8:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// mr r11,r7
	ctx.r11.u64 = ctx.r7.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r7,23
	cr6.compare<uint32_t>(ctx.r7.u32, 23, xer);
	// lwzx r29,r10,r6
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// blt cr6,0x829006e4
	if (cr6.lt) goto loc_829006E4;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829006E4:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r6
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82900890
	if (cr6.eq) goto loc_82900890;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82900890
	if (cr6.eq) goto loc_82900890;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lbz r10,173(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 173);
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// addi r11,r11,104
	ctx.r11.s64 = ctx.r11.s64 + 104;
	// stbx r7,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r7.u8);
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829007ec
	if (cr6.eq) goto loc_829007EC;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f31,88(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stfs f31,92(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x827b43e0
	ctx.lr = 0x82900754;
	sub_827B43E0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r3,944(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 944);
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x827b43e0
	ctx.lr = 0x82900768;
	sub_827B43E0(ctx, base);
	// lfs f29,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f29.f64 = double(temp.f32);
	// lfs f28,88(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f28.f64 = double(temp.f32);
	// addi r9,r30,240
	ctx.r9.s64 = ctx.r30.s64 + 240;
	// stfs f29,80(r1)
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r7,r30,208
	ctx.r7.s64 = ctx.r30.s64 + 208;
	// stfs f31,84(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r30,256
	ctx.r4.s64 = ctx.r30.s64 + 256;
	// stfs f28,88(r1)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// stfs f30,92(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// stfs f31,132(r1)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f30,140(r1)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lfs f27,96(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f27.f64 = double(temp.f32);
	// lfs f26,104(r1)
	temp.u32 = PPC_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f26.f64 = double(temp.f32);
	// stfs f27,128(r1)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f26,136(r1)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x828f99a8
	ctx.lr = 0x829007B8;
	sub_828F99A8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829007c8
	if (!cr6.eq) goto loc_829007C8;
	// stb r27,200(r30)
	PPC_STORE_U8(ctx.r30.u32 + 200, ctx.r27.u8);
loc_829007C8:
	// stfs f29,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f31,4(r9)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f28,8(r9)
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f30,12(r9)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// lfs f0,11184(r28)
	temp.u32 = PPC_LOAD_U32(ctx.r28.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// stfs f27,0(r4)
	temp.f32 = float(ctx.f27.f64);
	PPC_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f31,4(r4)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f26,8(r4)
	temp.f32 = float(ctx.f26.f64);
	PPC_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// stfs f30,12(r4)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r4.u32 + 12, temp.u32);
loc_829007EC:
	// lfs f13,144(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f25,f0
	ctx.f8.f64 = double(float(ctx.f25.f64 - ctx.f0.f64));
	// lfs f9,144(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 144);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,288(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 288);
	ctx.f10.f64 = double(temp.f32);
	// li r11,-1
	ctx.r11.s64 = -1;
	// lfs f7,284(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 284);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f0,f9,f0
	ctx.f0.f64 = double(float(ctx.f9.f64 - ctx.f0.f64));
	// lfs f12,152(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f10,f7
	cr6.compare(ctx.f10.f64, ctx.f7.f64);
	// lfs f11,152(r29)
	temp.u32 = PPC_LOAD_U32(ctx.r29.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// bgt cr6,0x82900850
	if (cr6.gt) goto loc_82900850;
	// fcmpu cr6,f22,f24
	cr6.compare(ctx.f22.f64, ctx.f24.f64);
	// bgt cr6,0x82900850
	if (cr6.gt) goto loc_82900850;
	// fmuls f7,f11,f13
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f6,f0,f31
	ctx.f6.f64 = double(float(ctx.f0.f64 * ctx.f31.f64));
	// fmuls f5,f12,f31
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f31.f64));
	// fmsubs f0,f12,f0,f7
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 - ctx.f7.f64));
	// fmsubs f12,f13,f31,f6
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f31.f64 - ctx.f6.f64));
	// fmsubs f13,f11,f31,f5
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f31.f64 - ctx.f5.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8290084c
	if (!cr6.lt) goto loc_8290084C;
	// stw r11,276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 276, ctx.r11.u32);
	// b 0x82900850
	goto loc_82900850;
loc_8290084C:
	// stw r27,276(r30)
	PPC_STORE_U32(ctx.r30.u32 + 276, ctx.r27.u32);
loc_82900850:
	// lfs f0,280(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 280);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, ctx.f0.f64);
	// bgt cr6,0x82900880
	if (cr6.gt) goto loc_82900880;
	// fcmpu cr6,f21,f24
	cr6.compare(ctx.f21.f64, ctx.f24.f64);
	// bgt cr6,0x82900880
	if (cr6.gt) goto loc_82900880;
	// fmuls f0,f23,f13
	ctx.f0.f64 = double(float(ctx.f23.f64 * ctx.f13.f64));
	// fmsubs f0,f12,f8,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f8.f64 - ctx.f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x8290087c
	if (!cr6.lt) goto loc_8290087C;
	// stw r11,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r11.u32);
	// b 0x82900880
	goto loc_82900880;
loc_8290087C:
	// stw r27,272(r30)
	PPC_STORE_U32(ctx.r30.u32 + 272, ctx.r27.u32);
loc_82900880:
	// stfs f9,224(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	PPC_STORE_U32(ctx.r30.u32 + 224, temp.u32);
	// stfs f31,228(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 228, temp.u32);
	// stfs f11,232(r30)
	temp.f32 = float(ctx.f11.f64);
	PPC_STORE_U32(ctx.r30.u32 + 232, temp.u32);
	// stfs f30,236(r30)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + 236, temp.u32);
loc_82900890:
	// stfs f25,208(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f25.f64);
	PPC_STORE_U32(ctx.r30.u32 + 208, temp.u32);
	// stfs f31,212(r30)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r30.u32 + 212, temp.u32);
	// stfs f23,216(r30)
	temp.f32 = float(ctx.f23.f64);
	PPC_STORE_U32(ctx.r30.u32 + 216, temp.u32);
	// stfs f30,220(r30)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r30.u32 + 220, temp.u32);
	// stfs f22,284(r30)
	temp.f32 = float(ctx.f22.f64);
	PPC_STORE_U32(ctx.r30.u32 + 284, temp.u32);
	// stfs f24,288(r30)
	temp.f32 = float(ctx.f24.f64);
	PPC_STORE_U32(ctx.r30.u32 + 288, temp.u32);
	// stfs f21,280(r30)
	temp.f32 = float(ctx.f21.f64);
	PPC_STORE_U32(ctx.r30.u32 + 280, temp.u32);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-48
	ctx.r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a158f8
	ctx.lr = 0x829008B8;
	__restfpr_21(ctx, base);
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829008BC"))) PPC_WEAK_FUNC(sub_829008BC);
PPC_FUNC_IMPL(__imp__sub_829008BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829008C0"))) PPC_WEAK_FUNC(sub_829008C0);
PPC_FUNC_IMPL(__imp__sub_829008C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829008e4
	if (cr6.lt) goto loc_829008E4;
	// bne cr6,0x829008e8
	if (!cr6.eq) goto loc_829008E8;
loc_829008E4:
	// li r9,4
	ctx.r9.s64 = 4;
loc_829008E8:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82900930
	if (cr6.lt) goto loc_82900930;
	// bne cr6,0x829009a4
	if (!cr6.eq) goto loc_829009A4;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x829009a4
	if (!cr6.eq) goto loc_829009A4;
	// cmpwi cr6,r5,19
	cr6.compare<int32_t>(ctx.r5.s32, 19, xer);
	// bne cr6,0x829009a4
	if (!cr6.eq) goto loc_829009A4;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r10,19
	ctx.r10.s64 = 19;
	// b 0x82900964
	goto loc_82900964;
loc_82900930:
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// clrlwi r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x829009a4
	if (!cr6.eq) goto loc_829009A4;
	// cmpwi cr6,r5,18
	cr6.compare<int32_t>(ctx.r5.s32, 18, xer);
	// bne cr6,0x829009a4
	if (!cr6.eq) goto loc_829009A4;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r10,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stb r10,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r10.u8);
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r10,18
	ctx.r10.s64 = 18;
loc_82900964:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r4,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r4.u8);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// ori r9,r8,96
	ctx.r9.u64 = ctx.r8.u64 | 96;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stb r8,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r8.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// addi r3,r9,26008
	ctx.r3.s64 = ctx.r9.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x829009A4;
	sub_8287B5D8(ctx, base);
loc_829009A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829009B4"))) PPC_WEAK_FUNC(sub_829009B4);
PPC_FUNC_IMPL(__imp__sub_829009B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829009B8"))) PPC_WEAK_FUNC(sub_829009B8);
PPC_FUNC_IMPL(__imp__sub_829009B8) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x828fecc8
	sub_828FECC8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829009C0"))) PPC_WEAK_FUNC(sub_829009C0);
PPC_FUNC_IMPL(__imp__sub_829009C0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-13456
	ctx.r3.s64 = ctx.r11.s64 + -13456;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_829009CC"))) PPC_WEAK_FUNC(sub_829009CC);
PPC_FUNC_IMPL(__imp__sub_829009CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829009D0"))) PPC_WEAK_FUNC(sub_829009D0);
PPC_FUNC_IMPL(__imp__sub_829009D0) {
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
	// bl 0x82900a28
	ctx.lr = 0x829009F0;
	sub_82900A28(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82900a08
	if (cr0.eq) goto loc_82900A08;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82900a08
	if (cr6.eq) goto loc_82900A08;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82900A08;
	sub_82A10550(ctx, base);
loc_82900A08:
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

__attribute__((alias("__imp__sub_82900A24"))) PPC_WEAK_FUNC(sub_82900A24);
PPC_FUNC_IMPL(__imp__sub_82900A24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900A28"))) PPC_WEAK_FUNC(sub_82900A28);
PPC_FUNC_IMPL(__imp__sub_82900A28) {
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
	// li r10,2
	ctx.r10.s64 = 2;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-13400
	ctx.r11.s64 = ctx.r11.s64 + -13400;
	// addi r9,r9,-13356
	ctx.r9.s64 = ctx.r9.s64 + -13356;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r11,r3,240
	ctx.r11.s64 = ctx.r3.s64 + 240;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82900A64:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stwu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82900a64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82900A64;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x8296f1a0
	ctx.lr = 0x82900A78;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13596
	ctx.r10.s64 = ctx.r10.s64 + -13596;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82900AA4"))) PPC_WEAK_FUNC(sub_82900AA4);
PPC_FUNC_IMPL(__imp__sub_82900AA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900AA8"))) PPC_WEAK_FUNC(sub_82900AA8);
PPC_FUNC_IMPL(__imp__sub_82900AA8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x82900AB0;
	__savegprlr_21(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82901c58
	ctx.lr = 0x82900ABC;
	sub_82901C58(ctx, base);
	// li r9,11
	ctx.r9.s64 = 11;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r8,r31,168
	ctx.r8.s64 = ctx.r31.s64 + 168;
	// stw r30,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r30.u32);
	// addi r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 120;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stb r30,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r30.u8);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
loc_82900AF4:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82900af4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82900AF4;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// li r21,1
	ctx.r21.s64 = 1;
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// li r11,17
	ctx.r11.s64 = 17;
	// stb r30,197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 197, ctx.r30.u8);
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// li r22,3
	ctx.r22.s64 = 3;
	// sth r11,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r11.u16);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// stb r21,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r21.u8);
	// stb r30,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r30.u8);
	// stw r30,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r30.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82900c3c
	if (cr6.eq) goto loc_82900C3C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900B5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900B78;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,300(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900B98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900BB0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900BC8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r23,r30
	ctx.r23.u64 = ctx.r30.u64;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(ctx.r28.u32, 1, xer);
	// blt cr6,0x82900be0
	if (cr6.lt) goto loc_82900BE0;
	// bne cr6,0x82900be4
	if (!cr6.eq) goto loc_82900BE4;
	// li r23,3
	ctx.r23.s64 = 3;
	// b 0x82900be4
	goto loc_82900BE4;
loc_82900BE0:
	// li r23,4
	ctx.r23.s64 = 4;
loc_82900BE4:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r26,-20784(r29)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r25,r30
	ctx.r25.u64 = ctx.r30.u64;
	// addi r24,r11,26320
	ctx.r24.s64 = ctx.r11.s64 + 26320;
loc_82900BF4:
	// mr r27,r30
	ctx.r27.u64 = ctx.r30.u64;
loc_82900BF8:
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x8248d820
	ctx.lr = 0x82900C08;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82900c24
	if (cr0.eq) goto loc_82900C24;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r23
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r23.s32, xer);
	// bne cr6,0x82900c24
	if (!cr6.eq) goto loc_82900C24;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r24)
	PPC_STORE_U8(ctx.r24.u32 + 1872, ctx.r11.u8);
loc_82900C24:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,11
	cr6.compare<int32_t>(ctx.r27.s32, 11, xer);
	// blt cr6,0x82900bf8
	if (cr6.lt) goto loc_82900BF8;
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// cmpwi cr6,r25,2
	cr6.compare<int32_t>(ctx.r25.s32, 2, xer);
	// blt cr6,0x82900bf4
	if (cr6.lt) goto loc_82900BF4;
loc_82900C3C:
	// stw r28,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r28.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900C58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,240
	ctx.r11.s64 = ctx.r31.s64 + 240;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82900C64:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stwu r30,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82900c64
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82900C64;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r22,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r22.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r28,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r28.u32);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// ori r8,r8,95
	ctx.r8.u64 = ctx.r8.u64 | 95;
	// stb r21,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r21.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r30,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r30.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r30,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r30.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x82900CC8;
	sub_8287B5D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82900CD0;
	sub_828F8D30(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82900CD8"))) PPC_WEAK_FUNC(sub_82900CD8);
PPC_FUNC_IMPL(__imp__sub_82900CD8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82900CE0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900D08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82900d2c
	if (cr6.lt) goto loc_82900D2C;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82900d64
	goto loc_82900D64;
loc_82900D2C:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82900d5c
	if (cr6.eq) goto loc_82900D5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900D4C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82900d60
	if (cr6.eq) goto loc_82900D60;
loc_82900D5C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82900D60:
	// stb r11,198(r30)
	PPC_STORE_U8(ctx.r30.u32 + 198, ctx.r11.u8);
loc_82900D64:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82900dd4
	if (cr6.eq) goto loc_82900DD4;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900D84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900DA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,-20784(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x828f8340
	ctx.lr = 0x82900DB4;
	sub_828F8340(ctx, base);
	// lwz r11,344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 344);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r11,10
	ctx.r11.s64 = 10;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// divw r4,r10,r11
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bctrl 
	ctx.lr = 0x82900DD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82900DD4:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82900de8
	if (cr6.eq) goto loc_82900DE8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82900df0
	goto loc_82900DF0;
loc_82900DE8:
	// bl 0x82561100
	ctx.lr = 0x82900DEC;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82900DF0:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82900e08
	if (!cr6.eq) goto loc_82900E08;
	// lbz r10,196(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 196);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82900e60
	if (cr0.eq) goto loc_82900E60;
loc_82900E08:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82900e1c
	if (cr6.eq) goto loc_82900E1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82900e24
	goto loc_82900E24;
loc_82900E1C:
	// bl 0x82561100
	ctx.lr = 0x82900E20;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82900E24:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82900e64
	if (!cr6.eq) goto loc_82900E64;
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82900e64
	if (cr6.eq) goto loc_82900E64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900E50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bne cr6,0x82900e64
	if (!cr6.eq) goto loc_82900E64;
loc_82900E60:
	// li r28,3
	ctx.r28.s64 = 3;
loc_82900E64:
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82900e78
	if (cr6.eq) goto loc_82900E78;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82900e7c
	goto loc_82900E7C;
loc_82900E78:
	// bl 0x82561100
	ctx.lr = 0x82900E7C;
	sub_82561100(ctx, base);
loc_82900E7C:
	// stb r3,196(r30)
	PPC_STORE_U8(ctx.r30.u32 + 196, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82900E8C"))) PPC_WEAK_FUNC(sub_82900E8C);
PPC_FUNC_IMPL(__imp__sub_82900E8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82900E90"))) PPC_WEAK_FUNC(sub_82900E90);
PPC_FUNC_IMPL(__imp__sub_82900E90) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82900E98;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r28,3
	ctx.r28.s64 = 3;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900EC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r29,1
	ctx.r29.s64 = 1;
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82900ee4
	if (cr6.lt) goto loc_82900EE4;
	// li r28,4
	ctx.r28.s64 = 4;
	// b 0x82900ee8
	goto loc_82900EE8;
loc_82900EE4:
	// stb r29,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r29.u8);
loc_82900EE8:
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
	ctx.lr = 0x82900F0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82901018
	if (!cr6.eq) goto loc_82901018;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stb r29,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r29.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r29,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r29.u8);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// lwz r10,72(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// bge cr6,0x82900f5c
	if (!cr6.lt) goto loc_82900F5C;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-7960
	ctx.r11.s64 = ctx.r10.s64 + -7960;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_82900F5C:
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82900f84
	if (cr6.eq) goto loc_82900F84;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r9,1000
	ctx.r10.s64 = ctx.r9.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82900F84;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82900F84:
	// bl 0x828f8618
	ctx.lr = 0x82900F88;
	sub_828F8618(ctx, base);
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r31,168
	ctx.r8.s64 = ctx.r31.s64 + 168;
	// addi r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 120;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82900F9C:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82900f9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82900F9C;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// addi r8,r11,9112
	ctx.r8.s64 = ctx.r11.s64 + 9112;
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// li r6,17
	ctx.r6.s64 = 17;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// addi r9,r9,-13460
	ctx.r9.s64 = ctx.r9.s64 + -13460;
	// sth r6,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r6.u16);
	// ori r11,r7,99
	ctx.r11.u64 = ctx.r7.u64 | 99;
	// stb r30,96(r8)
	PPC_STORE_U8(ctx.r8.u32 + 96, ctx.r30.u8);
	// stb r30,8424(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8424, ctx.r30.u8);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r9,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x82901014;
	sub_8287B5D8(ctx, base);
	// li r28,4
	ctx.r28.s64 = 4;
loc_82901018:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82901030
	if (cr6.eq) goto loc_82901030;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82901034
	goto loc_82901034;
loc_82901030:
	// bl 0x82561100
	ctx.lr = 0x82901034;
	sub_82561100(ctx, base);
loc_82901034:
	// stb r3,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901044"))) PPC_WEAK_FUNC(sub_82901044);
PPC_FUNC_IMPL(__imp__sub_82901044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82901048"))) PPC_WEAK_FUNC(sub_82901048);
PPC_FUNC_IMPL(__imp__sub_82901048) {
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
	ctx.lr = 0x82901050;
	__savegprlr_19(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r19,0
	ctx.r19.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r23,4
	ctx.r23.s64 = 4;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// mr r20,r19
	ctx.r20.u64 = ctx.r19.u64;
	// bl 0x828f8618
	ctx.lr = 0x8290106C;
	sub_828F8618(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82901084
	if (cr6.lt) goto loc_82901084;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82901084:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lis r10,-32112
	ctx.r10.s64 = -2104492032;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r10,18736
	ctx.r3.s64 = ctx.r10.s64 + 18736;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// bl 0x823f99a8
	ctx.lr = 0x829010B0;
	sub_823F99A8(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x823f99a8
	ctx.lr = 0x829010B8;
	sub_823F99A8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stfs f0,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// addi r22,r11,25788
	ctx.r22.s64 = ctx.r11.s64 + 25788;
	// stfs f12,56(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r26,72(r22)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829010f4
	if (cr6.eq) goto loc_829010F4;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x829010f8
	goto loc_829010F8;
loc_829010F4:
	// bl 0x82561100
	ctx.lr = 0x829010F8;
	sub_82561100(ctx, base);
loc_829010F8:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82901110
	if (!cr6.eq) goto loc_82901110;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_82901110:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901128;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82901134
	if (!cr0.eq) goto loc_82901134;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82901134:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r9,-5728
	ctx.r11.s64 = ctx.r9.s64 + -5728;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r27,r11,-7960
	ctx.r27.s64 = ctx.r11.s64 + -7960;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bge cr6,0x829011a0
	if (!cr6.lt) goto loc_829011A0;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r27,8
	ctx.r10.s64 = ctx.r27.s64 + 8;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_829011A0:
	// mulli r30,r10,1000
	ctx.r30.s64 = ctx.r10.s64 * 1000;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// bl 0x828f7cd0
	ctx.lr = 0x829011AC;
	sub_828F7CD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829011c8
	if (!cr6.eq) goto loc_829011C8;
	// lwz r11,192(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 192);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r11.u32);
	// b 0x829011cc
	goto loc_829011CC;
loc_829011C8:
	// stw r19,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r19.u32);
loc_829011CC:
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82901204
	if (cr6.eq) goto loc_82901204;
	// cmpw cr6,r30,r4
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r4.s32, xer);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// ble cr6,0x829011e8
	if (!cr6.gt) goto loc_829011E8;
	// subf r11,r4,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r4.s64;
loc_829011E8:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r28,r11,r9
	ctx.r28.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r11,344(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901204;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82901204:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// subf r11,r11,r26
	ctx.r11.s64 = ctx.r26.s64 - ctx.r11.s64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// bl 0x82901e98
	ctx.lr = 0x82901218;
	sub_82901E98(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82901280
	if (!cr6.eq) goto loc_82901280;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,244
	ctx.r10.s64 = ctx.r11.s64 + 244;
	// lwz r10,244(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r10.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901258;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82901278
	if (cr6.lt) goto loc_82901278;
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_82901278:
	// mr r20,r21
	ctx.r20.u64 = ctx.r21.u64;
	// b 0x829013e0
	goto loc_829013E0;
loc_82901280:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829022d8
	ctx.lr = 0x82901288;
	sub_829022D8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829012a0
	if (!cr6.eq) goto loc_829012A0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x829013c4
	if (cr6.gt) goto loc_829013C4;
	// b 0x8290137c
	goto loc_8290137C;
loc_829012A0:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82901340
	if (cr6.eq) goto loc_82901340;
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x829012c0
	if (cr6.eq) goto loc_829012C0;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x829012c8
	goto loc_829012C8;
loc_829012C0:
	// bl 0x82561100
	ctx.lr = 0x829012C4;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829012C8:
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82901340
	if (!cr0.eq) goto loc_82901340;
	// lbz r10,64(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82901340
	if (!cr6.eq) goto loc_82901340;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x82901330
	if (cr6.gt) goto loc_82901330;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r23.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r25,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r25.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x8287b5d8
	ctx.lr = 0x8290132C;
	sub_8287B5D8(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_82901330:
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,356(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 356);
	// b 0x829013d0
	goto loc_829013D0;
loc_82901340:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82901368
	if (!cr6.lt) goto loc_82901368;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r27,8
	ctx.r9.s64 = ctx.r27.s64 + 8;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82901368
	if (!cr6.gt) goto loc_82901368;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_82901368:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829013e0
	if (!cr6.eq) goto loc_829013E0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(ctx.r28.s32, 0, xer);
	// bgt cr6,0x829013e0
	if (cr6.gt) goto loc_829013E0;
loc_8290137C:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r23.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r25,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r25.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x829013C4;
	sub_8287B5D8(ctx, base);
loc_829013C4:
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
loc_829013D0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829013DC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_829013E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829023a8
	ctx.lr = 0x829013E8;
	sub_829023A8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,31
	ctx.r11.s64 = ctx.r11.s64 + 31;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x8290141c
	if (cr6.lt) goto loc_8290141C;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901418;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_8290141C:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829014a8
	if (!cr0.eq) goto loc_829014A8;
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829014a8
	if (!cr6.eq) goto loc_829014A8;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901450;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x828f8618
	ctx.lr = 0x82901454;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82901460
	if (cr6.lt) goto loc_82901460;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82901460:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r6
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829014a0
	if (cr6.eq) goto loc_829014A0;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901490;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f8cc0
	ctx.lr = 0x8290149C;
	sub_828F8CC0(ctx, base);
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829014A0:
	// li r23,6
	ctx.r23.s64 = 6;
	// b 0x829015b0
	goto loc_829015B0;
loc_829014A8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829015ac
	if (!cr6.eq) goto loc_829015AC;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829014D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,244(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x828f8618
	ctx.lr = 0x829014E8;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x829014f4
	if (cr6.lt) goto loc_829014F4;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_829014F4:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829015b0
	if (cr6.eq) goto loc_829015B0;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r30,244(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// beq cr6,0x82901538
	if (cr6.eq) goto loc_82901538;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x829812d0
	ctx.lr = 0x82901530;
	sub_829812D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82901558
	if (!cr0.eq) goto loc_82901558;
loc_82901538:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901550;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,5
	ctx.r23.s64 = 5;
	// b 0x829015ac
	goto loc_829015AC;
loc_82901558:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290156C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8290157c
	if (!cr6.eq) goto loc_8290157C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// b 0x8290158c
	goto loc_8290158C;
loc_8290157C:
	// li r5,3
	ctx.r5.s64 = 3;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82981640
	ctx.lr = 0x8290158C;
	sub_82981640(ctx, base);
loc_8290158C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829015A8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,9
	ctx.r23.s64 = 9;
loc_829015AC:
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829015B0:
	// lbz r11,176(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829015c4
	if (cr6.eq) goto loc_829015C4;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x829015c8
	goto loc_829015C8;
loc_829015C4:
	// bl 0x82561100
	ctx.lr = 0x829015C8;
	sub_82561100(ctx, base);
loc_829015C8:
	// stb r3,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r3.u8);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829015D8"))) PPC_WEAK_FUNC(sub_829015D8);
PPC_FUNC_IMPL(__imp__sub_829015D8) {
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
	ctx.lr = 0x829015E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r30,72(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901614;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82901620
	if (!cr0.eq) goto loc_82901620;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82901620:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,500
	cr6.compare<int32_t>(ctx.r11.s32, 500, xer);
	// ble cr6,0x82901684
	if (!cr6.gt) goto loc_82901684;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r11,198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 198, ctx.r11.u8);
loc_82901684:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901690"))) PPC_WEAK_FUNC(sub_82901690);
PPC_FUNC_IMPL(__imp__sub_82901690) {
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
	ctx.lr = 0x82901698;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r11,25788
	ctx.r28.s64 = ctx.r11.s64 + 25788;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r31,72(r28)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829016CC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x829016d8
	if (!cr0.eq) goto loc_829016D8;
	// li r3,60
	ctx.r3.s64 = 60;
loc_829016D8:
	// clrldi r9,r3,32
	ctx.r9.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r10,24(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r10,r10,r31
	ctx.r10.s64 = ctx.r31.s64 - ctx.r10.s64;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r9,r8,-5728
	ctx.r9.s64 = ctx.r8.s64 + -5728;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// li r10,1500
	ctx.r10.s64 = 1500;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// bge cr6,0x8290174c
	if (!cr6.lt) goto loc_8290174C;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-7960
	ctx.r11.s64 = ctx.r10.s64 + -7960;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwzx r10,r8,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
loc_8290174C:
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x829017ac
	if (!cr6.lt) goto loc_829017AC;
	// bl 0x828f8618
	ctx.lr = 0x82901758;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82901764
	if (cr6.lt) goto loc_82901764;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82901764:
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829017ac
	if (cr6.eq) goto loc_829017AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x828f97e0
	ctx.lr = 0x82901788;
	sub_828F97E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829017ac
	if (!cr6.eq) goto loc_829017AC;
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// bl 0x828f8cc0
	ctx.lr = 0x829017AC;
	sub_828F8CC0(ctx, base);
loc_829017AC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829017B8"))) PPC_WEAK_FUNC(sub_829017B8);
PPC_FUNC_IMPL(__imp__sub_829017B8) {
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
	ctx.lr = 0x829017C0;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r28,72(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829017F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82901800
	if (!cr0.eq) goto loc_82901800;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82901800:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,2000
	cr6.compare<int32_t>(ctx.r11.s32, 2000, xer);
	// ble cr6,0x829018d0
	if (!cr6.gt) goto loc_829018D0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,198(r30)
	PPC_STORE_U8(ctx.r30.u32 + 198, ctx.r31.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r3,r8,26008
	ctx.r3.s64 = ctx.r8.s64 + 26008;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x8287b5d8
	ctx.lr = 0x829018A8;
	sub_8287B5D8(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// li r4,3
	ctx.r4.s64 = 3;
	// rlwinm r11,r5,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r10,632(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 632);
	// lwz r6,244(r11)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + 244);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x829018D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829018D0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829018DC"))) PPC_WEAK_FUNC(sub_829018DC);
PPC_FUNC_IMPL(__imp__sub_829018DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829018E0"))) PPC_WEAK_FUNC(sub_829018E0);
PPC_FUNC_IMPL(__imp__sub_829018E0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82901a80
	if (cr6.gt) goto loc_82901A80;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15864
	ctx.r12.s64 = ctx.r12.s64 + -15864;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,6440
	ctx.r12.s64 = ctx.r12.s64 + 6440;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82901928;
	case 1:
		goto loc_82901938;
	case 2:
		goto loc_82901960;
	case 3:
		goto loc_82901970;
	case 4:
		goto loc_8290197C;
	case 5:
		goto loc_82901988;
	case 6:
		goto loc_829019A0;
	case 7:
		goto loc_829019B8;
	case 8:
		goto loc_829019D0;
	case 9:
		goto loc_82901A50;
	case 10:
		goto loc_82901A68;
	case 11:
		goto loc_82901A80;
	default:
		return;
	}
loc_82901928:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82900aa8
	ctx.lr = 0x82901930;
	sub_82900AA8(ctx, base);
loc_82901930:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82901a7c
	goto loc_82901A7C;
loc_82901938:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82901954
	if (cr6.eq) goto loc_82901954;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82901958
	goto loc_82901958;
loc_82901954:
	// bl 0x82561100
	ctx.lr = 0x82901958;
	sub_82561100(ctx, base);
loc_82901958:
	// stb r3,196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 196, ctx.r3.u8);
	// b 0x82901a80
	goto loc_82901A80;
loc_82901960:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82900cd8
	ctx.lr = 0x82901968;
	sub_82900CD8(ctx, base);
loc_82901968:
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// b 0x82901a80
	goto loc_82901A80;
loc_82901970:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82900e90
	ctx.lr = 0x82901978;
	sub_82900E90(ctx, base);
	// b 0x82901968
	goto loc_82901968;
loc_8290197C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82901048
	ctx.lr = 0x82901984;
	sub_82901048(ctx, base);
	// b 0x82901968
	goto loc_82901968;
loc_82901988:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82907f68
	ctx.lr = 0x82901990;
	sub_82907F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82901a7c
	goto loc_82901A7C;
loc_829019A0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82909ec8
	ctx.lr = 0x829019A8;
	sub_82909EC8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82901a7c
	goto loc_82901A7C;
loc_829019B8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829015d8
	ctx.lr = 0x829019C0;
	sub_829015D8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82901a7c
	goto loc_82901A7C;
loc_829019D0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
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
	ctx.lr = 0x829019F4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82901a08
	if (cr6.eq) goto loc_82901A08;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82901a44
	goto loc_82901A44;
loc_82901A08:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,81
	ctx.r9.u64 = ctx.r9.u64 | 81;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r9,26200
	ctx.r3.s64 = ctx.r9.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x82901A40;
	sub_8287B660(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82901A44:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// b 0x82901930
	goto loc_82901930;
loc_82901A50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82901690
	ctx.lr = 0x82901A58;
	sub_82901690(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x82901a7c
	goto loc_82901A7C;
loc_82901A68:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829017b8
	ctx.lr = 0x82901A70;
	sub_829017B8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82901a80
	if (cr0.eq) goto loc_82901A80;
	// li r11,11
	ctx.r11.s64 = 11;
loc_82901A7C:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82901A80:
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

__attribute__((alias("__imp__sub_82901A94"))) PPC_WEAK_FUNC(sub_82901A94);
PPC_FUNC_IMPL(__imp__sub_82901A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82901A98"))) PPC_WEAK_FUNC(sub_82901A98);
PPC_FUNC_IMPL(__imp__sub_82901A98) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,72(r3)
	PPC_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// bl 0x82900aa8
	ctx.lr = 0x82901ABC;
	sub_82900AA8(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82901c58
	ctx.lr = 0x82901AE0;
	sub_82901C58(ctx, base);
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

__attribute__((alias("__imp__sub_82901AF4"))) PPC_WEAK_FUNC(sub_82901AF4);
PPC_FUNC_IMPL(__imp__sub_82901AF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82901AF8"))) PPC_WEAK_FUNC(sub_82901AF8);
PPC_FUNC_IMPL(__imp__sub_82901AF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82901B00;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r29,1
	ctx.r29.s64 = 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r29,196(r3)
	PPC_STORE_U8(ctx.r3.u32 + 196, ctx.r29.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901B34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82901bfc
	if (!cr6.lt) goto loc_82901BFC;
	// addi r10,r11,31
	ctx.r10.s64 = ctx.r11.s64 + 31;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82901b68
	if (cr0.lt) goto loc_82901B68;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bge cr6,0x82901b68
	if (!cr6.lt) goto loc_82901B68;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r10,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r10.u32);
loc_82901B68:
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r30,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r30.u32);
	// ori r11,r11,95
	ctx.r11.u64 = ctx.r11.u64 | 95;
	// stb r30,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r30.u8);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r29,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r29.u8);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x82901BB0;
	sub_8287B5D8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x82901bd4
	if (!cr6.lt) goto loc_82901BD4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-7960
	ctx.r11.s64 = ctx.r10.s64 + -7960;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_82901BD4:
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82901bfc
	if (cr6.eq) goto loc_82901BFC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901BFC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82901BFC:
	// li r9,11
	ctx.r9.s64 = 11;
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r8,r31,168
	ctx.r8.s64 = ctx.r31.s64 + 168;
	// addi r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 120;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82901C10:
	// stw r30,-40(r11)
	PPC_STORE_U32(ctx.r11.u32 + -40, ctx.r30.u32);
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// stbx r30,r8,r10
	PPC_STORE_U8(ctx.r8.u32 + ctx.r10.u32, ctx.r30.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82901c10
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82901C10;
	// li r11,17
	ctx.r11.s64 = 17;
	// stw r30,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r30.u32);
	// stw r30,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 197, ctx.r30.u8);
	// stw r30,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r30.u32);
	// sth r11,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r11.u16);
	// stw r30,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r30.u32);
	// bl 0x82901c58
	ctx.lr = 0x82901C48;
	sub_82901C58(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901C50"))) PPC_WEAK_FUNC(sub_82901C50);
PPC_FUNC_IMPL(__imp__sub_82901C50) {
	PPC_FUNC_PROLOGUE();
	// b 0x82901c58
	sub_82901C58(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901C54"))) PPC_WEAK_FUNC(sub_82901C54);
PPC_FUNC_IMPL(__imp__sub_82901C54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82901C58"))) PPC_WEAK_FUNC(sub_82901C58);
PPC_FUNC_IMPL(__imp__sub_82901C58) {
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
	ctx.lr = 0x82901C60;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82901e70
	if (cr6.eq) goto loc_82901E70;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r28,192(r3)
	PPC_STORE_U32(ctx.r3.u32 + 192, ctx.r28.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82901C98;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// li r7,32
	ctx.r7.s64 = 32;
	// lwz r10,396(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82901CC4:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82901d2c
	if (cr6.eq) goto loc_82901D2C;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82901D2C:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// rlwinm r8,r11,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r6,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r6.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r5,r10,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// subfe r8,r8,r5
	temp.u8 = (~ctx.r8.u32 + ctx.r5.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & ctx.r11.u64;
	// subfc r5,r7,r8
	xer.ca = ctx.r8.u32 >= ctx.r7.u32;
	ctx.r5.s64 = ctx.r8.s64 - ctx.r7.s64;
	// subfe r5,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r5.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r5,r8
	ctx.r8.u64 = ctx.r5.u64 & ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lbz r8,14972(r8)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r8.u32 + 14972);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r8.s64 - ctx.r10.s64;
	// rlwinm r5,r8,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// subfe r10,r5,r6
	temp.u8 = (~ctx.r5.u32 + ctx.r6.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82901d94
	if (cr6.eq) goto loc_82901D94;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82901D94:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82901cc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82901CC4;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r26,r10,26320
	ctx.r26.s64 = ctx.r10.s64 + 26320;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stb r28,1236(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1236, ctx.r28.u8);
loc_82901DB0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828723a8
	ctx.lr = 0x82901DB8;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82901dcc
	if (cr6.eq) goto loc_82901DCC;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82901DCC:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x82901db0
	if (cr6.lt) goto loc_82901DB0;
	// lwz r29,424(r31)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r31.u32 + 424);
	// cmplwi r29,0
	cr0.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq 0x82901e04
	if (cr0.eq) goto loc_82901E04;
	// stw r28,532(r29)
	PPC_STORE_U32(ctx.r29.u32 + 532, ctx.r28.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lfs f2,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x827a1c58
	ctx.lr = 0x82901DFC;
	sub_827A1C58(ctx, base);
	// stb r28,553(r29)
	PPC_STORE_U8(ctx.r29.u32 + 553, ctx.r28.u8);
	// lwz r31,-20784(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82901E04:
	// lwz r11,16(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 16);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82901e20
	if (cr6.lt) goto loc_82901E20;
	// bne cr6,0x82901e24
	if (!cr6.eq) goto loc_82901E24;
	// li r27,3
	ctx.r27.s64 = 3;
	// b 0x82901e24
	goto loc_82901E24;
loc_82901E20:
	// li r27,4
	ctx.r27.s64 = 4;
loc_82901E24:
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_82901E28:
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
loc_82901E2C:
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8248d820
	ctx.lr = 0x82901E3C;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82901e58
	if (cr0.eq) goto loc_82901E58;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bne cr6,0x82901e58
	if (!cr6.eq) goto loc_82901E58;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1872, ctx.r11.u8);
loc_82901E58:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,11
	cr6.compare<int32_t>(ctx.r30.s32, 11, xer);
	// blt cr6,0x82901e2c
	if (cr6.lt) goto loc_82901E2C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82901e28
	if (cr6.lt) goto loc_82901E28;
loc_82901E70:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82901E78;
	sub_828F8D30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901E80"))) PPC_WEAK_FUNC(sub_82901E80);
PPC_FUNC_IMPL(__imp__sub_82901E80) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,192
	ctx.r5.s64 = 192;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82901E94"))) PPC_WEAK_FUNC(sub_82901E94);
PPC_FUNC_IMPL(__imp__sub_82901E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82901E98"))) PPC_WEAK_FUNC(sub_82901E98);
PPC_FUNC_IMPL(__imp__sub_82901E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82901EA0;
	__savegprlr_19(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r5,r11,26320
	ctx.r5.s64 = ctx.r11.s64 + 26320;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r3,r5,1881
	ctx.r3.s64 = ctx.r5.s64 + 1881;
	// bl 0x8273c350
	ctx.lr = 0x82901EBC;
	sub_8273C350(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// lbz r20,52(r5)
	ctx.r20.u64 = PPC_LOAD_U8(ctx.r5.u32 + 52);
	// mr r19,r3
	ctx.r19.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829020b4
	if (cr6.lt) goto loc_829020B4;
	// bne cr6,0x829022c8
	if (!cr6.eq) goto loc_829022C8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// addi r27,r11,26008
	ctx.r27.s64 = ctx.r11.s64 + 26008;
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r21,8
	ctx.r21.s64 = 8;
	// ori r30,r9,96
	ctx.r30.u64 = ctx.r9.u64 | 96;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r25,10
	ctx.r25.s64 = 10;
	// li r23,-1
	ctx.r23.s64 = -1;
	// li r24,3
	ctx.r24.s64 = 3;
	// addi r26,r10,-13460
	ctx.r26.s64 = ctx.r10.s64 + -13460;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82901f84
	if (!cr6.gt) goto loc_82901F84;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// lwz r10,-20784(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20784);
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// lhz r10,584(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 584);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82901f80
	if (cr6.eq) goto loc_82901F80;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82901f80
	if (cr6.eq) goto loc_82901F80;
	// clrlwi r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82902008
	if (cr6.lt) goto loc_82902008;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82902008
	if (cr6.gt) goto loc_82902008;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,11
	cr6.compare<uint32_t>(ctx.r10.u32, 11, xer);
	// beq cr6,0x82901f54
	if (cr6.eq) goto loc_82901F54;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82902008
	if (!cr6.eq) goto loc_82902008;
loc_82901F54:
	// lwz r11,184(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82902008
	if (!cr6.eq) goto loc_82902008;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// stb r10,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r10.u8);
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stw r11,184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 184, ctx.r11.u32);
	// b 0x82901fe0
	goto loc_82901FE0;
loc_82901F80:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
loc_82901F84:
	// bne cr6,0x82902008
	if (!cr6.eq) goto loc_82902008;
	// clrlwi r22,r19,24
	ctx.r22.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r22,11
	cr6.compare<uint32_t>(ctx.r22.u32, 11, xer);
	// bne cr6,0x82901fcc
	if (!cr6.eq) goto loc_82901FCC;
	// li r11,11
	ctx.r11.s64 = 11;
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// stw r23,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r23.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stb r11,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r11.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// stw r24,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r24.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82901FCC;
	sub_8287B5D8(ctx, base);
loc_82901FCC:
	// cmplwi cr6,r22,8
	cr6.compare<uint32_t>(ctx.r22.u32, 8, xer);
	// bne cr6,0x82902008
	if (!cr6.eq) goto loc_82902008;
	// stw r23,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r23.u32);
	// stb r21,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r21.u8);
	// stw r24,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r24.u32);
loc_82901FE0:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82902008;
	sub_8287B5D8(ctx, base);
loc_82902008:
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82902088
	if (!cr6.gt) goto loc_82902088;
	// lwz r11,184(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x82902088
	if (cr6.eq) goto loc_82902088;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82902080
	if (cr6.eq) goto loc_82902080;
	// clrlwi r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x82902080
	if (cr6.eq) goto loc_82902080;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// beq cr6,0x82902048
	if (cr6.eq) goto loc_82902048;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x829022c8
	if (!cr6.eq) goto loc_829022C8;
loc_82902048:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stb r21,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r21.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82902078;
	sub_8287B5D8(ctx, base);
loc_82902078:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// b 0x829022c8
	goto loc_829022C8;
loc_82902080:
	// stb r24,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r24.u8);
	// b 0x82902298
	goto loc_82902298;
loc_82902088:
	// lwz r11,184(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829022c8
	if (!cr6.eq) goto loc_829022C8;
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// beq cr6,0x829020ac
	if (cr6.eq) goto loc_829020AC;
	// clrlwi r11,r20,24
	ctx.r11.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(ctx.r11.u32, 8, xer);
	// bne cr6,0x829022c8
	if (!cr6.eq) goto loc_829022C8;
loc_829020AC:
	// stb r21,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r21.u8);
	// b 0x82902298
	goto loc_82902298;
loc_829020B4:
	// clrlwi r8,r20,24
	ctx.r8.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r8,5
	cr6.compare<uint32_t>(ctx.r8.u32, 5, xer);
	// bne cr6,0x82902108
	if (!cr6.eq) goto loc_82902108;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r20,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r20.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r9,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r9.u32);
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r11.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r9,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r9.u8);
	// stw r10,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// b 0x829022b4
	goto loc_829022B4;
loc_82902108:
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// lis r7,768
	ctx.r7.s64 = 50331648;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// li r23,-1
	ctx.r23.s64 = -1;
	// li r24,3
	ctx.r24.s64 = 3;
	// ori r30,r7,96
	ctx.r30.u64 = ctx.r7.u64 | 96;
	// lis r22,-31919
	ctx.r22.s64 = -2091843584;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r25,9
	ctx.r25.s64 = 9;
	// addi r27,r10,26008
	ctx.r27.s64 = ctx.r10.s64 + 26008;
	// addi r26,r9,-13460
	ctx.r26.s64 = ctx.r9.s64 + -13460;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82902150
	if (!cr6.eq) goto loc_82902150;
	// cmplwi cr6,r8,10
	cr6.compare<uint32_t>(ctx.r8.u32, 10, xer);
	// bne cr6,0x82902234
	if (!cr6.eq) goto loc_82902234;
	// stb r20,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r20.u8);
	// b 0x82902204
	goto loc_82902204;
loc_82902150:
	// ble cr6,0x82902234
	if (!cr6.gt) goto loc_82902234;
	// lwz r11,-20784(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// lhz r11,584(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 584);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82902234
	if (cr6.eq) goto loc_82902234;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// blt cr6,0x82902234
	if (cr6.lt) goto loc_82902234;
	// cmplwi cr6,r8,11
	cr6.compare<uint32_t>(ctx.r8.u32, 11, xer);
	// bgt cr6,0x82902234
	if (cr6.gt) goto loc_82902234;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r10,9112
	ctx.r10.s64 = ctx.r10.s64 + 9112;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// li r8,10
	ctx.r8.s64 = 10;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lbz r9,96(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 96);
	// lbz r10,32(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// divw r10,r10,r8
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r8.s32);
	// lfs f0,28416(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r7.u32 + 28416);
	ctx.f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x82902234
	if (cr6.gt) goto loc_82902234;
	// clrlwi r10,r19,24
	ctx.r10.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x829021fc
	if (!cr6.eq) goto loc_829021FC;
	// lwz r10,184(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82902234
	if (!cr6.eq) goto loc_82902234;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stb r19,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r19.u8);
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r11,184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 184, ctx.r11.u32);
	// b 0x8290220c
	goto loc_8290220C;
loc_829021FC:
	// stb r19,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r19.u8);
	// stw r31,184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 184, ctx.r31.u32);
loc_82902204:
	// stw r23,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r23.u32);
	// stw r24,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r24.u32);
loc_8290220C:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82902234;
	sub_8287B5D8(ctx, base);
loc_82902234:
	// lwz r11,188(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829022c8
	if (!cr6.gt) goto loc_829022C8;
	// lwz r11,184(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829022c8
	if (cr6.eq) goto loc_829022C8;
	// clrlwi r11,r19,24
	ctx.r11.u64 = ctx.r19.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82902290
	if (!cr6.eq) goto loc_82902290;
	// lwz r11,-20784(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -20784);
	// lwz r11,520(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 520);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82902284
	if (cr6.eq) goto loc_82902284;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lfs f13,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r10,-5728
	ctx.r11.s64 = ctx.r10.s64 + -5728;
	// lfs f0,2504(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 2504);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// ble cr6,0x829022c8
	if (!cr6.gt) goto loc_829022C8;
	// b 0x82902078
	goto loc_82902078;
loc_82902284:
	// stw r23,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r23.u32);
	// stw r31,184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 184, ctx.r31.u32);
	// b 0x829022c8
	goto loc_829022C8;
loc_82902290:
	// stb r19,113(r1)
	PPC_STORE_U8(ctx.r1.u32 + 113, ctx.r19.u8);
	// stw r31,184(r29)
	PPC_STORE_U32(ctx.r29.u32 + 184, ctx.r31.u32);
loc_82902298:
	// stw r26,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r26.u32);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// stw r23,188(r29)
	PPC_STORE_U32(ctx.r29.u32 + 188, ctx.r23.u32);
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// stb r28,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r28.u8);
	// stw r25,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r25.u32);
	// stw r24,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r24.u32);
loc_829022B4:
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8287b5d8
	ctx.lr = 0x829022C8;
	sub_8287B5D8(ctx, base);
loc_829022C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829022D4"))) PPC_WEAK_FUNC(sub_829022D4);
PPC_FUNC_IMPL(__imp__sub_829022D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829022D8"))) PPC_WEAK_FUNC(sub_829022D8);
PPC_FUNC_IMPL(__imp__sub_829022D8) {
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
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82902308
	if (!cr6.eq) goto loc_82902308;
loc_82902300:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8290238c
	goto loc_8290238C;
loc_82902308:
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x8290231c
	if (cr6.eq) goto loc_8290231C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82902320
	goto loc_82902320;
loc_8290231C:
	// bl 0x82561100
	ctx.lr = 0x82902320;
	sub_82561100(ctx, base);
loc_82902320:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82902334
	if (!cr0.eq) goto loc_82902334;
	// lbz r11,64(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 64);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82902300
	if (cr6.eq) goto loc_82902300;
loc_82902334:
	// bl 0x828f7e00
	ctx.lr = 0x82902338;
	sub_828F7E00(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82902300
	if (cr6.eq) goto loc_82902300;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290235C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82902368
	if (!cr0.eq) goto loc_82902368;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82902368:
	// lwz r11,192(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 192);
	// twllei r3,0
	// divwu r11,r11,r3
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r3.u32);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// bge cr6,0x82902300
	if (!cr6.lt) goto loc_82902300;
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8290238C:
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

__attribute__((alias("__imp__sub_829023A4"))) PPC_WEAK_FUNC(sub_829023A4);
PPC_FUNC_IMPL(__imp__sub_829023A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829023A8"))) PPC_WEAK_FUNC(sub_829023A8);
PPC_FUNC_IMPL(__imp__sub_829023A8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x829023B0;
	__savegprlr_19(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r21,r11,26320
	ctx.r21.s64 = ctx.r11.s64 + 26320;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// li r24,0
	ctx.r24.s64 = 0;
	// lwz r3,-20784(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
	// li r20,3
	ctx.r20.s64 = 3;
	// mr r23,r24
	ctx.r23.u64 = ctx.r24.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lbz r26,52(r21)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r21.u32 + 52);
	// lwz r8,424(r3)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r3.u32 + 424);
	// lhz r19,584(r8)
	ctx.r19.u64 = PPC_LOAD_U16(ctx.r8.u32 + 584);
	// blt cr6,0x829023f8
	if (cr6.lt) goto loc_829023F8;
	// bne cr6,0x829023fc
	if (!cr6.eq) goto loc_829023FC;
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// b 0x829023fc
	goto loc_829023FC;
loc_829023F8:
	// li r23,4
	ctx.r23.s64 = 4;
loc_829023FC:
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x82902420
	if (!cr6.gt) goto loc_82902420;
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(ctx.r26.u32, 1, xer);
	// blt cr6,0x82902418
	if (cr6.lt) goto loc_82902418;
	// cmplwi cr6,r26,11
	cr6.compare<uint32_t>(ctx.r26.u32, 11, xer);
	// ble cr6,0x82902420
	if (!cr6.gt) goto loc_82902420;
loc_82902418:
	// stw r24,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r24.u32);
	// lwz r3,-20784(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
loc_82902420:
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// li r22,-1
	ctx.r22.s64 = -1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82902440
	if (!cr6.eq) goto loc_82902440;
	// cmpw cr6,r23,r26
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r26.s32, xer);
	// beq cr6,0x82902440
	if (cr6.eq) goto loc_82902440;
	// stw r22,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r22.u32);
	// lwz r3,-20784(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + -20784);
loc_82902440:
	// clrlwi r9,r19,16
	ctx.r9.u64 = ctx.r19.u32 & 0xFFFF;
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// ori r30,r8,96
	ctx.r30.u64 = ctx.r8.u64 | 96;
	// li r25,10
	ctx.r25.s64 = 10;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// addi r29,r10,26008
	ctx.r29.s64 = ctx.r10.s64 + 26008;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
	// bne cr6,0x82902478
	if (!cr6.eq) goto loc_82902478;
	// lhz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 76);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x8290248c
	if (!cr6.eq) goto loc_8290248C;
loc_82902478:
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// bne cr6,0x829025e8
	if (!cr6.eq) goto loc_829025E8;
	// lhz r11,76(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 76);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
loc_8290248C:
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x829025e8
	if (!cr6.eq) goto loc_829025E8;
	// cmpw cr6,r23,r26
	cr6.compare<int32_t>(ctx.r23.s32, ctx.r26.s32, xer);
	// bne cr6,0x829025a4
	if (!cr6.eq) goto loc_829025A4;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// cmplwi cr6,r26,23
	cr6.compare<uint32_t>(ctx.r26.u32, 23, xer);
	// blt cr6,0x829024b0
	if (cr6.lt) goto loc_829024B0;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_829024B0:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// bne cr6,0x82902568
	if (!cr6.eq) goto loc_82902568;
	// lbz r10,533(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 533);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82902548
	if (cr0.eq) goto loc_82902548;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x82902504
	if (cr6.eq) goto loc_82902504;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x829025e8
	if (!cr6.eq) goto loc_829025E8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// lwz r11,384(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x82902598
	goto loc_82902598;
loc_82902504:
	// lwz r10,184(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// rlwinm. r10,r10,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x829025e8
	if (!cr0.eq) goto loc_829025E8;
	// lbz r10,773(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 773);
	// cmplwi cr6,r10,25
	cr6.compare<uint32_t>(ctx.r10.u32, 25, xer);
	// bgt cr6,0x829025e8
	if (cr6.gt) goto loc_829025E8;
	// lwz r10,404(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 404);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm. r10,r10,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// lwz r11,384(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// beq 0x82902598
	if (cr0.eq) goto loc_82902598;
	// li r5,10
	ctx.r5.s64 = 10;
	// b 0x8290259c
	goto loc_8290259C;
loc_82902548:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,10
	ctx.r5.s64 = 10;
	// lbz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// lwz r11,384(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// b 0x8290259c
	goto loc_8290259C;
loc_82902568:
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// bne cr6,0x829025e8
	if (!cr6.eq) goto loc_829025E8;
	// lwz r10,184(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 184);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm. r10,r10,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x829025e8
	if (cr6.eq) goto loc_829025E8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,10
	ctx.r5.s64 = 10;
	// lbz r4,128(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 128);
	// lwz r11,384(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 384);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bne 0x8290259c
	if (!cr0.eq) goto loc_8290259C;
loc_82902598:
	// li r5,9
	ctx.r5.s64 = 9;
loc_8290259C:
	// bctrl 
	ctx.lr = 0x829025A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x829025e8
	goto loc_829025E8;
loc_829025A4:
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(ctx.r26.s32, 1, xer);
	// blt cr6,0x829025e4
	if (cr6.lt) goto loc_829025E4;
	// cmpwi cr6,r26,11
	cr6.compare<int32_t>(ctx.r26.s32, 11, xer);
	// bgt cr6,0x829025e4
	if (cr6.gt) goto loc_829025E4;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r24,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r24.u8);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// stb r26,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r26.u8);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r20,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r20.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x829025E4;
	sub_8287B5D8(ctx, base);
loc_829025E4:
	// stw r22,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r22.u32);
loc_829025E8:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bge cr6,0x8290264c
	if (!cr6.lt) goto loc_8290264C;
	// addi r3,r21,1881
	ctx.r3.s64 = ctx.r21.s64 + 1881;
	// bl 0x8273c498
	ctx.lr = 0x829025FC;
	sub_8273C498(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x8290264c
	if (!cr0.eq) goto loc_8290264C;
	// cmpw cr6,r26,r23
	cr6.compare<int32_t>(ctx.r26.s32, ctx.r23.s32, xer);
	// bne cr6,0x8290264c
	if (!cr6.eq) goto loc_8290264C;
	// lwz r11,188(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 188);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bgt cr6,0x8290264c
	if (cr6.gt) goto loc_8290264C;
	// stw r28,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r30.u32);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r24,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r24.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r24,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r24.u8);
	// stb r27,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r27.u8);
	// stb r23,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r23.u8);
	// stw r25,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r25.u32);
	// stw r20,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r20.u32);
	// bl 0x8287b5d8
	ctx.lr = 0x82902648;
	sub_8287B5D8(ctx, base);
	// stw r22,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r22.u32);
loc_8290264C:
	// sth r19,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r19.u16);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82902658"))) PPC_WEAK_FUNC(sub_82902658);
PPC_FUNC_IMPL(__imp__sub_82902658) {
	PPC_FUNC_PROLOGUE();
	// stb r4,197(r3)
	PPC_STORE_U8(ctx.r3.u32 + 197, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82902660"))) PPC_WEAK_FUNC(sub_82902660);
PPC_FUNC_IMPL(__imp__sub_82902660) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,198(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 198);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82902668"))) PPC_WEAK_FUNC(sub_82902668);
PPC_FUNC_IMPL(__imp__sub_82902668) {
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
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82902758
	if (cr6.lt) goto loc_82902758;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82902758
	if (cr6.gt) goto loc_82902758;
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x829026dc
	if (cr6.lt) goto loc_829026DC;
	// bne cr6,0x82902758
	if (!cr6.eq) goto loc_82902758;
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// bne cr6,0x829026c0
	if (!cr6.eq) goto loc_829026C0;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// stw r10,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r10.u32);
	// b 0x82902754
	goto loc_82902754;
loc_829026C0:
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// bne cr6,0x82902758
	if (!cr6.eq) goto loc_82902758;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// ori r9,r9,96
	ctx.r9.u64 = ctx.r9.u64 | 96;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// b 0x8290270c
	goto loc_8290270C;
loc_829026DC:
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// bne cr6,0x829026f4
	if (!cr6.eq) goto loc_829026F4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// lwz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 72);
	// b 0x82902754
	goto loc_82902754;
loc_829026F4:
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// bne cr6,0x82902758
	if (!cr6.eq) goto loc_82902758;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// ori r9,r9,96
	ctx.r9.u64 = ctx.r9.u64 | 96;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// li r9,10
	ctx.r9.s64 = 10;
loc_8290270C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r4,97(r1)
	PPC_STORE_U8(ctx.r1.u32 + 97, ctx.r4.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r8,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r8.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r10,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x82902750;
	sub_8287B5D8(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
loc_82902754:
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
loc_82902758:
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

__attribute__((alias("__imp__sub_8290276C"))) PPC_WEAK_FUNC(sub_8290276C);
PPC_FUNC_IMPL(__imp__sub_8290276C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82902770"))) PPC_WEAK_FUNC(sub_82902770);
PPC_FUNC_IMPL(__imp__sub_82902770) {
	PPC_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x829009d0
	sub_829009D0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82902778"))) PPC_WEAK_FUNC(sub_82902778);
PPC_FUNC_IMPL(__imp__sub_82902778) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-13352
	ctx.r3.s64 = ctx.r11.s64 + -13352;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82902784"))) PPC_WEAK_FUNC(sub_82902784);
PPC_FUNC_IMPL(__imp__sub_82902784) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82902788"))) PPC_WEAK_FUNC(sub_82902788);
PPC_FUNC_IMPL(__imp__sub_82902788) {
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
	// bl 0x829027e0
	ctx.lr = 0x829027A8;
	sub_829027E0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x829027c0
	if (cr0.eq) goto loc_829027C0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829027c0
	if (cr6.eq) goto loc_829027C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x829027C0;
	sub_82A10550(ctx, base);
loc_829027C0:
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

__attribute__((alias("__imp__sub_829027DC"))) PPC_WEAK_FUNC(sub_829027DC);
PPC_FUNC_IMPL(__imp__sub_829027DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829027E0"))) PPC_WEAK_FUNC(sub_829027E0);
PPC_FUNC_IMPL(__imp__sub_829027E0) {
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
	// li r10,3
	ctx.r10.s64 = 3;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-13296
	ctx.r11.s64 = ctx.r11.s64 + -13296;
	// addi r9,r9,-13252
	ctx.r9.s64 = ctx.r9.s64 + -13252;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r11,r3,144
	ctx.r11.s64 = ctx.r3.s64 + 144;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8290281C:
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stwu r10,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x8290281c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8290281C;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// bl 0x8296f1a0
	ctx.lr = 0x82902830;
	sub_8296F1A0(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// addi r10,r10,-13596
	ctx.r10.s64 = ctx.r10.s64 + -13596;
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_8290285C"))) PPC_WEAK_FUNC(sub_8290285C);
PPC_FUNC_IMPL(__imp__sub_8290285C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82902860"))) PPC_WEAK_FUNC(sub_82902860);
PPC_FUNC_IMPL(__imp__sub_82902860) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x82902868;
	__savegprlr_22(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82903b30
	ctx.lr = 0x82902874;
	sub_82903B30(ctx, base);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r31,0
	ctx.r31.s64 = 0;
	// li r22,1
	ctx.r22.s64 = 1;
	// stw r31,20(r30)
	PPC_STORE_U32(ctx.r30.u32 + 20, ctx.r31.u32);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// stb r22,84(r30)
	PPC_STORE_U8(ctx.r30.u32 + 84, ctx.r22.u8);
	// mr r23,r22
	ctx.r23.u64 = ctx.r22.u64;
	// stw r31,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r31.u32);
	// stw r31,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r31.u32);
	// stw r31,28(r30)
	PPC_STORE_U32(ctx.r30.u32 + 28, ctx.r31.u32);
	// stw r31,32(r30)
	PPC_STORE_U32(ctx.r30.u32 + 32, ctx.r31.u32);
	// stw r31,36(r30)
	PPC_STORE_U32(ctx.r30.u32 + 36, ctx.r31.u32);
	// stb r31,64(r30)
	PPC_STORE_U8(ctx.r30.u32 + 64, ctx.r31.u8);
	// stw r31,72(r30)
	PPC_STORE_U32(ctx.r30.u32 + 72, ctx.r31.u32);
	// stw r31,76(r30)
	PPC_STORE_U32(ctx.r30.u32 + 76, ctx.r31.u32);
	// stw r31,80(r30)
	PPC_STORE_U32(ctx.r30.u32 + 80, ctx.r31.u32);
	// stw r31,96(r30)
	PPC_STORE_U32(ctx.r30.u32 + 96, ctx.r31.u32);
	// stw r31,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r31.u32);
	// stw r31,92(r30)
	PPC_STORE_U32(ctx.r30.u32 + 92, ctx.r31.u32);
	// stb r31,100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 100, ctx.r31.u8);
	// stw r31,68(r30)
	PPC_STORE_U32(ctx.r30.u32 + 68, ctx.r31.u32);
	// lwz r28,-20784(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(ctx.r28.u32, 0, xer);
	// beq cr6,0x829029d0
	if (cr6.eq) goto loc_829029D0;
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829028E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,300(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902924;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290293C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,348(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 348);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902954;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r31
	ctx.r24.u64 = ctx.r31.u64;
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(ctx.r27.u32, 1, xer);
	// blt cr6,0x82902974
	if (cr6.lt) goto loc_82902974;
	// beq cr6,0x8290296c
	if (cr6.eq) goto loc_8290296C;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(ctx.r27.u32, 3, xer);
	// bge cr6,0x82902978
	if (!cr6.lt) goto loc_82902978;
loc_8290296C:
	// li r24,16
	ctx.r24.s64 = 16;
	// b 0x82902978
	goto loc_82902978;
loc_82902974:
	// li r24,21
	ctx.r24.s64 = 21;
loc_82902978:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r28,-20784(r29)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// addi r25,r11,26320
	ctx.r25.s64 = ctx.r11.s64 + 26320;
loc_82902988:
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
loc_8290298C:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8248d820
	ctx.lr = 0x8290299C;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x829029b8
	if (cr0.eq) goto loc_829029B8;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r24
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r24.s32, xer);
	// bne cr6,0x829029b8
	if (!cr6.eq) goto loc_829029B8;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r25)
	PPC_STORE_U8(ctx.r25.u32 + 1872, ctx.r11.u8);
loc_829029B8:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,11
	cr6.compare<int32_t>(ctx.r29.s32, 11, xer);
	// blt cr6,0x8290298c
	if (cr6.lt) goto loc_8290298C;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(ctx.r26.s32, 2, xer);
	// blt cr6,0x82902988
	if (cr6.lt) goto loc_82902988;
loc_829029D0:
	// lwz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829029E8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r27,16(r30)
	PPC_STORE_U32(ctx.r30.u32 + 16, ctx.r27.u32);
	// addi r11,r30,144
	ctx.r11.s64 = ctx.r30.s64 + 144;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_829029F8:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stwu r31,8(r11)
	ea = 8 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x829029f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_829029F8;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r23,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r23.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r27,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r27.u32);
	// lis r8,768
	ctx.r8.s64 = 50331648;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stb r31,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r31.u8);
	// ori r8,r8,95
	ctx.r8.u64 = ctx.r8.u64 | 95;
	// stb r22,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r22.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r31,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r31.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r31.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// bl 0x8287b5d8
	ctx.lr = 0x82902A5C;
	sub_8287B5D8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82902A64;
	sub_828F8D30(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82902A6C"))) PPC_WEAK_FUNC(sub_82902A6C);
PPC_FUNC_IMPL(__imp__sub_82902A6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82902A70"))) PPC_WEAK_FUNC(sub_82902A70);
PPC_FUNC_IMPL(__imp__sub_82902A70) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82902A78;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r28,2
	ctx.r28.s64 = 2;
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902AA0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r30
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82902ac4
	if (cr6.lt) goto loc_82902AC4;
	// li r28,3
	ctx.r28.s64 = 3;
	// b 0x82902afc
	goto loc_82902AFC;
loc_82902AC4:
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82902af4
	if (cr6.eq) goto loc_82902AF4;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902AE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq cr6,0x82902af8
	if (cr6.eq) goto loc_82902AF8;
loc_82902AF4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82902AF8:
	// stb r11,100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 100, ctx.r11.u8);
loc_82902AFC:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82902b6c
	if (cr6.eq) goto loc_82902B6C;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r11,272(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902B1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,276(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902B38;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,-20784(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x828f8340
	ctx.lr = 0x82902B4C;
	sub_828F8340(ctx, base);
	// lwz r11,344(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 344);
	// mulli r10,r3,1000
	ctx.r10.s64 = ctx.r3.s64 * 1000;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// li r11,10
	ctx.r11.s64 = 10;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// divw r4,r10,r11
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// bctrl 
	ctx.lr = 0x82902B68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82902B6C:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82902b80
	if (cr6.eq) goto loc_82902B80;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82902b88
	goto loc_82902B88;
loc_82902B80:
	// bl 0x82561100
	ctx.lr = 0x82902B84;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82902B88:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82902ba0
	if (!cr6.eq) goto loc_82902BA0;
	// lbz r10,84(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 84);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82902bf8
	if (cr0.eq) goto loc_82902BF8;
loc_82902BA0:
	// lbz r10,176(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82902bb4
	if (cr6.eq) goto loc_82902BB4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82902bbc
	goto loc_82902BBC;
loc_82902BB4:
	// bl 0x82561100
	ctx.lr = 0x82902BB8;
	sub_82561100(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
loc_82902BBC:
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82902bfc
	if (!cr6.eq) goto loc_82902BFC;
	// lwz r3,-20916(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20916);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82902bfc
	if (cr6.eq) goto loc_82902BFC;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902BE8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// bne cr6,0x82902bfc
	if (!cr6.eq) goto loc_82902BFC;
loc_82902BF8:
	// li r28,3
	ctx.r28.s64 = 3;
loc_82902BFC:
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82902c10
	if (cr6.eq) goto loc_82902C10;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82902c14
	goto loc_82902C14;
loc_82902C10:
	// bl 0x82561100
	ctx.lr = 0x82902C14;
	sub_82561100(ctx, base);
loc_82902C14:
	// stb r3,84(r30)
	PPC_STORE_U8(ctx.r30.u32 + 84, ctx.r3.u8);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82902C24"))) PPC_WEAK_FUNC(sub_82902C24);
PPC_FUNC_IMPL(__imp__sub_82902C24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82902C28"))) PPC_WEAK_FUNC(sub_82902C28);
PPC_FUNC_IMPL(__imp__sub_82902C28) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82902C30;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31919
	ctx.r27.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r29,3
	ctx.r29.s64 = 3;
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902C58;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r28,1
	ctx.r28.s64 = 1;
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82902c7c
	if (cr6.lt) goto loc_82902C7C;
	// li r29,4
	ctx.r29.s64 = 4;
	// b 0x82902c80
	goto loc_82902C80;
loc_82902C7C:
	// stb r28,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
loc_82902C80:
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
	ctx.lr = 0x82902CA4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82902dfc
	if (!cr6.eq) goto loc_82902DFC;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// stb r28,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r28.u8);
	// mr r9,r30
	ctx.r9.u64 = ctx.r30.u64;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// stb r28,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r28.u8);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// lwz r10,72(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r10,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r10.u32);
	// bge cr6,0x82902cf4
	if (!cr6.lt) goto loc_82902CF4;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-6620
	ctx.r11.s64 = ctx.r10.s64 + -6620;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r9,r9,r11
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_82902CF4:
	// lwz r3,-20784(r27)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82902d1c
	if (cr6.eq) goto loc_82902D1C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r9,1000
	ctx.r10.s64 = ctx.r9.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902D1C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82902D1C:
	// bl 0x828f8618
	ctx.lr = 0x82902D20;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82902d2c
	if (cr6.lt) goto loc_82902D2C;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
loc_82902D2C:
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82902d5c
	if (cr6.eq) goto loc_82902D5C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902D5C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82902D5C:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// stw r30,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// addi r9,r11,9112
	ctx.r9.s64 = ctx.r11.s64 + 9112;
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stb r30,8424(r9)
	PPC_STORE_U8(ctx.r9.u32 + 8424, ctx.r30.u8);
	// stb r30,96(r9)
	PPC_STORE_U8(ctx.r9.u32 + 96, ctx.r30.u8);
	// addi r9,r11,26320
	ctx.r9.s64 = ctx.r11.s64 + 26320;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
loc_82902D90:
	// lwz r3,16(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r3,19
	ctx.r11.s64 = ctx.r3.s64 + 19;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r4,r11,r31
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// bl 0x828f87b8
	ctx.lr = 0x82902DAC;
	sub_828F87B8(ctx, base);
	// addi r11,r9,52
	ctx.r11.s64 = ctx.r9.s64 + 52;
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// stbx r8,r10,r11
	PPC_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r8.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// blt cr6,0x82902d90
	if (cr6.lt) goto loc_82902D90;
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
	// ori r10,r10,99
	ctx.r10.u64 = ctx.r10.u64 | 99;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x82902DF8;
	sub_8287B5D8(ctx, base);
	// li r29,4
	ctx.r29.s64 = 4;
loc_82902DFC:
	// lwz r11,-20784(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82902e14
	if (cr6.eq) goto loc_82902E14;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// b 0x82902e18
	goto loc_82902E18;
loc_82902E14:
	// bl 0x82561100
	ctx.lr = 0x82902E18;
	sub_82561100(ctx, base);
loc_82902E18:
	// stb r3,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r3.u8);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82902E28"))) PPC_WEAK_FUNC(sub_82902E28);
PPC_FUNC_IMPL(__imp__sub_82902E28) {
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
	ctx.lr = 0x82902E30;
	__savegprlr_19(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r19,0
	ctx.r19.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r23,4
	ctx.r23.s64 = 4;
	// mr r24,r19
	ctx.r24.u64 = ctx.r19.u64;
	// mr r20,r19
	ctx.r20.u64 = ctx.r19.u64;
	// bl 0x828f8618
	ctx.lr = 0x82902E4C;
	sub_828F8618(ctx, base);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// li r21,1
	ctx.r21.s64 = 1;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82902e64
	if (cr6.lt) goto loc_82902E64;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82902E64:
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// lis r10,-32112
	ctx.r10.s64 = -2104492032;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r10,18736
	ctx.r3.s64 = ctx.r10.s64 + 18736;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwzx r11,r9,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// lfs f0,144(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,148(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,152(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	ctx.f12.f64 = double(temp.f32);
	// bl 0x823f99a8
	ctx.lr = 0x82902E90;
	sub_823F99A8(ctx, base);
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// bl 0x823f99a8
	ctx.lr = 0x82902E98;
	sub_823F99A8(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// stfs f0,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// addi r22,r11,25788
	ctx.r22.s64 = ctx.r11.s64 + 25788;
	// stfs f12,56(r31)
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// lfs f0,-14348(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,60(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r28,72(r22)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82902ed4
	if (cr6.eq) goto loc_82902ED4;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x82902ed8
	goto loc_82902ED8;
loc_82902ED4:
	// bl 0x82561100
	ctx.lr = 0x82902ED8;
	sub_82561100(ctx, base);
loc_82902ED8:
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82902ef0
	if (!cr6.eq) goto loc_82902EF0;
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
loc_82902EF0:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902F08;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82902f14
	if (!cr0.eq) goto loc_82902F14;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82902F14:
	// lwz r11,72(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 72);
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// std r11,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r11.u64);
	// lfd f0,96(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// addi r11,r9,-5728
	ctx.r11.s64 = ctx.r9.s64 + -5728;
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// addi r26,r11,-6620
	ctx.r26.s64 = ctx.r11.s64 + -6620;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.f0.u64);
	// lwz r4,100(r1)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r1.u32 + 100);
	// bge cr6,0x82902f80
	if (!cr6.lt) goto loc_82902F80;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r10,r26,8
	ctx.r10.s64 = ctx.r26.s64 + 8;
	// lwzx r10,r11,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82902F80:
	// mulli r30,r10,1000
	ctx.r30.s64 = ctx.r10.s64 * 1000;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// bl 0x828f7cd0
	ctx.lr = 0x82902F8C;
	sub_828F7CD0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82902fa8
	if (!cr6.eq) goto loc_82902FA8;
	// lwz r11,96(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 96);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// b 0x82902fac
	goto loc_82902FAC;
loc_82902FA8:
	// stw r19,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r19.u32);
loc_82902FAC:
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82902fe4
	if (cr6.eq) goto loc_82902FE4;
	// cmpw cr6,r30,r4
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r4.s32, xer);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// ble cr6,0x82902fc8
	if (!cr6.gt) goto loc_82902FC8;
	// subf r11,r4,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r4.s64;
loc_82902FC8:
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r27,r11,r9
	ctx.r27.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// lwz r11,344(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 344);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82902FE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82902FE4:
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// li r4,2
	ctx.r4.s64 = 2;
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// lwz r5,-20784(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_82902FF8:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,23
	cr6.compare<uint32_t>(ctx.r4.u32, 23, xer);
	// blt cr6,0x82903008
	if (cr6.lt) goto loc_82903008;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
loc_82903008:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r11,r5
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r5.u32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82903044
	if (cr6.eq) goto loc_82903044;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x8254a698
	ctx.lr = 0x82903024;
	sub_8254A698(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903044
	if (cr0.eq) goto loc_82903044;
	// lbz r11,129(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 129);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// beq cr6,0x82903040
	if (cr6.eq) goto loc_82903040;
	// cmplwi cr6,r11,67
	cr6.compare<uint32_t>(ctx.r11.u32, 67, xer);
	// bne cr6,0x82903044
	if (!cr6.eq) goto loc_82903044;
loc_82903040:
	// bl 0x823f99a8
	ctx.lr = 0x82903044;
	sub_823F99A8(ctx, base);
loc_82903044:
	// addi r11,r4,1
	ctx.r11.s64 = ctx.r4.s64 + 1;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x82902ff8
	if (cr6.lt) goto loc_82902FF8;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x829030f0
	if (cr6.eq) goto loc_829030F0;
	// lbz r11,176(r5)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r5.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82903074
	if (cr6.eq) goto loc_82903074;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x8290307c
	goto loc_8290307C;
loc_82903074:
	// bl 0x82561100
	ctx.lr = 0x82903078;
	sub_82561100(ctx, base);
	// lwz r5,-20784(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_8290307C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829030f0
	if (!cr0.eq) goto loc_829030F0;
	// lbz r11,64(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 64);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829030f0
	if (!cr6.eq) goto loc_829030F0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bgt cr6,0x829030e4
	if (cr6.gt) goto loc_829030E4;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r23.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r25,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r25.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x8287b5d8
	ctx.lr = 0x829030E0;
	sub_8287B5D8(ctx, base);
	// lwz r5,-20784(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829030E4:
	// lwz r11,0(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// b 0x8290320c
	goto loc_8290320C;
loc_829030F0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82903db8
	ctx.lr = 0x829030F8;
	sub_82903DB8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82903160
	if (!cr6.eq) goto loc_82903160;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r10,r11,148
	ctx.r10.s64 = ctx.r11.s64 + 148;
	// lwz r10,148(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,148(r11)
	PPC_STORE_U32(ctx.r11.u32 + 148, ctx.r10.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903138;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82903158
	if (cr6.lt) goto loc_82903158;
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_82903158:
	// mr r20,r21
	ctx.r20.u64 = ctx.r21.u64;
	// b 0x82903220
	goto loc_82903220;
loc_82903160:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829045e8
	ctx.lr = 0x82903168;
	sub_829045E8(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82903180
	if (!cr6.eq) goto loc_82903180;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bgt cr6,0x82903204
	if (cr6.gt) goto loc_82903204;
	// b 0x829031bc
	goto loc_829031BC;
loc_82903180:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x829031a8
	if (!cr6.lt) goto loc_829031A8;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r26,8
	ctx.r9.s64 = ctx.r26.s64 + 8;
	// lwzx r11,r11,r9
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// ble cr6,0x829031a8
	if (!cr6.gt) goto loc_829031A8;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_829031A8:
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x82903220
	if (!cr6.eq) goto loc_82903220;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bgt cr6,0x82903220
	if (cr6.gt) goto loc_82903220;
loc_829031BC:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r19,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r19.u32);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stb r19,124(r1)
	PPC_STORE_U8(ctx.r1.u32 + 124, ctx.r19.u8);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r21,128(r1)
	PPC_STORE_U8(ctx.r1.u32 + 128, ctx.r21.u8);
	// ori r10,r10,96
	ctx.r10.u64 = ctx.r10.u64 | 96;
	// stw r23,136(r1)
	PPC_STORE_U32(ctx.r1.u32 + 136, ctx.r23.u32);
	// stw r11,112(r1)
	PPC_STORE_U32(ctx.r1.u32 + 112, ctx.r11.u32);
	// li r11,32
	ctx.r11.s64 = 32;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stb r25,129(r1)
	PPC_STORE_U8(ctx.r1.u32 + 129, ctx.r25.u8);
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// bl 0x8287b5d8
	ctx.lr = 0x82903204;
	sub_8287B5D8(ctx, base);
loc_82903204:
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
loc_8290320C:
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// li r4,0
	ctx.r4.s64 = 0;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290321C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_82903220:
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// addi r11,r11,19
	ctx.r11.s64 = ctx.r11.s64 + 19;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r11,r11,r31
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r31.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// blt cr6,0x82903254
	if (cr6.lt) goto loc_82903254;
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903250;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r21
	ctx.r24.u64 = ctx.r21.u64;
loc_82903254:
	// clrlwi. r11,r24,24
	ctx.r11.u64 = ctx.r24.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x829032e0
	if (!cr0.eq) goto loc_829032E0;
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x829032e0
	if (!cr6.eq) goto loc_829032E0;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903288;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x828f8618
	ctx.lr = 0x8290328C;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82903298
	if (cr6.lt) goto loc_82903298;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_82903298:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r6
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x829032d8
	if (cr6.eq) goto loc_829032D8;
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829032C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x828f8cc0
	ctx.lr = 0x829032D4;
	sub_828F8CC0(ctx, base);
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829032D8:
	// li r23,6
	ctx.r23.s64 = 6;
	// b 0x829033e8
	goto loc_829033E8;
loc_829032E0:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829033e4
	if (!cr6.eq) goto loc_829033E4;
	// lwz r11,72(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 72);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903308;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r11,148(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// stw r11,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r11.u32);
	// bl 0x828f8618
	ctx.lr = 0x82903320;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x8290332c
	if (cr6.lt) goto loc_8290332C;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
loc_8290332C:
	// addi r11,r3,120
	ctx.r11.s64 = ctx.r3.s64 + 120;
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq cr6,0x829033e8
	if (cr6.eq) goto loc_829033E8;
	// lwz r4,16(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// rlwinm r11,r4,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// lwz r30,148(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 148);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// beq cr6,0x82903370
	if (cr6.eq) goto loc_82903370;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x829812d0
	ctx.lr = 0x82903368;
	sub_829812D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82903390
	if (!cr0.eq) goto loc_82903390;
loc_82903370:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903388;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,5
	ctx.r23.s64 = 5;
	// b 0x829033e4
	goto loc_829033E4;
loc_82903390:
	// lwz r11,0(r6)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r6.u32 + 0);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r11,288(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 288);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829033A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x829033b4
	if (!cr6.eq) goto loc_829033B4;
	// mr r3,r21
	ctx.r3.u64 = ctx.r21.u64;
	// b 0x829033c4
	goto loc_829033C4;
loc_829033B4:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r6,16(r31)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82981640
	ctx.lr = 0x829033C4;
	sub_82981640(ctx, base);
loc_829033C4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829033E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r23,9
	ctx.r23.s64 = 9;
loc_829033E4:
	// lwz r6,-20784(r29)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
loc_829033E8:
	// lbz r11,176(r6)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r6.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829033fc
	if (cr6.eq) goto loc_829033FC;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// b 0x82903400
	goto loc_82903400;
loc_829033FC:
	// bl 0x82561100
	ctx.lr = 0x82903400;
	sub_82561100(ctx, base);
loc_82903400:
	// stb r3,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r3.u8);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903410"))) PPC_WEAK_FUNC(sub_82903410);
PPC_FUNC_IMPL(__imp__sub_82903410) {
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
	ctx.lr = 0x82903418;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// addi r30,r11,25788
	ctx.r30.s64 = ctx.r11.s64 + 25788;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r28,72(r30)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290344C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82903458
	if (!cr0.eq) goto loc_82903458;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82903458:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,1500
	cr6.compare<int32_t>(ctx.r11.s32, 1500, xer);
	// ble cr6,0x829034e4
	if (!cr6.gt) goto loc_829034E4;
	// lwz r11,72(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 72);
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r11,24(r29)
	PPC_STORE_U32(ctx.r29.u32 + 24, ctx.r11.u32);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,272(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 272);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829034D0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20784(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,276(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 276);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829034E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829034E4:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x829034fc
	if (cr6.eq) goto loc_829034FC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82903500
	goto loc_82903500;
loc_829034FC:
	// bl 0x82561100
	ctx.lr = 0x82903500;
	sub_82561100(ctx, base);
loc_82903500:
	// stb r3,84(r29)
	PPC_STORE_U8(ctx.r29.u32 + 84, ctx.r3.u8);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903510"))) PPC_WEAK_FUNC(sub_82903510);
PPC_FUNC_IMPL(__imp__sub_82903510) {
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
	ctx.lr = 0x82903518;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r30,72(r10)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290354C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82903558
	if (!cr0.eq) goto loc_82903558;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82903558:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r30
	ctx.r11.s64 = ctx.r30.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,500
	cr6.compare<int32_t>(ctx.r11.s32, 500, xer);
	// ble cr6,0x829035bc
	if (!cr6.gt) goto loc_829035BC;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// stb r11,100(r31)
	PPC_STORE_U8(ctx.r31.u32 + 100, ctx.r11.u8);
loc_829035BC:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829035C8"))) PPC_WEAK_FUNC(sub_829035C8);
PPC_FUNC_IMPL(__imp__sub_829035C8) {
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
	ctx.lr = 0x829035D0;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r28,r11,25788
	ctx.r28.s64 = ctx.r11.s64 + 25788;
	// li r27,0
	ctx.r27.s64 = 0;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r29,72(r28)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82903610
	if (!cr0.eq) goto loc_82903610;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82903610:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r29
	ctx.r11.s64 = ctx.r29.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,1500
	cr6.compare<int32_t>(ctx.r11.s32, 1500, xer);
	// ble cr6,0x829036c0
	if (!cr6.gt) goto loc_829036C0;
	// bl 0x828f8618
	ctx.lr = 0x8290366C;
	sub_828F8618(ctx, base);
	// cmplwi cr6,r3,23
	cr6.compare<uint32_t>(ctx.r3.u32, 23, xer);
	// blt cr6,0x82903678
	if (cr6.lt) goto loc_82903678;
	// li r3,1
	ctx.r3.s64 = 1;
loc_82903678:
	// addi r10,r3,120
	ctx.r10.s64 = ctx.r3.s64 + 120;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r10,r11
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x829036c0
	if (cr6.eq) goto loc_829036C0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,24(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// bl 0x828f97e0
	ctx.lr = 0x8290369C;
	sub_828F97E0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x829036c0
	if (!cr6.eq) goto loc_829036C0;
	// lwz r11,72(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 72);
	// li r4,202
	ctx.r4.s64 = 202;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// stw r11,24(r30)
	PPC_STORE_U32(ctx.r30.u32 + 24, ctx.r11.u32);
	// bl 0x828f8cc0
	ctx.lr = 0x829036C0;
	sub_828F8CC0(ctx, base);
loc_829036C0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829036CC"))) PPC_WEAK_FUNC(sub_829036CC);
PPC_FUNC_IMPL(__imp__sub_829036CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829036D0"))) PPC_WEAK_FUNC(sub_829036D0);
PPC_FUNC_IMPL(__imp__sub_829036D0) {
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
	ctx.lr = 0x829036D8;
	__savegprlr_28(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// li r31,0
	ctx.r31.s64 = 0;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r28,72(r10)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r10.u32 + 72);
	// lwz r3,724(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 724);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8290370C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82903718
	if (!cr0.eq) goto loc_82903718;
	// li r3,60
	ctx.r3.s64 = 60;
loc_82903718:
	// clrldi r10,r3,32
	ctx.r10.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// lwz r11,24(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 24);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r11,r11,r28
	ctx.r11.s64 = ctx.r28.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,408(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 408);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64));
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r11,2500
	cr6.compare<int32_t>(ctx.r11.s32, 2500, xer);
	// ble cr6,0x829037e0
	if (!cr6.gt) goto loc_829037E0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r31,100(r30)
	PPC_STORE_U8(ctx.r30.u32 + 100, ctx.r31.u8);
	// lis r10,768
	ctx.r10.s64 = 50331648;
	// stw r31,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r31.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r31,108(r1)
	PPC_STORE_U8(ctx.r1.u32 + 108, ctx.r31.u8);
	// ori r10,r10,95
	ctx.r10.u64 = ctx.r10.u64 | 95;
	// stb r31,112(r1)
	PPC_STORE_U8(ctx.r1.u32 + 112, ctx.r31.u8);
	// li r9,8
	ctx.r9.s64 = 8;
	// stw r31,120(r1)
	PPC_STORE_U32(ctx.r1.u32 + 120, ctx.r31.u32);
	// stw r31,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r31.u32);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// stw r11,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r10,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r3,r8,26008
	ctx.r3.s64 = ctx.r8.s64 + 26008;
	// stw r9,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r31,1
	ctx.r31.s64 = 1;
	// bl 0x8287b5d8
	ctx.lr = 0x829037C0;
	sub_8287B5D8(ctx, base);
	// lwz r3,-20784(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r6,68(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 68);
	// lwz r5,16(r30)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,632(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 632);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829037E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_829037E0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_829037EC"))) PPC_WEAK_FUNC(sub_829037EC);
PPC_FUNC_IMPL(__imp__sub_829037EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829037F0"))) PPC_WEAK_FUNC(sub_829037F0);
PPC_FUNC_IMPL(__imp__sub_829037F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bgt cr6,0x82903990
	if (cr6.gt) goto loc_82903990;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-15880
	ctx.r12.s64 = ctx.r12.s64 + -15880;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32112
	ctx.r12.s64 = -2104492032;
	// nop 
	// addi r12,r12,14392
	ctx.r12.s64 = ctx.r12.s64 + 14392;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82903838;
	case 1:
		goto loc_82903848;
	case 2:
		goto loc_82903870;
	case 3:
		goto loc_82903880;
	case 4:
		goto loc_8290388C;
	case 5:
		goto loc_82903898;
	case 6:
		goto loc_829038B0;
	case 7:
		goto loc_829038C8;
	case 8:
		goto loc_829038E0;
	case 9:
		goto loc_82903960;
	case 10:
		goto loc_82903978;
	case 11:
		goto loc_82903990;
	default:
		return;
	}
loc_82903838:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82902860
	ctx.lr = 0x82903840;
	sub_82902860(ctx, base);
loc_82903840:
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x8290398c
	goto loc_8290398C;
loc_82903848:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-20784(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lbz r11,176(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 176);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// beq cr6,0x82903864
	if (cr6.eq) goto loc_82903864;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82903868
	goto loc_82903868;
loc_82903864:
	// bl 0x82561100
	ctx.lr = 0x82903868;
	sub_82561100(ctx, base);
loc_82903868:
	// stb r3,84(r31)
	PPC_STORE_U8(ctx.r31.u32 + 84, ctx.r3.u8);
	// b 0x82903990
	goto loc_82903990;
loc_82903870:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82902a70
	ctx.lr = 0x82903878;
	sub_82902A70(ctx, base);
loc_82903878:
	// stw r3,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r3.u32);
	// b 0x82903990
	goto loc_82903990;
loc_82903880:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82902c28
	ctx.lr = 0x82903888;
	sub_82902C28(ctx, base);
	// b 0x82903878
	goto loc_82903878;
loc_8290388C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82902e28
	ctx.lr = 0x82903894;
	sub_82902E28(ctx, base);
	// b 0x82903878
	goto loc_82903878;
loc_82903898:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82907f68
	ctx.lr = 0x829038A0;
	sub_82907F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x8290398c
	goto loc_8290398C;
loc_829038B0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82903410
	ctx.lr = 0x829038B8;
	sub_82903410(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x8290398c
	goto loc_8290398C;
loc_829038C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82903510
	ctx.lr = 0x829038D0;
	sub_82903510(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x8290398c
	goto loc_8290398C;
loc_829038E0:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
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
	ctx.lr = 0x82903904;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x82903918
	if (cr6.eq) goto loc_82903918;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82903954
	goto loc_82903954;
loc_82903918:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r9,r9,81
	ctx.r9.u64 = ctx.r9.u64 | 81;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// stw r11,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r11.u32);
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// addi r3,r9,26200
	ctx.r3.s64 = ctx.r9.s64 + 26200;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b660
	ctx.lr = 0x82903950;
	sub_8287B660(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
loc_82903954:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// b 0x82903840
	goto loc_82903840;
loc_82903960:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829035c8
	ctx.lr = 0x82903968;
	sub_829035C8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// li r11,10
	ctx.r11.s64 = 10;
	// b 0x8290398c
	goto loc_8290398C;
loc_82903978:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x829036d0
	ctx.lr = 0x82903980;
	sub_829036D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82903990
	if (cr0.eq) goto loc_82903990;
	// li r11,11
	ctx.r11.s64 = 11;
loc_8290398C:
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
loc_82903990:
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

__attribute__((alias("__imp__sub_829039A4"))) PPC_WEAK_FUNC(sub_829039A4);
PPC_FUNC_IMPL(__imp__sub_829039A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_829039A8"))) PPC_WEAK_FUNC(sub_829039A8);
PPC_FUNC_IMPL(__imp__sub_829039A8) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// bl 0x82902860
	ctx.lr = 0x829039C8;
	sub_82902860(ctx, base);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x829039E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82903b30
	ctx.lr = 0x829039EC;
	sub_82903B30(ctx, base);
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

__attribute__((alias("__imp__sub_82903A00"))) PPC_WEAK_FUNC(sub_82903A00);
PPC_FUNC_IMPL(__imp__sub_82903A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82903A08;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r30,84(r3)
	PPC_STORE_U8(ctx.r3.u32 + 84, ctx.r30.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 356);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903A3C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82903b00
	if (!cr6.lt) goto loc_82903B00;
	// addi r10,r11,19
	ctx.r10.s64 = ctx.r11.s64 + 19;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// lwzx r10,r10,r31
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// cmpwi r10,0
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt 0x82903a70
	if (cr0.lt) goto loc_82903A70;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bge cr6,0x82903a70
	if (!cr6.lt) goto loc_82903A70;
	// lis r9,-31919
	ctx.r9.s64 = -2091843584;
	// stw r10,-20616(r9)
	PPC_STORE_U32(ctx.r9.u32 + -20616, ctx.r10.u32);
loc_82903A70:
	// stw r11,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r10,r9,-13460
	ctx.r10.s64 = ctx.r9.s64 + -13460;
	// stw r29,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r29.u32);
	// ori r11,r11,95
	ctx.r11.u64 = ctx.r11.u64 | 95;
	// stb r29,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r29.u8);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// stw r11,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// li r5,32
	ctx.r5.s64 = 32;
	// stb r30,96(r1)
	PPC_STORE_U8(ctx.r1.u32 + 96, ctx.r30.u8);
	// addi r3,r10,26008
	ctx.r3.s64 = ctx.r10.s64 + 26008;
	// stw r30,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8287b5d8
	ctx.lr = 0x82903AB4;
	sub_8287B5D8(ctx, base);
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82903ad8
	if (!cr6.lt) goto loc_82903AD8;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r11,r10,-6620
	ctx.r11.s64 = ctx.r10.s64 + -6620;
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// lwzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
loc_82903AD8:
	// lwz r3,-20784(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82903b00
	if (cr6.eq) goto loc_82903B00;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r10,1000
	ctx.r10.s64 = ctx.r10.s64 * 1000;
	// lwz r11,344(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 344);
	// li r9,10
	ctx.r9.s64 = 10;
	// divw r4,r10,r9
	ctx.r4.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903B00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82903B00:
	// stw r29,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r29,80(r31)
	PPC_STORE_U32(ctx.r31.u32 + 80, ctx.r29.u32);
	// stw r29,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r29.u32);
	// stw r29,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r29.u32);
	// stw r29,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r29.u32);
	// bl 0x82903b30
	ctx.lr = 0x82903B1C;
	sub_82903B30(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903B24"))) PPC_WEAK_FUNC(sub_82903B24);
PPC_FUNC_IMPL(__imp__sub_82903B24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82903B28"))) PPC_WEAK_FUNC(sub_82903B28);
PPC_FUNC_IMPL(__imp__sub_82903B28) {
	PPC_FUNC_PROLOGUE();
	// b 0x82903b30
	sub_82903B30(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903B2C"))) PPC_WEAK_FUNC(sub_82903B2C);
PPC_FUNC_IMPL(__imp__sub_82903B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82903B30"))) PPC_WEAK_FUNC(sub_82903B30);
PPC_FUNC_IMPL(__imp__sub_82903B30) {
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
	ctx.lr = 0x82903B38;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82903d54
	if (cr6.eq) goto loc_82903D54;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// stw r28,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r28.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,300(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 300);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82903B70;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,11
	ctx.r10.s64 = 11;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// li r6,32
	ctx.r6.s64 = 32;
	// lwz r10,396(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r10,-20784(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lwz r10,400(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 400);
	// stw r28,16192(r10)
	PPC_STORE_U32(ctx.r10.u32 + 16192, ctx.r28.u32);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82903B9C:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,396(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 396);
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r5,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r4,r10,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// subfe r7,r7,r4
	temp.u8 = (~ctx.r7.u32 + ctx.r4.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r5,r6,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// and r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 & ctx.r11.u64;
	// subfc r4,r6,r7
	xer.ca = ctx.r7.u32 >= ctx.r6.u32;
	ctx.r4.s64 = ctx.r7.s64 - ctx.r6.s64;
	// subfe r4,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 & ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lbz r7,14972(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 14972);
	// subfc r10,r10,r7
	xer.ca = ctx.r7.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r4,r7,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// subfe r10,r4,r5
	temp.u8 = (~ctx.r4.u32 + ctx.r5.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r4.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82903c04
	if (cr6.eq) goto loc_82903C04;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82903C04:
	// li r10,11
	ctx.r10.s64 = 11;
	// lwz r9,400(r8)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + 400);
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r5,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r4,r10,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// subfe r7,r7,r4
	temp.u8 = (~ctx.r7.u32 + ctx.r4.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r5,r6,1,31,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0x1;
	// and r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 & ctx.r11.u64;
	// subfc r4,r6,r7
	xer.ca = ctx.r7.u32 >= ctx.r6.u32;
	ctx.r4.s64 = ctx.r7.s64 - ctx.r6.s64;
	// subfe r4,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 & ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// lbz r7,14972(r7)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r7.u32 + 14972);
	// subfc r10,r10,r7
	xer.ca = ctx.r7.u32 >= ctx.r10.u32;
	ctx.r10.s64 = ctx.r7.s64 - ctx.r10.s64;
	// rlwinm r4,r7,1,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// subfe r10,r4,r5
	temp.u8 = (~ctx.r4.u32 + ctx.r5.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r5.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r4.u64 + ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 & ctx.r7.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,944(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 944);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82903c6c
	if (cr6.eq) goto loc_82903C6C;
	// stb r28,20(r10)
	PPC_STORE_U8(ctx.r10.u32 + 20, ctx.r28.u8);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82903C6C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82903b9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82903B9C;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// addi r26,r10,26320
	ctx.r26.s64 = ctx.r10.s64 + 26320;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stb r28,1236(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1236, ctx.r28.u8);
loc_82903C88:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// bl 0x828723a8
	ctx.lr = 0x82903C90;
	sub_828723A8(ctx, base);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82903ca4
	if (cr6.eq) goto loc_82903CA4;
	// stb r28,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r28.u8);
	// lwz r8,-20784(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
loc_82903CA4:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x82903c88
	if (cr6.lt) goto loc_82903C88;
	// lwz r31,424(r8)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r8.u32 + 424);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82903cd8
	if (cr0.eq) goto loc_82903CD8;
	// stw r28,532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 532, ctx.r28.u32);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f2,9988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x827a1c58
	ctx.lr = 0x82903CD4;
	sub_827A1C58(ctx, base);
	// stb r28,553(r31)
	PPC_STORE_U8(ctx.r31.u32 + 553, ctx.r28.u8);
loc_82903CD8:
	// lwz r11,16(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 16);
	// mr r27,r28
	ctx.r27.u64 = ctx.r28.u64;
	// stw r28,96(r29)
	PPC_STORE_U32(ctx.r29.u32 + 96, ctx.r28.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82903d00
	if (cr6.lt) goto loc_82903D00;
	// beq cr6,0x82903cf8
	if (cr6.eq) goto loc_82903CF8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82903d04
	if (!cr6.lt) goto loc_82903D04;
loc_82903CF8:
	// li r27,16
	ctx.r27.s64 = 16;
	// b 0x82903d04
	goto loc_82903D04;
loc_82903D00:
	// li r27,21
	ctx.r27.s64 = 21;
loc_82903D04:
	// lwz r30,-20784(r30)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// mr r29,r28
	ctx.r29.u64 = ctx.r28.u64;
loc_82903D0C:
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
loc_82903D10:
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248d820
	ctx.lr = 0x82903D20;
	sub_8248D820(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82903d3c
	if (cr0.eq) goto loc_82903D3C;
	// lbz r11,128(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r27.s32, xer);
	// bne cr6,0x82903d3c
	if (!cr6.eq) goto loc_82903D3C;
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// stb r11,1872(r26)
	PPC_STORE_U8(ctx.r26.u32 + 1872, ctx.r11.u8);
loc_82903D3C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82903d10
	if (cr6.lt) goto loc_82903D10;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82903d0c
	if (cr6.lt) goto loc_82903D0C;
loc_82903D54:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x828f8d30
	ctx.lr = 0x82903D5C;
	sub_828F8D30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbb0
	__restgprlr_26(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903D64"))) PPC_WEAK_FUNC(sub_82903D64);
PPC_FUNC_IMPL(__imp__sub_82903D64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82903D68"))) PPC_WEAK_FUNC(sub_82903D68);
PPC_FUNC_IMPL(__imp__sub_82903D68) {
	PPC_FUNC_PROLOGUE();
	// li r3,96
	ctx.r3.s64 = 96;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82903D70"))) PPC_WEAK_FUNC(sub_82903D70);
PPC_FUNC_IMPL(__imp__sub_82903D70) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,96
	ctx.r5.s64 = 96;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82903D84"))) PPC_WEAK_FUNC(sub_82903D84);
PPC_FUNC_IMPL(__imp__sub_82903D84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82903D88"))) PPC_WEAK_FUNC(sub_82903D88);
PPC_FUNC_IMPL(__imp__sub_82903D88) {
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
	// li r5,96
	ctx.r5.s64 = 96;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x82903DA0;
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

__attribute__((alias("__imp__sub_82903DB4"))) PPC_WEAK_FUNC(sub_82903DB4);
PPC_FUNC_IMPL(__imp__sub_82903DB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

