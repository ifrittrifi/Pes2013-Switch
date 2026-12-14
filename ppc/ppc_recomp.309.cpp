#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_831E5130"))) PPC_WEAK_FUNC(sub_831E5130);
PPC_FUNC_IMPL(__imp__sub_831E5130) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25552
	ctx.r3.s64 = ctx.r11.s64 + 25552;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E513C"))) PPC_WEAK_FUNC(sub_831E513C);
PPC_FUNC_IMPL(__imp__sub_831E513C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E5140"))) PPC_WEAK_FUNC(sub_831E5140);
PPC_FUNC_IMPL(__imp__sub_831E5140) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25576
	ctx.r3.s64 = ctx.r11.s64 + 25576;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E514C"))) PPC_WEAK_FUNC(sub_831E514C);
PPC_FUNC_IMPL(__imp__sub_831E514C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E5150"))) PPC_WEAK_FUNC(sub_831E5150);
PPC_FUNC_IMPL(__imp__sub_831E5150) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r9,r11,31424
	ctx.r9.s64 = ctx.r11.s64 + 31424;
	// addi r11,r10,-2864
	ctx.r11.s64 = ctx.r10.s64 + -2864;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// addi r7,r11,16
	ctx.r7.s64 = ctx.r11.s64 + 16;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// ld r7,0(r9)
	ctx.r7.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// ld r6,0(r9)
	ctx.r6.u64 = PPC_LOAD_U64(ctx.r9.u32 + 0);
	// ld r10,8(r10)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r10.u32 + 8);
	// ld r9,8(r9)
	ctx.r9.u64 = PPC_LOAD_U64(ctx.r9.u32 + 8);
	// std r7,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r7.u64);
	// std r6,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r6.u64);
	// std r10,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r10.u64);
	// std r9,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r9.u64);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E5190"))) PPC_WEAK_FUNC(sub_831E5190);
PPC_FUNC_IMPL(__imp__sub_831E5190) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x831E5198;
	__savegprlr_15(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,88
	ctx.r5.s64 = 88;
	// addi r31,r11,20376
	ctx.r31.s64 = ctx.r11.s64 + 20376;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E51B4;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r23,r8,-5708
	ctx.r23.s64 = ctx.r8.s64 + -5708;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r20,r7,-5524
	ctx.r20.s64 = ctx.r7.s64 + -5524;
	// stw r23,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r23.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// stw r20,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r20.u32);
	// addi r25,r11,-1760
	ctx.r25.s64 = ctx.r11.s64 + -1760;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r9,r9,-1280
	ctx.r9.s64 = ctx.r9.s64 + -1280;
	// stw r25,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r25.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r22,r8,-7032
	ctx.r22.s64 = ctx.r8.s64 + -7032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r21,r6,-7056
	ctx.r21.s64 = ctx.r6.s64 + -7056;
	// addi r18,r7,-1260
	ctx.r18.s64 = ctx.r7.s64 + -1260;
	// stw r22,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r22.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r21,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r21.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r22,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r22.u32);
	// addi r24,r10,-5668
	ctx.r24.s64 = ctx.r10.s64 + -5668;
	// stw r18,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r18.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r21,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r21.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r24,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r24.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// addi r19,r8,-5536
	ctx.r19.s64 = ctx.r8.s64 + -5536;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5270;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r25.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r24,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r24.u32);
	// addi r17,r8,-6196
	ctx.r17.s64 = ctx.r8.s64 + -6196;
	// stw r23,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r23.u32);
	// addi r9,r9,-1300
	ctx.r9.s64 = ctx.r9.s64 + -1300;
	// stw r21,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r21.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r17,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r17.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r20.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r19,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r19.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r18,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r18.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r22.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r21,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r21.u32);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r10,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E52F4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r25.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r24.u32);
	// addi r9,r9,-1320
	ctx.r9.s64 = ctx.r9.s64 + -1320;
	// stw r23,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r23.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r20.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r16,r8,-7036
	ctx.r16.s64 = ctx.r8.s64 + -7036;
	// stw r21,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r21.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r22.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r16,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r16.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r19,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r18,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r18.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5378;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r25.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r24.u32);
	// addi r9,r9,-1340
	ctx.r9.s64 = ctx.r9.s64 + -1340;
	// stw r23,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r23.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r20.u32);
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r15,r8,-1344
	ctx.r15.s64 = ctx.r8.s64 + -1344;
	// stw r21,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r21.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r22.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r15,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r19,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r18,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r18.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r9.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,612
	ctx.r3.s64 = ctx.r31.s64 + 612;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E53FC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,-1364
	ctx.r9.s64 = ctx.r9.s64 + -1364;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// stw r9,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r25,700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 700, ctx.r25.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r24,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r23.u32);
	// addi r3,r31,752
	ctx.r3.s64 = ctx.r31.s64 + 752;
	// stw r22,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r21,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r20,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r20.u32);
	// stw r19,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r19.u32);
	// stw r22,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r22.u32);
	// stw r18,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r18.u32);
	// stw r21,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r21.u32);
	// stw r9,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r9.u32);
	// stw r8,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r8.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5478;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r24.u32);
	// addi r9,r9,-1384
	ctx.r9.s64 = ctx.r9.s64 + -1384;
	// stw r23,852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 852, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r22.u32);
	// stw r9,848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 848, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r20,860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 860, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r22,864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 864, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 872, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 884, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 888, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,892
	ctx.r3.s64 = ctx.r31.s64 + 892;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E54F4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 980, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r24.u32);
	// addi r9,r9,-1404
	ctx.r9.s64 = ctx.r9.s64 + -1404;
	// stw r23,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r17.u32);
	// stw r9,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r20,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r20.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r19.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r22,1012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1012, ctx.r22.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r18,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r18.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stw r21,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r21.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r9,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1032
	ctx.r3.s64 = ctx.r31.s64 + 1032;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5570;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1120, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1124, ctx.r24.u32);
	// addi r9,r9,-1424
	ctx.r9.s64 = ctx.r9.s64 + -1424;
	// stw r23,1132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1132, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1140, ctx.r20.u32);
	// stw r9,1128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1128, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,1144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1144, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1148, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r21.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r9,1164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1164, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1168, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1172
	ctx.r3.s64 = ctx.r31.s64 + 1172;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E55EC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1264, ctx.r24.u32);
	// addi r9,r9,-1444
	ctx.r9.s64 = ctx.r9.s64 + -1444;
	// stw r23,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r20.u32);
	// stw r9,1268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1268, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,1284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1284, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,1276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1276, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,1292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1292, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1308, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1312
	ctx.r3.s64 = ctx.r31.s64 + 1312;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5668;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1400, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1404, ctx.r24.u32);
	// addi r11,r9,-1464
	ctx.r11.s64 = ctx.r9.s64 + -1464;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1452
	ctx.r3.s64 = ctx.r31.s64 + 1452;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r11.u32);
	// stw r23,1412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1412, ctx.r23.u32);
	// stw r21,1416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1416, ctx.r21.u32);
	// stw r20,1420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1420, ctx.r20.u32);
	// stw r17,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r17.u32);
	// stw r19,1428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1428, ctx.r19.u32);
	// stw r22,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r22.u32);
	// stw r18,1436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1436, ctx.r18.u32);
	// stw r21,1440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1440, ctx.r21.u32);
	// stw r26,1444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1444, ctx.r26.u32);
	// stw r10,1448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1448, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E56DC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1544, ctx.r24.u32);
	// addi r9,r9,-1484
	ctx.r9.s64 = ctx.r9.s64 + -1484;
	// stw r23,1552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1552, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,1556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1556, ctx.r22.u32);
	// stw r9,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r20,1560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1560, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1564, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1580, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,1584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1584, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1592
	ctx.r3.s64 = ctx.r31.s64 + 1592;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5758;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1680, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r24.u32);
	// addi r9,r9,-1504
	ctx.r9.s64 = ctx.r9.s64 + -1504;
	// stw r23,1692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1692, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r17,1696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1696, ctx.r17.u32);
	// stw r9,1688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1688, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r20,1700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1700, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1712, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1716, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1720, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,1724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1724, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1732
	ctx.r3.s64 = ctx.r31.s64 + 1732;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E57D4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1820, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,-1524
	ctx.r9.s64 = ctx.r9.s64 + -1524;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r9,1828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1828, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r24,1824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1824, ctx.r24.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r23,1832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1832, ctx.r23.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r16,1836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1836, ctx.r16.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r20,1840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1840, ctx.r20.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r17,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r17.u32);
	// addi r3,r31,1872
	ctx.r3.s64 = ctx.r31.s64 + 1872;
	// stw r19,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r19.u32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r22,1852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1852, ctx.r22.u32);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r18,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r18.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r21,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r21.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r8,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r8.u32);
	// stw r11,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5850;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1960, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1964, ctx.r24.u32);
	// addi r9,r9,-1544
	ctx.r9.s64 = ctx.r9.s64 + -1544;
	// stw r23,1972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1972, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1980, ctx.r20.u32);
	// stw r9,1968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1968, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r15,1976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1976, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1984, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1988, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1992, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1996, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2000, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,2004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2004, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2008, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2012
	ctx.r3.s64 = ctx.r31.s64 + 2012;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E58CC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2100, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2104, ctx.r24.u32);
	// addi r9,r9,-1564
	ctx.r9.s64 = ctx.r9.s64 + -1564;
	// stw r21,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r23,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r23.u32);
	// stw r9,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r20.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r16,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r16.u32);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r19,2128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2128, ctx.r19.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stw r22,2132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2132, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2152
	ctx.r3.s64 = ctx.r31.s64 + 2152;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r18,2136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2136, ctx.r18.u32);
	// stw r21,2140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2140, ctx.r21.u32);
	// stw r8,2144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2144, ctx.r8.u32);
	// stw r9,2148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2148, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5948;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2240, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2244, ctx.r24.u32);
	// addi r9,r9,-1584
	ctx.r9.s64 = ctx.r9.s64 + -1584;
	// stw r23,2252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2252, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,2256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2256, ctx.r22.u32);
	// stw r9,2248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2248, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r20,2260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2260, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2272, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2276, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2280, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,2284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2284, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2288, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2292
	ctx.r3.s64 = ctx.r31.s64 + 2292;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E59C4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2380, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2384, ctx.r24.u32);
	// addi r9,r9,-1604
	ctx.r9.s64 = ctx.r9.s64 + -1604;
	// stw r23,2392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2392, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,2400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2400, ctx.r20.u32);
	// stw r9,2388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2388, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r16,2404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2404, ctx.r16.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,2396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2396, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,2424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2424, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2428, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2432
	ctx.r3.s64 = ctx.r31.s64 + 2432;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5A40;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2520, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,-1624
	ctx.r9.s64 = ctx.r9.s64 + -1624;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r24,2524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2524, ctx.r24.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,2528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2528, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,2532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2532, ctx.r23.u32);
	// addi r3,r31,2572
	ctx.r3.s64 = ctx.r31.s64 + 2572;
	// stw r16,2536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2536, ctx.r16.u32);
	// stw r20,2540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2540, ctx.r20.u32);
	// stw r16,2544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2544, ctx.r16.u32);
	// stw r19,2548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2548, ctx.r19.u32);
	// stw r22,2552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2552, ctx.r22.u32);
	// stw r18,2556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2556, ctx.r18.u32);
	// stw r21,2560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2560, ctx.r21.u32);
	// stw r11,2564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2564, ctx.r11.u32);
	// stw r10,2568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2568, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5ABC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2660, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2664, ctx.r24.u32);
	// addi r9,r9,-1644
	ctx.r9.s64 = ctx.r9.s64 + -1644;
	// stw r23,2672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2672, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r15,2676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2676, ctx.r15.u32);
	// stw r9,2668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2668, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r20,2680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2680, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,2684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2684, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2688, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2692, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2700, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2712
	ctx.r3.s64 = ctx.r31.s64 + 2712;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5B38;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2804, ctx.r24.u32);
	// addi r9,r9,-1664
	ctx.r9.s64 = ctx.r9.s64 + -1664;
	// stw r23,2812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2812, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r21,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r21.u32);
	// stw r9,2808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2808, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r20,2820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2820, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,2824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2824, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2828, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2832, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2836, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2840, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,2844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2844, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2848, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2852
	ctx.r3.s64 = ctx.r31.s64 + 2852;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5BB4;
	sub_82A0FBE0(ctx, base);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r9,r9,-1684
	ctx.r9.s64 = ctx.r9.s64 + -1684;
	// stw r25,2940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2940, ctx.r25.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r24,2944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2944, ctx.r24.u32);
	// stw r9,2948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2948, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r23,2952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2952, ctx.r23.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r22,2956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2956, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r20,2960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2960, ctx.r20.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r15,2964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2964, ctx.r15.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r19,2968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2968, ctx.r19.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r22,2972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2972, ctx.r22.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r18,2976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2976, ctx.r18.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r21,2980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2980, ctx.r21.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,2984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2984, ctx.r9.u32);
	// addi r3,r31,2992
	ctx.r3.s64 = ctx.r31.s64 + 2992;
	// stw r11,2988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2988, ctx.r11.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5C30;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3080, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3084, ctx.r24.u32);
	// addi r9,r9,-1704
	ctx.r9.s64 = ctx.r9.s64 + -1704;
	// stw r23,3092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3092, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,3100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3100, ctx.r20.u32);
	// stw r9,3088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3088, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r15,3104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3104, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,3096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3096, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,3112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3112, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,3108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3108, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,3116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3116, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,3120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3120, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,3124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3124, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,3128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3128, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3132
	ctx.r3.s64 = ctx.r31.s64 + 3132;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5CAC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3220, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3224, ctx.r24.u32);
	// addi r9,r9,-1724
	ctx.r9.s64 = ctx.r9.s64 + -1724;
	// stw r23,3232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3232, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r9,3228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3228, ctx.r9.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r8,r15
	ctx.r8.u64 = ctx.r15.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3272
	ctx.r3.s64 = ctx.r31.s64 + 3272;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r16,3236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3236, ctx.r16.u32);
	// stw r20,3240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3240, ctx.r20.u32);
	// stw r15,3244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3244, ctx.r15.u32);
	// stw r19,3248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3248, ctx.r19.u32);
	// stw r22,3252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3252, ctx.r22.u32);
	// stw r18,3256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3256, ctx.r18.u32);
	// stw r21,3260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3260, ctx.r21.u32);
	// stw r28,3264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3264, ctx.r28.u32);
	// stw r11,3268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3268, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5D28;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3360, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3364, ctx.r24.u32);
	// addi r9,r9,-1744
	ctx.r9.s64 = ctx.r9.s64 + -1744;
	// stw r23,3372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3372, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r15,3376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3376, ctx.r15.u32);
	// stw r9,3368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3368, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r20,3380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3380, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,3384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3384, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,3388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3388, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,3392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3392, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,3396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3396, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,3400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3400, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,3404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3404, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,3408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3408, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3412
	ctx.r3.s64 = ctx.r31.s64 + 3412;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5DA4;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E5DAC"))) PPC_WEAK_FUNC(sub_831E5DAC);
PPC_FUNC_IMPL(__imp__sub_831E5DAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E5DB0"))) PPC_WEAK_FUNC(sub_831E5DB0);
PPC_FUNC_IMPL(__imp__sub_831E5DB0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x831E5DB8;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r31,r11,23880
	ctx.r31.s64 = ctx.r11.s64 + 23880;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5DD4;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r26,r8,-5524
	ctx.r26.s64 = ctx.r8.s64 + -5524;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// addi r23,r7,-5436
	ctx.r23.s64 = ctx.r7.s64 + -5436;
	// stw r26,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r26.u32);
	// addi r24,r8,-7032
	ctx.r24.s64 = ctx.r8.s64 + -7032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r23,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r23.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r24.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r24,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r24.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// addi r28,r11,-1760
	ctx.r28.s64 = ctx.r11.s64 + -1760;
	// addi r22,r8,-5456
	ctx.r22.s64 = ctx.r8.s64 + -5456;
	// addi r9,r9,-1180
	ctx.r9.s64 = ctx.r9.s64 + -1180;
	// stw r28,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r28.u32);
	// addi r21,r7,-5476
	ctx.r21.s64 = ctx.r7.s64 + -5476;
	// stw r22,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r22.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r21,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r21.u32);
	// addi r25,r6,-7056
	ctx.r25.s64 = ctx.r6.s64 + -7056;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r25.u32);
	// addi r27,r10,-5716
	ctx.r27.s64 = ctx.r10.s64 + -5716;
	// stw r25,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r25.u32);
	// addi r20,r8,-5492
	ctx.r20.s64 = ctx.r8.s64 + -5492;
	// stw r25,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r25.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r27,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r27.u32);
	// addi r18,r7,-1260
	ctx.r18.s64 = ctx.r7.s64 + -1260;
	// stw r20,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r20.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r18,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r18.u32);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r25,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r25.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// addi r19,r8,-5508
	ctx.r19.s64 = ctx.r8.s64 + -5508;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r19,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,216
	ctx.r3.s64 = ctx.r31.s64 + 216;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5ED8;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r9,r9,-1200
	ctx.r9.s64 = ctx.r9.s64 + -1200;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// addi r7,r7,-6196
	ctx.r7.s64 = ctx.r7.s64 + -6196;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r7,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r7.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r27,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r27.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r26,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r23.u32);
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// stw r25,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r21,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r21.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r25,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r25.u32);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// stw r25,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r25.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r22,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r22.u32);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// stw r20,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r20.u32);
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// stw r24,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r24.u32);
	// stw r19,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r19.u32);
	// stw r25,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r25.u32);
	// stw r18,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r18.u32);
	// stw r25,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r25.u32);
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E5F84;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r28,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r28.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r27,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r27.u32);
	// addi r9,r9,-1220
	ctx.r9.s64 = ctx.r9.s64 + -1220;
	// stw r26,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r26.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r25.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r23,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r23.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r22,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r22.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r25,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r25.u32);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r21,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r21.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r25,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r25.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r20,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r20.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r24,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r24.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r25,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r25.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r18,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r18.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r25,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r9.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,496
	ctx.r3.s64 = ctx.r31.s64 + 496;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6034;
	sub_82A0FBE0(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r28.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r9,-1240
	ctx.r11.s64 = ctx.r9.s64 + -1240;
	// stw r27,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r27.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r26,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r26.u32);
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r9,r8,-1344
	ctx.r9.s64 = ctx.r8.s64 + -1344;
	// stw r25,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r25.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r23,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r9,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r9.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r22,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r22.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r25,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r25.u32);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// stw r21,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r25,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r20.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r24,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r25,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r25.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r19,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r19.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r18,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r18.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r25,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r25.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r10.u32);
	// addi r3,r31,636
	ctx.r3.s64 = ctx.r31.s64 + 636;
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E60E4;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E60EC"))) PPC_WEAK_FUNC(sub_831E60EC);
PPC_FUNC_IMPL(__imp__sub_831E60EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E60F0"))) PPC_WEAK_FUNC(sub_831E60F0);
PPC_FUNC_IMPL(__imp__sub_831E60F0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb58
	ctx.lr = 0x831E60F8;
	__savegprlr_24(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,88
	ctx.r5.s64 = 88;
	// addi r31,r11,25448
	ctx.r31.s64 = ctx.r11.s64 + 25448;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6114;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r28,r8,-5708
	ctx.r28.s64 = ctx.r8.s64 + -5708;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r26,r7,-5524
	ctx.r26.s64 = ctx.r7.s64 + -5524;
	// stw r28,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r28.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// addi r30,r11,120
	ctx.r30.s64 = ctx.r11.s64 + 120;
	// stw r26,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r26.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r9,r9,212
	ctx.r9.s64 = ctx.r9.s64 + 212;
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r27,r8,-7032
	ctx.r27.s64 = ctx.r8.s64 + -7032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r24,r7,236
	ctx.r24.s64 = ctx.r7.s64 + 236;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r27,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r27,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r27.u32);
	// addi r29,r10,100
	ctx.r29.s64 = ctx.r10.s64 + 100;
	// stw r27,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r27.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r24,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r24.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r29,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r29.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r27,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r27.u32);
	// addi r25,r8,-5536
	ctx.r25.s64 = ctx.r8.s64 + -5536;
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r25,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r25.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E61C8;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r29.u32);
	// addi r9,r9,188
	ctx.r9.s64 = ctx.r9.s64 + 188;
	// stw r28,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r28.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r26,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r26.u32);
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// addi r10,r8,-6196
	ctx.r10.s64 = ctx.r8.s64 + -6196;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r27,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r10,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r10.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r27,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r27.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r25.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r24,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r24.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r27.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r9,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r9.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6248;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r29.u32);
	// addi r9,r9,164
	ctx.r9.s64 = ctx.r9.s64 + 164;
	// stw r28,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r28.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r26,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r26.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r27,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r27.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r25,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r25.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r27,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r24,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r24.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r27,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r27.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E62C8;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r29.u32);
	// addi r9,r9,140
	ctx.r9.s64 = ctx.r9.s64 + 140;
	// stw r28,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r28.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r27,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r27.u32);
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r26,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r26.u32);
	// addi r10,r8,-1344
	ctx.r10.s64 = ctx.r8.s64 + -1344;
	// stw r25,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r27.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r10,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r10.u32);
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
	// stw r24,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r24.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r27,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r27.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// addi r3,r31,612
	ctx.r3.s64 = ctx.r31.s64 + 612;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6348;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fba8
	__restgprlr_24(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E6350"))) PPC_WEAK_FUNC(sub_831E6350);
PPC_FUNC_IMPL(__imp__sub_831E6350) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r11,r11,25304
	ctx.r11.s64 = ctx.r11.s64 + 25304;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,76
	ctx.r3.s64 = ctx.r11.s64 + 76;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E6368"))) PPC_WEAK_FUNC(sub_831E6368);
PPC_FUNC_IMPL(__imp__sub_831E6368) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb34
	ctx.lr = 0x831E6370;
	__savegprlr_15(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,88
	ctx.r5.s64 = 88;
	// addi r31,r11,26152
	ctx.r31.s64 = ctx.r11.s64 + 26152;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E638C;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r23,r8,-5708
	ctx.r23.s64 = ctx.r8.s64 + -5708;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r20,r7,-5524
	ctx.r20.s64 = ctx.r7.s64 + -5524;
	// stw r23,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r23.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// stw r20,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r20.u32);
	// addi r25,r11,120
	ctx.r25.s64 = ctx.r11.s64 + 120;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r9,r9,860
	ctx.r9.s64 = ctx.r9.s64 + 860;
	// stw r25,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r25.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r22,r8,-7032
	ctx.r22.s64 = ctx.r8.s64 + -7032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r21,r6,-7056
	ctx.r21.s64 = ctx.r6.s64 + -7056;
	// addi r18,r7,236
	ctx.r18.s64 = ctx.r7.s64 + 236;
	// stw r22,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r22.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r21,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r21.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r22,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r22.u32);
	// addi r24,r10,100
	ctx.r24.s64 = ctx.r10.s64 + 100;
	// stw r18,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r18.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r21,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r21.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r24,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r24.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// addi r19,r8,-5536
	ctx.r19.s64 = ctx.r8.s64 + -5536;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6448;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r25.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r24,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r24.u32);
	// addi r17,r8,-6196
	ctx.r17.s64 = ctx.r8.s64 + -6196;
	// stw r23,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r23.u32);
	// addi r9,r9,836
	ctx.r9.s64 = ctx.r9.s64 + 836;
	// stw r21,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r21.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r17,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r17.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r20.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r19,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r19.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r18,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r18.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r22.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r21,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r21.u32);
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r10,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E64CC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r25.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r24.u32);
	// addi r9,r9,812
	ctx.r9.s64 = ctx.r9.s64 + 812;
	// stw r23,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r23.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r20.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r16,r8,-7036
	ctx.r16.s64 = ctx.r8.s64 + -7036;
	// stw r21,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r21.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r22.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r16,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r16.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r19,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r18,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r18.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6550;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r25.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r24.u32);
	// addi r9,r9,788
	ctx.r9.s64 = ctx.r9.s64 + 788;
	// stw r23,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r23.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r20.u32);
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// addi r15,r8,-1344
	ctx.r15.s64 = ctx.r8.s64 + -1344;
	// stw r21,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r21.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r22,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r22.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r15,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r19,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r18,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r18.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r21,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r9,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r9.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,612
	ctx.r3.s64 = ctx.r31.s64 + 612;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E65D4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,764
	ctx.r9.s64 = ctx.r9.s64 + 764;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r7,r21
	ctx.r7.u64 = ctx.r21.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r30,r19
	ctx.r30.u64 = ctx.r19.u64;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// stw r9,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r9.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r25,700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 700, ctx.r25.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r24,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r24.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r23.u32);
	// addi r3,r31,752
	ctx.r3.s64 = ctx.r31.s64 + 752;
	// stw r22,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r21,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r20,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r20.u32);
	// stw r19,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r19.u32);
	// stw r22,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r22.u32);
	// stw r18,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r18.u32);
	// stw r21,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r21.u32);
	// stw r9,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r9.u32);
	// stw r8,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r8.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6650;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r24.u32);
	// addi r9,r9,740
	ctx.r9.s64 = ctx.r9.s64 + 740;
	// stw r23,852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 852, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r22.u32);
	// stw r9,848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 848, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r20,860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 860, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r22,864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 864, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 872, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,884(r31)
	PPC_STORE_U32(ctx.r31.u32 + 884, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,888(r31)
	PPC_STORE_U32(ctx.r31.u32 + 888, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,892
	ctx.r3.s64 = ctx.r31.s64 + 892;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E66CC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 980, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r24.u32);
	// addi r9,r9,716
	ctx.r9.s64 = ctx.r9.s64 + 716;
	// stw r23,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r17,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r17.u32);
	// stw r9,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r20,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r20.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r19.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r22,1012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1012, ctx.r22.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r18,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r18.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stw r21,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r21.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r9,1024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1024, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1032
	ctx.r3.s64 = ctx.r31.s64 + 1032;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,1028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1028, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6748;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1120, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1124, ctx.r24.u32);
	// addi r9,r9,692
	ctx.r9.s64 = ctx.r9.s64 + 692;
	// stw r23,1132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1132, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1140, ctx.r20.u32);
	// stw r9,1128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1128, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,1144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1144, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1148, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r21.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r9,1164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1164, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1168, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1172
	ctx.r3.s64 = ctx.r31.s64 + 1172;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E67C4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1264, ctx.r24.u32);
	// addi r9,r9,668
	ctx.r9.s64 = ctx.r9.s64 + 668;
	// stw r23,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r20.u32);
	// stw r9,1268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1268, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,1284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1284, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,1276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1276, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,1292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1292, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,1304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1304, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1308, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1312
	ctx.r3.s64 = ctx.r31.s64 + 1312;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6840;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1400, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1404, ctx.r24.u32);
	// addi r11,r9,644
	ctx.r11.s64 = ctx.r9.s64 + 644;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r8,r21
	ctx.r8.u64 = ctx.r21.u64;
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// mr r7,r20
	ctx.r7.u64 = ctx.r20.u64;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// mr r27,r21
	ctx.r27.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1452
	ctx.r3.s64 = ctx.r31.s64 + 1452;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r11.u32);
	// stw r23,1412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1412, ctx.r23.u32);
	// stw r21,1416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1416, ctx.r21.u32);
	// stw r20,1420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1420, ctx.r20.u32);
	// stw r17,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r17.u32);
	// stw r19,1428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1428, ctx.r19.u32);
	// stw r22,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r22.u32);
	// stw r18,1436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1436, ctx.r18.u32);
	// stw r21,1440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1440, ctx.r21.u32);
	// stw r26,1444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1444, ctx.r26.u32);
	// stw r10,1448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1448, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E68B4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1544, ctx.r24.u32);
	// addi r9,r9,620
	ctx.r9.s64 = ctx.r9.s64 + 620;
	// stw r23,1552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1552, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,1556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1556, ctx.r22.u32);
	// stw r9,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r20,1560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1560, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1564, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1580, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,1584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1584, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1588, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1592
	ctx.r3.s64 = ctx.r31.s64 + 1592;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6930;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1680, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r24.u32);
	// addi r9,r9,596
	ctx.r9.s64 = ctx.r9.s64 + 596;
	// stw r23,1692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1692, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r17,1696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1696, ctx.r17.u32);
	// stw r9,1688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1688, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r20,1700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1700, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1712, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1716, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,1720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1720, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,1724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1724, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,1728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1728, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,1732
	ctx.r3.s64 = ctx.r31.s64 + 1732;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E69AC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1820, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,572
	ctx.r9.s64 = ctx.r9.s64 + 572;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// stw r9,1828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1828, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r24,1824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1824, ctx.r24.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r23,1832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1832, ctx.r23.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r16,1836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1836, ctx.r16.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r20,1840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1840, ctx.r20.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r17,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r17.u32);
	// addi r3,r31,1872
	ctx.r3.s64 = ctx.r31.s64 + 1872;
	// stw r19,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r19.u32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r22,1852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1852, ctx.r22.u32);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r18,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r18.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r21,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r21.u32);
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// stw r8,1864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1864, ctx.r8.u32);
	// stw r11,1868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1868, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6A28;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,1960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1960, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,1964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1964, ctx.r24.u32);
	// addi r9,r9,548
	ctx.r9.s64 = ctx.r9.s64 + 548;
	// stw r23,1972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1972, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,1980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1980, ctx.r20.u32);
	// stw r9,1968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1968, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r17
	ctx.r11.u64 = ctx.r17.u64;
	// stw r15,1976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1976, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,1984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1984, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,1988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1988, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,1992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1992, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,1996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1996, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2000, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,2004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2004, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2008, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2012
	ctx.r3.s64 = ctx.r31.s64 + 2012;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6AA4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2100, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2104, ctx.r24.u32);
	// addi r9,r9,524
	ctx.r9.s64 = ctx.r9.s64 + 524;
	// stw r21,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r23,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r23.u32);
	// stw r9,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r20.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r16,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r16.u32);
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r19,2128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2128, ctx.r19.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// stw r22,2132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2132, ctx.r22.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2152
	ctx.r3.s64 = ctx.r31.s64 + 2152;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r18,2136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2136, ctx.r18.u32);
	// stw r21,2140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2140, ctx.r21.u32);
	// stw r8,2144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2144, ctx.r8.u32);
	// stw r9,2148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2148, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6B20;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2240, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2244, ctx.r24.u32);
	// addi r9,r9,500
	ctx.r9.s64 = ctx.r9.s64 + 500;
	// stw r23,2252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2252, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r22,2256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2256, ctx.r22.u32);
	// stw r9,2248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2248, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r20,2260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2260, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2272, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2276, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2280, ctx.r21.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,2284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2284, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2288, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2292
	ctx.r3.s64 = ctx.r31.s64 + 2292;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6B9C;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2380, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2384, ctx.r24.u32);
	// addi r9,r9,476
	ctx.r9.s64 = ctx.r9.s64 + 476;
	// stw r23,2392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2392, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,2400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2400, ctx.r20.u32);
	// stw r9,2388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2388, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r16,2404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2404, ctx.r16.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,2396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2396, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,2424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2424, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2428, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2432
	ctx.r3.s64 = ctx.r31.s64 + 2432;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6C18;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2520, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r7,r16
	ctx.r7.u64 = ctx.r16.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// addi r9,r9,452
	ctx.r9.s64 = ctx.r9.s64 + 452;
	// mr r8,r23
	ctx.r8.u64 = ctx.r23.u64;
	// mr r6,r20
	ctx.r6.u64 = ctx.r20.u64;
	// mr r30,r16
	ctx.r30.u64 = ctx.r16.u64;
	// mr r29,r19
	ctx.r29.u64 = ctx.r19.u64;
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// mr r27,r18
	ctx.r27.u64 = ctx.r18.u64;
	// mr r26,r21
	ctx.r26.u64 = ctx.r21.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r24,2524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2524, ctx.r24.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,2528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2528, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,2532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2532, ctx.r23.u32);
	// addi r3,r31,2572
	ctx.r3.s64 = ctx.r31.s64 + 2572;
	// stw r16,2536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2536, ctx.r16.u32);
	// stw r20,2540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2540, ctx.r20.u32);
	// stw r16,2544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2544, ctx.r16.u32);
	// stw r19,2548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2548, ctx.r19.u32);
	// stw r22,2552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2552, ctx.r22.u32);
	// stw r18,2556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2556, ctx.r18.u32);
	// stw r21,2560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2560, ctx.r21.u32);
	// stw r11,2564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2564, ctx.r11.u32);
	// stw r10,2568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2568, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6C94;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2660, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2664, ctx.r24.u32);
	// addi r9,r9,428
	ctx.r9.s64 = ctx.r9.s64 + 428;
	// stw r23,2672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2672, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r15,2676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2676, ctx.r15.u32);
	// stw r9,2668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2668, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r16
	ctx.r11.u64 = ctx.r16.u64;
	// stw r20,2680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2680, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r16,2684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2684, ctx.r16.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2688, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2692, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2700, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,2704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2704, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2708, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2712
	ctx.r3.s64 = ctx.r31.s64 + 2712;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6D10;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,2804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2804, ctx.r24.u32);
	// addi r9,r9,404
	ctx.r9.s64 = ctx.r9.s64 + 404;
	// stw r23,2812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2812, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r21,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r21.u32);
	// stw r9,2808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2808, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r20,2820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2820, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,2824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2824, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,2828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2828, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,2832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2832, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,2836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2836, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2840, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,2844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2844, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,2848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2848, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,2852
	ctx.r3.s64 = ctx.r31.s64 + 2852;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6D8C;
	sub_82A0FBE0(ctx, base);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r9,r9,380
	ctx.r9.s64 = ctx.r9.s64 + 380;
	// stw r25,2940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2940, ctx.r25.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r24,2944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2944, ctx.r24.u32);
	// stw r9,2948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2948, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r23,2952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2952, ctx.r23.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r22,2956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2956, ctx.r22.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r20,2960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2960, ctx.r20.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r15,2964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2964, ctx.r15.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r19,2968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2968, ctx.r19.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r22,2972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2972, ctx.r22.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r18,2976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2976, ctx.r18.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r21,2980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2980, ctx.r21.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,2984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2984, ctx.r9.u32);
	// addi r3,r31,2992
	ctx.r3.s64 = ctx.r31.s64 + 2992;
	// stw r11,2988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2988, ctx.r11.u32);
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6E08;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3080, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3084, ctx.r24.u32);
	// addi r9,r9,356
	ctx.r9.s64 = ctx.r9.s64 + 356;
	// stw r23,3092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3092, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r20,3100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3100, ctx.r20.u32);
	// stw r9,3088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3088, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r15,3104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3104, ctx.r15.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r17,3096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3096, ctx.r17.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r22,3112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3112, ctx.r22.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r19,3108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3108, ctx.r19.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,3116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3116, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,3120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3120, ctx.r21.u32);
	// mr r10,r17
	ctx.r10.u64 = ctx.r17.u64;
	// stw r9,3124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3124, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,3128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3128, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3132
	ctx.r3.s64 = ctx.r31.s64 + 3132;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6E84;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3220, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3224, ctx.r24.u32);
	// addi r9,r9,332
	ctx.r9.s64 = ctx.r9.s64 + 332;
	// stw r23,3232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3232, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r9,3228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3228, ctx.r9.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r8,r15
	ctx.r8.u64 = ctx.r15.u64;
	// mr r7,r19
	ctx.r7.u64 = ctx.r19.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// mr r29,r21
	ctx.r29.u64 = ctx.r21.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3272
	ctx.r3.s64 = ctx.r31.s64 + 3272;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r16,3236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3236, ctx.r16.u32);
	// stw r20,3240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3240, ctx.r20.u32);
	// stw r15,3244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3244, ctx.r15.u32);
	// stw r19,3248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3248, ctx.r19.u32);
	// stw r22,3252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3252, ctx.r22.u32);
	// stw r18,3256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3256, ctx.r18.u32);
	// stw r21,3260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3260, ctx.r21.u32);
	// stw r28,3264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3264, ctx.r28.u32);
	// stw r11,3268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3268, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6F00;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r25,3360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3360, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r24,3364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3364, ctx.r24.u32);
	// addi r9,r9,308
	ctx.r9.s64 = ctx.r9.s64 + 308;
	// stw r23,3372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3372, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r15,3376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3376, ctx.r15.u32);
	// stw r9,3368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3368, ctx.r9.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r20,3380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3380, ctx.r20.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r15,3384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3384, ctx.r15.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,3388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3388, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,3392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3392, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r18,3396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3396, ctx.r18.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,3400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3400, ctx.r21.u32);
	// mr r10,r15
	ctx.r10.u64 = ctx.r15.u64;
	// stw r9,3404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3404, ctx.r9.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r11,3408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3408, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,3412
	ctx.r3.s64 = ctx.r31.s64 + 3412;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6F7C;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a0fb84
	__restgprlr_15(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E6F84"))) PPC_WEAK_FUNC(sub_831E6F84);
PPC_FUNC_IMPL(__imp__sub_831E6F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E6F88"))) PPC_WEAK_FUNC(sub_831E6F88);
PPC_FUNC_IMPL(__imp__sub_831E6F88) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb40
	ctx.lr = 0x831E6F90;
	__savegprlr_18(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r31,r11,29656
	ctx.r31.s64 = ctx.r11.s64 + 29656;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,76
	ctx.r3.s64 = ctx.r31.s64 + 76;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E6FAC;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r26,r8,-5524
	ctx.r26.s64 = ctx.r8.s64 + -5524;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// addi r23,r7,-5436
	ctx.r23.s64 = ctx.r7.s64 + -5436;
	// stw r26,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r26.u32);
	// addi r24,r8,-7032
	ctx.r24.s64 = ctx.r8.s64 + -7032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// stw r23,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r23.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r24,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r24.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r24,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r24.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// addi r28,r11,120
	ctx.r28.s64 = ctx.r11.s64 + 120;
	// addi r22,r8,-5456
	ctx.r22.s64 = ctx.r8.s64 + -5456;
	// addi r9,r9,956
	ctx.r9.s64 = ctx.r9.s64 + 956;
	// stw r28,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r28.u32);
	// addi r21,r7,-5476
	ctx.r21.s64 = ctx.r7.s64 + -5476;
	// stw r22,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r22.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r21,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r21.u32);
	// addi r25,r6,-7056
	ctx.r25.s64 = ctx.r6.s64 + -7056;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r25.u32);
	// addi r27,r10,56
	ctx.r27.s64 = ctx.r10.s64 + 56;
	// stw r25,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r25.u32);
	// addi r20,r8,-5492
	ctx.r20.s64 = ctx.r8.s64 + -5492;
	// stw r25,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r25.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r27,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r27.u32);
	// addi r18,r7,236
	ctx.r18.s64 = ctx.r7.s64 + 236;
	// stw r20,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r20.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r18,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r18.u32);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r25,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r25.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// addi r19,r8,-5508
	ctx.r19.s64 = ctx.r8.s64 + -5508;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r19,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r19.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 208, ctx.r9.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r11,212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,216
	ctx.r3.s64 = ctx.r31.s64 + 216;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E70B0;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r9,r9,932
	ctx.r9.s64 = ctx.r9.s64 + 932;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// addi r7,r7,-6196
	ctx.r7.s64 = ctx.r7.s64 + -6196;
	// mr r6,r23
	ctx.r6.u64 = ctx.r23.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r7,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r7.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r27,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r27.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r26,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r26.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r23,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r23.u32);
	// addi r3,r31,356
	ctx.r3.s64 = ctx.r31.s64 + 356;
	// stw r25,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r21,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r21.u32);
	// mr r8,r20
	ctx.r8.u64 = ctx.r20.u64;
	// stw r25,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r25.u32);
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
	// stw r25,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r25.u32);
	// mr r6,r19
	ctx.r6.u64 = ctx.r19.u64;
	// stw r22,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r22.u32);
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// stw r20,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r20.u32);
	// mr r29,r18
	ctx.r29.u64 = ctx.r18.u64;
	// stw r24,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r24.u32);
	// stw r19,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r19.u32);
	// stw r25,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r25.u32);
	// stw r18,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r18.u32);
	// stw r25,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r25.u32);
	// stw r10,348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 348, ctx.r10.u32);
	// stw r9,352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 352, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E715C;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r28,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r28.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r27,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r27.u32);
	// addi r9,r9,908
	ctx.r9.s64 = ctx.r9.s64 + 908;
	// stw r26,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r26.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r25,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r25.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r23,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r23.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r22,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r22.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r25,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r25.u32);
	// mr r9,r23
	ctx.r9.u64 = ctx.r23.u64;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r21,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r21.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r25,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r25.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
	// stw r20,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r20.u32);
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
	// stw r24,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r24.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r25,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r25.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r19,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r19.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r18,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r18.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r25,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r25.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,488(r31)
	PPC_STORE_U32(ctx.r31.u32 + 488, ctx.r9.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r11,492(r31)
	PPC_STORE_U32(ctx.r31.u32 + 492, ctx.r11.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,496
	ctx.r3.s64 = ctx.r31.s64 + 496;
	// mr r10,r19
	ctx.r10.u64 = ctx.r19.u64;
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E720C;
	sub_82A0FBE0(ctx, base);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r28.u32);
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r11,r9,884
	ctx.r11.s64 = ctx.r9.s64 + 884;
	// stw r27,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r27.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r26,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r26.u32);
	// stw r11,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r11.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r9,r8,-1344
	ctx.r9.s64 = ctx.r8.s64 + -1344;
	// stw r25,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r25.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r23,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r9,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r9.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r22,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r22.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r25,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r25.u32);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// stw r21,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r25,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r25.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r20,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r20.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r24,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r25,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r25.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r19,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r19.u32);
	// mr r9,r22
	ctx.r9.u64 = ctx.r22.u64;
	// stw r18,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r18.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r25,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r25.u32);
	// li r5,64
	ctx.r5.s64 = 64;
	// stw r11,628(r31)
	PPC_STORE_U32(ctx.r31.u32 + 628, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,632(r31)
	PPC_STORE_U32(ctx.r31.u32 + 632, ctx.r10.u32);
	// addi r3,r31,636
	ctx.r3.s64 = ctx.r31.s64 + 636;
	// mr r9,r19
	ctx.r9.u64 = ctx.r19.u64;
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E72BC;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a0fb90
	__restgprlr_18(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E72C4"))) PPC_WEAK_FUNC(sub_831E72C4);
PPC_FUNC_IMPL(__imp__sub_831E72C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E72C8"))) PPC_WEAK_FUNC(sub_831E72C8);
PPC_FUNC_IMPL(__imp__sub_831E72C8) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x831E72D0;
	__savegprlr_22(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,88
	ctx.r5.s64 = 88;
	// addi r31,r11,30504
	ctx.r31.s64 = ctx.r11.s64 + 30504;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,52
	ctx.r3.s64 = ctx.r31.s64 + 52;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E72EC;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r27,r8,-5708
	ctx.r27.s64 = ctx.r8.s64 + -5708;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// addi r25,r7,-5524
	ctx.r25.s64 = ctx.r7.s64 + -5524;
	// stw r27,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r27.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// addi r30,r11,-1760
	ctx.r30.s64 = ctx.r11.s64 + -1760;
	// stw r25,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r25.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// addi r9,r9,1544
	ctx.r9.s64 = ctx.r9.s64 + 1544;
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r26,r8,-7032
	ctx.r26.s64 = ctx.r8.s64 + -7032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r23,r7,-1260
	ctx.r23.s64 = ctx.r7.s64 + -1260;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r26,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r26.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r26,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r26.u32);
	// addi r29,r10,-5668
	ctx.r29.s64 = ctx.r10.s64 + -5668;
	// stw r26,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r26.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r23,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r23.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r29,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r29.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r26,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r26.u32);
	// addi r24,r8,-5536
	ctx.r24.s64 = ctx.r8.s64 + -5536;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r24,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r9.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// stw r11,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r11.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E73A0;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r29,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r29.u32);
	// addi r22,r8,-6196
	ctx.r22.s64 = ctx.r8.s64 + -6196;
	// stw r27,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r27.u32);
	// addi r9,r9,1524
	ctx.r9.s64 = ctx.r9.s64 + 1524;
	// stw r25,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r25.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r22,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r22.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r26.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r24,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r24.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r26,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r23,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r23.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r26,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r26.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// li r5,88
	ctx.r5.s64 = 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,332
	ctx.r3.s64 = ctx.r31.s64 + 332;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// stw r10,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7424;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r29.u32);
	// addi r9,r9,1504
	ctx.r9.s64 = ctx.r9.s64 + 1504;
	// stw r27,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r25,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r25.u32);
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r26.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r24,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r24.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r26,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r23,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r26,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r26.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r11.u32);
	// addi r3,r31,472
	ctx.r3.s64 = ctx.r31.s64 + 472;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E74A4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r30.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r29,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r29.u32);
	// addi r9,r9,1484
	ctx.r9.s64 = ctx.r9.s64 + 1484;
	// stw r27,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r25,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r25.u32);
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r26.u32);
	// addi r10,r8,-1344
	ctx.r10.s64 = ctx.r8.s64 + -1344;
	// stw r24,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r24.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r26,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r26.u32);
	// mr r11,r26
	ctx.r11.u64 = ctx.r26.u64;
	// stw r10,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r10.u32);
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// stw r23,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r23.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r26,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r26.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r11.u32);
	// addi r3,r31,612
	ctx.r3.s64 = ctx.r31.s64 + 612;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7524;
	sub_82A0FBE0(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r11,700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 700, ctx.r11.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r28,r26
	ctx.r28.u64 = ctx.r26.u64;
	// addi r9,r9,1464
	ctx.r9.s64 = ctx.r9.s64 + 1464;
	// addi r7,r7,-7056
	ctx.r7.s64 = ctx.r7.s64 + -7056;
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// mr r29,r24
	ctx.r29.u64 = ctx.r24.u64;
	// mr r27,r23
	ctx.r27.u64 = ctx.r23.u64;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r10.u32);
	// li r5,88
	ctx.r5.s64 = 88;
	// stw r9,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r8,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r8.u32);
	// addi r3,r31,752
	ctx.r3.s64 = ctx.r31.s64 + 752;
	// stw r7,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r7.u32);
	// stw r6,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r6.u32);
	// stw r22,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r22.u32);
	// stw r24,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r24.u32);
	// stw r26,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r26.u32);
	// stw r23,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r23.u32);
	// stw r26,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r26.u32);
	// stw r25,744(r31)
	PPC_STORE_U32(ctx.r31.u32 + 744, ctx.r25.u32);
	// stw r11,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E75A0;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E75A8"))) PPC_WEAK_FUNC(sub_831E75A8);
PPC_FUNC_IMPL(__imp__sub_831E75A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,56
	ctx.r5.s64 = 56;
	// addi r11,r11,30360
	ctx.r11.s64 = ctx.r11.s64 + 30360;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,84
	ctx.r3.s64 = ctx.r11.s64 + 84;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E75C0"))) PPC_WEAK_FUNC(sub_831E75C0);
PPC_FUNC_IMPL(__imp__sub_831E75C0) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb4c
	ctx.lr = 0x831E75C8;
	__savegprlr_21(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,96
	ctx.r5.s64 = 96;
	// addi r31,r11,32048
	ctx.r31.s64 = ctx.r11.s64 + 32048;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E75E4;
	sub_82A0FBE0(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// addi r28,r9,-7032
	ctx.r28.s64 = ctx.r9.s64 + -7032;
	// addi r30,r11,1776
	ctx.r30.s64 = ctx.r11.s64 + 1776;
	// addi r29,r10,-5668
	ctx.r29.s64 = ctx.r10.s64 + -5668;
	// stw r28,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r28.u32);
	// addi r27,r8,-5708
	ctx.r27.s64 = ctx.r8.s64 + -5708;
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r29,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r29.u32);
	// addi r25,r7,-7056
	ctx.r25.s64 = ctx.r7.s64 + -7056;
	// stw r27,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r27.u32);
	// addi r24,r6,-5536
	ctx.r24.s64 = ctx.r6.s64 + -5536;
	// stw r28,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r28.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r25,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r25.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r24,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r24.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r9,r9,2348
	ctx.r9.s64 = ctx.r9.s64 + 2348;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// addi r26,r8,-5524
	ctx.r26.s64 = ctx.r8.s64 + -5524;
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r26,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r26.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r10.u32);
	// addi r3,r31,184
	ctx.r3.s64 = ctx.r31.s64 + 184;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7688;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r30,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r30.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r29,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r29.u32);
	// addi r23,r8,-6196
	ctx.r23.s64 = ctx.r8.s64 + -6196;
	// stw r27,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r26,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r26.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r23,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r23.u32);
	// addi r9,r9,2324
	ctx.r9.s64 = ctx.r9.s64 + 2324;
	// stw r25,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r24,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r24.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r28,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r28.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r10.u32);
	// addi r3,r31,324
	ctx.r3.s64 = ctx.r31.s64 + 324;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E76FC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// addi r9,r9,2300
	ctx.r9.s64 = ctx.r9.s64 + 2300;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// addi r22,r8,-7036
	ctx.r22.s64 = ctx.r8.s64 + -7036;
	// stw r30,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r30.u32);
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
	// stw r29,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r29.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r27,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r27.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r26,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r26.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r25,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r24,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r24.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r22,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r22.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r9,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r9.u32);
	// addi r3,r31,464
	ctx.r3.s64 = ctx.r31.s64 + 464;
	// stw r28,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r28.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r10,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r10.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7770;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r30,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r30.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r29,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r29.u32);
	// addi r21,r8,-1344
	ctx.r21.s64 = ctx.r8.s64 + -1344;
	// stw r27,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r27.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r26,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r26.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r21,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r21.u32);
	// addi r9,r9,2276
	ctx.r9.s64 = ctx.r9.s64 + 2276;
	// stw r25,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r24,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r24.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
	// stw r28,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r28.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r10.u32);
	// addi r3,r31,604
	ctx.r3.s64 = ctx.r31.s64 + 604;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E77E4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 700, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 704, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 712, ctx.r27.u32);
	// addi r9,r9,2252
	ctx.r9.s64 = ctx.r9.s64 + 2252;
	// stw r25,716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 716, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r28,724(r31)
	PPC_STORE_U32(ctx.r31.u32 + 724, ctx.r28.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r9,708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 708, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r26,720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 720, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,728(r31)
	PPC_STORE_U32(ctx.r31.u32 + 728, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,732(r31)
	PPC_STORE_U32(ctx.r31.u32 + 732, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,736(r31)
	PPC_STORE_U32(ctx.r31.u32 + 736, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,740(r31)
	PPC_STORE_U32(ctx.r31.u32 + 740, ctx.r10.u32);
	// addi r3,r31,744
	ctx.r3.s64 = ctx.r31.s64 + 744;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7850;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 840, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 844, ctx.r29.u32);
	// addi r9,r9,2228
	ctx.r9.s64 = ctx.r9.s64 + 2228;
	// stw r27,852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 852, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r28,856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 856, ctx.r28.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r9,848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 848, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r26,860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 860, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r28,864(r31)
	PPC_STORE_U32(ctx.r31.u32 + 864, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,868(r31)
	PPC_STORE_U32(ctx.r31.u32 + 868, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,872(r31)
	PPC_STORE_U32(ctx.r31.u32 + 872, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,876(r31)
	PPC_STORE_U32(ctx.r31.u32 + 876, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,880(r31)
	PPC_STORE_U32(ctx.r31.u32 + 880, ctx.r10.u32);
	// addi r3,r31,884
	ctx.r3.s64 = ctx.r31.s64 + 884;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E78BC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 980, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 984, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 992, ctx.r27.u32);
	// addi r9,r9,2204
	ctx.r9.s64 = ctx.r9.s64 + 2204;
	// stw r23,996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 996, ctx.r23.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,1000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1000, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r9,988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 988, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r28,1004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1004, ctx.r28.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1008, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1012, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1016, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1020, ctx.r10.u32);
	// addi r3,r31,1024
	ctx.r3.s64 = ctx.r31.s64 + 1024;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7928;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,1120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1120, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,1124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1124, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,1132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1132, ctx.r27.u32);
	// addi r9,r9,2180
	ctx.r9.s64 = ctx.r9.s64 + 2180;
	// stw r22,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r22.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r28,1144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1144, ctx.r28.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,1128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1128, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r26,1140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1140, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1148, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1152, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1156, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1160, ctx.r10.u32);
	// addi r3,r31,1164
	ctx.r3.s64 = ctx.r31.s64 + 1164;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7994;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,1260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1260, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,1264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1264, ctx.r29.u32);
	// addi r9,r9,2156
	ctx.r9.s64 = ctx.r9.s64 + 2156;
	// stw r27,1272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1272, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r21,1276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1276, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,1268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1268, ctx.r9.u32);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r26,1280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1280, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r28,1284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1284, ctx.r28.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,1288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1288, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,1292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1292, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1296, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1300, ctx.r10.u32);
	// addi r3,r31,1304
	ctx.r3.s64 = ctx.r31.s64 + 1304;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7A00;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,1400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1400, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,1404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1404, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,1412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1412, ctx.r27.u32);
	// addi r9,r9,2132
	ctx.r9.s64 = ctx.r9.s64 + 2132;
	// stw r25,1416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1416, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,1420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1420, ctx.r26.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r9,1408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1408, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r23,1424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1424, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1428, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1432, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1436, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1440, ctx.r10.u32);
	// addi r3,r31,1444
	ctx.r3.s64 = ctx.r31.s64 + 1444;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7A6C;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,1540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1540, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,1544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1544, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r28,1556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1556, ctx.r28.u32);
	// addi r9,r9,2108
	ctx.r9.s64 = ctx.r9.s64 + 2108;
	// stw r27,1552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1552, ctx.r27.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r26,1560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1560, ctx.r26.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r9,1548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1548, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r23,1564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1564, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1568, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1572, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1576, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1580, ctx.r10.u32);
	// addi r3,r31,1584
	ctx.r3.s64 = ctx.r31.s64 + 1584;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7AD8;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,1680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1680, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,1684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1684, ctx.r29.u32);
	// addi r9,r9,2084
	ctx.r9.s64 = ctx.r9.s64 + 2084;
	// stw r27,1692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1692, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r23,1696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1696, ctx.r23.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r9,1688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1688, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r26,1700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1700, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r23,1704(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1704, ctx.r23.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,1708(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1708, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,1712(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1712, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1716(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1716, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1720(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1720, ctx.r10.u32);
	// addi r3,r31,1724
	ctx.r3.s64 = ctx.r31.s64 + 1724;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7B44;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,1820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1820, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,1824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1824, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,1832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1832, ctx.r27.u32);
	// addi r9,r9,2060
	ctx.r9.s64 = ctx.r9.s64 + 2060;
	// stw r22,1836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1836, ctx.r22.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,1840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1840, ctx.r26.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,1828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1828, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r23,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1848(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1848, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1852(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1852, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1856(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1856, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,1860(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1860, ctx.r10.u32);
	// addi r3,r31,1864
	ctx.r3.s64 = ctx.r31.s64 + 1864;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7BB0;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,1960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1960, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,1964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1964, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,1972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1972, ctx.r27.u32);
	// addi r9,r9,2036
	ctx.r9.s64 = ctx.r9.s64 + 2036;
	// stw r21,1976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1976, ctx.r21.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,1980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1980, ctx.r26.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,1968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1968, ctx.r9.u32);
	// mr r11,r23
	ctx.r11.u64 = ctx.r23.u64;
	// stw r23,1984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1984, ctx.r23.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,1988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1988, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,1992(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1992, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,1996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1996, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2000(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2000, ctx.r10.u32);
	// addi r3,r31,2004
	ctx.r3.s64 = ctx.r31.s64 + 2004;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7C1C;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,2100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2100, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,2104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2104, ctx.r29.u32);
	// addi r9,r9,2012
	ctx.r9.s64 = ctx.r9.s64 + 2012;
	// stw r27,2112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2112, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r25,2116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2116, ctx.r25.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r9,2108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2108, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r26,2120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2120, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r22,2124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2124, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,2128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2128, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,2132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2132, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2136, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2140, ctx.r10.u32);
	// addi r3,r31,2144
	ctx.r3.s64 = ctx.r31.s64 + 2144;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7C88;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,2240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2240, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,2244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2244, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,2252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2252, ctx.r27.u32);
	// addi r9,r9,1988
	ctx.r9.s64 = ctx.r9.s64 + 1988;
	// stw r28,2256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2256, ctx.r28.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,2260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2260, ctx.r26.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r9,2248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2248, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,2264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2264, ctx.r22.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,2268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2268, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,2272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2272, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2276, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2280, ctx.r10.u32);
	// addi r3,r31,2284
	ctx.r3.s64 = ctx.r31.s64 + 2284;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7CF4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,2380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2380, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,2384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2384, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,2392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2392, ctx.r27.u32);
	// addi r9,r9,1964
	ctx.r9.s64 = ctx.r9.s64 + 1964;
	// stw r23,2396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2396, ctx.r23.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,2400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2400, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r9,2388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2388, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,2404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2404, ctx.r22.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,2408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2408, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,2412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2412, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2416, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2420, ctx.r10.u32);
	// addi r3,r31,2424
	ctx.r3.s64 = ctx.r31.s64 + 2424;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7D60;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,2520(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2520, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,2524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2524, ctx.r29.u32);
	// addi r9,r9,1940
	ctx.r9.s64 = ctx.r9.s64 + 1940;
	// stw r27,2532(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2532, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r22,2536(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2536, ctx.r22.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,2528(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2528, ctx.r9.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r26,2540(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2540, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r22,2544(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2544, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,2548(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2548, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,2552(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2552, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2556(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2556, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2560, ctx.r10.u32);
	// addi r3,r31,2564
	ctx.r3.s64 = ctx.r31.s64 + 2564;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7DCC;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,2660(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2660, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,2664(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2664, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,2672(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2672, ctx.r27.u32);
	// addi r9,r9,1916
	ctx.r9.s64 = ctx.r9.s64 + 1916;
	// stw r21,2676(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2676, ctx.r21.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,2680(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2680, ctx.r26.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r9,2668(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2668, ctx.r9.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,2688(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2688, ctx.r24.u32);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r22,2684(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2684, ctx.r22.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,2692(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2692, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2696(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2696, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2700(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2700, ctx.r10.u32);
	// addi r3,r31,2704
	ctx.r3.s64 = ctx.r31.s64 + 2704;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7E38;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,2800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2800, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,2804(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2804, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,2812(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2812, ctx.r27.u32);
	// addi r9,r9,1892
	ctx.r9.s64 = ctx.r9.s64 + 1892;
	// stw r25,2816(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2816, ctx.r25.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,2820(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2820, ctx.r26.u32);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// stw r9,2808(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2808, ctx.r9.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r21,2824(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2824, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,2828(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2828, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,2832(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2832, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2836(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2836, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2840(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2840, ctx.r10.u32);
	// addi r3,r31,2844
	ctx.r3.s64 = ctx.r31.s64 + 2844;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7EA4;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,2940(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2940, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,2944(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2944, ctx.r29.u32);
	// addi r9,r9,1868
	ctx.r9.s64 = ctx.r9.s64 + 1868;
	// stw r27,2952(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2952, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r28,2956(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2956, ctx.r28.u32);
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// stw r9,2948(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2948, ctx.r9.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r26,2960(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2960, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,2964(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2964, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,2968(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2968, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,2972(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2972, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,2976(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2976, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,2980(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2980, ctx.r10.u32);
	// addi r3,r31,2984
	ctx.r3.s64 = ctx.r31.s64 + 2984;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7F10;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,3080(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3080, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,3084(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3084, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,3092(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3092, ctx.r27.u32);
	// addi r9,r9,1844
	ctx.r9.s64 = ctx.r9.s64 + 1844;
	// stw r23,3096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3096, ctx.r23.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,3100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3100, ctx.r26.u32);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// stw r9,3088(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3088, ctx.r9.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r21,3104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3104, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,3108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3108, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,3112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3112, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,3116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3116, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,3120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3120, ctx.r10.u32);
	// addi r3,r31,3124
	ctx.r3.s64 = ctx.r31.s64 + 3124;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7F7C;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r30,3220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3220, ctx.r30.u32);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r29,3224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3224, ctx.r29.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r27,3232(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3232, ctx.r27.u32);
	// addi r9,r9,1820
	ctx.r9.s64 = ctx.r9.s64 + 1820;
	// stw r22,3236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3236, ctx.r22.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r26,3240(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3240, ctx.r26.u32);
	// mr r10,r22
	ctx.r10.u64 = ctx.r22.u64;
	// stw r9,3228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3228, ctx.r9.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r21,3244(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3244, ctx.r21.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r24,3248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3248, ctx.r24.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r28,3252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3252, ctx.r28.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,3256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3256, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,3260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3260, ctx.r10.u32);
	// addi r3,r31,3264
	ctx.r3.s64 = ctx.r31.s64 + 3264;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E7FE8;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,3360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3360, ctx.r30.u32);
	// mr r10,r29
	ctx.r10.u64 = ctx.r29.u64;
	// stw r29,3364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3364, ctx.r29.u32);
	// addi r9,r9,1796
	ctx.r9.s64 = ctx.r9.s64 + 1796;
	// stw r21,3376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3376, ctx.r21.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r27,3372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3372, ctx.r27.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r9,3368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3368, ctx.r9.u32);
	// mr r11,r21
	ctx.r11.u64 = ctx.r21.u64;
	// stw r26,3380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3380, ctx.r26.u32);
	// mr r10,r24
	ctx.r10.u64 = ctx.r24.u64;
	// stw r21,3384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3384, ctx.r21.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r24,3388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3388, ctx.r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r28,3392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3392, ctx.r28.u32);
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,3396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3396, ctx.r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,3400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 3400, ctx.r10.u32);
	// addi r3,r31,3404
	ctx.r3.s64 = ctx.r31.s64 + 3404;
	// mr r9,r26
	ctx.r9.u64 = ctx.r26.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8054;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a0fb9c
	__restgprlr_21(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E805C"))) PPC_WEAK_FUNC(sub_831E805C);
PPC_FUNC_IMPL(__imp__sub_831E805C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8060"))) PPC_WEAK_FUNC(sub_831E8060);
PPC_FUNC_IMPL(__imp__sub_831E8060) {
	PPC_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x831E8068;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,72
	ctx.r5.s64 = 72;
	// addi r31,r11,31344
	ctx.r31.s64 = ctx.r11.s64 + 31344;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,68
	ctx.r3.s64 = ctx.r31.s64 + 68;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8084;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// lis r10,-32237
	ctx.r10.s64 = -2112684032;
	// addi r19,r8,-5524
	ctx.r19.s64 = ctx.r8.s64 + -5524;
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r19,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r19.u32);
	// lis r6,-32237
	ctx.r6.s64 = -2112684032;
	// addi r21,r10,-5716
	ctx.r21.s64 = ctx.r10.s64 + -5716;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r21,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r21.u32);
	// addi r20,r9,-7032
	ctx.r20.s64 = ctx.r9.s64 + -7032;
	// addi r17,r8,-5436
	ctx.r17.s64 = ctx.r8.s64 + -5436;
	// addi r16,r6,-5456
	ctx.r16.s64 = ctx.r6.s64 + -5456;
	// stw r20,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r20.u32);
	// addi r18,r7,-7056
	ctx.r18.s64 = ctx.r7.s64 + -7056;
	// stw r17,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r17.u32);
	// addi r22,r11,1776
	ctx.r22.s64 = ctx.r11.s64 + 1776;
	// stw r16,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r16.u32);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r18,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r18.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r22,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r22.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r18,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r18.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r18,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r18.u32);
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// stw r20,188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 188, ctx.r20.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// stw r18,196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 196, ctx.r18.u32);
	// addi r15,r8,-5476
	ctx.r15.s64 = ctx.r8.s64 + -5476;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r15,176(r31)
	PPC_STORE_U32(ctx.r31.u32 + 176, ctx.r15.u32);
	// addi r9,r9,2444
	ctx.r9.s64 = ctx.r9.s64 + 2444;
	// addi r10,r7,-5508
	ctx.r10.s64 = ctx.r7.s64 + -5508;
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r9,148(r31)
	PPC_STORE_U32(ctx.r31.u32 + 148, ctx.r9.u32);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r10,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r10.u32);
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// addi r14,r8,-5492
	ctx.r14.s64 = ctx.r8.s64 + -5492;
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r14,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r14.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r11,200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 200, ctx.r11.u32);
	// mr r9,r18
	ctx.r9.u64 = ctx.r18.u64;
	// stw r10,204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 204, ctx.r10.u32);
	// li r5,72
	ctx.r5.s64 = 72;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// mr r9,r14
	ctx.r9.u64 = ctx.r14.u64;
	// mr r9,r18
	ctx.r9.u64 = ctx.r18.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8170;
	sub_82A0FBE0(ctx, base);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// lwz r5,80(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// mr r30,r18
	ctx.r30.u64 = ctx.r18.u64;
	// mr r28,r18
	ctx.r28.u64 = ctx.r18.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// addi r9,r9,2420
	ctx.r9.s64 = ctx.r9.s64 + 2420;
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// addi r7,r7,-6196
	ctx.r7.s64 = ctx.r7.s64 + -6196;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r29,r16
	ctx.r29.u64 = ctx.r16.u64;
	// mr r27,r15
	ctx.r27.u64 = ctx.r15.u64;
	// mr r26,r18
	ctx.r26.u64 = ctx.r18.u64;
	// mr r25,r14
	ctx.r25.u64 = ctx.r14.u64;
	// mr r24,r20
	ctx.r24.u64 = ctx.r20.u64;
	// stw r9,288(r31)
	PPC_STORE_U32(ctx.r31.u32 + 288, ctx.r9.u32);
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r5,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r22,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r22.u32);
	// li r5,72
	ctx.r5.s64 = 72;
	// stw r21,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r21.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r19,292(r31)
	PPC_STORE_U32(ctx.r31.u32 + 292, ctx.r19.u32);
	// addi r3,r31,348
	ctx.r3.s64 = ctx.r31.s64 + 348;
	// stw r7,296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 296, ctx.r7.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r17,300(r31)
	PPC_STORE_U32(ctx.r31.u32 + 300, ctx.r17.u32);
	// stw r18,304(r31)
	PPC_STORE_U32(ctx.r31.u32 + 304, ctx.r18.u32);
	// stw r16,308(r31)
	PPC_STORE_U32(ctx.r31.u32 + 308, ctx.r16.u32);
	// stw r18,312(r31)
	PPC_STORE_U32(ctx.r31.u32 + 312, ctx.r18.u32);
	// stw r15,316(r31)
	PPC_STORE_U32(ctx.r31.u32 + 316, ctx.r15.u32);
	// stw r18,320(r31)
	PPC_STORE_U32(ctx.r31.u32 + 320, ctx.r18.u32);
	// stw r14,324(r31)
	PPC_STORE_U32(ctx.r31.u32 + 324, ctx.r14.u32);
	// stw r20,328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 328, ctx.r20.u32);
	// stw r23,332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 332, ctx.r23.u32);
	// stw r18,336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 336, ctx.r18.u32);
	// stw r10,340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 340, ctx.r10.u32);
	// stw r9,344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 344, ctx.r9.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8218;
	sub_82A0FBE0(ctx, base);
	// lis r8,-32237
	ctx.r8.s64 = -2112684032;
	// stw r22,420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 420, ctx.r22.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// stw r21,424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 424, ctx.r21.u32);
	// addi r10,r8,-7036
	ctx.r10.s64 = ctx.r8.s64 + -7036;
	// stw r19,432(r31)
	PPC_STORE_U32(ctx.r31.u32 + 432, ctx.r19.u32);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r17,440(r31)
	PPC_STORE_U32(ctx.r31.u32 + 440, ctx.r17.u32);
	// stw r10,436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 436, ctx.r10.u32);
	// mr r10,r16
	ctx.r10.u64 = ctx.r16.u64;
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// stw r18,444(r31)
	PPC_STORE_U32(ctx.r31.u32 + 444, ctx.r18.u32);
	// mr r10,r18
	ctx.r10.u64 = ctx.r18.u64;
	// stw r16,448(r31)
	PPC_STORE_U32(ctx.r31.u32 + 448, ctx.r16.u32);
	// addi r9,r9,2396
	ctx.r9.s64 = ctx.r9.s64 + 2396;
	// stw r18,452(r31)
	PPC_STORE_U32(ctx.r31.u32 + 452, ctx.r18.u32);
	// rotlwi r10,r23,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r23.u32, 0);
	// stw r15,456(r31)
	PPC_STORE_U32(ctx.r31.u32 + 456, ctx.r15.u32);
	// mr r11,r19
	ctx.r11.u64 = ctx.r19.u64;
	// stw r9,428(r31)
	PPC_STORE_U32(ctx.r31.u32 + 428, ctx.r9.u32);
	// mr r11,r18
	ctx.r11.u64 = ctx.r18.u64;
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r11,r15
	ctx.r11.u64 = ctx.r15.u64;
	// stw r10,472(r31)
	PPC_STORE_U32(ctx.r31.u32 + 472, ctx.r10.u32);
	// mr r11,r20
	ctx.r11.u64 = ctx.r20.u64;
	// stw r18,460(r31)
	PPC_STORE_U32(ctx.r31.u32 + 460, ctx.r18.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r14,464(r31)
	PPC_STORE_U32(ctx.r31.u32 + 464, ctx.r14.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r20,468(r31)
	PPC_STORE_U32(ctx.r31.u32 + 468, ctx.r20.u32);
	// mr r9,r17
	ctx.r9.u64 = ctx.r17.u64;
	// stw r18,476(r31)
	PPC_STORE_U32(ctx.r31.u32 + 476, ctx.r18.u32);
	// mr r9,r18
	ctx.r9.u64 = ctx.r18.u64;
	// stw r11,480(r31)
	PPC_STORE_U32(ctx.r31.u32 + 480, ctx.r11.u32);
	// li r5,72
	ctx.r5.s64 = 72;
	// stw r10,484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 484, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,488
	ctx.r3.s64 = ctx.r31.s64 + 488;
	// mr r9,r14
	ctx.r9.u64 = ctx.r14.u64;
	// mr r9,r18
	ctx.r9.u64 = ctx.r18.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E82BC;
	sub_82A0FBE0(ctx, base);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// lwz r23,80(r1)
	ctx.r23.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// lis r9,-32237
	ctx.r9.s64 = -2112684032;
	// stw r21,564(r31)
	PPC_STORE_U32(ctx.r31.u32 + 564, ctx.r21.u32);
	// lis r7,-32237
	ctx.r7.s64 = -2112684032;
	// stw r11,560(r31)
	PPC_STORE_U32(ctx.r31.u32 + 560, ctx.r11.u32);
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// addi r9,r9,2372
	ctx.r9.s64 = ctx.r9.s64 + 2372;
	// mr r8,r19
	ctx.r8.u64 = ctx.r19.u64;
	// addi r7,r7,-1344
	ctx.r7.s64 = ctx.r7.s64 + -1344;
	// mr r6,r17
	ctx.r6.u64 = ctx.r17.u64;
	// mr r22,r18
	ctx.r22.u64 = ctx.r18.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r5,72
	ctx.r5.s64 = 72;
	// stw r9,568(r31)
	PPC_STORE_U32(ctx.r31.u32 + 568, ctx.r9.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r19,572(r31)
	PPC_STORE_U32(ctx.r31.u32 + 572, ctx.r19.u32);
	// addi r3,r31,628
	ctx.r3.s64 = ctx.r31.s64 + 628;
	// stw r7,576(r31)
	PPC_STORE_U32(ctx.r31.u32 + 576, ctx.r7.u32);
	// stw r17,580(r31)
	PPC_STORE_U32(ctx.r31.u32 + 580, ctx.r17.u32);
	// stw r18,584(r31)
	PPC_STORE_U32(ctx.r31.u32 + 584, ctx.r18.u32);
	// stw r16,588(r31)
	PPC_STORE_U32(ctx.r31.u32 + 588, ctx.r16.u32);
	// stw r18,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r18.u32);
	// stw r15,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r15.u32);
	// stw r18,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r18.u32);
	// stw r14,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r14.u32);
	// stw r20,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r20.u32);
	// stw r23,612(r31)
	PPC_STORE_U32(ctx.r31.u32 + 612, ctx.r23.u32);
	// stw r18,616(r31)
	PPC_STORE_U32(ctx.r31.u32 + 616, ctx.r18.u32);
	// stw r11,620(r31)
	PPC_STORE_U32(ctx.r31.u32 + 620, ctx.r11.u32);
	// stw r10,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8340;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a0fb80
	__restgprlr_14(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8348"))) PPC_WEAK_FUNC(sub_831E8348);
PPC_FUNC_IMPL(__imp__sub_831E8348) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2820
	ctx.r7.s64 = ctx.r8.s64 + -2820;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2820(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2820);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2820(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2820, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8370"))) PPC_WEAK_FUNC(sub_831E8370);
PPC_FUNC_IMPL(__imp__sub_831E8370) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2816
	ctx.r7.s64 = ctx.r8.s64 + -2816;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2816(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2816);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2816(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2816, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8398"))) PPC_WEAK_FUNC(sub_831E8398);
PPC_FUNC_IMPL(__imp__sub_831E8398) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25600
	ctx.r3.s64 = ctx.r11.s64 + 25600;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E83A4"))) PPC_WEAK_FUNC(sub_831E83A4);
PPC_FUNC_IMPL(__imp__sub_831E83A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E83A8"))) PPC_WEAK_FUNC(sub_831E83A8);
PPC_FUNC_IMPL(__imp__sub_831E83A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2812
	ctx.r7.s64 = ctx.r8.s64 + -2812;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2812(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2812);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2812(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2812, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E83D0"))) PPC_WEAK_FUNC(sub_831E83D0);
PPC_FUNC_IMPL(__imp__sub_831E83D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25608
	ctx.r3.s64 = ctx.r11.s64 + 25608;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E83DC"))) PPC_WEAK_FUNC(sub_831E83DC);
PPC_FUNC_IMPL(__imp__sub_831E83DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E83E0"))) PPC_WEAK_FUNC(sub_831E83E0);
PPC_FUNC_IMPL(__imp__sub_831E83E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2808
	ctx.r7.s64 = ctx.r8.s64 + -2808;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2808(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2808);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2808(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2808, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8408"))) PPC_WEAK_FUNC(sub_831E8408);
PPC_FUNC_IMPL(__imp__sub_831E8408) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x831E8410;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31885
	ctx.r11.s64 = -2089615360;
	// li r30,19
	ctx.r30.s64 = 19;
	// addi r11,r11,-16912
	ctx.r11.s64 = ctx.r11.s64 + -16912;
	// addi r31,r11,4
	ctx.r31.s64 = ctx.r11.s64 + 4;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r29,r11,3856
	ctx.r29.s64 = ctx.r11.s64 + 3856;
loc_831E842C:
	// lis r5,1
	ctx.r5.s64 = 65536;
	// stw r29,-4(r31)
	PPC_STORE_U32(ctx.r31.u32 + -4, ctx.r29.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,145
	ctx.r5.u64 = ctx.r5.u64 | 145;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8444;
	sub_82A0FBE0(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r11,0
	ctx.r11.s64 = 0;
	// ori r5,r5,144
	ctx.r5.u64 = ctx.r5.u64 | 144;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r3,r31,1
	ctx.r3.s64 = ctx.r31.s64 + 1;
	// bl 0x82a0fbe0
	ctx.lr = 0x831E8460;
	sub_82A0FBE0(ctx, base);
	// addis r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 65536;
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r31,152
	ctx.r31.s64 = ctx.r31.s64 + 152;
	// bge 0x831e842c
	if (!cr0.lt) goto loc_831E842C;
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25616
	ctx.r3.s64 = ctx.r11.s64 + 25616;
	// bl 0x82a10528
	ctx.lr = 0x831E847C;
	sub_82A10528(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8484"))) PPC_WEAK_FUNC(sub_831E8484);
PPC_FUNC_IMPL(__imp__sub_831E8484) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8488"))) PPC_WEAK_FUNC(sub_831E8488);
PPC_FUNC_IMPL(__imp__sub_831E8488) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2804
	ctx.r7.s64 = ctx.r8.s64 + -2804;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2804(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2804);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2804(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2804, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E84B0"))) PPC_WEAK_FUNC(sub_831E84B0);
PPC_FUNC_IMPL(__imp__sub_831E84B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2800
	ctx.r7.s64 = ctx.r8.s64 + -2800;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2800(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2800);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2800(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2800, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E84D8"))) PPC_WEAK_FUNC(sub_831E84D8);
PPC_FUNC_IMPL(__imp__sub_831E84D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2796
	ctx.r7.s64 = ctx.r8.s64 + -2796;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2796(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2796);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2796(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2796, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8500"))) PPC_WEAK_FUNC(sub_831E8500);
PPC_FUNC_IMPL(__imp__sub_831E8500) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2792
	ctx.r7.s64 = ctx.r8.s64 + -2792;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2792(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2792);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2792(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2792, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8528"))) PPC_WEAK_FUNC(sub_831E8528);
PPC_FUNC_IMPL(__imp__sub_831E8528) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25672
	ctx.r3.s64 = ctx.r11.s64 + 25672;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8534"))) PPC_WEAK_FUNC(sub_831E8534);
PPC_FUNC_IMPL(__imp__sub_831E8534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8538"))) PPC_WEAK_FUNC(sub_831E8538);
PPC_FUNC_IMPL(__imp__sub_831E8538) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2788
	ctx.r7.s64 = ctx.r8.s64 + -2788;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2788(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2788);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2788(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2788, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8560"))) PPC_WEAK_FUNC(sub_831E8560);
PPC_FUNC_IMPL(__imp__sub_831E8560) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25680
	ctx.r3.s64 = ctx.r11.s64 + 25680;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E856C"))) PPC_WEAK_FUNC(sub_831E856C);
PPC_FUNC_IMPL(__imp__sub_831E856C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8570"))) PPC_WEAK_FUNC(sub_831E8570);
PPC_FUNC_IMPL(__imp__sub_831E8570) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2784
	ctx.r7.s64 = ctx.r8.s64 + -2784;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2784(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2784);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2784(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2784, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8598"))) PPC_WEAK_FUNC(sub_831E8598);
PPC_FUNC_IMPL(__imp__sub_831E8598) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25688
	ctx.r3.s64 = ctx.r11.s64 + 25688;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E85A4"))) PPC_WEAK_FUNC(sub_831E85A4);
PPC_FUNC_IMPL(__imp__sub_831E85A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E85A8"))) PPC_WEAK_FUNC(sub_831E85A8);
PPC_FUNC_IMPL(__imp__sub_831E85A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2780
	ctx.r7.s64 = ctx.r8.s64 + -2780;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2780(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2780);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2780(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2780, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E85D0"))) PPC_WEAK_FUNC(sub_831E85D0);
PPC_FUNC_IMPL(__imp__sub_831E85D0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25696
	ctx.r3.s64 = ctx.r11.s64 + 25696;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E85DC"))) PPC_WEAK_FUNC(sub_831E85DC);
PPC_FUNC_IMPL(__imp__sub_831E85DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E85E0"))) PPC_WEAK_FUNC(sub_831E85E0);
PPC_FUNC_IMPL(__imp__sub_831E85E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
	// ble cr6,0x831e8600
	if (!cr6.gt) goto loc_831E8600;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31096(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31096, ctx.r11.u16);
loc_831E8600:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25704
	ctx.r3.s64 = ctx.r11.s64 + 25704;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E860C"))) PPC_WEAK_FUNC(sub_831E860C);
PPC_FUNC_IMPL(__imp__sub_831E860C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8610"))) PPC_WEAK_FUNC(sub_831E8610);
PPC_FUNC_IMPL(__imp__sub_831E8610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31088, ctx.r11.u16);
	// ble cr6,0x831e8630
	if (!cr6.gt) goto loc_831E8630;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31088(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31088, ctx.r11.u16);
loc_831E8630:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25712
	ctx.r3.s64 = ctx.r11.s64 + 25712;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E863C"))) PPC_WEAK_FUNC(sub_831E863C);
PPC_FUNC_IMPL(__imp__sub_831E863C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8640"))) PPC_WEAK_FUNC(sub_831E8640);
PPC_FUNC_IMPL(__imp__sub_831E8640) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31080, ctx.r11.u16);
	// ble cr6,0x831e8660
	if (!cr6.gt) goto loc_831E8660;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31080(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31080, ctx.r11.u16);
loc_831E8660:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25720
	ctx.r3.s64 = ctx.r11.s64 + 25720;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E866C"))) PPC_WEAK_FUNC(sub_831E866C);
PPC_FUNC_IMPL(__imp__sub_831E866C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8670"))) PPC_WEAK_FUNC(sub_831E8670);
PPC_FUNC_IMPL(__imp__sub_831E8670) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31072, ctx.r11.u16);
	// ble cr6,0x831e8690
	if (!cr6.gt) goto loc_831E8690;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31072(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31072, ctx.r11.u16);
loc_831E8690:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25728
	ctx.r3.s64 = ctx.r11.s64 + 25728;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E869C"))) PPC_WEAK_FUNC(sub_831E869C);
PPC_FUNC_IMPL(__imp__sub_831E869C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E86A0"))) PPC_WEAK_FUNC(sub_831E86A0);
PPC_FUNC_IMPL(__imp__sub_831E86A0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31064, ctx.r11.u16);
	// ble cr6,0x831e86c0
	if (!cr6.gt) goto loc_831E86C0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31064(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31064, ctx.r11.u16);
loc_831E86C0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25736
	ctx.r3.s64 = ctx.r11.s64 + 25736;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E86CC"))) PPC_WEAK_FUNC(sub_831E86CC);
PPC_FUNC_IMPL(__imp__sub_831E86CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E86D0"))) PPC_WEAK_FUNC(sub_831E86D0);
PPC_FUNC_IMPL(__imp__sub_831E86D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31056, ctx.r11.u16);
	// ble cr6,0x831e86f0
	if (!cr6.gt) goto loc_831E86F0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31056(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31056, ctx.r11.u16);
loc_831E86F0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25744
	ctx.r3.s64 = ctx.r11.s64 + 25744;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E86FC"))) PPC_WEAK_FUNC(sub_831E86FC);
PPC_FUNC_IMPL(__imp__sub_831E86FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8700"))) PPC_WEAK_FUNC(sub_831E8700);
PPC_FUNC_IMPL(__imp__sub_831E8700) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31048, ctx.r11.u16);
	// ble cr6,0x831e8720
	if (!cr6.gt) goto loc_831E8720;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31048(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31048, ctx.r11.u16);
loc_831E8720:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25752
	ctx.r3.s64 = ctx.r11.s64 + 25752;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E872C"))) PPC_WEAK_FUNC(sub_831E872C);
PPC_FUNC_IMPL(__imp__sub_831E872C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8730"))) PPC_WEAK_FUNC(sub_831E8730);
PPC_FUNC_IMPL(__imp__sub_831E8730) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31040, ctx.r11.u16);
	// ble cr6,0x831e8750
	if (!cr6.gt) goto loc_831E8750;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31040(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31040, ctx.r11.u16);
loc_831E8750:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25760
	ctx.r3.s64 = ctx.r11.s64 + 25760;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E875C"))) PPC_WEAK_FUNC(sub_831E875C);
PPC_FUNC_IMPL(__imp__sub_831E875C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8760"))) PPC_WEAK_FUNC(sub_831E8760);
PPC_FUNC_IMPL(__imp__sub_831E8760) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31032, ctx.r11.u16);
	// ble cr6,0x831e8780
	if (!cr6.gt) goto loc_831E8780;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31032(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31032, ctx.r11.u16);
loc_831E8780:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25768
	ctx.r3.s64 = ctx.r11.s64 + 25768;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E878C"))) PPC_WEAK_FUNC(sub_831E878C);
PPC_FUNC_IMPL(__imp__sub_831E878C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8790"))) PPC_WEAK_FUNC(sub_831E8790);
PPC_FUNC_IMPL(__imp__sub_831E8790) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31024, ctx.r11.u16);
	// ble cr6,0x831e87b0
	if (!cr6.gt) goto loc_831E87B0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31024(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31024, ctx.r11.u16);
loc_831E87B0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25776
	ctx.r3.s64 = ctx.r11.s64 + 25776;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E87BC"))) PPC_WEAK_FUNC(sub_831E87BC);
PPC_FUNC_IMPL(__imp__sub_831E87BC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E87C0"))) PPC_WEAK_FUNC(sub_831E87C0);
PPC_FUNC_IMPL(__imp__sub_831E87C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-31104(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31104);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-31016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31016, ctx.r11.u16);
	// ble cr6,0x831e87e0
	if (!cr6.gt) goto loc_831E87E0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-31016(r10)
	PPC_STORE_U16(ctx.r10.u32 + -31016, ctx.r11.u16);
loc_831E87E0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25784
	ctx.r3.s64 = ctx.r11.s64 + 25784;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E87EC"))) PPC_WEAK_FUNC(sub_831E87EC);
PPC_FUNC_IMPL(__imp__sub_831E87EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E87F0"))) PPC_WEAK_FUNC(sub_831E87F0);
PPC_FUNC_IMPL(__imp__sub_831E87F0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25792
	ctx.r3.s64 = ctx.r11.s64 + 25792;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E87FC"))) PPC_WEAK_FUNC(sub_831E87FC);
PPC_FUNC_IMPL(__imp__sub_831E87FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8800"))) PPC_WEAK_FUNC(sub_831E8800);
PPC_FUNC_IMPL(__imp__sub_831E8800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-31004(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -31004);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2772(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2772, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E881C"))) PPC_WEAK_FUNC(sub_831E881C);
PPC_FUNC_IMPL(__imp__sub_831E881C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8820"))) PPC_WEAK_FUNC(sub_831E8820);
PPC_FUNC_IMPL(__imp__sub_831E8820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2776
	ctx.r7.s64 = ctx.r8.s64 + -2776;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2776(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2776);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2776(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2776, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8848"))) PPC_WEAK_FUNC(sub_831E8848);
PPC_FUNC_IMPL(__imp__sub_831E8848) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25800
	ctx.r3.s64 = ctx.r11.s64 + 25800;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8854"))) PPC_WEAK_FUNC(sub_831E8854);
PPC_FUNC_IMPL(__imp__sub_831E8854) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8858"))) PPC_WEAK_FUNC(sub_831E8858);
PPC_FUNC_IMPL(__imp__sub_831E8858) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30960, ctx.r11.u16);
	// ble cr6,0x831e8878
	if (!cr6.gt) goto loc_831E8878;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30960(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30960, ctx.r11.u16);
loc_831E8878:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25808
	ctx.r3.s64 = ctx.r11.s64 + 25808;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8884"))) PPC_WEAK_FUNC(sub_831E8884);
PPC_FUNC_IMPL(__imp__sub_831E8884) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8888"))) PPC_WEAK_FUNC(sub_831E8888);
PPC_FUNC_IMPL(__imp__sub_831E8888) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30952, ctx.r11.u16);
	// ble cr6,0x831e88a8
	if (!cr6.gt) goto loc_831E88A8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30952(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30952, ctx.r11.u16);
loc_831E88A8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25816
	ctx.r3.s64 = ctx.r11.s64 + 25816;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E88B4"))) PPC_WEAK_FUNC(sub_831E88B4);
PPC_FUNC_IMPL(__imp__sub_831E88B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E88B8"))) PPC_WEAK_FUNC(sub_831E88B8);
PPC_FUNC_IMPL(__imp__sub_831E88B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30944, ctx.r11.u16);
	// ble cr6,0x831e88d8
	if (!cr6.gt) goto loc_831E88D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30944(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30944, ctx.r11.u16);
loc_831E88D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25824
	ctx.r3.s64 = ctx.r11.s64 + 25824;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E88E4"))) PPC_WEAK_FUNC(sub_831E88E4);
PPC_FUNC_IMPL(__imp__sub_831E88E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E88E8"))) PPC_WEAK_FUNC(sub_831E88E8);
PPC_FUNC_IMPL(__imp__sub_831E88E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30936, ctx.r11.u16);
	// ble cr6,0x831e8908
	if (!cr6.gt) goto loc_831E8908;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30936(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30936, ctx.r11.u16);
loc_831E8908:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25832
	ctx.r3.s64 = ctx.r11.s64 + 25832;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8914"))) PPC_WEAK_FUNC(sub_831E8914);
PPC_FUNC_IMPL(__imp__sub_831E8914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8918"))) PPC_WEAK_FUNC(sub_831E8918);
PPC_FUNC_IMPL(__imp__sub_831E8918) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30928, ctx.r11.u16);
	// ble cr6,0x831e8938
	if (!cr6.gt) goto loc_831E8938;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30928(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30928, ctx.r11.u16);
loc_831E8938:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25840
	ctx.r3.s64 = ctx.r11.s64 + 25840;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8944"))) PPC_WEAK_FUNC(sub_831E8944);
PPC_FUNC_IMPL(__imp__sub_831E8944) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8948"))) PPC_WEAK_FUNC(sub_831E8948);
PPC_FUNC_IMPL(__imp__sub_831E8948) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30920, ctx.r11.u16);
	// ble cr6,0x831e8968
	if (!cr6.gt) goto loc_831E8968;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30920(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30920, ctx.r11.u16);
loc_831E8968:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25848
	ctx.r3.s64 = ctx.r11.s64 + 25848;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8974"))) PPC_WEAK_FUNC(sub_831E8974);
PPC_FUNC_IMPL(__imp__sub_831E8974) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8978"))) PPC_WEAK_FUNC(sub_831E8978);
PPC_FUNC_IMPL(__imp__sub_831E8978) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30912, ctx.r11.u16);
	// ble cr6,0x831e8998
	if (!cr6.gt) goto loc_831E8998;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30912(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30912, ctx.r11.u16);
loc_831E8998:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25856
	ctx.r3.s64 = ctx.r11.s64 + 25856;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E89A4"))) PPC_WEAK_FUNC(sub_831E89A4);
PPC_FUNC_IMPL(__imp__sub_831E89A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E89A8"))) PPC_WEAK_FUNC(sub_831E89A8);
PPC_FUNC_IMPL(__imp__sub_831E89A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30904, ctx.r11.u16);
	// ble cr6,0x831e89c8
	if (!cr6.gt) goto loc_831E89C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30904(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30904, ctx.r11.u16);
loc_831E89C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25864
	ctx.r3.s64 = ctx.r11.s64 + 25864;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E89D4"))) PPC_WEAK_FUNC(sub_831E89D4);
PPC_FUNC_IMPL(__imp__sub_831E89D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E89D8"))) PPC_WEAK_FUNC(sub_831E89D8);
PPC_FUNC_IMPL(__imp__sub_831E89D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30896, ctx.r11.u16);
	// ble cr6,0x831e89f8
	if (!cr6.gt) goto loc_831E89F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30896(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30896, ctx.r11.u16);
loc_831E89F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25872
	ctx.r3.s64 = ctx.r11.s64 + 25872;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A04"))) PPC_WEAK_FUNC(sub_831E8A04);
PPC_FUNC_IMPL(__imp__sub_831E8A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A08"))) PPC_WEAK_FUNC(sub_831E8A08);
PPC_FUNC_IMPL(__imp__sub_831E8A08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30888, ctx.r11.u16);
	// ble cr6,0x831e8a28
	if (!cr6.gt) goto loc_831E8A28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30888(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30888, ctx.r11.u16);
loc_831E8A28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25880
	ctx.r3.s64 = ctx.r11.s64 + 25880;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A34"))) PPC_WEAK_FUNC(sub_831E8A34);
PPC_FUNC_IMPL(__imp__sub_831E8A34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A38"))) PPC_WEAK_FUNC(sub_831E8A38);
PPC_FUNC_IMPL(__imp__sub_831E8A38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30968(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30968);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30880, ctx.r11.u16);
	// ble cr6,0x831e8a58
	if (!cr6.gt) goto loc_831E8A58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30880(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30880, ctx.r11.u16);
loc_831E8A58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25888
	ctx.r3.s64 = ctx.r11.s64 + 25888;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A64"))) PPC_WEAK_FUNC(sub_831E8A64);
PPC_FUNC_IMPL(__imp__sub_831E8A64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A68"))) PPC_WEAK_FUNC(sub_831E8A68);
PPC_FUNC_IMPL(__imp__sub_831E8A68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25896
	ctx.r3.s64 = ctx.r11.s64 + 25896;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8A74"))) PPC_WEAK_FUNC(sub_831E8A74);
PPC_FUNC_IMPL(__imp__sub_831E8A74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A78"))) PPC_WEAK_FUNC(sub_831E8A78);
PPC_FUNC_IMPL(__imp__sub_831E8A78) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30868(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30868);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2764(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2764, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8A94"))) PPC_WEAK_FUNC(sub_831E8A94);
PPC_FUNC_IMPL(__imp__sub_831E8A94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8A98"))) PPC_WEAK_FUNC(sub_831E8A98);
PPC_FUNC_IMPL(__imp__sub_831E8A98) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2768
	ctx.r7.s64 = ctx.r8.s64 + -2768;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2768(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2768);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2768(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2768, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8AC0"))) PPC_WEAK_FUNC(sub_831E8AC0);
PPC_FUNC_IMPL(__imp__sub_831E8AC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25904
	ctx.r3.s64 = ctx.r11.s64 + 25904;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8ACC"))) PPC_WEAK_FUNC(sub_831E8ACC);
PPC_FUNC_IMPL(__imp__sub_831E8ACC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8AD0"))) PPC_WEAK_FUNC(sub_831E8AD0);
PPC_FUNC_IMPL(__imp__sub_831E8AD0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
	// ble cr6,0x831e8af0
	if (!cr6.gt) goto loc_831E8AF0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30824(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30824, ctx.r11.u16);
loc_831E8AF0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25912
	ctx.r3.s64 = ctx.r11.s64 + 25912;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8AFC"))) PPC_WEAK_FUNC(sub_831E8AFC);
PPC_FUNC_IMPL(__imp__sub_831E8AFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B00"))) PPC_WEAK_FUNC(sub_831E8B00);
PPC_FUNC_IMPL(__imp__sub_831E8B00) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
	// ble cr6,0x831e8b20
	if (!cr6.gt) goto loc_831E8B20;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30816(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30816, ctx.r11.u16);
loc_831E8B20:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25920
	ctx.r3.s64 = ctx.r11.s64 + 25920;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B2C"))) PPC_WEAK_FUNC(sub_831E8B2C);
PPC_FUNC_IMPL(__imp__sub_831E8B2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B30"))) PPC_WEAK_FUNC(sub_831E8B30);
PPC_FUNC_IMPL(__imp__sub_831E8B30) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
	// ble cr6,0x831e8b50
	if (!cr6.gt) goto loc_831E8B50;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30808(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30808, ctx.r11.u16);
loc_831E8B50:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25928
	ctx.r3.s64 = ctx.r11.s64 + 25928;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B5C"))) PPC_WEAK_FUNC(sub_831E8B5C);
PPC_FUNC_IMPL(__imp__sub_831E8B5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B60"))) PPC_WEAK_FUNC(sub_831E8B60);
PPC_FUNC_IMPL(__imp__sub_831E8B60) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
	// ble cr6,0x831e8b80
	if (!cr6.gt) goto loc_831E8B80;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30800(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30800, ctx.r11.u16);
loc_831E8B80:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25936
	ctx.r3.s64 = ctx.r11.s64 + 25936;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8B8C"))) PPC_WEAK_FUNC(sub_831E8B8C);
PPC_FUNC_IMPL(__imp__sub_831E8B8C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8B90"))) PPC_WEAK_FUNC(sub_831E8B90);
PPC_FUNC_IMPL(__imp__sub_831E8B90) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
	// ble cr6,0x831e8bb0
	if (!cr6.gt) goto loc_831E8BB0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30792(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30792, ctx.r11.u16);
loc_831E8BB0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25944
	ctx.r3.s64 = ctx.r11.s64 + 25944;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8BBC"))) PPC_WEAK_FUNC(sub_831E8BBC);
PPC_FUNC_IMPL(__imp__sub_831E8BBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8BC0"))) PPC_WEAK_FUNC(sub_831E8BC0);
PPC_FUNC_IMPL(__imp__sub_831E8BC0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30784, ctx.r11.u16);
	// ble cr6,0x831e8be0
	if (!cr6.gt) goto loc_831E8BE0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30784(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30784, ctx.r11.u16);
loc_831E8BE0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25952
	ctx.r3.s64 = ctx.r11.s64 + 25952;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8BEC"))) PPC_WEAK_FUNC(sub_831E8BEC);
PPC_FUNC_IMPL(__imp__sub_831E8BEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8BF0"))) PPC_WEAK_FUNC(sub_831E8BF0);
PPC_FUNC_IMPL(__imp__sub_831E8BF0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30776, ctx.r11.u16);
	// ble cr6,0x831e8c10
	if (!cr6.gt) goto loc_831E8C10;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30776(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30776, ctx.r11.u16);
loc_831E8C10:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25960
	ctx.r3.s64 = ctx.r11.s64 + 25960;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C1C"))) PPC_WEAK_FUNC(sub_831E8C1C);
PPC_FUNC_IMPL(__imp__sub_831E8C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C20"))) PPC_WEAK_FUNC(sub_831E8C20);
PPC_FUNC_IMPL(__imp__sub_831E8C20) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30768, ctx.r11.u16);
	// ble cr6,0x831e8c40
	if (!cr6.gt) goto loc_831E8C40;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30768(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30768, ctx.r11.u16);
loc_831E8C40:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25968
	ctx.r3.s64 = ctx.r11.s64 + 25968;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C4C"))) PPC_WEAK_FUNC(sub_831E8C4C);
PPC_FUNC_IMPL(__imp__sub_831E8C4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C50"))) PPC_WEAK_FUNC(sub_831E8C50);
PPC_FUNC_IMPL(__imp__sub_831E8C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30760, ctx.r11.u16);
	// ble cr6,0x831e8c70
	if (!cr6.gt) goto loc_831E8C70;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30760(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30760, ctx.r11.u16);
loc_831E8C70:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25976
	ctx.r3.s64 = ctx.r11.s64 + 25976;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8C7C"))) PPC_WEAK_FUNC(sub_831E8C7C);
PPC_FUNC_IMPL(__imp__sub_831E8C7C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8C80"))) PPC_WEAK_FUNC(sub_831E8C80);
PPC_FUNC_IMPL(__imp__sub_831E8C80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30752, ctx.r11.u16);
	// ble cr6,0x831e8ca0
	if (!cr6.gt) goto loc_831E8CA0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30752(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30752, ctx.r11.u16);
loc_831E8CA0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25984
	ctx.r3.s64 = ctx.r11.s64 + 25984;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CAC"))) PPC_WEAK_FUNC(sub_831E8CAC);
PPC_FUNC_IMPL(__imp__sub_831E8CAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CB0"))) PPC_WEAK_FUNC(sub_831E8CB0);
PPC_FUNC_IMPL(__imp__sub_831E8CB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30832(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30832);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30744, ctx.r11.u16);
	// ble cr6,0x831e8cd0
	if (!cr6.gt) goto loc_831E8CD0;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30744(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30744, ctx.r11.u16);
loc_831E8CD0:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,25992
	ctx.r3.s64 = ctx.r11.s64 + 25992;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CDC"))) PPC_WEAK_FUNC(sub_831E8CDC);
PPC_FUNC_IMPL(__imp__sub_831E8CDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CE0"))) PPC_WEAK_FUNC(sub_831E8CE0);
PPC_FUNC_IMPL(__imp__sub_831E8CE0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26000
	ctx.r3.s64 = ctx.r11.s64 + 26000;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8CEC"))) PPC_WEAK_FUNC(sub_831E8CEC);
PPC_FUNC_IMPL(__imp__sub_831E8CEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8CF0"))) PPC_WEAK_FUNC(sub_831E8CF0);
PPC_FUNC_IMPL(__imp__sub_831E8CF0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30732(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30732);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2756(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2756, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8D0C"))) PPC_WEAK_FUNC(sub_831E8D0C);
PPC_FUNC_IMPL(__imp__sub_831E8D0C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D10"))) PPC_WEAK_FUNC(sub_831E8D10);
PPC_FUNC_IMPL(__imp__sub_831E8D10) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2760
	ctx.r7.s64 = ctx.r8.s64 + -2760;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2760(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2760);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2760(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2760, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8D38"))) PPC_WEAK_FUNC(sub_831E8D38);
PPC_FUNC_IMPL(__imp__sub_831E8D38) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26008
	ctx.r3.s64 = ctx.r11.s64 + 26008;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8D44"))) PPC_WEAK_FUNC(sub_831E8D44);
PPC_FUNC_IMPL(__imp__sub_831E8D44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D48"))) PPC_WEAK_FUNC(sub_831E8D48);
PPC_FUNC_IMPL(__imp__sub_831E8D48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
	// ble cr6,0x831e8d68
	if (!cr6.gt) goto loc_831E8D68;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30688(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30688, ctx.r11.u16);
loc_831E8D68:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26016
	ctx.r3.s64 = ctx.r11.s64 + 26016;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8D74"))) PPC_WEAK_FUNC(sub_831E8D74);
PPC_FUNC_IMPL(__imp__sub_831E8D74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8D78"))) PPC_WEAK_FUNC(sub_831E8D78);
PPC_FUNC_IMPL(__imp__sub_831E8D78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
	// ble cr6,0x831e8d98
	if (!cr6.gt) goto loc_831E8D98;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30680(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30680, ctx.r11.u16);
loc_831E8D98:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26024
	ctx.r3.s64 = ctx.r11.s64 + 26024;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8DA4"))) PPC_WEAK_FUNC(sub_831E8DA4);
PPC_FUNC_IMPL(__imp__sub_831E8DA4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8DA8"))) PPC_WEAK_FUNC(sub_831E8DA8);
PPC_FUNC_IMPL(__imp__sub_831E8DA8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
	// ble cr6,0x831e8dc8
	if (!cr6.gt) goto loc_831E8DC8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30672(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30672, ctx.r11.u16);
loc_831E8DC8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26032
	ctx.r3.s64 = ctx.r11.s64 + 26032;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8DD4"))) PPC_WEAK_FUNC(sub_831E8DD4);
PPC_FUNC_IMPL(__imp__sub_831E8DD4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8DD8"))) PPC_WEAK_FUNC(sub_831E8DD8);
PPC_FUNC_IMPL(__imp__sub_831E8DD8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
	// ble cr6,0x831e8df8
	if (!cr6.gt) goto loc_831E8DF8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30664(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30664, ctx.r11.u16);
loc_831E8DF8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26040
	ctx.r3.s64 = ctx.r11.s64 + 26040;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E04"))) PPC_WEAK_FUNC(sub_831E8E04);
PPC_FUNC_IMPL(__imp__sub_831E8E04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E08"))) PPC_WEAK_FUNC(sub_831E8E08);
PPC_FUNC_IMPL(__imp__sub_831E8E08) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
	// ble cr6,0x831e8e28
	if (!cr6.gt) goto loc_831E8E28;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30656(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30656, ctx.r11.u16);
loc_831E8E28:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26048
	ctx.r3.s64 = ctx.r11.s64 + 26048;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E34"))) PPC_WEAK_FUNC(sub_831E8E34);
PPC_FUNC_IMPL(__imp__sub_831E8E34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E38"))) PPC_WEAK_FUNC(sub_831E8E38);
PPC_FUNC_IMPL(__imp__sub_831E8E38) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30648, ctx.r11.u16);
	// ble cr6,0x831e8e58
	if (!cr6.gt) goto loc_831E8E58;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30648, ctx.r11.u16);
loc_831E8E58:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26056
	ctx.r3.s64 = ctx.r11.s64 + 26056;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E64"))) PPC_WEAK_FUNC(sub_831E8E64);
PPC_FUNC_IMPL(__imp__sub_831E8E64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E68"))) PPC_WEAK_FUNC(sub_831E8E68);
PPC_FUNC_IMPL(__imp__sub_831E8E68) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30640, ctx.r11.u16);
	// ble cr6,0x831e8e88
	if (!cr6.gt) goto loc_831E8E88;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30640(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30640, ctx.r11.u16);
loc_831E8E88:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26064
	ctx.r3.s64 = ctx.r11.s64 + 26064;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8E94"))) PPC_WEAK_FUNC(sub_831E8E94);
PPC_FUNC_IMPL(__imp__sub_831E8E94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8E98"))) PPC_WEAK_FUNC(sub_831E8E98);
PPC_FUNC_IMPL(__imp__sub_831E8E98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
	// ble cr6,0x831e8eb8
	if (!cr6.gt) goto loc_831E8EB8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30632(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30632, ctx.r11.u16);
loc_831E8EB8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26072
	ctx.r3.s64 = ctx.r11.s64 + 26072;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8EC4"))) PPC_WEAK_FUNC(sub_831E8EC4);
PPC_FUNC_IMPL(__imp__sub_831E8EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8EC8"))) PPC_WEAK_FUNC(sub_831E8EC8);
PPC_FUNC_IMPL(__imp__sub_831E8EC8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
	// ble cr6,0x831e8ee8
	if (!cr6.gt) goto loc_831E8EE8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30624(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30624, ctx.r11.u16);
loc_831E8EE8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26080
	ctx.r3.s64 = ctx.r11.s64 + 26080;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8EF4"))) PPC_WEAK_FUNC(sub_831E8EF4);
PPC_FUNC_IMPL(__imp__sub_831E8EF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8EF8"))) PPC_WEAK_FUNC(sub_831E8EF8);
PPC_FUNC_IMPL(__imp__sub_831E8EF8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
	// ble cr6,0x831e8f18
	if (!cr6.gt) goto loc_831E8F18;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30616(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30616, ctx.r11.u16);
loc_831E8F18:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26088
	ctx.r3.s64 = ctx.r11.s64 + 26088;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F24"))) PPC_WEAK_FUNC(sub_831E8F24);
PPC_FUNC_IMPL(__imp__sub_831E8F24) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F28"))) PPC_WEAK_FUNC(sub_831E8F28);
PPC_FUNC_IMPL(__imp__sub_831E8F28) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
	// ble cr6,0x831e8f48
	if (!cr6.gt) goto loc_831E8F48;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30608(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30608, ctx.r11.u16);
loc_831E8F48:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26096
	ctx.r3.s64 = ctx.r11.s64 + 26096;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F54"))) PPC_WEAK_FUNC(sub_831E8F54);
PPC_FUNC_IMPL(__imp__sub_831E8F54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F58"))) PPC_WEAK_FUNC(sub_831E8F58);
PPC_FUNC_IMPL(__imp__sub_831E8F58) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26104
	ctx.r3.s64 = ctx.r11.s64 + 26104;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E8F64"))) PPC_WEAK_FUNC(sub_831E8F64);
PPC_FUNC_IMPL(__imp__sub_831E8F64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F68"))) PPC_WEAK_FUNC(sub_831E8F68);
PPC_FUNC_IMPL(__imp__sub_831E8F68) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30596(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30596);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2748(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2748, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8F84"))) PPC_WEAK_FUNC(sub_831E8F84);
PPC_FUNC_IMPL(__imp__sub_831E8F84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E8F88"))) PPC_WEAK_FUNC(sub_831E8F88);
PPC_FUNC_IMPL(__imp__sub_831E8F88) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2752
	ctx.r7.s64 = ctx.r8.s64 + -2752;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2752(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2752);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2752(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2752, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8FB0"))) PPC_WEAK_FUNC(sub_831E8FB0);
PPC_FUNC_IMPL(__imp__sub_831E8FB0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2744
	ctx.r7.s64 = ctx.r8.s64 + -2744;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2744(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2744);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2744(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2744, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E8FD8"))) PPC_WEAK_FUNC(sub_831E8FD8);
PPC_FUNC_IMPL(__imp__sub_831E8FD8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2740
	ctx.r7.s64 = ctx.r8.s64 + -2740;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2740(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2740);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2740(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2740, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9000"))) PPC_WEAK_FUNC(sub_831E9000);
PPC_FUNC_IMPL(__imp__sub_831E9000) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2736
	ctx.r7.s64 = ctx.r8.s64 + -2736;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2736(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2736);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2736(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2736, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9028"))) PPC_WEAK_FUNC(sub_831E9028);
PPC_FUNC_IMPL(__imp__sub_831E9028) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2732
	ctx.r7.s64 = ctx.r8.s64 + -2732;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2732(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2732);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2732(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2732, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9050"))) PPC_WEAK_FUNC(sub_831E9050);
PPC_FUNC_IMPL(__imp__sub_831E9050) {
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
	// bl 0x822dca78
	ctx.lr = 0x831E9060;
	sub_822DCA78(ctx, base);
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r11,-30560
	ctx.r9.s64 = ctx.r11.s64 + -30560;
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// stw r3,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// addi r3,r8,26112
	ctx.r3.s64 = ctx.r8.s64 + 26112;
	// stw r11,8(r9)
	PPC_STORE_U32(ctx.r9.u32 + 8, ctx.r11.u32);
	// stw r10,12(r9)
	PPC_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E9088;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9098"))) PPC_WEAK_FUNC(sub_831E9098);
PPC_FUNC_IMPL(__imp__sub_831E9098) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2728
	ctx.r7.s64 = ctx.r8.s64 + -2728;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2728(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2728);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2728(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2728, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E90C0"))) PPC_WEAK_FUNC(sub_831E90C0);
PPC_FUNC_IMPL(__imp__sub_831E90C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2724
	ctx.r7.s64 = ctx.r8.s64 + -2724;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2724(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2724);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2724(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2724, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E90E8"))) PPC_WEAK_FUNC(sub_831E90E8);
PPC_FUNC_IMPL(__imp__sub_831E90E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2720
	ctx.r7.s64 = ctx.r8.s64 + -2720;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2720(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2720);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2720(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2720, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9110"))) PPC_WEAK_FUNC(sub_831E9110);
PPC_FUNC_IMPL(__imp__sub_831E9110) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2716
	ctx.r7.s64 = ctx.r8.s64 + -2716;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2716(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2716);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2716(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2716, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9138"))) PPC_WEAK_FUNC(sub_831E9138);
PPC_FUNC_IMPL(__imp__sub_831E9138) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2712
	ctx.r7.s64 = ctx.r8.s64 + -2712;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2712(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2712);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2712(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2712, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9160"))) PPC_WEAK_FUNC(sub_831E9160);
PPC_FUNC_IMPL(__imp__sub_831E9160) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2708
	ctx.r7.s64 = ctx.r8.s64 + -2708;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2708(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2708);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2708(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2708, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9188"))) PPC_WEAK_FUNC(sub_831E9188);
PPC_FUNC_IMPL(__imp__sub_831E9188) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2704
	ctx.r7.s64 = ctx.r8.s64 + -2704;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2704(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2704);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2704(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2704, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91B0"))) PPC_WEAK_FUNC(sub_831E91B0);
PPC_FUNC_IMPL(__imp__sub_831E91B0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31951
	ctx.r11.s64 = -2093940736;
	// lis r10,-31947
	ctx.r10.s64 = -2093678592;
	// lwz r11,-19304(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -19304);
	// stw r11,-29988(r10)
	PPC_STORE_U32(ctx.r10.u32 + -29988, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91C4"))) PPC_WEAK_FUNC(sub_831E91C4);
PPC_FUNC_IMPL(__imp__sub_831E91C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E91C8"))) PPC_WEAK_FUNC(sub_831E91C8);
PPC_FUNC_IMPL(__imp__sub_831E91C8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2700
	ctx.r7.s64 = ctx.r8.s64 + -2700;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2700(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2700);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2700(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2700, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E91F0"))) PPC_WEAK_FUNC(sub_831E91F0);
PPC_FUNC_IMPL(__imp__sub_831E91F0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2696
	ctx.r7.s64 = ctx.r8.s64 + -2696;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2696(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2696);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2696(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2696, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9218"))) PPC_WEAK_FUNC(sub_831E9218);
PPC_FUNC_IMPL(__imp__sub_831E9218) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2692
	ctx.r7.s64 = ctx.r8.s64 + -2692;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2692(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2692);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2692(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2692, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9240"))) PPC_WEAK_FUNC(sub_831E9240);
PPC_FUNC_IMPL(__imp__sub_831E9240) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2688
	ctx.r7.s64 = ctx.r8.s64 + -2688;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2688(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2688);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2688(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2688, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9268"))) PPC_WEAK_FUNC(sub_831E9268);
PPC_FUNC_IMPL(__imp__sub_831E9268) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2684
	ctx.r7.s64 = ctx.r8.s64 + -2684;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2684(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2684);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2684(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2684, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9290"))) PPC_WEAK_FUNC(sub_831E9290);
PPC_FUNC_IMPL(__imp__sub_831E9290) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2680
	ctx.r7.s64 = ctx.r8.s64 + -2680;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2680(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2680);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2680(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2680, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E92B8"))) PPC_WEAK_FUNC(sub_831E92B8);
PPC_FUNC_IMPL(__imp__sub_831E92B8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2676
	ctx.r7.s64 = ctx.r8.s64 + -2676;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2676(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2676);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2676(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2676, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E92E0"))) PPC_WEAK_FUNC(sub_831E92E0);
PPC_FUNC_IMPL(__imp__sub_831E92E0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2672
	ctx.r7.s64 = ctx.r8.s64 + -2672;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2672(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2672);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2672(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2672, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9308"))) PPC_WEAK_FUNC(sub_831E9308);
PPC_FUNC_IMPL(__imp__sub_831E9308) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2668
	ctx.r7.s64 = ctx.r8.s64 + -2668;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2668(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2668);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2668(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2668, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9330"))) PPC_WEAK_FUNC(sub_831E9330);
PPC_FUNC_IMPL(__imp__sub_831E9330) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2664
	ctx.r7.s64 = ctx.r8.s64 + -2664;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2664(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2664);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2664(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2664, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9358"))) PPC_WEAK_FUNC(sub_831E9358);
PPC_FUNC_IMPL(__imp__sub_831E9358) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2660
	ctx.r7.s64 = ctx.r8.s64 + -2660;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2660(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2660);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2660(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2660, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9380"))) PPC_WEAK_FUNC(sub_831E9380);
PPC_FUNC_IMPL(__imp__sub_831E9380) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2656
	ctx.r7.s64 = ctx.r8.s64 + -2656;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2656(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2656);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2656(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2656, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E93A8"))) PPC_WEAK_FUNC(sub_831E93A8);
PPC_FUNC_IMPL(__imp__sub_831E93A8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26136
	ctx.r3.s64 = ctx.r11.s64 + 26136;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E93B4"))) PPC_WEAK_FUNC(sub_831E93B4);
PPC_FUNC_IMPL(__imp__sub_831E93B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E93B8"))) PPC_WEAK_FUNC(sub_831E93B8);
PPC_FUNC_IMPL(__imp__sub_831E93B8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
	// ble cr6,0x831e93d8
	if (!cr6.gt) goto loc_831E93D8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30528(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30528, ctx.r11.u16);
loc_831E93D8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26144
	ctx.r3.s64 = ctx.r11.s64 + 26144;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E93E4"))) PPC_WEAK_FUNC(sub_831E93E4);
PPC_FUNC_IMPL(__imp__sub_831E93E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E93E8"))) PPC_WEAK_FUNC(sub_831E93E8);
PPC_FUNC_IMPL(__imp__sub_831E93E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
	// ble cr6,0x831e9408
	if (!cr6.gt) goto loc_831E9408;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30520(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30520, ctx.r11.u16);
loc_831E9408:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26152
	ctx.r3.s64 = ctx.r11.s64 + 26152;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9414"))) PPC_WEAK_FUNC(sub_831E9414);
PPC_FUNC_IMPL(__imp__sub_831E9414) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9418"))) PPC_WEAK_FUNC(sub_831E9418);
PPC_FUNC_IMPL(__imp__sub_831E9418) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30512, ctx.r11.u16);
	// ble cr6,0x831e9438
	if (!cr6.gt) goto loc_831E9438;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30512(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30512, ctx.r11.u16);
loc_831E9438:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26160
	ctx.r3.s64 = ctx.r11.s64 + 26160;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9444"))) PPC_WEAK_FUNC(sub_831E9444);
PPC_FUNC_IMPL(__imp__sub_831E9444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9448"))) PPC_WEAK_FUNC(sub_831E9448);
PPC_FUNC_IMPL(__imp__sub_831E9448) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30504, ctx.r11.u16);
	// ble cr6,0x831e9468
	if (!cr6.gt) goto loc_831E9468;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30504(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30504, ctx.r11.u16);
loc_831E9468:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26168
	ctx.r3.s64 = ctx.r11.s64 + 26168;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9474"))) PPC_WEAK_FUNC(sub_831E9474);
PPC_FUNC_IMPL(__imp__sub_831E9474) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9478"))) PPC_WEAK_FUNC(sub_831E9478);
PPC_FUNC_IMPL(__imp__sub_831E9478) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30496, ctx.r11.u16);
	// ble cr6,0x831e9498
	if (!cr6.gt) goto loc_831E9498;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30496(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30496, ctx.r11.u16);
loc_831E9498:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26176
	ctx.r3.s64 = ctx.r11.s64 + 26176;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E94A4"))) PPC_WEAK_FUNC(sub_831E94A4);
PPC_FUNC_IMPL(__imp__sub_831E94A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E94A8"))) PPC_WEAK_FUNC(sub_831E94A8);
PPC_FUNC_IMPL(__imp__sub_831E94A8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30488, ctx.r11.u16);
	// ble cr6,0x831e94c8
	if (!cr6.gt) goto loc_831E94C8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30488(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30488, ctx.r11.u16);
loc_831E94C8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26184
	ctx.r3.s64 = ctx.r11.s64 + 26184;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E94D4"))) PPC_WEAK_FUNC(sub_831E94D4);
PPC_FUNC_IMPL(__imp__sub_831E94D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E94D8"))) PPC_WEAK_FUNC(sub_831E94D8);
PPC_FUNC_IMPL(__imp__sub_831E94D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30480, ctx.r11.u16);
	// ble cr6,0x831e94f8
	if (!cr6.gt) goto loc_831E94F8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30480(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30480, ctx.r11.u16);
loc_831E94F8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26192
	ctx.r3.s64 = ctx.r11.s64 + 26192;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9504"))) PPC_WEAK_FUNC(sub_831E9504);
PPC_FUNC_IMPL(__imp__sub_831E9504) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9508"))) PPC_WEAK_FUNC(sub_831E9508);
PPC_FUNC_IMPL(__imp__sub_831E9508) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30472, ctx.r11.u16);
	// ble cr6,0x831e9528
	if (!cr6.gt) goto loc_831E9528;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30472(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30472, ctx.r11.u16);
loc_831E9528:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26200
	ctx.r3.s64 = ctx.r11.s64 + 26200;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9534"))) PPC_WEAK_FUNC(sub_831E9534);
PPC_FUNC_IMPL(__imp__sub_831E9534) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9538"))) PPC_WEAK_FUNC(sub_831E9538);
PPC_FUNC_IMPL(__imp__sub_831E9538) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30464, ctx.r11.u16);
	// ble cr6,0x831e9558
	if (!cr6.gt) goto loc_831E9558;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30464(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30464, ctx.r11.u16);
loc_831E9558:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26208
	ctx.r3.s64 = ctx.r11.s64 + 26208;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9564"))) PPC_WEAK_FUNC(sub_831E9564);
PPC_FUNC_IMPL(__imp__sub_831E9564) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9568"))) PPC_WEAK_FUNC(sub_831E9568);
PPC_FUNC_IMPL(__imp__sub_831E9568) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30456, ctx.r11.u16);
	// ble cr6,0x831e9588
	if (!cr6.gt) goto loc_831E9588;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30456(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30456, ctx.r11.u16);
loc_831E9588:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26216
	ctx.r3.s64 = ctx.r11.s64 + 26216;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9594"))) PPC_WEAK_FUNC(sub_831E9594);
PPC_FUNC_IMPL(__imp__sub_831E9594) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9598"))) PPC_WEAK_FUNC(sub_831E9598);
PPC_FUNC_IMPL(__imp__sub_831E9598) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// lhz r11,-30536(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30536);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// sth r11,-30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30448, ctx.r11.u16);
	// ble cr6,0x831e95b8
	if (!cr6.gt) goto loc_831E95B8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,-30448(r10)
	PPC_STORE_U16(ctx.r10.u32 + -30448, ctx.r11.u16);
loc_831E95B8:
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26224
	ctx.r3.s64 = ctx.r11.s64 + 26224;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E95C4"))) PPC_WEAK_FUNC(sub_831E95C4);
PPC_FUNC_IMPL(__imp__sub_831E95C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95C8"))) PPC_WEAK_FUNC(sub_831E95C8);
PPC_FUNC_IMPL(__imp__sub_831E95C8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26232
	ctx.r3.s64 = ctx.r11.s64 + 26232;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E95D4"))) PPC_WEAK_FUNC(sub_831E95D4);
PPC_FUNC_IMPL(__imp__sub_831E95D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95D8"))) PPC_WEAK_FUNC(sub_831E95D8);
PPC_FUNC_IMPL(__imp__sub_831E95D8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lhz r11,-30436(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + -30436);
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// sth r11,-2648(r10)
	PPC_STORE_U16(ctx.r10.u32 + -2648, ctx.r11.u16);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E95F4"))) PPC_WEAK_FUNC(sub_831E95F4);
PPC_FUNC_IMPL(__imp__sub_831E95F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E95F8"))) PPC_WEAK_FUNC(sub_831E95F8);
PPC_FUNC_IMPL(__imp__sub_831E95F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2652
	ctx.r7.s64 = ctx.r8.s64 + -2652;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2652(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2652);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2652(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2652, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9620"))) PPC_WEAK_FUNC(sub_831E9620);
PPC_FUNC_IMPL(__imp__sub_831E9620) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r31,r11,-30400
	ctx.r31.s64 = ctx.r11.s64 + -30400;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x83253eac
	ctx.lr = 0x831E9644;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stb r11,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// addi r3,r10,26240
	ctx.r3.s64 = ctx.r10.s64 + 26240;
	// bl 0x82a10528
	ctx.lr = 0x831E9658;
	sub_82A10528(ctx, base);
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

__attribute__((alias("__imp__sub_831E966C"))) PPC_WEAK_FUNC(sub_831E966C);
PPC_FUNC_IMPL(__imp__sub_831E966C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9670"))) PPC_WEAK_FUNC(sub_831E9670);
PPC_FUNC_IMPL(__imp__sub_831E9670) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r3,r11,-30364
	ctx.r3.s64 = ctx.r11.s64 + -30364;
	// bl 0x83253eac
	ctx.lr = 0x831E968C;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26280
	ctx.r3.s64 = ctx.r11.s64 + 26280;
	// bl 0x82a10528
	ctx.lr = 0x831E9698;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E96A8"))) PPC_WEAK_FUNC(sub_831E96A8);
PPC_FUNC_IMPL(__imp__sub_831E96A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2644
	ctx.r7.s64 = ctx.r8.s64 + -2644;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2644(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2644);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2644(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2644, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E96D0"))) PPC_WEAK_FUNC(sub_831E96D0);
PPC_FUNC_IMPL(__imp__sub_831E96D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2640
	ctx.r7.s64 = ctx.r8.s64 + -2640;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2640(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2640);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2640(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2640, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E96F8"))) PPC_WEAK_FUNC(sub_831E96F8);
PPC_FUNC_IMPL(__imp__sub_831E96F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2636
	ctx.r7.s64 = ctx.r8.s64 + -2636;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2636(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2636);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2636(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2636, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9720"))) PPC_WEAK_FUNC(sub_831E9720);
PPC_FUNC_IMPL(__imp__sub_831E9720) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26320
	ctx.r3.s64 = ctx.r11.s64 + 26320;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E972C"))) PPC_WEAK_FUNC(sub_831E972C);
PPC_FUNC_IMPL(__imp__sub_831E972C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9730"))) PPC_WEAK_FUNC(sub_831E9730);
PPC_FUNC_IMPL(__imp__sub_831E9730) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2632
	ctx.r7.s64 = ctx.r8.s64 + -2632;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2632(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2632);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2632(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2632, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9758"))) PPC_WEAK_FUNC(sub_831E9758);
PPC_FUNC_IMPL(__imp__sub_831E9758) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2628
	ctx.r7.s64 = ctx.r8.s64 + -2628;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2628(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2628);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2628(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2628, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9780"))) PPC_WEAK_FUNC(sub_831E9780);
PPC_FUNC_IMPL(__imp__sub_831E9780) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2624
	ctx.r7.s64 = ctx.r8.s64 + -2624;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2624(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2624);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2624(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2624, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97A8"))) PPC_WEAK_FUNC(sub_831E97A8);
PPC_FUNC_IMPL(__imp__sub_831E97A8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2620
	ctx.r7.s64 = ctx.r8.s64 + -2620;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2620(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2620);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2620(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2620, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97D0"))) PPC_WEAK_FUNC(sub_831E97D0);
PPC_FUNC_IMPL(__imp__sub_831E97D0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2616
	ctx.r7.s64 = ctx.r8.s64 + -2616;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2616(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2616);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2616(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2616, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E97F8"))) PPC_WEAK_FUNC(sub_831E97F8);
PPC_FUNC_IMPL(__imp__sub_831E97F8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2612
	ctx.r7.s64 = ctx.r8.s64 + -2612;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2612(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2612);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2612(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2612, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9820"))) PPC_WEAK_FUNC(sub_831E9820);
PPC_FUNC_IMPL(__imp__sub_831E9820) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2608
	ctx.r7.s64 = ctx.r8.s64 + -2608;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2608(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2608);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2608(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2608, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9848"))) PPC_WEAK_FUNC(sub_831E9848);
PPC_FUNC_IMPL(__imp__sub_831E9848) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2604
	ctx.r7.s64 = ctx.r8.s64 + -2604;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2604(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2604);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2604(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2604, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9870"))) PPC_WEAK_FUNC(sub_831E9870);
PPC_FUNC_IMPL(__imp__sub_831E9870) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2600
	ctx.r7.s64 = ctx.r8.s64 + -2600;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2600(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2600);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2600(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2600, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9898"))) PPC_WEAK_FUNC(sub_831E9898);
PPC_FUNC_IMPL(__imp__sub_831E9898) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2596
	ctx.r7.s64 = ctx.r8.s64 + -2596;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2596(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2596);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2596(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2596, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E98C0"))) PPC_WEAK_FUNC(sub_831E98C0);
PPC_FUNC_IMPL(__imp__sub_831E98C0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2592
	ctx.r7.s64 = ctx.r8.s64 + -2592;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2592(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2592);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2592(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2592, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E98E8"))) PPC_WEAK_FUNC(sub_831E98E8);
PPC_FUNC_IMPL(__imp__sub_831E98E8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2588
	ctx.r7.s64 = ctx.r8.s64 + -2588;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2588(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2588);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2588(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2588, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9910"))) PPC_WEAK_FUNC(sub_831E9910);
PPC_FUNC_IMPL(__imp__sub_831E9910) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2584
	ctx.r7.s64 = ctx.r8.s64 + -2584;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2584(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2584);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2584(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2584, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9938"))) PPC_WEAK_FUNC(sub_831E9938);
PPC_FUNC_IMPL(__imp__sub_831E9938) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2580
	ctx.r7.s64 = ctx.r8.s64 + -2580;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2580(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2580);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2580(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2580, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9960"))) PPC_WEAK_FUNC(sub_831E9960);
PPC_FUNC_IMPL(__imp__sub_831E9960) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2576
	ctx.r7.s64 = ctx.r8.s64 + -2576;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2576(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2576);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2576(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2576, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9988"))) PPC_WEAK_FUNC(sub_831E9988);
PPC_FUNC_IMPL(__imp__sub_831E9988) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2572
	ctx.r7.s64 = ctx.r8.s64 + -2572;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2572(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2572);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2572(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2572, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E99B0"))) PPC_WEAK_FUNC(sub_831E99B0);
PPC_FUNC_IMPL(__imp__sub_831E99B0) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2568
	ctx.r7.s64 = ctx.r8.s64 + -2568;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2568(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2568);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2568(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2568, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E99D8"))) PPC_WEAK_FUNC(sub_831E99D8);
PPC_FUNC_IMPL(__imp__sub_831E99D8) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2564
	ctx.r7.s64 = ctx.r8.s64 + -2564;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2564(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2564);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2564(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2564, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9A00"))) PPC_WEAK_FUNC(sub_831E9A00);
PPC_FUNC_IMPL(__imp__sub_831E9A00) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2560
	ctx.r7.s64 = ctx.r8.s64 + -2560;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2560(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2560);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2560(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2560, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9A28"))) PPC_WEAK_FUNC(sub_831E9A28);
PPC_FUNC_IMPL(__imp__sub_831E9A28) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x821b0158
	ctx.lr = 0x831E9A3C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e9a74
	if (cr0.eq) goto loc_831E9A74;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r9,26352
	ctx.r3.s64 = ctx.r9.s64 + 26352;
	// stw r11,-2556(r10)
	PPC_STORE_U32(ctx.r10.u32 + -2556, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,-2556(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -2556);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x831E9A64;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E9A74:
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
	ctx.lr = 0x831E9A90;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E9A90"))) PPC_WEAK_FUNC(sub_831E9A90);
PPC_FUNC_IMPL(__imp__sub_831E9A90) {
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
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x831E9AA4;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x831e9afc
	if (cr0.eq) goto loc_831E9AFC;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r9,-2544
	ctx.r9.s64 = ctx.r9.s64 + -2544;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// addi r3,r8,26488
	ctx.r3.s64 = ctx.r8.s64 + 26488;
	// stw r11,4(r9)
	PPC_STORE_U32(ctx.r9.u32 + 4, ctx.r11.u32);
	// stw r11,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r10.u8);
	// lwz r11,4(r9)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r9.u32 + 4);
	// stb r10,45(r11)
	PPC_STORE_U8(ctx.r11.u32 + 45, ctx.r10.u8);
	// bl 0x82a10528
	ctx.lr = 0x831E9AEC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_831E9AFC:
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
	ctx.lr = 0x831E9B18;
	sub_821B13E0(ctx, base);
}

__attribute__((alias("__imp__sub_831E9B18"))) PPC_WEAK_FUNC(sub_831E9B18);
PPC_FUNC_IMPL(__imp__sub_831E9B18) {
	PPC_FUNC_PROLOGUE();
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r7,r8,-2528
	ctx.r7.s64 = ctx.r8.s64 + -2528;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r11,-2528(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + -2528);
	// oris r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 4294901760;
	// stw r11,-2528(r8)
	PPC_STORE_U32(ctx.r8.u32 + -2528, ctx.r11.u32);
	// stb r10,2(r7)
	PPC_STORE_U8(ctx.r7.u32 + 2, ctx.r10.u8);
	// stb r9,3(r7)
	PPC_STORE_U8(ctx.r7.u32 + 3, ctx.r9.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9B40"))) PPC_WEAK_FUNC(sub_831E9B40);
PPC_FUNC_IMPL(__imp__sub_831E9B40) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26544
	ctx.r3.s64 = ctx.r11.s64 + 26544;
	// b 0x82a10528
	sub_82A10528(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9B4C"))) PPC_WEAK_FUNC(sub_831E9B4C);
PPC_FUNC_IMPL(__imp__sub_831E9B4C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9B50"))) PPC_WEAK_FUNC(sub_831E9B50);
PPC_FUNC_IMPL(__imp__sub_831E9B50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// li r10,16
	ctx.r10.s64 = 16;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r11,r11,-2520
	ctx.r11.s64 = ctx.r11.s64 + -2520;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r11,r11,-37
	ctx.r11.s64 = ctx.r11.s64 + -37;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831E9B6C:
	// stw r9,81(r11)
	PPC_STORE_U32(ctx.r11.u32 + 81, ctx.r9.u32);
	// stw r9,77(r11)
	PPC_STORE_U32(ctx.r11.u32 + 77, ctx.r9.u32);
	// stw r9,73(r11)
	PPC_STORE_U32(ctx.r11.u32 + 73, ctx.r9.u32);
	// sth r10,89(r11)
	PPC_STORE_U16(ctx.r11.u32 + 89, ctx.r10.u16);
	// sth r10,87(r11)
	PPC_STORE_U16(ctx.r11.u32 + 87, ctx.r10.u16);
	// sth r10,85(r11)
	PPC_STORE_U16(ctx.r11.u32 + 85, ctx.r10.u16);
	// stb r10,71(r11)
	PPC_STORE_U8(ctx.r11.u32 + 71, ctx.r10.u8);
	// stb r10,70(r11)
	PPC_STORE_U8(ctx.r11.u32 + 70, ctx.r10.u8);
	// stw r10,65(r11)
	PPC_STORE_U32(ctx.r11.u32 + 65, ctx.r10.u32);
	// stw r10,61(r11)
	PPC_STORE_U32(ctx.r11.u32 + 61, ctx.r10.u32);
	// stb r10,69(r11)
	PPC_STORE_U8(ctx.r11.u32 + 69, ctx.r10.u8);
	// sth r10,91(r11)
	PPC_STORE_U16(ctx.r11.u32 + 91, ctx.r10.u16);
	// stbu r10,72(r11)
	ea = 72 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x831e9b6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831E9B6C;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9BA8"))) PPC_WEAK_FUNC(sub_831E9BA8);
PPC_FUNC_IMPL(__imp__sub_831E9BA8) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r3,r11,-1368
	ctx.r3.s64 = ctx.r11.s64 + -1368;
	// bl 0x83253a4c
	ctx.lr = 0x831E9BC0;
	__imp__RtlInitializeCriticalSection(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26568
	ctx.r3.s64 = ctx.r11.s64 + 26568;
	// bl 0x82a10528
	ctx.lr = 0x831E9BCC;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9BDC"))) PPC_WEAK_FUNC(sub_831E9BDC);
PPC_FUNC_IMPL(__imp__sub_831E9BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9BE0"))) PPC_WEAK_FUNC(sub_831E9BE0);
PPC_FUNC_IMPL(__imp__sub_831E9BE0) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r10,-1340
	ctx.r3.s64 = ctx.r10.s64 + -1340;
	// bl 0x821ba028
	ctx.lr = 0x831E9C00;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26576
	ctx.r3.s64 = ctx.r11.s64 + 26576;
	// bl 0x82a10528
	ctx.lr = 0x831E9C0C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9C1C"))) PPC_WEAK_FUNC(sub_831E9C1C);
PPC_FUNC_IMPL(__imp__sub_831E9C1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C20"))) PPC_WEAK_FUNC(sub_831E9C20);
PPC_FUNC_IMPL(__imp__sub_831E9C20) {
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r4,4000
	ctx.r4.s64 = 4000;
	// addi r11,r11,-30184
	ctx.r11.s64 = ctx.r11.s64 + -30184;
	// addi r3,r11,184
	ctx.r3.s64 = ctx.r11.s64 + 184;
	// bl 0x83253eac
	ctx.lr = 0x831E9C40;
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26600
	ctx.r3.s64 = ctx.r11.s64 + 26600;
	// bl 0x82a10528
	ctx.lr = 0x831E9C4C;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_831E9C5C"))) PPC_WEAK_FUNC(sub_831E9C5C);
PPC_FUNC_IMPL(__imp__sub_831E9C5C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C60"))) PPC_WEAK_FUNC(sub_831E9C60);
PPC_FUNC_IMPL(__imp__sub_831E9C60) {
	PPC_FUNC_PROLOGUE();
	// b 0x823c3f48
	sub_823C3F48(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_831E9C64"))) PPC_WEAK_FUNC(sub_831E9C64);
PPC_FUNC_IMPL(__imp__sub_831E9C64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_831E9C68"))) PPC_WEAK_FUNC(sub_831E9C68);
PPC_FUNC_IMPL(__imp__sub_831E9C68) {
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
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// addi r3,r10,-1308
	ctx.r3.s64 = ctx.r10.s64 + -1308;
	// bl 0x821ba028
	ctx.lr = 0x831E9C88;
	sub_821BA028(ctx, base);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,26832
	ctx.r3.s64 = ctx.r11.s64 + 26832;
	// bl 0x82a10528
	ctx.lr = 0x831E9C94;
	sub_82A10528(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

