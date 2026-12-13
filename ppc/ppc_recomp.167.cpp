#include "ppc_recomp_shared.h"

__attribute__((alias("__imp__sub_82C901AC"))) PPC_WEAK_FUNC(sub_82C901AC);
PPC_FUNC_IMPL(__imp__sub_82C901AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C901B0"))) PPC_WEAK_FUNC(sub_82C901B0);
PPC_FUNC_IMPL(__imp__sub_82C901B0) {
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
	// lwz r10,15292(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15292);
	// addi r11,r3,15272
	ctx.r11.s64 = ctx.r3.s64 + 15272;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c901d0
	if (cr6.lt) goto loc_82C901D0;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C901D0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C901D8;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90200"))) PPC_WEAK_FUNC(sub_82C90200);
PPC_FUNC_IMPL(__imp__sub_82C90200) {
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
	// lwz r10,15264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 15264);
	// addi r11,r3,15244
	ctx.r11.s64 = ctx.r3.s64 + 15244;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c90220
	if (cr6.lt) goto loc_82C90220;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C90220:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x82f31518
	ctx.lr = 0x82C90228;
	sub_82F31518(ctx, base);
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// lfd f0,7304(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r11.u32 + 7304);
	// fmul f0,f1,f0
	ctx.f0.f64 = ctx.f1.f64 * ctx.f0.f64;
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C90250"))) PPC_WEAK_FUNC(sub_82C90250);
PPC_FUNC_IMPL(__imp__sub_82C90250) {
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
	// addi r31,r3,15044
	ctx.r31.s64 = ctx.r3.s64 + 15044;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// bl 0x8235dc18
	ctx.lr = 0x82C9027C;
	sub_8235DC18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9028c
	if (cr0.eq) goto loc_82C9028C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c902ac
	goto loc_82C902AC;
loc_82C9028C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8235dc18
	ctx.lr = 0x82C90298;
	sub_8235DC18(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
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
loc_82C902AC:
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

__attribute__((alias("__imp__sub_82C902C4"))) PPC_WEAK_FUNC(sub_82C902C4);
PPC_FUNC_IMPL(__imp__sub_82C902C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C902C8"))) PPC_WEAK_FUNC(sub_82C902C8);
PPC_FUNC_IMPL(__imp__sub_82C902C8) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r30.u32);
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C902FC;
	sub_821BABE8(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C9030C;
	sub_821BABE8(ctx, base);
	// stb r30,64(r31)
	PPC_STORE_U8(ctx.r31.u32 + 64, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82C9032C"))) PPC_WEAK_FUNC(sub_82C9032C);
PPC_FUNC_IMPL(__imp__sub_82C9032C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90330"))) PPC_WEAK_FUNC(sub_82C90330);
PPC_FUNC_IMPL(__imp__sub_82C90330) {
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
	// addi r11,r3,6804
	ctx.r11.s64 = ctx.r3.s64 + 6804;
	// li r30,99
	ctx.r30.s64 = 99;
	// addi r31,r11,8
	ctx.r31.s64 = ctx.r11.s64 + 8;
loc_82C90350:
	// addi r31,r31,-68
	ctx.r31.s64 = ctx.r31.s64 + -68;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,28
	ctx.r3.s64 = ctx.r31.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x821babe8
	ctx.lr = 0x82C90364;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90374;
	sub_821BABE8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bge 0x82c90350
	if (!cr0.lt) goto loc_82C90350;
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

__attribute__((alias("__imp__sub_82C90394"))) PPC_WEAK_FUNC(sub_82C90394);
PPC_FUNC_IMPL(__imp__sub_82C90394) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90398"))) PPC_WEAK_FUNC(sub_82C90398);
PPC_FUNC_IMPL(__imp__sub_82C90398) {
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
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// lis r8,-31945
	ctx.r8.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,6096(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6096, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r10,6103(r8)
	PPC_STORE_U8(ctx.r8.u32 + 6103, ctx.r10.u8);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,15300
	ctx.r3.s64 = ctx.r3.s64 + 15300;
	// bl 0x821babe8
	ctx.lr = 0x82C903D4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15272
	ctx.r3.s64 = ctx.r31.s64 + 15272;
	// bl 0x821babe8
	ctx.lr = 0x82C903E4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15244
	ctx.r3.s64 = ctx.r31.s64 + 15244;
	// bl 0x821babe8
	ctx.lr = 0x82C903F4;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15216
	ctx.r3.s64 = ctx.r31.s64 + 15216;
	// bl 0x821babe8
	ctx.lr = 0x82C90404;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15164
	ctx.r3.s64 = ctx.r31.s64 + 15164;
	// bl 0x821babe8
	ctx.lr = 0x82C90414;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15136
	ctx.r3.s64 = ctx.r31.s64 + 15136;
	// bl 0x821babe8
	ctx.lr = 0x82C90424;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15108
	ctx.r3.s64 = ctx.r31.s64 + 15108;
	// bl 0x821babe8
	ctx.lr = 0x82C90434;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821babe8
	ctx.lr = 0x82C90444;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15044
	ctx.r3.s64 = ctx.r31.s64 + 15044;
	// bl 0x821babe8
	ctx.lr = 0x82C90454;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,15012
	ctx.r3.s64 = ctx.r31.s64 + 15012;
	// bl 0x821babe8
	ctx.lr = 0x82C90464;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8176
	ctx.r3.s64 = ctx.r31.s64 + 8176;
	// bl 0x82c90330
	ctx.lr = 0x82C9046C;
	sub_82C90330(ctx, base);
	// addi r3,r31,1372
	ctx.r3.s64 = ctx.r31.s64 + 1372;
	// bl 0x82c90330
	ctx.lr = 0x82C90474;
	sub_82C90330(ctx, base);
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

__attribute__((alias("__imp__sub_82C90488"))) PPC_WEAK_FUNC(sub_82C90488);
PPC_FUNC_IMPL(__imp__sub_82C90488) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82C90490;
	__savegprlr_20(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,8
	ctx.r10.s64 = 8;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r11,r3,-4
	ctx.r11.s64 = ctx.r3.s64 + -4;
	// li r31,0
	ctx.r31.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82C904AC:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r10,32(r11)
	PPC_STORE_U32(ctx.r11.u32 + 32, ctx.r10.u32);
	// stw r10,28(r11)
	PPC_STORE_U32(ctx.r11.u32 + 28, ctx.r10.u32);
	// stw r10,24(r11)
	PPC_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// sth r31,40(r11)
	PPC_STORE_U16(ctx.r11.u32 + 40, ctx.r31.u16);
	// sth r31,38(r11)
	PPC_STORE_U16(ctx.r11.u32 + 38, ctx.r31.u16);
	// sth r31,36(r11)
	PPC_STORE_U16(ctx.r11.u32 + 36, ctx.r31.u16);
	// stb r31,22(r11)
	PPC_STORE_U8(ctx.r11.u32 + 22, ctx.r31.u8);
	// stb r31,21(r11)
	PPC_STORE_U8(ctx.r11.u32 + 21, ctx.r31.u8);
	// stw r31,16(r11)
	PPC_STORE_U32(ctx.r11.u32 + 16, ctx.r31.u32);
	// stw r31,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// stb r31,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r31.u8);
	// sth r31,42(r11)
	PPC_STORE_U16(ctx.r11.u32 + 42, ctx.r31.u16);
	// stb r31,23(r11)
	PPC_STORE_U8(ctx.r11.u32 + 23, ctx.r31.u8);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// sthu r31,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c904ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C904AC;
	// stw r31,384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 384, ctx.r31.u32);
	// addi r22,r30,388
	ctx.r22.s64 = ctx.r30.s64 + 388;
	// stb r31,388(r30)
	PPC_STORE_U8(ctx.r30.u32 + 388, ctx.r31.u8);
	// addi r21,r30,396
	ctx.r21.s64 = ctx.r30.s64 + 396;
	// stb r31,389(r30)
	PPC_STORE_U8(ctx.r30.u32 + 389, ctx.r31.u8);
	// addi r28,r30,408
	ctx.r28.s64 = ctx.r30.s64 + 408;
	// stb r31,390(r30)
	PPC_STORE_U8(ctx.r30.u32 + 390, ctx.r31.u8);
	// li r29,7
	ctx.r29.s64 = 7;
	// stb r31,391(r30)
	PPC_STORE_U8(ctx.r30.u32 + 391, ctx.r31.u8);
	// stb r31,392(r30)
	PPC_STORE_U8(ctx.r30.u32 + 392, ctx.r31.u8);
	// stb r31,393(r30)
	PPC_STORE_U8(ctx.r30.u32 + 393, ctx.r31.u8);
	// stw r31,396(r30)
	PPC_STORE_U32(ctx.r30.u32 + 396, ctx.r31.u32);
	// stw r31,400(r30)
	PPC_STORE_U32(ctx.r30.u32 + 400, ctx.r31.u32);
	// stb r31,404(r30)
	PPC_STORE_U8(ctx.r30.u32 + 404, ctx.r31.u8);
loc_82C9052C:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90534;
	sub_82CF70A0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,84
	ctx.r28.s64 = ctx.r28.s64 + 84;
	// bge 0x82c9052c
	if (!cr0.lt) goto loc_82C9052C;
	// addi r28,r30,1080
	ctx.r28.s64 = ctx.r30.s64 + 1080;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82C90548:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90550;
	sub_82CF70A0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,84
	ctx.r28.s64 = ctx.r28.s64 + 84;
	// bge 0x82c90548
	if (!cr0.lt) goto loc_82C90548;
	// addi r3,r30,1248
	ctx.r3.s64 = ctx.r30.s64 + 1248;
	// bl 0x82cf70a0
	ctx.lr = 0x82C90564;
	sub_82CF70A0(ctx, base);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r30,1372
	ctx.r11.s64 = ctx.r30.s64 + 1372;
	// stw r31,1332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1332, ctx.r31.u32);
	// stw r31,1336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1336, ctx.r31.u32);
	// li r29,99
	ctx.r29.s64 = 99;
	// stw r31,1340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1340, ctx.r31.u32);
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
	// stw r31,1344(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1344, ctx.r31.u32);
	// stw r31,1348(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1348, ctx.r31.u32);
	// stb r31,1352(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1352, ctx.r31.u8);
	// stb r31,1353(r30)
	PPC_STORE_U8(ctx.r30.u32 + 1353, ctx.r31.u8);
	// stw r31,1356(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1356, ctx.r31.u32);
	// stw r31,1360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1360, ctx.r31.u32);
	// stw r31,1364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1364, ctx.r31.u32);
	// stw r10,1368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1368, ctx.r10.u32);
	// stw r31,1372(r30)
	PPC_STORE_U32(ctx.r30.u32 + 1372, ctx.r31.u32);
loc_82C905A4:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c902c8
	ctx.lr = 0x82C905AC;
	sub_82C902C8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,68
	ctx.r28.s64 = ctx.r28.s64 + 68;
	// bge 0x82c905a4
	if (!cr0.lt) goto loc_82C905A4;
	// addi r11,r30,8176
	ctx.r11.s64 = ctx.r30.s64 + 8176;
	// stw r31,8176(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8176, ctx.r31.u32);
	// li r29,99
	ctx.r29.s64 = 99;
	// addi r28,r11,4
	ctx.r28.s64 = ctx.r11.s64 + 4;
loc_82C905C8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82c902c8
	ctx.lr = 0x82C905D0;
	sub_82C902C8(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r28,r28,68
	ctx.r28.s64 = ctx.r28.s64 + 68;
	// bge 0x82c905c8
	if (!cr0.lt) goto loc_82C905C8;
	// stb r31,14980(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14980, ctx.r31.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,14984(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14984, ctx.r31.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,14988(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14988, ctx.r31.u32);
	// addi r3,r30,15012
	ctx.r3.s64 = ctx.r30.s64 + 15012;
	// stb r31,14992(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14992, ctx.r31.u8);
	// stb r31,14993(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14993, ctx.r31.u8);
	// stb r31,14994(r30)
	PPC_STORE_U8(ctx.r30.u32 + 14994, ctx.r31.u8);
	// stw r31,14996(r30)
	PPC_STORE_U32(ctx.r30.u32 + 14996, ctx.r31.u32);
	// stb r31,15000(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15000, ctx.r31.u8);
	// stw r31,15004(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15004, ctx.r31.u32);
	// stw r31,15008(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15008, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C90614;
	sub_821BABE8(ctx, base);
	// stw r31,15040(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15040, ctx.r31.u32);
	// addi r28,r30,15044
	ctx.r28.s64 = ctx.r30.s64 + 15044;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C9062C;
	sub_821BABE8(ctx, base);
	// addi r27,r30,15072
	ctx.r27.s64 = ctx.r30.s64 + 15072;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90640;
	sub_821BABE8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// addi r26,r30,15108
	ctx.r26.s64 = ctx.r30.s64 + 15108;
	// stw r11,15104(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15104, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C9065C;
	sub_821BABE8(ctx, base);
	// addi r25,r30,15136
	ctx.r25.s64 = ctx.r30.s64 + 15136;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821babe8
	ctx.lr = 0x82C90670;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15164
	ctx.r3.s64 = ctx.r30.s64 + 15164;
	// bl 0x821babe8
	ctx.lr = 0x82C90680;
	sub_821BABE8(ctx, base);
	// stw r31,15192(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15192, ctx.r31.u32);
	// stb r31,15196(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15196, ctx.r31.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r31,15197(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15197, ctx.r31.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r31,15200(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15200, ctx.r31.u32);
	// addi r3,r30,15216
	ctx.r3.s64 = ctx.r30.s64 + 15216;
	// stw r31,15204(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15204, ctx.r31.u32);
	// stw r31,15208(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15208, ctx.r31.u32);
	// stw r31,15212(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15212, ctx.r31.u32);
	// bl 0x821babe8
	ctx.lr = 0x82C906AC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15244
	ctx.r3.s64 = ctx.r30.s64 + 15244;
	// bl 0x821babe8
	ctx.lr = 0x82C906BC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15272
	ctx.r3.s64 = ctx.r30.s64 + 15272;
	// bl 0x821babe8
	ctx.lr = 0x82C906CC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r30,15300
	ctx.r3.s64 = ctx.r30.s64 + 15300;
	// bl 0x821babe8
	ctx.lr = 0x82C906DC;
	sub_821BABE8(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r31,15328(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15328, ctx.r31.u32);
	// addi r10,r30,15356
	ctx.r10.s64 = ctx.r30.s64 + 15356;
	// stw r31,15332(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15332, ctx.r31.u32);
	// stw r31,15336(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15336, ctx.r31.u32);
	// stw r31,15340(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15340, ctx.r31.u32);
	// std r31,15344(r30)
	PPC_STORE_U64(ctx.r30.u32 + 15344, ctx.r31.u64);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// stw r31,15352(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15352, ctx.r31.u32);
	// stb r31,15356(r30)
	PPC_STORE_U8(ctx.r30.u32 + 15356, ctx.r31.u8);
loc_82C90704:
	// stw r31,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r31.u32);
	// stw r31,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r31.u32);
	// stwu r31,12(r10)
	ea = 12 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c90704
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90704;
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r31,15384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15384, ctx.r31.u32);
	// addi r29,r30,15388
	ctx.r29.s64 = ctx.r30.s64 + 15388;
	// sth r31,15388(r30)
	PPC_STORE_U16(ctx.r30.u32 + 15388, ctx.r31.u16);
	// sth r31,15390(r30)
	PPC_STORE_U16(ctx.r30.u32 + 15390, ctx.r31.u16);
	// addi r24,r29,36
	ctx.r24.s64 = ctx.r29.s64 + 36;
	// addi r23,r29,4
	ctx.r23.s64 = ctx.r29.s64 + 4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// addi r10,r24,-2
	ctx.r10.s64 = ctx.r24.s64 + -2;
	// addi r11,r23,-4
	ctx.r11.s64 = ctx.r23.s64 + -4;
loc_82C9073C:
	// stwu r31,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r11.u32 = ea;
	// sthu r31,2(r10)
	ea = 2 + ctx.r10.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9073c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9073C;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r20,r11,-23480
	ctx.r20.s64 = ctx.r11.s64 + -23480;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90760;
	sub_821BB018(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90770;
	sub_821BB018(ctx, base);
	// stw r31,15100(r30)
	PPC_STORE_U32(ctx.r30.u32 + 15100, ctx.r31.u32);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r4,r11,7792
	ctx.r4.s64 = ctx.r11.s64 + 7792;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90788;
	sub_821BB018(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r11,7780
	ctx.r4.s64 = ctx.r11.s64 + 7780;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C9079C;
	sub_821BB018(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r30,-4
	ctx.r11.s64 = ctx.r30.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C907A8:
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// stw r31,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r31.u32);
	// stw r31,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r31.u32);
	// sthu r31,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c907a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C907A8;
	// li r11,8
	ctx.r11.s64 = 8;
	// sth r31,0(r29)
	PPC_STORE_U16(ctx.r29.u32 + 0, ctx.r31.u16);
	// addi r9,r24,-2
	ctx.r9.s64 = ctx.r24.s64 + -2;
	// sth r31,2(r29)
	PPC_STORE_U16(ctx.r29.u32 + 2, ctx.r31.u16);
	// addi r10,r23,-4
	ctx.r10.s64 = ctx.r23.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C907D4:
	// stwu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r31.u32);
	ctx.r10.u32 = ea;
	// sthu r31,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82c907d4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C907D4;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// stb r31,0(r22)
	PPC_STORE_U8(ctx.r22.u32 + 0, ctx.r31.u8);
	// stb r31,1(r22)
	PPC_STORE_U8(ctx.r22.u32 + 1, ctx.r31.u8);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r31,2(r22)
	PPC_STORE_U8(ctx.r22.u32 + 2, ctx.r31.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stb r31,3(r22)
	PPC_STORE_U8(ctx.r22.u32 + 3, ctx.r31.u8);
	// stb r31,4(r22)
	PPC_STORE_U8(ctx.r22.u32 + 4, ctx.r31.u8);
	// stw r31,0(r21)
	PPC_STORE_U32(ctx.r21.u32 + 0, ctx.r31.u32);
	// stw r31,4(r21)
	PPC_STORE_U32(ctx.r21.u32 + 4, ctx.r31.u32);
	// stb r31,6103(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6103, ctx.r31.u8);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90814"))) PPC_WEAK_FUNC(sub_82C90814);
PPC_FUNC_IMPL(__imp__sub_82C90814) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90818"))) PPC_WEAK_FUNC(sub_82C90818);
PPC_FUNC_IMPL(__imp__sub_82C90818) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C90820;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r30,6104(r10)
	PPC_STORE_U8(ctx.r10.u32 + 6104, ctx.r30.u8);
	// addi r29,r9,-23480
	ctx.r29.s64 = ctx.r9.s64 + -23480;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// stb r30,393(r31)
	PPC_STORE_U8(ctx.r31.u32 + 393, ctx.r30.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r30,404(r31)
	PPC_STORE_U8(ctx.r31.u32 + 404, ctx.r30.u8);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// stw r30,1332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1332, ctx.r30.u32);
	// stw r30,1336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1336, ctx.r30.u32);
	// stw r30,1340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1340, ctx.r30.u32);
	// stb r30,14980(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14980, ctx.r30.u8);
	// stw r30,14984(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14984, ctx.r30.u32);
	// stw r30,14988(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14988, ctx.r30.u32);
	// stb r30,14992(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14992, ctx.r30.u8);
	// stb r30,14993(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14993, ctx.r30.u8);
	// stb r30,14994(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14994, ctx.r30.u8);
	// stw r30,14996(r31)
	PPC_STORE_U32(ctx.r31.u32 + 14996, ctx.r30.u32);
	// stb r30,15000(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15000, ctx.r30.u8);
	// stw r30,15004(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15004, ctx.r30.u32);
	// stw r30,15008(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15008, ctx.r30.u32);
	// stw r30,15040(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15040, ctx.r30.u32);
	// stw r30,15192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15192, ctx.r30.u32);
	// stb r30,15196(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15196, ctx.r30.u8);
	// stb r30,15197(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15197, ctx.r30.u8);
	// stw r30,15200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15200, ctx.r30.u32);
	// stw r30,15204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15204, ctx.r30.u32);
	// stw r30,15208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
	// stw r30,15212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15212, ctx.r30.u32);
	// stw r30,15328(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15328, ctx.r30.u32);
	// stw r30,15332(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15332, ctx.r30.u32);
	// stw r30,15336(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15336, ctx.r30.u32);
	// stw r30,15340(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15340, ctx.r30.u32);
	// std r30,15344(r31)
	PPC_STORE_U64(ctx.r31.u32 + 15344, ctx.r30.u64);
	// stw r30,15352(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15352, ctx.r30.u32);
	// stw r30,15384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15384, ctx.r30.u32);
	// bl 0x821bb018
	ctx.lr = 0x82C908CC;
	sub_821BB018(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821bb018
	ctx.lr = 0x82C908DC;
	sub_821BB018(ctx, base);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r30,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r30.u32);
	// addi r11,r31,-4
	ctx.r11.s64 = ctx.r31.s64 + -4;
	// stb r30,15356(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15356, ctx.r30.u8);
	// stw r30,1344(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1344, ctx.r30.u32);
	// stw r30,1348(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1348, ctx.r30.u32);
	// stb r30,1352(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1352, ctx.r30.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stb r30,1353(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1353, ctx.r30.u8);
	// stw r30,1356(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1356, ctx.r30.u32);
	// stw r30,1360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1360, ctx.r30.u32);
loc_82C90908:
	// stw r30,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r30.u32);
	// stw r30,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r30.u32);
	// stw r30,44(r11)
	PPC_STORE_U32(ctx.r11.u32 + 44, ctx.r30.u32);
	// sthu r30,48(r11)
	ea = 48 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r11.u32 = ea;
	// bdnz 0x82c90908
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90908;
	// li r10,8
	ctx.r10.s64 = 8;
	// sth r30,15388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15388, ctx.r30.u16);
	// addi r11,r31,15388
	ctx.r11.s64 = ctx.r31.s64 + 15388;
	// sth r30,15390(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15390, ctx.r30.u16);
	// addi r9,r11,34
	ctx.r9.s64 = ctx.r11.s64 + 34;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C90934:
	// stwu r30,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r30.u32);
	ctx.r11.u32 = ea;
	// sthu r30,2(r9)
	ea = 2 + ctx.r9.u32;
	PPC_STORE_U16(ea, ctx.r30.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x82c90934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C90934;
	// stb r30,388(r31)
	PPC_STORE_U8(ctx.r31.u32 + 388, ctx.r30.u8);
	// stb r30,389(r31)
	PPC_STORE_U8(ctx.r31.u32 + 389, ctx.r30.u8);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// stb r30,392(r31)
	PPC_STORE_U8(ctx.r31.u32 + 392, ctx.r30.u8);
	// stw r30,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r30.u32);
	// stw r30,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90964"))) PPC_WEAK_FUNC(sub_82C90964);
PPC_FUNC_IMPL(__imp__sub_82C90964) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90968"))) PPC_WEAK_FUNC(sub_82C90968);
PPC_FUNC_IMPL(__imp__sub_82C90968) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,15044
	ctx.r4.s64 = ctx.r11.s64 + 15044;
	// b 0x821bb0d8
	sub_821BB0D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C90980"))) PPC_WEAK_FUNC(sub_82C90980);
PPC_FUNC_IMPL(__imp__sub_82C90980) {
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
	// addi r30,r3,15072
	ctx.r30.s64 = ctx.r3.s64 + 15072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// bl 0x821bb0d8
	ctx.lr = 0x82C909B0;
	sub_821BB0D8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r11,-23480
	ctx.r4.s64 = ctx.r11.s64 + -23480;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C909C4;
	sub_821BB018(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C909E4"))) PPC_WEAK_FUNC(sub_82C909E4);
PPC_FUNC_IMPL(__imp__sub_82C909E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C909E8"))) PPC_WEAK_FUNC(sub_82C909E8);
PPC_FUNC_IMPL(__imp__sub_82C909E8) {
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
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r11,-23480
	ctx.r30.s64 = ctx.r11.s64 + -23480;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r3,15044
	ctx.r3.s64 = ctx.r3.s64 + 15044;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x821bb018
	ctx.lr = 0x82C90A18;
	sub_821BB018(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// bl 0x821bb018
	ctx.lr = 0x82C90A28;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C90A48"))) PPC_WEAK_FUNC(sub_82C90A48);
PPC_FUNC_IMPL(__imp__sub_82C90A48) {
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
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82C90A60:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c90a60
	if (!cr6.eq) goto loc_82C90A60;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r31,15072
	ctx.r3.s64 = ctx.r31.s64 + 15072;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C90A84;
	sub_821BB018(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,15100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15100, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C90AA0"))) PPC_WEAK_FUNC(sub_82C90AA0);
PPC_FUNC_IMPL(__imp__sub_82C90AA0) {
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
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C90AC0;
	sub_82CA8B68(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-31945
	ctx.r9.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,7824
	ctx.r10.s64 = ctx.r10.s64 + 7824;
	// li r8,29
	ctx.r8.s64 = 29;
	// stw r11,392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 392, ctx.r11.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// stw r8,396(r31)
	PPC_STORE_U32(ctx.r31.u32 + 396, ctx.r8.u32);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r11,400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 400, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stw r11,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r11.u32);
	// stw r11,412(r31)
	PPC_STORE_U32(ctx.r31.u32 + 412, ctx.r11.u32);
	// stb r7,416(r31)
	PPC_STORE_U8(ctx.r31.u32 + 416, ctx.r7.u8);
	// stb r11,417(r31)
	PPC_STORE_U8(ctx.r31.u32 + 417, ctx.r11.u8);
	// stw r31,6108(r9)
	PPC_STORE_U32(ctx.r9.u32 + 6108, ctx.r31.u32);
	// bl 0x82416c18
	ctx.lr = 0x82C90B10;
	sub_82416C18(ctx, base);
	// bl 0x82ca89d8
	ctx.lr = 0x82C90B14;
	sub_82CA89D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C90B28;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C90B40"))) PPC_WEAK_FUNC(sub_82C90B40);
PPC_FUNC_IMPL(__imp__sub_82C90B40) {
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
	// bl 0x82417838
	ctx.lr = 0x82C90B58;
	sub_82417838(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r11,7800
	ctx.r3.s64 = ctx.r11.s64 + 7800;
	// bl 0x82417878
	ctx.lr = 0x82C90B68;
	sub_82417878(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82417958
	ctx.lr = 0x82C90B70;
	sub_82417958(ctx, base);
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

__attribute__((alias("__imp__sub_82C90B88"))) PPC_WEAK_FUNC(sub_82C90B88);
PPC_FUNC_IMPL(__imp__sub_82C90B88) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c90be0
	if (cr6.lt) goto loc_82C90BE0;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82c90bc0
	if (!cr6.gt) goto loc_82C90BC0;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82c90be0
	if (!cr6.gt) goto loc_82C90BE0;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x82c90be0
	if (cr6.gt) goto loc_82C90BE0;
loc_82C90BC0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9f2d8
	ctx.lr = 0x82C90BC8;
	sub_82C9F2D8(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C90BDC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c90be8
	goto loc_82C90BE8;
loc_82C90BE0:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415ee0
	ctx.lr = 0x82C90BE8;
	sub_82415EE0(ctx, base);
loc_82C90BE8:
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

__attribute__((alias("__imp__sub_82C90BFC"))) PPC_WEAK_FUNC(sub_82C90BFC);
PPC_FUNC_IMPL(__imp__sub_82C90BFC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90C00"))) PPC_WEAK_FUNC(sub_82C90C00);
PPC_FUNC_IMPL(__imp__sub_82C90C00) {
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
	// lwz r11,396(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 396);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// blt cr6,0x82c90c58
	if (cr6.lt) goto loc_82C90C58;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// ble cr6,0x82c90c38
	if (!cr6.gt) goto loc_82C90C38;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(ctx.r11.s32, 8, xer);
	// ble cr6,0x82c90c58
	if (!cr6.gt) goto loc_82C90C58;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// bgt cr6,0x82c90c58
	if (cr6.gt) goto loc_82C90C58;
loc_82C90C38:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caab90
	ctx.lr = 0x82C90C40;
	sub_82CAAB90(ctx, base);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C90C54;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c90c60
	goto loc_82C90C60;
loc_82C90C58:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82415ee0
	ctx.lr = 0x82C90C60;
	sub_82415EE0(ctx, base);
loc_82C90C60:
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

__attribute__((alias("__imp__sub_82C90C74"))) PPC_WEAK_FUNC(sub_82C90C74);
PPC_FUNC_IMPL(__imp__sub_82C90C74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90C78"))) PPC_WEAK_FUNC(sub_82C90C78);
PPC_FUNC_IMPL(__imp__sub_82C90C78) {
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
	// lwz r11,404(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c90ce0
	if (cr6.lt) goto loc_82C90CE0;
	// beq cr6,0x82c90ca8
	if (cr6.eq) goto loc_82C90CA8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c90cd0
	if (cr6.lt) goto loc_82C90CD0;
	// b 0x82c90cf0
	goto loc_82C90CF0;
loc_82C90CA8:
	// bl 0x82cabb00
	ctx.lr = 0x82C90CAC;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90cc8
	if (!cr0.eq) goto loc_82C90CC8;
	// bl 0x822dca78
	ctx.lr = 0x82C90CB8;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90cf0
	if (cr6.lt) goto loc_82C90CF0;
loc_82C90CC8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_82C90CD0:
	// lbz r11,417(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 417);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82c90cf4
	goto loc_82C90CF4;
loc_82C90CE0:
	// bl 0x822dca78
	ctx.lr = 0x82C90CE4;
	sub_822DCA78(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
	// stw r11,404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 404, ctx.r11.u32);
loc_82C90CF0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C90CF4:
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

__attribute__((alias("__imp__sub_82C90D08"))) PPC_WEAK_FUNC(sub_82C90D08);
PPC_FUNC_IMPL(__imp__sub_82C90D08) {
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82ca9ba0
	ctx.lr = 0x82C90D28;
	sub_82CA9BA0(ctx, base);
	// bl 0x82cac388
	ctx.lr = 0x82C90D2C;
	sub_82CAC388(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90d80
	if (cr0.eq) goto loc_82C90D80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9bb0
	ctx.lr = 0x82C90D3C;
	sub_82CA9BB0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82ca9ca0
	ctx.lr = 0x82C90D44;
	sub_82CA9CA0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r3,r11,8032
	ctx.r3.s64 = ctx.r11.s64 + 8032;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824294c8
	ctx.lr = 0x82C90D60;
	sub_824294C8(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c90d80
	if (cr0.eq) goto loc_82C90D80;
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8241ed90
	ctx.lr = 0x82C90D74;
	sub_8241ED90(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C90D80;
	sub_821B1B88(ctx, base);
loc_82C90D80:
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

__attribute__((alias("__imp__sub_82C90D9C"))) PPC_WEAK_FUNC(sub_82C90D9C);
PPC_FUNC_IMPL(__imp__sub_82C90D9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90DA0"))) PPC_WEAK_FUNC(sub_82C90DA0);
PPC_FUNC_IMPL(__imp__sub_82C90DA0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r11,6108(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90dd4
	if (!cr6.eq) goto loc_82C90DD4;
	// li r3,420
	ctx.r3.s64 = 420;
	// bl 0x821b0058
	ctx.lr = 0x82C90DC8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c90dd4
	if (cr0.eq) goto loc_82C90DD4;
	// bl 0x82c90aa0
	ctx.lr = 0x82C90DD4;
	sub_82C90AA0(ctx, base);
loc_82C90DD4:
	// lwz r3,6108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6108);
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

__attribute__((alias("__imp__sub_82C90DEC"))) PPC_WEAK_FUNC(sub_82C90DEC);
PPC_FUNC_IMPL(__imp__sub_82C90DEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90DF0"))) PPC_WEAK_FUNC(sub_82C90DF0);
PPC_FUNC_IMPL(__imp__sub_82C90DF0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,7824
	ctx.r9.s64 = ctx.r11.s64 + 7824;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6108(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6108, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C90E28;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90e38
	if (cr0.eq) goto loc_82C90E38;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C90E38;
	sub_821B0060(ctx, base);
loc_82C90E38:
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

__attribute__((alias("__imp__sub_82C90E54"))) PPC_WEAK_FUNC(sub_82C90E54);
PPC_FUNC_IMPL(__imp__sub_82C90E54) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90E58"))) PPC_WEAK_FUNC(sub_82C90E58);
PPC_FUNC_IMPL(__imp__sub_82C90E58) {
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
	// bl 0x82e10e90
	ctx.lr = 0x82C90E70;
	sub_82E10E90(ctx, base);
	// lbz r11,313(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 313);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c90f30
	if (cr6.lt) goto loc_82C90F30;
	// beq cr6,0x82c90f04
	if (cr6.eq) goto loc_82C90F04;
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(ctx.r11.u32, 101, xer);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// beq cr6,0x82c90ecc
	if (cr6.eq) goto loc_82C90ECC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90e9c
	if (!cr6.eq) goto loc_82C90E9C;
	// bl 0x822dca78
	ctx.lr = 0x82C90E98;
	sub_822DCA78(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
loc_82C90E9C:
	// bl 0x82cabb00
	ctx.lr = 0x82C90EA0;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90ebc
	if (!cr0.eq) goto loc_82C90EBC;
	// bl 0x822dca78
	ctx.lr = 0x82C90EAC;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90f84
	if (cr6.lt) goto loc_82C90F84;
loc_82C90EBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9ca0
	ctx.lr = 0x82C90EC4;
	sub_82CA9CA0(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c90f88
	goto loc_82C90F88;
loc_82C90ECC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c90edc
	if (!cr6.eq) goto loc_82C90EDC;
	// bl 0x822dca78
	ctx.lr = 0x82C90ED8;
	sub_822DCA78(ctx, base);
	// stw r3,408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 408, ctx.r3.u32);
loc_82C90EDC:
	// bl 0x82cabb00
	ctx.lr = 0x82C90EE0;
	sub_82CABB00(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c90efc
	if (!cr0.eq) goto loc_82C90EFC;
	// bl 0x822dca78
	ctx.lr = 0x82C90EEC;
	sub_822DCA78(ctx, base);
	// lwz r11,408(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 408);
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// cmplwi cr6,r11,2000
	cr6.compare<uint32_t>(ctx.r11.u32, 2000, xer);
	// blt cr6,0x82c90f84
	if (cr6.lt) goto loc_82C90F84;
loc_82C90EFC:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c90f88
	goto loc_82C90F88;
loc_82C90F04:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca9208
	ctx.lr = 0x82C90F10;
	sub_82CA9208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,400(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// bl 0x82ca9f68
	ctx.lr = 0x82C90F20;
	sub_82CA9F68(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c90f84
	if (cr0.eq) goto loc_82C90F84;
loc_82C90F28:
	// li r11,101
	ctx.r11.s64 = 101;
	// b 0x82c90f78
	goto loc_82C90F78;
loc_82C90F30:
	// lwz r11,412(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 412);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// bne cr6,0x82c90f44
	if (!cr6.eq) goto loc_82C90F44;
	// li r11,102
	ctx.r11.s64 = 102;
	// b 0x82c90f78
	goto loc_82C90F78;
loc_82C90F44:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c90f84
	if (!cr6.eq) goto loc_82C90F84;
	// lwz r11,400(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 400);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c90f28
	if (cr6.eq) goto loc_82C90F28;
	// lbz r11,416(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 416);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c90f74
	if (!cr0.eq) goto loc_82C90F74;
	// bl 0x823bbfd0
	ctx.lr = 0x82C90F68;
	sub_823BBFD0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,101
	ctx.r11.s64 = 101;
	// bne 0x82c90f78
	if (!cr0.eq) goto loc_82C90F78;
loc_82C90F74:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C90F78:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C90F84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C90F88:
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

__attribute__((alias("__imp__sub_82C90F9C"))) PPC_WEAK_FUNC(sub_82C90F9C);
PPC_FUNC_IMPL(__imp__sub_82C90F9C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C90FA0"))) PPC_WEAK_FUNC(sub_82C90FA0);
PPC_FUNC_IMPL(__imp__sub_82C90FA0) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// stw r11,392(r3)
	PPC_STORE_U32(ctx.r3.u32 + 392, ctx.r11.u32);
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lwz r10,260(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// stw r10,396(r3)
	PPC_STORE_U32(ctx.r3.u32 + 396, ctx.r10.u32);
	// lwz r10,268(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 268);
	// stw r10,400(r3)
	PPC_STORE_U32(ctx.r3.u32 + 400, ctx.r10.u32);
	// lbz r11,282(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 282);
	// stb r11,416(r3)
	PPC_STORE_U8(ctx.r3.u32 + 416, ctx.r11.u8);
	// bl 0x82ca9cf8
	ctx.lr = 0x82C90FE4;
	sub_82CA9CF8(ctx, base);
	// li r30,-1
	ctx.r30.s64 = -1;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C90FF8;
	sub_824165D0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824165d0
	ctx.lr = 0x82C91008;
	sub_824165D0(ctx, base);
	// lwz r11,396(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 396);
	// addi r11,r11,-5
	ctx.r11.s64 = ctx.r11.s64 + -5;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82c91084
	if (cr6.gt) goto loc_82C91084;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,7808
	ctx.r12.s64 = ctx.r12.s64 + 7808;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,4160
	ctx.r12.s64 = ctx.r12.s64 + 4160;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C91084;
	case 1:
		goto loc_82C91084;
	case 2:
		goto loc_82C91084;
	case 3:
		goto loc_82C91084;
	case 4:
		goto loc_82C91084;
	case 5:
		goto loc_82C91084;
	case 6:
		goto loc_82C91084;
	case 7:
		goto loc_82C91040;
	case 8:
		goto loc_82C91040;
	case 9:
		goto loc_82C91048;
	case 10:
		goto loc_82C91050;
	case 11:
		goto loc_82C91058;
	case 12:
		goto loc_82C91060;
	case 13:
		goto loc_82C91068;
	default:
		return;
	}
loc_82C91040:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91048:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91050:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91058:
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91060:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c9106c
	goto loc_82C9106C;
loc_82C91068:
	// li r3,13
	ctx.r3.s64 = 13;
loc_82C9106C:
	// bl 0x82cac028
	ctx.lr = 0x82C91070;
	sub_82CAC028(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c91080
	if (cr0.eq) goto loc_82C91080;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91080;
	sub_821B1B88(ctx, base);
loc_82C91080:
	// bl 0x82cab508
	ctx.lr = 0x82C91084;
	sub_82CAB508(ctx, base);
loc_82C91084:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6156(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6156);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c910c0
	if (cr6.eq) goto loc_82C910C0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,30
	ctx.r10.u64 = ctx.r10.u64 | 30;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r9,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r9.u8);
	// bl 0x821b14c8
	ctx.lr = 0x82C910C0;
	sub_821B14C8(ctx, base);
loc_82C910C0:
	// li r3,1
	ctx.r3.s64 = 1;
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

__attribute__((alias("__imp__sub_82C910DC"))) PPC_WEAK_FUNC(sub_82C910DC);
PPC_FUNC_IMPL(__imp__sub_82C910DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C910E0"))) PPC_WEAK_FUNC(sub_82C910E0);
PPC_FUNC_IMPL(__imp__sub_82C910E0) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c91128
	if (cr6.eq) goto loc_82C91128;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r3,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r10,r10,-13460
	ctx.r10.s64 = ctx.r10.s64 + -13460;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r9,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r10,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r8,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r8.u8);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C91128;
	sub_821B14C8(ctx, base);
loc_82C91128:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9113C"))) PPC_WEAK_FUNC(sub_82C9113C);
PPC_FUNC_IMPL(__imp__sub_82C9113C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91140"))) PPC_WEAK_FUNC(sub_82C91140);
PPC_FUNC_IMPL(__imp__sub_82C91140) {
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
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// lwz r11,4(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// ori r9,r9,29
	ctx.r9.u64 = ctx.r9.u64 | 29;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c91194
	if (!cr6.eq) goto loc_82C91194;
	// lwz r11,16(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// bne cr6,0x82c911b4
	if (!cr6.eq) goto loc_82C911B4;
	// lbz r11,20(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c9118c
	if (cr0.eq) goto loc_82C9118C;
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 412, ctx.r11.u32);
	// b 0x82c911b4
	goto loc_82C911B4;
loc_82C9118C:
	// stw r3,412(r10)
	PPC_STORE_U32(ctx.r10.u32 + 412, ctx.r3.u32);
	// b 0x82c911b4
	goto loc_82C911B4;
loc_82C91194:
	// lis r9,1024
	ctx.r9.s64 = 67108864;
	// ori r9,r9,80
	ctx.r9.u64 = ctx.r9.u64 | 80;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c911bc
	if (!cr6.eq) goto loc_82C911BC;
	// lwz r3,32(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c911b4
	if (cr6.eq) goto loc_82C911B4;
	// bl 0x821b14c8
	ctx.lr = 0x82C911B4;
	sub_821B14C8(ctx, base);
loc_82C911B4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c911d0
	goto loc_82C911D0;
loc_82C911BC:
	// lis r9,1280
	ctx.r9.s64 = 83886080;
	// ori r9,r9,87
	ctx.r9.u64 = ctx.r9.u64 | 87;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c911d0
	if (!cr6.eq) goto loc_82C911D0;
	// stb r3,417(r10)
	PPC_STORE_U8(ctx.r10.u32 + 417, ctx.r3.u8);
loc_82C911D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C911E0"))) PPC_WEAK_FUNC(sub_82C911E0);
PPC_FUNC_IMPL(__imp__sub_82C911E0) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C911FC;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C9121C;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C91234"))) PPC_WEAK_FUNC(sub_82C91234);
PPC_FUNC_IMPL(__imp__sub_82C91234) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91238"))) PPC_WEAK_FUNC(sub_82C91238);
PPC_FUNC_IMPL(__imp__sub_82C91238) {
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
	// lbz r11,314(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 314);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9127c
	if (cr6.lt) goto loc_82C9127C;
	// beq cr6,0x82c9126c
	if (cr6.eq) goto loc_82C9126C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82c9128c
	if (!cr6.lt) goto loc_82C9128C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82c91290
	goto loc_82C91290;
loc_82C9126C:
	// bl 0x823ba878
	ctx.lr = 0x82C91270;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9128c
	if (!cr0.eq) goto loc_82C9128C;
	// b 0x82c91280
	goto loc_82C91280;
loc_82C9127C:
	// bl 0x823ba7d8
	ctx.lr = 0x82C91280;
	sub_823BA7D8(ctx, base);
loc_82C91280:
	// lbz r11,314(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 314);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r11,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r11.u8);
loc_82C9128C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C91290:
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

__attribute__((alias("__imp__sub_82C912A4"))) PPC_WEAK_FUNC(sub_82C912A4);
PPC_FUNC_IMPL(__imp__sub_82C912A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C912A8"))) PPC_WEAK_FUNC(sub_82C912A8);
PPC_FUNC_IMPL(__imp__sub_82C912A8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C912C0;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8248
	ctx.r10.s64 = ctx.r10.s64 + 8248;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// stb r9,213(r31)
	PPC_STORE_U8(ctx.r31.u32 + 213, ctx.r9.u8);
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

__attribute__((alias("__imp__sub_82C912F8"))) PPC_WEAK_FUNC(sub_82C912F8);
PPC_FUNC_IMPL(__imp__sub_82C912F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91300;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r29,-31945
	ctx.r29.s64 = -2093547520;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c9134c
	if (cr6.lt) goto loc_82C9134C;
	// beq cr6,0x82c91384
	if (cr6.eq) goto loc_82C91384;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// blt cr6,0x82c913b0
	if (cr6.lt) goto loc_82C913B0;
	// beq cr6,0x82c9133c
	if (cr6.eq) goto loc_82C9133C;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(ctx.r11.u32, 5, xer);
	// blt cr6,0x82c91418
	if (cr6.lt) goto loc_82C91418;
loc_82C91330:
	// li r3,2
	ctx.r3.s64 = 2;
loc_82C91334:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
loc_82C9133C:
	// bl 0x823ba878
	ctx.lr = 0x82C91340;
	sub_823BA878(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91418
	if (!cr0.eq) goto loc_82C91418;
	// b 0x82c91330
	goto loc_82C91330;
loc_82C9134C:
	// li r4,6
	ctx.r4.s64 = 6;
	// lwz r3,6072(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6072);
	// bl 0x82c8a018
	ctx.lr = 0x82C91358;
	sub_82C8A018(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r4,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r4.u32);
	// beq 0x82c91380
	if (cr0.eq) goto loc_82C91380;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91370;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r30,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r30.u8);
loc_82C91380:
	// stw r30,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r30.u32);
loc_82C91384:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91418
	if (!cr6.eq) goto loc_82C91418;
	// lwz r11,6072(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 6072);
	// lbz r11,279(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c913a8
	if (!cr0.eq) goto loc_82C913A8;
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c91414
	goto loc_82C91414;
loc_82C913A8:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C913B0:
	// bl 0x821b3ad8
	ctx.lr = 0x82C913B4;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c913c8
	if (cr0.eq) goto loc_82C913C8;
	// bl 0x823ba7d8
	ctx.lr = 0x82C913C0;
	sub_823BA7D8(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c91414
	goto loc_82C91414;
loc_82C913C8:
	// lis r11,1114
	ctx.r11.s64 = 73007104;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r11,r11,23
	ctx.r11.u64 = ctx.r11.u64 | 23;
	// li r6,16
	ctx.r6.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C913EC;
	sub_824294C8(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82c91330
	if (cr0.eq) goto loc_82C91330;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82C913FC;
	sub_8241E9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9b8
	ctx.lr = 0x82C91404;
	sub_8241E9B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82C91410;
	sub_82416720(ctx, base);
	// li r11,4
	ctx.r11.s64 = 4;
loc_82C91414:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91418:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c91334
	goto loc_82C91334;
}

__attribute__((alias("__imp__sub_82C91420"))) PPC_WEAK_FUNC(sub_82C91420);
PPC_FUNC_IMPL(__imp__sub_82C91420) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r11,256(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 256);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x82c9143c
	if (!cr6.eq) goto loc_82C9143C;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c9143c
	if (!cr6.eq) goto loc_82C9143C;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,256(r3)
	PPC_STORE_U32(ctx.r3.u32 + 256, ctx.r11.u32);
loc_82C9143C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91444"))) PPC_WEAK_FUNC(sub_82C91444);
PPC_FUNC_IMPL(__imp__sub_82C91444) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91448"))) PPC_WEAK_FUNC(sub_82C91448);
PPC_FUNC_IMPL(__imp__sub_82C91448) {
	PPC_FUNC_PROLOGUE();
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,252(r3)
	PPC_STORE_U32(ctx.r3.u32 + 252, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91454"))) PPC_WEAK_FUNC(sub_82C91454);
PPC_FUNC_IMPL(__imp__sub_82C91454) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91458"))) PPC_WEAK_FUNC(sub_82C91458);
PPC_FUNC_IMPL(__imp__sub_82C91458) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r10,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r10.u8);
	// bl 0x82416ac0
	ctx.lr = 0x82C9148C;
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
	ctx.lr = 0x82C914A0;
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

__attribute__((alias("__imp__sub_82C914B4"))) PPC_WEAK_FUNC(sub_82C914B4);
PPC_FUNC_IMPL(__imp__sub_82C914B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C914B8"))) PPC_WEAK_FUNC(sub_82C914B8);
PPC_FUNC_IMPL(__imp__sub_82C914B8) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c914e8
	if (cr0.eq) goto loc_82C914E8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// bne cr6,0x82c91508
	if (!cr6.eq) goto loc_82C91508;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9150c
	goto loc_82C9150C;
loc_82C914E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91238
	ctx.lr = 0x82C914F0;
	sub_82C91238(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91508
	if (cr0.eq) goto loc_82C91508;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C91508:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9150C:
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

__attribute__((alias("__imp__sub_82C91520"))) PPC_WEAK_FUNC(sub_82C91520);
PPC_FUNC_IMPL(__imp__sub_82C91520) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8248
	ctx.r11.s64 = ctx.r11.s64 + 8248;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C9154C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9155c
	if (cr0.eq) goto loc_82C9155C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9155C;
	sub_821B0060(ctx, base);
loc_82C9155C:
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

__attribute__((alias("__imp__sub_82C91578"))) PPC_WEAK_FUNC(sub_82C91578);
PPC_FUNC_IMPL(__imp__sub_82C91578) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C91598;
	sub_821B0058(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c915c0
	if (cr0.eq) goto loc_82C915C0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c911e0
	ctx.lr = 0x82C915AC;
	sub_82C911E0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82c915c4
	goto loc_82C915C4;
loc_82C915C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C915C4:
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

__attribute__((alias("__imp__sub_82C915DC"))) PPC_WEAK_FUNC(sub_82C915DC);
PPC_FUNC_IMPL(__imp__sub_82C915DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C915E0"))) PPC_WEAK_FUNC(sub_82C915E0);
PPC_FUNC_IMPL(__imp__sub_82C915E0) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8040
	ctx.r11.s64 = ctx.r11.s64 + 8040;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9160C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9161c
	if (cr0.eq) goto loc_82C9161C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9161C;
	sub_821B0060(ctx, base);
loc_82C9161C:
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

__attribute__((alias("__imp__sub_82C91638"))) PPC_WEAK_FUNC(sub_82C91638);
PPC_FUNC_IMPL(__imp__sub_82C91638) {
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
	// li r3,876
	ctx.r3.s64 = 876;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x821b0058
	ctx.lr = 0x82C9165C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91674
	if (cr0.eq) goto loc_82C91674;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82dbb888
	ctx.lr = 0x82C91670;
	sub_82DBB888(ctx, base);
	// b 0x82c91678
	goto loc_82C91678;
loc_82C91674:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C91678:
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

__attribute__((alias("__imp__sub_82C91690"))) PPC_WEAK_FUNC(sub_82C91690);
PPC_FUNC_IMPL(__imp__sub_82C91690) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91698;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82415c28
	ctx.lr = 0x82C916A4;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// addi r8,r10,8408
	ctx.r8.s64 = ctx.r10.s64 + 8408;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r9,8384
	ctx.r10.s64 = ctx.r9.s64 + 8384;
	// stw r8,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r8.u32);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// li r30,2
	ctx.r30.s64 = 2;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// addi r29,r10,-4
	ctx.r29.s64 = ctx.r10.s64 + -4;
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
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
loc_82C916E8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzu r4,4(r29)
	ea = 4 + ctx.r29.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r29.u32 = ea;
	// bl 0x82416c18
	ctx.lr = 0x82C916F4;
	sub_82416C18(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// bne 0x82c916e8
	if (!cr0.eq) goto loc_82C916E8;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416c20
	ctx.lr = 0x82C91710;
	sub_82416C20(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9171C"))) PPC_WEAK_FUNC(sub_82C9171C);
PPC_FUNC_IMPL(__imp__sub_82C9171C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91720"))) PPC_WEAK_FUNC(sub_82C91720);
PPC_FUNC_IMPL(__imp__sub_82C91720) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8408
	ctx.r11.s64 = ctx.r11.s64 + 8408;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C9174C;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9175c
	if (cr0.eq) goto loc_82C9175C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9175C;
	sub_821B0060(ctx, base);
loc_82C9175C:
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

__attribute__((alias("__imp__sub_82C91778"))) PPC_WEAK_FUNC(sub_82C91778);
PPC_FUNC_IMPL(__imp__sub_82C91778) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c91840
	if (cr6.eq) goto loc_82C91840;
	// lwz r10,272(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c917b0
	if (!cr6.eq) goto loc_82C917B0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c917b0
	if (!cr6.eq) goto loc_82C917B0;
	// stw r11,272(r3)
	PPC_STORE_U32(ctx.r3.u32 + 272, ctx.r11.u32);
loc_82C917B0:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c91840
	if (!cr6.eq) goto loc_82C91840;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c917cc
	if (!cr6.eq) goto loc_82C917CC;
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// b 0x82c91840
	goto loc_82C91840;
loc_82C917CC:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c9181c
	if (!cr6.eq) goto loc_82C9181C;
	// lwz r10,340(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 340);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// stw r10,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r10.u32);
	// bne cr6,0x82c91810
	if (!cr6.eq) goto loc_82C91810;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c8b240
	ctx.lr = 0x82C917F4;
	sub_82C8B240(ctx, base);
	// bl 0x82c8ab70
	ctx.lr = 0x82C917F8;
	sub_82C8AB70(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91808
	if (cr0.eq) goto loc_82C91808;
	// li r11,11
	ctx.r11.s64 = 11;
	// b 0x82c91814
	goto loc_82C91814;
loc_82C91808:
	// li r11,9
	ctx.r11.s64 = 9;
	// b 0x82c91814
	goto loc_82C91814;
loc_82C91810:
	// li r11,7
	ctx.r11.s64 = 7;
loc_82C91814:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c91840
	goto loc_82C91840;
loc_82C9181C:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c91840
	if (!cr6.eq) goto loc_82C91840;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// li r11,14
	ctx.r11.s64 = 14;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91840;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C91840:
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
}

__attribute__((alias("__imp__sub_82C91858"))) PPC_WEAK_FUNC(sub_82C91858);
PPC_FUNC_IMPL(__imp__sub_82C91858) {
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
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c918e0
	if (cr6.eq) goto loc_82C918E0;
	// lwz r3,280(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 280);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c918c4
	if (!cr6.eq) goto loc_82C918C4;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91894
	if (!cr6.eq) goto loc_82C91894;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r11.u32);
	// b 0x82c918e0
	goto loc_82C918E0;
loc_82C91894:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c918b0
	if (!cr6.eq) goto loc_82C918B0;
	// bl 0x8241ec50
	ctx.lr = 0x82C918A0;
	sub_8241EC50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c918b8
	if (!cr0.eq) goto loc_82C918B8;
	// li r11,7
	ctx.r11.s64 = 7;
	// b 0x82c918bc
	goto loc_82C918BC;
loc_82C918B0:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
loc_82C918B8:
	// li r11,13
	ctx.r11.s64 = 13;
loc_82C918BC:
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c918e0
	goto loc_82C918E0;
loc_82C918C4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c918e0
	if (!cr6.eq) goto loc_82C918E0;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r11.u32);
loc_82C918E0:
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

__attribute__((alias("__imp__sub_82C918F4"))) PPC_WEAK_FUNC(sub_82C918F4);
PPC_FUNC_IMPL(__imp__sub_82C918F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C918F8"))) PPC_WEAK_FUNC(sub_82C918F8);
PPC_FUNC_IMPL(__imp__sub_82C918F8) {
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
	// lwz r11,264(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c91930
	if (cr6.lt) goto loc_82C91930;
	// bne cr6,0x82c9194c
	if (!cr6.eq) goto loc_82C9194C;
	// li r3,268
	ctx.r3.s64 = 268;
	// bl 0x821b0058
	ctx.lr = 0x82C91920;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91948
	if (cr0.eq) goto loc_82C91948;
	// bl 0x829729c8
	ctx.lr = 0x82C9192C;
	sub_829729C8(ctx, base);
	// b 0x82c9194c
	goto loc_82C9194C;
loc_82C91930:
	// li r3,1468
	ctx.r3.s64 = 1468;
	// bl 0x821b0058
	ctx.lr = 0x82C91938;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91948
	if (cr0.eq) goto loc_82C91948;
	// bl 0x82cac8b0
	ctx.lr = 0x82C91944;
	sub_82CAC8B0(ctx, base);
	// b 0x82c9194c
	goto loc_82C9194C;
loc_82C91948:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9194C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9195C"))) PPC_WEAK_FUNC(sub_82C9195C);
PPC_FUNC_IMPL(__imp__sub_82C9195C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91960"))) PPC_WEAK_FUNC(sub_82C91960);
PPC_FUNC_IMPL(__imp__sub_82C91960) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C91968;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r29,1
	ctx.r29.s64 = 1;
	// lwz r31,6096(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6096);
	// bl 0x8227ee78
	ctx.lr = 0x82C9197C;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef58
	ctx.lr = 0x82C91984;
	sub_8227EF58(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c919a0
	if (cr6.eq) goto loc_82C919A0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c901b0
	ctx.lr = 0x82C91998;
	sub_82C901B0(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r30.u32, xer);
	// bgt cr6,0x82c919a4
	if (cr6.gt) goto loc_82C919A4;
loc_82C919A0:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C919A4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c919c4
	if (cr0.eq) goto loc_82C919C4;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82c8a888
	ctx.lr = 0x82C919BC;
	sub_82C8A888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c919c8
	if (!cr0.eq) goto loc_82C919C8;
loc_82C919C4:
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C919C8:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C919D4"))) PPC_WEAK_FUNC(sub_82C919D4);
PPC_FUNC_IMPL(__imp__sub_82C919D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C919D8"))) PPC_WEAK_FUNC(sub_82C919D8);
PPC_FUNC_IMPL(__imp__sub_82C919D8) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6080(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6080);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91a04
	if (cr0.eq) goto loc_82C91A04;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82c8a888
	ctx.lr = 0x82C919FC;
	sub_82C8A888(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c91a0c
	if (!cr0.eq) goto loc_82C91A0C;
loc_82C91A04:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c91a10
	goto loc_82C91A10;
loc_82C91A0C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C91A10:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C91A20"))) PPC_WEAK_FUNC(sub_82C91A20);
PPC_FUNC_IMPL(__imp__sub_82C91A20) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6072(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c91a8c
	if (cr0.eq) goto loc_82C91A8C;
	// lbz r11,279(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c91a8c
	if (cr0.eq) goto loc_82C91A8C;
	// bl 0x821b3ad8
	ctx.lr = 0x82C91A50;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91a8c
	if (!cr0.eq) goto loc_82C91A8C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,1280
	ctx.r10.s64 = 83886080;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// ori r10,r10,72
	ctx.r10.u64 = ctx.r10.u64 | 72;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r10,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,92(r1)
	PPC_STORE_U8(ctx.r1.u32 + 92, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b14c8
	ctx.lr = 0x82C91A8C;
	sub_821B14C8(ctx, base);
loc_82C91A8C:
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

__attribute__((alias("__imp__sub_82C91AA0"))) PPC_WEAK_FUNC(sub_82C91AA0);
PPC_FUNC_IMPL(__imp__sub_82C91AA0) {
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
	ctx.lr = 0x82C91AA8;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,1
	ctx.r29.s64 = 1;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r3,6072(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91adc
	if (cr0.eq) goto loc_82C91ADC;
	// lbz r11,279(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 279);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c91adc
	if (cr0.eq) goto loc_82C91ADC;
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
loc_82C91ADC:
	// lwz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 252);
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(ctx.r11.u32, 14, xer);
	// bgt cr6,0x82c91eb8
	if (cr6.gt) goto loc_82C91EB8;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,8392
	ctx.r12.s64 = ctx.r12.s64 + 8392;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,6928
	ctx.r12.s64 = ctx.r12.s64 + 6928;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C91B10;
	case 1:
		goto loc_82C91B60;
	case 2:
		goto loc_82C91B94;
	case 3:
		goto loc_82C91BBC;
	case 4:
		goto loc_82C91CB4;
	case 5:
		goto loc_82C91C20;
	case 6:
		goto loc_82C91CA4;
	case 7:
		goto loc_82C91D00;
	case 8:
		goto loc_82C91D24;
	case 9:
		goto loc_82C91D8C;
	case 10:
		goto loc_82C91DCC;
	case 11:
		goto loc_82C91E10;
	case 12:
		goto loc_82C91E5C;
	case 13:
		goto loc_82C91E64;
	case 14:
		goto loc_82C91EA0;
	default:
		return;
	}
loc_82C91B10:
	// bl 0x82413148
	ctx.lr = 0x82C91B14;
	sub_82413148(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91b44
	if (cr0.eq) goto loc_82C91B44;
	// bl 0x82413148
	ctx.lr = 0x82C91B20;
	sub_82413148(ctx, base);
	// li r4,26
	ctx.r4.s64 = 26;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824135a0
	ctx.lr = 0x82C91B2C;
	sub_824135A0(ctx, base);
	// bl 0x82413148
	ctx.lr = 0x82C91B30;
	sub_82413148(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// li r4,26
	ctx.r4.s64 = 26;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,17968(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 17968);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82413f18
	ctx.lr = 0x82C91B44;
	sub_82413F18(ctx, base);
loc_82C91B44:
	// bl 0x82415548
	ctx.lr = 0x82C91B48;
	sub_82415548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91b58
	if (cr0.eq) goto loc_82C91B58;
	// bl 0x82415548
	ctx.lr = 0x82C91B54;
	sub_82415548(ctx, base);
	// bl 0x824155e0
	ctx.lr = 0x82C91B58;
	sub_824155E0(ctx, base);
loc_82C91B58:
	// stw r29,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r29.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91B60:
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82c8a018
	ctx.lr = 0x82C91B68;
	sub_82C8A018(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c91b8c
	if (cr0.eq) goto loc_82C91B8C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91B7C;
	sub_821B1B88(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6052(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6052);
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// stb r29,15356(r11)
	PPC_STORE_U8(ctx.r11.u32 + 15356, ctx.r29.u8);
loc_82C91B8C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91B94:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91bb4
	if (!cr0.eq) goto loc_82C91BB4;
loc_82C91BA8:
	// li r11,14
	ctx.r11.s64 = 14;
loc_82C91BAC:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91BB4:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91BBC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91960
	ctx.lr = 0x82C91BC4;
	sub_82C91960(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c919d8
	ctx.lr = 0x82C91BD0;
	sub_82C919D8(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bne 0x82c91bf0
	if (!cr0.eq) goto loc_82C91BF0;
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91bf0
	if (!cr0.eq) goto loc_82C91BF0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r29,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r29.u32);
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91BF0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c91638
	ctx.lr = 0x82C91BF8;
	sub_82C91638(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r4.u32);
	// beq 0x82c91c18
	if (cr0.eq) goto loc_82C91C18;
	// li r11,14
	ctx.r11.s64 = 14;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x821b1b88
	ctx.lr = 0x82C91C14;
	sub_821B1B88(ctx, base);
	// stb r29,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r29.u8);
loc_82C91C18:
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91C20:
	// lis r10,507
	ctx.r10.s64 = 33226752;
	// lwz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 268);
	// lis r7,1113
	ctx.r7.s64 = 72941568;
	// ori r10,r10,210
	ctx.r10.u64 = ctx.r10.u64 | 210;
	// lis r9,511
	ctx.r9.s64 = 33488896;
	// lis r8,1114
	ctx.r8.s64 = 73007104;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r9,r9,92
	ctx.r9.u64 = ctx.r9.u64 | 92;
	// ori r8,r8,3
	ctx.r8.u64 = ctx.r8.u64 | 3;
	// ori r10,r7,2
	ctx.r10.u64 = ctx.r7.u64 | 2;
	// stw r9,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r8,104(r1)
	PPC_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r10,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// li r3,16
	ctx.r3.s64 = 16;
	// lwzx r11,r11,r6
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C91C70;
	sub_8241E940(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r3.u32);
	// beq 0x82c91c9c
	if (cr0.eq) goto loc_82C91C9C;
	// bl 0x8241e9a8
	ctx.lr = 0x82C91C80;
	sub_8241E9A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x8241ea10
	ctx.lr = 0x82C91C90;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,284(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x82416720
	ctx.lr = 0x82C91C9C;
	sub_82416720(ctx, base);
loc_82C91C9C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91CA4:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// b 0x82c91ba8
	goto loc_82C91BA8;
loc_82C91CB4:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91ce4
	if (!cr0.eq) goto loc_82C91CE4;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91CD0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C91CD0:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,268(r31)
	PPC_STORE_U32(ctx.r31.u32 + 268, ctx.r11.u32);
	// stw r10,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r10.u32);
	// b 0x82c91eb8
	goto loc_82C91EB8;
loc_82C91CE4:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91CEC;
	sub_82C91A20(ctx, base);
	// lbz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c91eb8
	if (!cr0.eq) goto loc_82C91EB8;
loc_82C91CF8:
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91D00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c918f8
	ctx.lr = 0x82C91D08;
	sub_82C918F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c91d1c
	if (cr0.eq) goto loc_82C91D1C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C91D1C;
	sub_821B1B88(ctx, base);
loc_82C91D1C:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91D24:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91d70
	if (!cr0.eq) goto loc_82C91D70;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91d4c
	if (cr6.eq) goto loc_82C91D4C;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91D48;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r28.u32);
loc_82C91D4C:
	// lwz r3,272(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91cd0
	if (cr6.eq) goto loc_82C91CD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91D68;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r28.u32);
	// b 0x82c91cd0
	goto loc_82C91CD0;
loc_82C91D70:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91D78;
	sub_82C91A20(ctx, base);
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
loc_82C91D7C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91D8C:
	// lis r11,206
	ctx.r11.s64 = 13500416;
	// li r3,16
	ctx.r3.s64 = 16;
	// ori r11,r11,87
	ctx.r11.u64 = ctx.r11.u64 | 87;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82419fd0
	ctx.lr = 0x82C91DA0;
	sub_82419FD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r3.u32);
	// beq 0x82c91dc4
	if (cr0.eq) goto loc_82C91DC4;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8241ea10
	ctx.lr = 0x82C91DB8;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,280(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// bl 0x82416720
	ctx.lr = 0x82C91DC4;
	sub_82416720(ctx, base);
loc_82C91DC4:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91DCC:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c91df8
	if (!cr0.eq) goto loc_82C91DF8;
	// lwz r3,280(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91cd0
	if (cr6.eq) goto loc_82C91CD0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91DF0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,280(r31)
	PPC_STORE_U32(ctx.r31.u32 + 280, ctx.r28.u32);
	// b 0x82c91cd0
	goto loc_82C91CD0;
loc_82C91DF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c91a20
	ctx.lr = 0x82C91E00;
	sub_82C91A20(ctx, base);
	// lwz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 280);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c91eb8
	if (!cr6.eq) goto loc_82C91EB8;
	// b 0x82c91cf8
	goto loc_82C91CF8;
loc_82C91E10:
	// lis r11,968
	ctx.r11.s64 = 63438848;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r11,r11,39
	ctx.r11.u64 = ctx.r11.u64 | 39;
	// li r3,16
	ctx.r3.s64 = 16;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x8241e940
	ctx.lr = 0x82C91E28;
	sub_8241E940(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,284(r31)
	PPC_STORE_U32(ctx.r31.u32 + 284, ctx.r3.u32);
	// beq 0x82c91e54
	if (cr0.eq) goto loc_82C91E54;
	// bl 0x8241e9a8
	ctx.lr = 0x82C91E38;
	sub_8241E9A8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,284(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x8241ea10
	ctx.lr = 0x82C91E48;
	sub_8241EA10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,284(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// bl 0x82416720
	ctx.lr = 0x82C91E54;
	sub_82416720(ctx, base);
loc_82C91E54:
	// li r11,12
	ctx.r11.s64 = 12;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C91E5C:
	// lwz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 284);
	// b 0x82c91d7c
	goto loc_82C91D7C;
loc_82C91E64:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82c8b240
	ctx.lr = 0x82C91E6C;
	sub_82C8B240(ctx, base);
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c91e98
	if (cr6.eq) goto loc_82C91E98;
	// li r11,14
	ctx.r11.s64 = 14;
	// stb r29,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r29.u8);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C91E94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c91c18
	goto loc_82C91C18;
loc_82C91E98:
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c91bac
	goto loc_82C91BAC;
loc_82C91EA0:
	// bl 0x82415548
	ctx.lr = 0x82C91EA4;
	sub_82415548(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c91eb4
	if (cr0.eq) goto loc_82C91EB4;
	// bl 0x82415548
	ctx.lr = 0x82C91EB0;
	sub_82415548(ctx, base);
	// bl 0x824156b0
	ctx.lr = 0x82C91EB4;
	sub_824156B0(ctx, base);
loc_82C91EB4:
	// li r28,2
	ctx.r28.s64 = 2;
loc_82C91EB8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C91EC4"))) PPC_WEAK_FUNC(sub_82C91EC4);
PPC_FUNC_IMPL(__imp__sub_82C91EC4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C91EC8"))) PPC_WEAK_FUNC(sub_82C91EC8);
PPC_FUNC_IMPL(__imp__sub_82C91EC8) {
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
	// bl 0x82415c28
	ctx.lr = 0x82C91EE0;
	sub_82415C28(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8568
	ctx.r10.s64 = ctx.r10.s64 + 8568;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// lis r4,1280
	ctx.r4.s64 = 83886080;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
	// ori r4,r4,8
	ctx.r4.u64 = ctx.r4.u64 | 8;
	// stb r11,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r11.u8);
	// stw r11,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r11.u32);
	// stw r11,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r11.u32);
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x82416c18
	ctx.lr = 0x82C91F1C;
	sub_82416C18(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C91F30;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C91F48"))) PPC_WEAK_FUNC(sub_82C91F48);
PPC_FUNC_IMPL(__imp__sub_82C91F48) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8568
	ctx.r11.s64 = ctx.r11.s64 + 8568;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82415d30
	ctx.lr = 0x82C91F74;
	sub_82415D30(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c91f84
	if (cr0.eq) goto loc_82C91F84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C91F84;
	sub_821B0060(ctx, base);
loc_82C91F84:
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

__attribute__((alias("__imp__sub_82C91FA0"))) PPC_WEAK_FUNC(sub_82C91FA0);
PPC_FUNC_IMPL(__imp__sub_82C91FA0) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c92074
	if (cr6.eq) goto loc_82C92074;
	// lwz r11,272(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 272);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c91fdc
	if (!cr6.eq) goto loc_82C91FDC;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91fdc
	if (!cr6.eq) goto loc_82C91FDC;
	// stw r30,272(r3)
	PPC_STORE_U32(ctx.r3.u32 + 272, ctx.r30.u32);
loc_82C91FDC:
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bne cr6,0x82c92074
	if (!cr6.eq) goto loc_82C92074;
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// bne cr6,0x82c91ff8
	if (!cr6.eq) goto loc_82C91FF8;
	// stw r30,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r30.u32);
	// b 0x82c92074
	goto loc_82C92074;
loc_82C91FF8:
	// cmplwi cr6,r4,3
	cr6.compare<uint32_t>(ctx.r4.u32, 3, xer);
	// bne cr6,0x82c92034
	if (!cr6.eq) goto loc_82C92034;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92024
	if (cr6.eq) goto loc_82C92024;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92018;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,276(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,340(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 340);
	// stw r11,264(r31)
	PPC_STORE_U32(ctx.r31.u32 + 264, ctx.r11.u32);
loc_82C92024:
	// li r11,7
	ctx.r11.s64 = 7;
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// b 0x82c92074
	goto loc_82C92074;
loc_82C92034:
	// cmplwi cr6,r4,4
	cr6.compare<uint32_t>(ctx.r4.u32, 4, xer);
	// bne cr6,0x82c92074
	if (!cr6.eq) goto loc_82C92074;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r30,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r30.u8);
	// beq cr6,0x82c92058
	if (cr6.eq) goto loc_82C92058;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92058;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92058:
	// li r11,9
	ctx.r11.s64 = 9;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92074;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92074:
	// li r3,0
	ctx.r3.s64 = 0;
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

__attribute__((alias("__imp__sub_82C92090"))) PPC_WEAK_FUNC(sub_82C92090);
PPC_FUNC_IMPL(__imp__sub_82C92090) {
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
	// lwz r3,276(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 276);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// beq cr6,0x82c920c8
	if (cr6.eq) goto loc_82C920C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C920C8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C920C8:
	// li r11,9
	ctx.r11.s64 = 9;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C920E4"))) PPC_WEAK_FUNC(sub_82C920E4);
PPC_FUNC_IMPL(__imp__sub_82C920E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C920E8"))) PPC_WEAK_FUNC(sub_82C920E8);
PPC_FUNC_IMPL(__imp__sub_82C920E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r10,264(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 264);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// blt cr6,0x82c92134
	if (cr6.lt) goto loc_82C92134;
	// beq cr6,0x82c92120
	if (cr6.eq) goto loc_82C92120;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,26
	ctx.r4.s64 = 26;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
loc_82C92120:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,23
	ctx.r4.s64 = 23;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
loc_82C92134:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r4,22
	ctx.r4.s64 = 22;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82c8a018
	sub_82C8A018(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92148"))) PPC_WEAK_FUNC(sub_82C92148);
PPC_FUNC_IMPL(__imp__sub_82C92148) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9214C"))) PPC_WEAK_FUNC(sub_82C9214C);
PPC_FUNC_IMPL(__imp__sub_82C9214C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92150"))) PPC_WEAK_FUNC(sub_82C92150);
PPC_FUNC_IMPL(__imp__sub_82C92150) {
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
	// lis r31,1113
	ctx.r31.s64 = 72941568;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
	// bl 0x82fb05a8
	ctx.lr = 0x82C92170;
	sub_82FB05A8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x821b3ad8
	ctx.lr = 0x82C92178;
	sub_821B3AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92190
	if (cr0.eq) goto loc_82C92190;
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92190
	if (cr0.eq) goto loc_82C92190;
	// lis r31,1114
	ctx.r31.s64 = 73007104;
	// ori r31,r31,3
	ctx.r31.u64 = ctx.r31.u64 | 3;
loc_82C92190:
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

__attribute__((alias("__imp__sub_82C921AC"))) PPC_WEAK_FUNC(sub_82C921AC);
PPC_FUNC_IMPL(__imp__sub_82C921AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C921B0"))) PPC_WEAK_FUNC(sub_82C921B0);
PPC_FUNC_IMPL(__imp__sub_82C921B0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C921B8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,252(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 252);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(ctx.r11.u32, 13, xer);
	// bgt cr6,0x82c922bc
	if (cr6.gt) goto loc_82C922BC;
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lis r12,-32249
	ctx.r12.s64 = -2113470464;
	// addi r12,r12,8552
	ctx.r12.s64 = ctx.r12.s64 + 8552;
	// lbzx r0,r12,r11
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r11.u32);
	// rlwinm r0,r0,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r0.u32 | (ctx.r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32055
	ctx.r12.s64 = -2100756480;
	// nop 
	// addi r12,r12,8700
	ctx.r12.s64 = ctx.r12.s64 + 8700;
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82C921FC;
	case 1:
		goto loc_82C92208;
	case 2:
		goto loc_82C92234;
	case 3:
		goto loc_82C9224C;
	case 4:
		goto loc_82C92280;
	case 5:
		goto loc_82C92294;
	case 6:
		goto loc_82C9231C;
	case 7:
		goto loc_82C92384;
	case 8:
		goto loc_82C923AC;
	case 9:
		goto loc_82C92460;
	case 10:
		goto loc_82C92480;
	case 11:
		goto loc_82C92490;
	case 12:
		goto loc_82C922BC;
	case 13:
		goto loc_82C922B8;
	default:
		return;
	}
loc_82C921FC:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82C92200:
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// b 0x82c922bc
	goto loc_82C922BC;
loc_82C92208:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82466d80
	ctx.lr = 0x82C92214;
	sub_82466D80(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82c9222c
	if (cr0.eq) goto loc_82C9222C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92224;
	sub_821B1B88(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9222C:
	// li r11,13
	ctx.r11.s64 = 13;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92234:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r11,-30696(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + -30696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9224C:
	// lwz r3,6072(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92264
	if (cr0.eq) goto loc_82C92264;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82c8a018
	ctx.lr = 0x82C92260;
	sub_82C8A018(ctx, base);
	// stw r3,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r3.u32);
loc_82C92264:
	// lwz r4,272(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c92278
	if (cr6.eq) goto loc_82C92278;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92278;
	sub_821B1B88(ctx, base);
loc_82C92278:
	// li r11,4
	ctx.r11.s64 = 4;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92280:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92294:
	// lwz r11,6072(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6072);
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c922a8
	if (cr0.eq) goto loc_82C922A8;
	// lbz r30,280(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C922A8:
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c922c8
	if (!cr0.eq) goto loc_82C922C8;
loc_82C922B0:
	// li r11,13
	ctx.r11.s64 = 13;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C922B8:
	// li r28,2
	ctx.r28.s64 = 2;
loc_82C922BC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
loc_82C922C8:
	// stb r30,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r30.u8);
	// li r3,876
	ctx.r3.s64 = 876;
	// bl 0x821b0058
	ctx.lr = 0x82C922D4;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c922ec
	if (cr0.eq) goto loc_82C922EC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82dbb9c8
	ctx.lr = 0x82C922E4;
	sub_82DBB9C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c922f0
	goto loc_82C922F0;
loc_82C922EC:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
loc_82C922F0:
	// stw r4,276(r31)
	PPC_STORE_U32(ctx.r31.u32 + 276, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c92314
	if (cr6.eq) goto loc_82C92314;
	// li r11,9
	ctx.r11.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r11.u32);
	// bl 0x821b1b88
	ctx.lr = 0x82C9230C;
	sub_821B1B88(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
loc_82C92314:
	// li r11,6
	ctx.r11.s64 = 6;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C9231C:
	// lbz r11,268(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 268);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92370
	if (cr0.eq) goto loc_82C92370;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92340
	if (cr0.eq) goto loc_82C92340;
	// lbz r10,280(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C92340:
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c92370
	if (!cr0.eq) goto loc_82C92370;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92364
	if (cr6.eq) goto loc_82C92364;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92364;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92364:
	// li r11,11
	ctx.r11.s64 = 11;
	// stb r28,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r28.u8);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92370:
	// lbz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 260);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c922bc
	if (!cr0.eq) goto loc_82C922BC;
	// lwz r11,256(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 256);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92384:
	// stb r28,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r28.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c920e8
	ctx.lr = 0x82C92390;
	sub_82C920E8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c923a4
	if (cr0.eq) goto loc_82C923A4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C923A4;
	sub_821B1B88(ctx, base);
loc_82C923A4:
	// li r11,8
	ctx.r11.s64 = 8;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C923AC:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92458
	if (cr6.eq) goto loc_82C92458;
	// li r11,1
	ctx.r11.s64 = 1;
	// li r29,9
	ctx.r29.s64 = 9;
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C923E4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// lwz r11,6072(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6072);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c923fc
	if (cr0.eq) goto loc_82C923FC;
	// lbz r30,280(r11)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r11.u32 + 280);
loc_82C923FC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// bl 0x82dbba18
	ctx.lr = 0x82C92408;
	sub_82DBBA18(ctx, base);
	// clrlwi. r11,r30,24
	ctx.r11.u64 = ctx.r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9244c
	if (!cr0.eq) goto loc_82C9244C;
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// stb r28,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r28.u8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92430
	if (cr6.eq) goto loc_82C92430;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,136(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 136);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92430;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C92430:
	// stw r29,256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 256, ctx.r29.u32);
	// lwz r3,276(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 276);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 144);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C92448;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c922bc
	goto loc_82C922BC;
loc_82C9244C:
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r30,268(r31)
	PPC_STORE_U8(ctx.r31.u32 + 268, ctx.r30.u8);
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92458:
	// li r11,5
	ctx.r11.s64 = 5;
	// b 0x82c92200
	goto loc_82C92200;
loc_82C92460:
	// bl 0x82367cd8
	ctx.lr = 0x82C92464;
	sub_82367CD8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,272(r31)
	PPC_STORE_U32(ctx.r31.u32 + 272, ctx.r4.u32);
	// beq 0x82c92478
	if (cr0.eq) goto loc_82C92478;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C92478;
	sub_821B1B88(ctx, base);
loc_82C92478:
	// li r11,10
	ctx.r11.s64 = 10;
	// stw r11,252(r31)
	PPC_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
loc_82C92480:
	// lwz r11,272(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 272);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c922bc
	if (!cr6.eq) goto loc_82C922BC;
	// b 0x82c922b0
	goto loc_82C922B0;
loc_82C92490:
	// lis r11,507
	ctx.r11.s64 = 33226752;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// ori r11,r11,210
	ctx.r11.u64 = ctx.r11.u64 | 210;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x82c92150
	ctx.lr = 0x82C924A4;
	sub_82C92150(ctx, base);
	// stw r3,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824294c8
	ctx.lr = 0x82C924C0;
	sub_824294C8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x8241e9a8
	ctx.lr = 0x82C924C8;
	sub_8241E9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8241e9b8
	ctx.lr = 0x82C924D0;
	sub_8241E9B8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82416720
	ctx.lr = 0x82C924DC;
	sub_82416720(ctx, base);
	// li r11,12
	ctx.r11.s64 = 12;
	// b 0x82c92200
	goto loc_82C92200;
}

__attribute__((alias("__imp__sub_82C924E4"))) PPC_WEAK_FUNC(sub_82C924E4);
PPC_FUNC_IMPL(__imp__sub_82C924E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C924E8"))) PPC_WEAK_FUNC(sub_82C924E8);
PPC_FUNC_IMPL(__imp__sub_82C924E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r11,6232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92500
	if (cr0.eq) goto loc_82C92500;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,604(r11)
	PPC_STORE_U8(ctx.r11.u32 + 604, ctx.r10.u8);
loc_82C92500:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C92508"))) PPC_WEAK_FUNC(sub_82C92508);
PPC_FUNC_IMPL(__imp__sub_82C92508) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82ca8b68
	ctx.lr = 0x82C92524;
	sub_82CA8B68(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,8704
	ctx.r11.s64 = ctx.r11.s64 + 8704;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82416c20
	ctx.lr = 0x82C92544;
	sub_82416C20(ctx, base);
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

__attribute__((alias("__imp__sub_82C9255C"))) PPC_WEAK_FUNC(sub_82C9255C);
PPC_FUNC_IMPL(__imp__sub_82C9255C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92560"))) PPC_WEAK_FUNC(sub_82C92560);
PPC_FUNC_IMPL(__imp__sub_82C92560) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,8704
	ctx.r11.s64 = ctx.r11.s64 + 8704;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x82ca8cc8
	ctx.lr = 0x82C9258C;
	sub_82CA8CC8(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c9259c
	if (cr0.eq) goto loc_82C9259C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9259C;
	sub_821B0060(ctx, base);
loc_82C9259C:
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

__attribute__((alias("__imp__sub_82C925B8"))) PPC_WEAK_FUNC(sub_82C925B8);
PPC_FUNC_IMPL(__imp__sub_82C925B8) {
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
	// lbz r11,313(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 313);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c925f8
	if (cr0.eq) goto loc_82C925F8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(ctx.r11.s32, 101, xer);
	// beq cr6,0x82c925f0
	if (cr6.eq) goto loc_82C925F0;
	// cmpwi cr6,r11,102
	cr6.compare<int32_t>(ctx.r11.s32, 102, xer);
	// bne cr6,0x82c92618
	if (!cr6.eq) goto loc_82C92618;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x82c9261c
	goto loc_82C9261C;
loc_82C925F0:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x82c9261c
	goto loc_82C9261C;
loc_82C925F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82caa640
	ctx.lr = 0x82C92600;
	sub_82CAA640(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c92618
	if (cr0.eq) goto loc_82C92618;
	// li r11,101
	ctx.r11.s64 = 101;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,313(r31)
	PPC_STORE_U8(ctx.r31.u32 + 313, ctx.r11.u8);
	// stb r10,314(r31)
	PPC_STORE_U8(ctx.r31.u32 + 314, ctx.r10.u8);
loc_82C92618:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9261C:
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

__attribute__((alias("__imp__sub_82C92630"))) PPC_WEAK_FUNC(sub_82C92630);
PPC_FUNC_IMPL(__imp__sub_82C92630) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C9264C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92660
	if (cr0.eq) goto loc_82C92660;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82c92508
	ctx.lr = 0x82C9265C;
	sub_82C92508(ctx, base);
	// b 0x82c92664
	goto loc_82C92664;
loc_82C92660:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92664:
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

__attribute__((alias("__imp__sub_82C92678"))) PPC_WEAK_FUNC(sub_82C92678);
PPC_FUNC_IMPL(__imp__sub_82C92678) {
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
	// li r3,392
	ctx.r3.s64 = 392;
	// bl 0x821b0058
	ctx.lr = 0x82C9268C;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c926a0
	if (cr0.eq) goto loc_82C926A0;
	// li r4,2115
	ctx.r4.s64 = 2115;
	// bl 0x82c92508
	ctx.lr = 0x82C9269C;
	sub_82C92508(ctx, base);
	// b 0x82c926a4
	goto loc_82C926A4;
loc_82C926A0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C926A4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C926B4"))) PPC_WEAK_FUNC(sub_82C926B4);
PPC_FUNC_IMPL(__imp__sub_82C926B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C926B8"))) PPC_WEAK_FUNC(sub_82C926B8);
PPC_FUNC_IMPL(__imp__sub_82C926B8) {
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
	// addi r3,r3,88
	ctx.r3.s64 = ctx.r3.s64 + 88;
	// bl 0x821babe8
	ctx.lr = 0x82C926DC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// bl 0x821babe8
	ctx.lr = 0x82C926EC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x821babe8
	ctx.lr = 0x82C926FC;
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

__attribute__((alias("__imp__sub_82C92710"))) PPC_WEAK_FUNC(sub_82C92710);
PPC_FUNC_IMPL(__imp__sub_82C92710) {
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
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r4,r4,16
	ctx.r4.s64 = ctx.r4.s64 + 16;
	// li r5,16
	ctx.r5.s64 = 16;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// ld r11,8(r30)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r30.u32 + 8);
	// std r11,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r11.u64);
	// bl 0x82a12c20
	ctx.lr = 0x82C9274C;
	sub_82A12C20(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// addi r4,r30,32
	ctx.r4.s64 = ctx.r30.s64 + 32;
	// bl 0x8221ef40
	ctx.lr = 0x82C92758;
	sub_8221EF40(ctx, base);
	// addi r3,r31,60
	ctx.r3.s64 = ctx.r31.s64 + 60;
	// addi r4,r30,60
	ctx.r4.s64 = ctx.r30.s64 + 60;
	// bl 0x8221ef40
	ctx.lr = 0x82C92764;
	sub_8221EF40(ctx, base);
	// addi r3,r31,88
	ctx.r3.s64 = ctx.r31.s64 + 88;
	// addi r4,r30,88
	ctx.r4.s64 = ctx.r30.s64 + 88;
	// bl 0x8221ef40
	ctx.lr = 0x82C92770;
	sub_8221EF40(ctx, base);
	// lwz r11,116(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// lbz r11,120(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 120);
	// stb r11,120(r31)
	PPC_STORE_U8(ctx.r31.u32 + 120, ctx.r11.u8);
	// lwz r11,124(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 124);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// lbz r11,128(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 128);
	// stb r11,128(r31)
	PPC_STORE_U8(ctx.r31.u32 + 128, ctx.r11.u8);
	// lbz r11,129(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 129);
	// stb r11,129(r31)
	PPC_STORE_U8(ctx.r31.u32 + 129, ctx.r11.u8);
	// lwz r11,132(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 132);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// lhz r11,136(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 136);
	// sth r11,136(r31)
	PPC_STORE_U16(ctx.r31.u32 + 136, ctx.r11.u16);
	// lwz r11,140(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 140);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// lwz r11,144(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 144);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C927D4"))) PPC_WEAK_FUNC(sub_82C927D4);
PPC_FUNC_IMPL(__imp__sub_82C927D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C927D8"))) PPC_WEAK_FUNC(sub_82C927D8);
PPC_FUNC_IMPL(__imp__sub_82C927D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C927E0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r3)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c92818
	if (cr6.eq) goto loc_82C92818;
	// lwz r29,4(r3)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82c92808
	goto loc_82C92808;
loc_82C927FC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c926b8
	ctx.lr = 0x82C92804;
	sub_82C926B8(ctx, base);
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
loc_82C92808:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, xer);
	// bne cr6,0x82c927fc
	if (!cr6.eq) goto loc_82C927FC;
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C92818;
	sub_821B0060(ctx, base);
loc_82C92818:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92830"))) PPC_WEAK_FUNC(sub_82C92830);
PPC_FUNC_IMPL(__imp__sub_82C92830) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C92838;
	__savegprlr_25(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,431
	ctx.r11.s64 = 28246016;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// ori r11,r11,10347
	ctx.r11.u64 = ctx.r11.u64 | 10347;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r11.u32, xer);
	// ble cr6,0x82c92860
	if (!cr6.gt) goto loc_82C92860;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// bl 0x82a0f810
	ctx.lr = 0x82C92860;
	sub_82A0F810(ctx, base);
loc_82C92860:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r25,152
	ctx.r25.s64 = 152;
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r11,r11,r25
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r25.s32);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r26.u32, xer);
	// bge cr6,0x82c9291c
	if (!cr6.lt) goto loc_82C9291C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82d797d0
	ctx.lr = 0x82C92888;
	sub_82D797D0(ctx, base);
	// lwz r30,0(r31)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r27,4(r31)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// b 0x82c928b8
	goto loc_82C928B8;
loc_82C9289C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c928b0
	if (cr6.eq) goto loc_82C928B0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c92710
	ctx.lr = 0x82C928B0;
	sub_82C92710(ctx, base);
loc_82C928B0:
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
loc_82C928B8:
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(ctx.r30.u32, ctx.r27.u32, xer);
	// bne cr6,0x82c9289c
	if (!cr6.eq) goto loc_82C9289C;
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
	// beq cr6,0x82c92900
	if (cr6.eq) goto loc_82C92900;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r30.u32, xer);
	// beq cr6,0x82c928f8
	if (cr6.eq) goto loc_82C928F8;
loc_82C928E4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c926b8
	ctx.lr = 0x82C928EC;
	sub_82C926B8(ctx, base);
	// addi r29,r29,152
	ctx.r29.s64 = ctx.r29.s64 + 152;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r30.u32, xer);
	// bne cr6,0x82c928e4
	if (!cr6.eq) goto loc_82C928E4;
loc_82C928F8:
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x821b0060
	ctx.lr = 0x82C92900;
	sub_821B0060(ctx, base);
loc_82C92900:
	// mulli r10,r26,152
	ctx.r10.s64 = ctx.r26.s64 * 152;
	// stw r28,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r28.u32);
	// mulli r11,r27,152
	ctx.r11.s64 = ctx.r27.s64 * 152;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + ctx.r28.u64;
	// add r11,r11,r28
	ctx.r11.u64 = ctx.r11.u64 + ctx.r28.u64;
	// stw r10,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
loc_82C9291C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C92924"))) PPC_WEAK_FUNC(sub_82C92924);
PPC_FUNC_IMPL(__imp__sub_82C92924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92928"))) PPC_WEAK_FUNC(sub_82C92928);
PPC_FUNC_IMPL(__imp__sub_82C92928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lis r10,431
	ctx.r10.s64 = 28246016;
	// lwz r7,4(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// ori r8,r10,10347
	ctx.r8.u64 = ctx.r10.u64 | 10347;
	// subf r10,r11,r7
	ctx.r10.s64 = ctx.r7.s64 - ctx.r11.s64;
	// subf r7,r4,r8
	ctx.r7.s64 = ctx.r8.s64 - ctx.r4.s64;
	// divw r10,r10,r9
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c9295c
	if (!cr6.lt) goto loc_82C9295C;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-1268
	ctx.r3.s64 = ctx.r11.s64 + -1268;
	// b 0x82a0f810
	sub_82A0F810(ctx, base);
	return;
loc_82C9295C:
	// lwz r7,8(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r4
	ctx.r10.u64 = ctx.r10.u64 + ctx.r4.u64;
	// subf r11,r11,r7
	ctx.r11.s64 = ctx.r7.s64 - ctx.r11.s64;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// blelr cr6
	if (!cr6.gt) return;
	// rlwinm r9,r11,31,1,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// subf r8,r9,r8
	ctx.r8.s64 = ctx.r8.s64 - ctx.r9.s64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r11.u32, xer);
	// blt cr6,0x82c9298c
	if (cr6.lt) goto loc_82C9298C;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + ctx.r11.u64;
loc_82C9298C:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82c92998
	if (!cr6.lt) goto loc_82C92998;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
loc_82C92998:
	// b 0x82c92830
	sub_82C92830(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9299C"))) PPC_WEAK_FUNC(sub_82C9299C);
PPC_FUNC_IMPL(__imp__sub_82C9299C) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C929A0"))) PPC_WEAK_FUNC(sub_82C929A0);
PPC_FUNC_IMPL(__imp__sub_82C929A0) {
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
	// bge cr6,0x82c929d8
	if (!cr6.lt) goto loc_82C929D8;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// ble cr6,0x82c929dc
	if (!cr6.gt) goto loc_82C929DC;
loc_82C929D8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82C929DC:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82c92a28
	if (cr0.eq) goto loc_82C92A28;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r9,152
	ctx.r9.s64 = 152;
	// lwz r8,8(r31)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// subf r10,r10,r30
	ctx.r10.s64 = ctx.r30.s64 - ctx.r10.s64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r8.u32, xer);
	// divw r30,r10,r9
	ctx.r30.s32 = PPCDivide(ctx.r10.s32, ctx.r9.s32);
	// bne cr6,0x82c92a0c
	if (!cr6.eq) goto loc_82C92A0C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c92928
	ctx.lr = 0x82C92A0C;
	sub_82C92928(ctx, base);
loc_82C92A0C:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92a54
	if (cr6.eq) goto loc_82C92A54;
	// lwz r10,0(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mulli r11,r30,152
	ctx.r11.s64 = ctx.r30.s64 * 152;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82c92a50
	goto loc_82C92A50;
loc_82C92A28:
	// lwz r10,8(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82c92a40
	if (!cr6.eq) goto loc_82C92A40;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c92928
	ctx.lr = 0x82C92A40;
	sub_82C92928(ctx, base);
loc_82C92A40:
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c92a54
	if (cr6.eq) goto loc_82C92A54;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
loc_82C92A50:
	// bl 0x82c92710
	ctx.lr = 0x82C92A54;
	sub_82C92710(ctx, base);
loc_82C92A54:
	// lwz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// addi r11,r11,152
	ctx.r11.s64 = ctx.r11.s64 + 152;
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

__attribute__((alias("__imp__sub_82C92A78"))) PPC_WEAK_FUNC(sub_82C92A78);
PPC_FUNC_IMPL(__imp__sub_82C92A78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb5c
	ctx.lr = 0x82C92A80;
	__savegprlr_25(ctx, base);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,444
	ctx.r3.s64 = 444;
	// bl 0x821b0058
	ctx.lr = 0x82C92A8C;
	sub_821B0058(ctx, base);
	// li r25,0
	ctx.r25.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92ab8
	if (cr0.eq) goto loc_82C92AB8;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x82dbd4e8
	ctx.lr = 0x82C92AB0;
	sub_82DBD4E8(ctx, base);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// b 0x82c92abc
	goto loc_82C92ABC;
loc_82C92AB8:
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
loc_82C92ABC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(ctx.r26.u32, 0, xer);
	// bne cr6,0x82c92acc
	if (!cr6.eq) goto loc_82C92ACC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c92cb4
	goto loc_82C92CB4;
loc_82C92ACC:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r27,1
	ctx.r27.s64 = 1;
	// lwz r11,6232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6232);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c92ae4
	if (cr0.eq) goto loc_82C92AE4;
	// stb r27,604(r11)
	PPC_STORE_U8(ctx.r11.u32 + 604, ctx.r27.u8);
loc_82C92AE4:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r25,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r25,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// mr r28,r25
	ctx.r28.u64 = ctx.r25.u64;
	// stw r25,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r25.u32);
	// lwz r30,6236(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6236);
	// bl 0x82dbca38
	ctx.lr = 0x82C92B04;
	sub_82DBCA38(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6240(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6240);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c92b48
	if (cr0.eq) goto loc_82C92B48;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82caf070
	ctx.lr = 0x82C92B1C;
	sub_82CAF070(ctx, base);
	// addi r4,r31,8852
	ctx.r4.s64 = ctx.r31.s64 + 8852;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
loc_82C92B24:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92b24
	if (!cr6.eq) goto loc_82C92B24;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92B48;
	sub_821BB018(ctx, base);
loc_82C92B48:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r31,6244(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6244);
	// cmplwi r31,0
	cr0.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq 0x82c92b98
	if (cr0.eq) goto loc_82C92B98;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82caf070
	ctx.lr = 0x82C92B60;
	sub_82CAF070(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cae9e0
	ctx.lr = 0x82C92B6C;
	sub_82CAE9E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82C92B74:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92b74
	if (!cr6.eq) goto loc_82C92B74;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92B98;
	sub_821BB018(ctx, base);
loc_82C92B98:
	// stb r27,225(r1)
	PPC_STORE_U8(ctx.r1.u32 + 225, ctx.r27.u8);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad7b0
	ctx.lr = 0x82C92BA4;
	sub_82CAD7B0(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// ble 0x82c92c5c
	if (!cr0.gt) goto loc_82C92C5C;
loc_82C92BB0:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad7c8
	ctx.lr = 0x82C92BBC;
	sub_82CAD7C8(ctx, base);
	// stw r3,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82caddb0
	ctx.lr = 0x82C92BCC;
	sub_82CADDB0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
loc_82C92BD4:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c92bd4
	if (!cr6.eq) goto loc_82C92BD4;
	// subf r11,r4,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r4.s64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C92BF8;
	sub_821BB018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad810
	ctx.lr = 0x82C92C04;
	sub_82CAD810(ctx, base);
	// std r3,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r3.u64);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad8d0
	ctx.lr = 0x82C92C14;
	sub_82CAD8D0(ctx, base);
	// extsh r11,r3
	ctx.r11.s64 = ctx.r3.s16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// stw r11,212(r1)
	PPC_STORE_U32(ctx.r1.u32 + 212, ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad918
	ctx.lr = 0x82C92C28;
	sub_82CAD918(ctx, base);
	// stb r3,216(r1)
	PPC_STORE_U8(ctx.r1.u32 + 216, ctx.r3.u8);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cad960
	ctx.lr = 0x82C92C38;
	sub_82CAD960(ctx, base);
	// extsb r11,r3
	ctx.r11.s64 = ctx.r3.s8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// sth r11,232(r1)
	PPC_STORE_U16(ctx.r1.u32 + 232, ctx.r11.u16);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c929a0
	ctx.lr = 0x82C92C4C;
	sub_82C929A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(ctx.r31.s32, ctx.r29.s32, xer);
	// blt cr6,0x82c92bb0
	if (cr6.lt) goto loc_82C92BB0;
	// lwz r28,80(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
loc_82C92C5C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c926b8
	ctx.lr = 0x82C92C64;
	sub_82C926B8(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// li r10,152
	ctx.r10.s64 = 152;
	// subf r11,r28,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r28.s64;
	// mr r31,r25
	ctx.r31.u64 = ctx.r25.u64;
	// divw. r29,r11,r10
	ctx.r29.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x82c92ca8
	if (cr0.eq) goto loc_82C92CA8;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// cmplw cr6,r29,r25
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r25.u32, xer);
	// ble cr6,0x82c92cbc
	if (!cr6.gt) goto loc_82C92CBC;
loc_82C92C88:
	// stb r27,408(r26)
	PPC_STORE_U8(ctx.r26.u32 + 408, ctx.r27.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r26,380
	ctx.r3.s64 = ctx.r26.s64 + 380;
	// bl 0x82c929a0
	ctx.lr = 0x82C92C98;
	sub_82C929A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,152
	ctx.r30.s64 = ctx.r30.s64 + 152;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(ctx.r29.u32, ctx.r31.u32, xer);
	// bgt cr6,0x82c92c88
	if (cr6.gt) goto loc_82C92C88;
loc_82C92CA8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82c927d8
	ctx.lr = 0x82C92CB0;
	sub_82C927D8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
loc_82C92CB4:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
loc_82C92CBC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C92CC8;
	sub_82A0F848(ctx, base);
}

__attribute__((alias("__imp__sub_82C92CC8"))) PPC_WEAK_FUNC(sub_82C92CC8);
PPC_FUNC_IMPL(__imp__sub_82C92CC8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6256(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6256);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92d08
	if (!cr6.eq) goto loc_82C92D08;
	// li r3,8372
	ctx.r3.s64 = 8372;
	// bl 0x821b0058
	ctx.lr = 0x82C92CF0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92d00
	if (cr0.eq) goto loc_82C92D00;
	// bl 0x82caf9f8
	ctx.lr = 0x82C92CFC;
	sub_82CAF9F8(ctx, base);
	// b 0x82c92d04
	goto loc_82C92D04;
loc_82C92D00:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92D04:
	// stw r3,6256(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6256, ctx.r3.u32);
loc_82C92D08:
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

__attribute__((alias("__imp__sub_82C92D1C"))) PPC_WEAK_FUNC(sub_82C92D1C);
PPC_FUNC_IMPL(__imp__sub_82C92D1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92D20"))) PPC_WEAK_FUNC(sub_82C92D20);
PPC_FUNC_IMPL(__imp__sub_82C92D20) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lwz r3,6264(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92d58
	if (!cr6.eq) goto loc_82C92D58;
	// li r3,9408
	ctx.r3.s64 = 9408;
	// bl 0x821b0058
	ctx.lr = 0x82C92D44;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92d54
	if (cr0.eq) goto loc_82C92D54;
	// bl 0x82cb0110
	ctx.lr = 0x82C92D50;
	sub_82CB0110(ctx, base);
	// b 0x82c92d58
	goto loc_82C92D58;
loc_82C92D54:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92D58:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C92D68"))) PPC_WEAK_FUNC(sub_82C92D68);
PPC_FUNC_IMPL(__imp__sub_82C92D68) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6248(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6248);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92da8
	if (!cr6.eq) goto loc_82C92DA8;
	// li r3,564
	ctx.r3.s64 = 564;
	// bl 0x821b0058
	ctx.lr = 0x82C92D90;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92da0
	if (cr0.eq) goto loc_82C92DA0;
	// bl 0x82caed48
	ctx.lr = 0x82C92D9C;
	sub_82CAED48(ctx, base);
	// b 0x82c92da4
	goto loc_82C92DA4;
loc_82C92DA0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92DA4:
	// stw r3,6248(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6248, ctx.r3.u32);
loc_82C92DA8:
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

__attribute__((alias("__imp__sub_82C92DBC"))) PPC_WEAK_FUNC(sub_82C92DBC);
PPC_FUNC_IMPL(__imp__sub_82C92DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92DC0"))) PPC_WEAK_FUNC(sub_82C92DC0);
PPC_FUNC_IMPL(__imp__sub_82C92DC0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7360(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7360);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92e00
	if (!cr6.eq) goto loc_82C92E00;
	// li r3,264
	ctx.r3.s64 = 264;
	// bl 0x821b0058
	ctx.lr = 0x82C92DE8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92df8
	if (cr0.eq) goto loc_82C92DF8;
	// bl 0x82cb0760
	ctx.lr = 0x82C92DF4;
	sub_82CB0760(ctx, base);
	// b 0x82c92dfc
	goto loc_82C92DFC;
loc_82C92DF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92DFC:
	// stw r3,7360(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7360, ctx.r3.u32);
loc_82C92E00:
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

__attribute__((alias("__imp__sub_82C92E14"))) PPC_WEAK_FUNC(sub_82C92E14);
PPC_FUNC_IMPL(__imp__sub_82C92E14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92E18"))) PPC_WEAK_FUNC(sub_82C92E18);
PPC_FUNC_IMPL(__imp__sub_82C92E18) {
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
	// addi r30,r3,128
	ctx.r30.s64 = ctx.r3.s64 + 128;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,241
	ctx.r5.s64 = 241;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92E44;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92e5c
	if (cr6.eq) goto loc_82C92E5C;
	// li r5,240
	ctx.r5.s64 = 240;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92E5C;
	sub_82A11F80(ctx, base);
loc_82C92E5C:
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

__attribute__((alias("__imp__sub_82C92E74"))) PPC_WEAK_FUNC(sub_82C92E74);
PPC_FUNC_IMPL(__imp__sub_82C92E74) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92E78"))) PPC_WEAK_FUNC(sub_82C92E78);
PPC_FUNC_IMPL(__imp__sub_82C92E78) {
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
	// addi r30,r3,396
	ctx.r30.s64 = ctx.r3.s64 + 396;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92EA4;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92ebc
	if (cr6.eq) goto loc_82C92EBC;
	// li r5,144
	ctx.r5.s64 = 144;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92EBC;
	sub_82A11F80(ctx, base);
loc_82C92EBC:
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

__attribute__((alias("__imp__sub_82C92ED4"))) PPC_WEAK_FUNC(sub_82C92ED4);
PPC_FUNC_IMPL(__imp__sub_82C92ED4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92ED8"))) PPC_WEAK_FUNC(sub_82C92ED8);
PPC_FUNC_IMPL(__imp__sub_82C92ED8) {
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
	// addi r30,r3,541
	ctx.r30.s64 = ctx.r3.s64 + 541;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92F04;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92f1c
	if (cr6.eq) goto loc_82C92F1C;
	// li r5,48
	ctx.r5.s64 = 48;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92F1C;
	sub_82A11F80(ctx, base);
loc_82C92F1C:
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

__attribute__((alias("__imp__sub_82C92F34"))) PPC_WEAK_FUNC(sub_82C92F34);
PPC_FUNC_IMPL(__imp__sub_82C92F34) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92F38"))) PPC_WEAK_FUNC(sub_82C92F38);
PPC_FUNC_IMPL(__imp__sub_82C92F38) {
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
	// addi r30,r3,81
	ctx.r30.s64 = ctx.r3.s64 + 81;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C92F64;
	sub_82A0FBE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c92f7c
	if (cr6.eq) goto loc_82C92F7C;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a11f80
	ctx.lr = 0x82C92F7C;
	sub_82A11F80(ctx, base);
loc_82C92F7C:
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

__attribute__((alias("__imp__sub_82C92F94"))) PPC_WEAK_FUNC(sub_82C92F94);
PPC_FUNC_IMPL(__imp__sub_82C92F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92F98"))) PPC_WEAK_FUNC(sub_82C92F98);
PPC_FUNC_IMPL(__imp__sub_82C92F98) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7364(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7364);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c92fd8
	if (!cr6.eq) goto loc_82C92FD8;
	// li r3,312
	ctx.r3.s64 = 312;
	// bl 0x821b0058
	ctx.lr = 0x82C92FC0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c92fd0
	if (cr0.eq) goto loc_82C92FD0;
	// bl 0x82cb07c8
	ctx.lr = 0x82C92FCC;
	sub_82CB07C8(ctx, base);
	// b 0x82c92fd4
	goto loc_82C92FD4;
loc_82C92FD0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C92FD4:
	// stw r3,7364(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7364, ctx.r3.u32);
loc_82C92FD8:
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

__attribute__((alias("__imp__sub_82C92FEC"))) PPC_WEAK_FUNC(sub_82C92FEC);
PPC_FUNC_IMPL(__imp__sub_82C92FEC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C92FF0"))) PPC_WEAK_FUNC(sub_82C92FF0);
PPC_FUNC_IMPL(__imp__sub_82C92FF0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7368(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7368);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93030
	if (!cr6.eq) goto loc_82C93030;
	// li r3,856
	ctx.r3.s64 = 856;
	// bl 0x821b0058
	ctx.lr = 0x82C93018;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93028
	if (cr0.eq) goto loc_82C93028;
	// bl 0x82cb09b0
	ctx.lr = 0x82C93024;
	sub_82CB09B0(ctx, base);
	// b 0x82c9302c
	goto loc_82C9302C;
loc_82C93028:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9302C:
	// stw r3,7368(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7368, ctx.r3.u32);
loc_82C93030:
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

__attribute__((alias("__imp__sub_82C93044"))) PPC_WEAK_FUNC(sub_82C93044);
PPC_FUNC_IMPL(__imp__sub_82C93044) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93048"))) PPC_WEAK_FUNC(sub_82C93048);
PPC_FUNC_IMPL(__imp__sub_82C93048) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7372(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7372);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93088
	if (!cr6.eq) goto loc_82C93088;
	// li r3,2402
	ctx.r3.s64 = 2402;
	// bl 0x821b0058
	ctx.lr = 0x82C93070;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93080
	if (cr0.eq) goto loc_82C93080;
	// bl 0x82cb0c58
	ctx.lr = 0x82C9307C;
	sub_82CB0C58(ctx, base);
	// b 0x82c93084
	goto loc_82C93084;
loc_82C93080:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93084:
	// stw r3,7372(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7372, ctx.r3.u32);
loc_82C93088:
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

__attribute__((alias("__imp__sub_82C9309C"))) PPC_WEAK_FUNC(sub_82C9309C);
PPC_FUNC_IMPL(__imp__sub_82C9309C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C930A0"))) PPC_WEAK_FUNC(sub_82C930A0);
PPC_FUNC_IMPL(__imp__sub_82C930A0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7376(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7376);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c930e0
	if (!cr6.eq) goto loc_82C930E0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82C930C8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c930d8
	if (cr0.eq) goto loc_82C930D8;
	// bl 0x83006430
	ctx.lr = 0x82C930D4;
	sub_83006430(ctx, base);
	// b 0x82c930dc
	goto loc_82C930DC;
loc_82C930D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C930DC:
	// stw r3,7376(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7376, ctx.r3.u32);
loc_82C930E0:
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

__attribute__((alias("__imp__sub_82C930F4"))) PPC_WEAK_FUNC(sub_82C930F4);
PPC_FUNC_IMPL(__imp__sub_82C930F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C930F8"))) PPC_WEAK_FUNC(sub_82C930F8);
PPC_FUNC_IMPL(__imp__sub_82C930F8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7380(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93138
	if (!cr6.eq) goto loc_82C93138;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x821b0058
	ctx.lr = 0x82C93120;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93130
	if (cr0.eq) goto loc_82C93130;
	// bl 0x82cb0d00
	ctx.lr = 0x82C9312C;
	sub_82CB0D00(ctx, base);
	// b 0x82c93134
	goto loc_82C93134;
loc_82C93130:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93134:
	// stw r3,7380(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7380, ctx.r3.u32);
loc_82C93138:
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

__attribute__((alias("__imp__sub_82C9314C"))) PPC_WEAK_FUNC(sub_82C9314C);
PPC_FUNC_IMPL(__imp__sub_82C9314C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93150"))) PPC_WEAK_FUNC(sub_82C93150);
PPC_FUNC_IMPL(__imp__sub_82C93150) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7384(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7384);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93190
	if (!cr6.eq) goto loc_82C93190;
	// li r3,1856
	ctx.r3.s64 = 1856;
	// bl 0x821b0058
	ctx.lr = 0x82C93178;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93188
	if (cr0.eq) goto loc_82C93188;
	// bl 0x82cb0e40
	ctx.lr = 0x82C93184;
	sub_82CB0E40(ctx, base);
	// b 0x82c9318c
	goto loc_82C9318C;
loc_82C93188:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9318C:
	// stw r3,7384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7384, ctx.r3.u32);
loc_82C93190:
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

__attribute__((alias("__imp__sub_82C931A4"))) PPC_WEAK_FUNC(sub_82C931A4);
PPC_FUNC_IMPL(__imp__sub_82C931A4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C931A8"))) PPC_WEAK_FUNC(sub_82C931A8);
PPC_FUNC_IMPL(__imp__sub_82C931A8) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6236(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c931e8
	if (!cr6.eq) goto loc_82C931E8;
	// li r3,840
	ctx.r3.s64 = 840;
	// bl 0x821b0058
	ctx.lr = 0x82C931D0;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c931e0
	if (cr0.eq) goto loc_82C931E0;
	// bl 0x82cae1f8
	ctx.lr = 0x82C931DC;
	sub_82CAE1F8(ctx, base);
	// b 0x82c931e4
	goto loc_82C931E4;
loc_82C931E0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C931E4:
	// stw r3,6236(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6236, ctx.r3.u32);
loc_82C931E8:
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

__attribute__((alias("__imp__sub_82C931FC"))) PPC_WEAK_FUNC(sub_82C931FC);
PPC_FUNC_IMPL(__imp__sub_82C931FC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93200"))) PPC_WEAK_FUNC(sub_82C93200);
PPC_FUNC_IMPL(__imp__sub_82C93200) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7388(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93240
	if (!cr6.eq) goto loc_82C93240;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0058
	ctx.lr = 0x82C93228;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93238
	if (cr0.eq) goto loc_82C93238;
	// bl 0x83006430
	ctx.lr = 0x82C93234;
	sub_83006430(ctx, base);
	// b 0x82c9323c
	goto loc_82C9323C;
loc_82C93238:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9323C:
	// stw r3,7388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7388, ctx.r3.u32);
loc_82C93240:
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

__attribute__((alias("__imp__sub_82C93254"))) PPC_WEAK_FUNC(sub_82C93254);
PPC_FUNC_IMPL(__imp__sub_82C93254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93258"))) PPC_WEAK_FUNC(sub_82C93258);
PPC_FUNC_IMPL(__imp__sub_82C93258) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,7392(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 7392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c93298
	if (!cr6.eq) goto loc_82C93298;
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x821b0058
	ctx.lr = 0x82C93280;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93290
	if (cr0.eq) goto loc_82C93290;
	// bl 0x82cb1770
	ctx.lr = 0x82C9328C;
	sub_82CB1770(ctx, base);
	// b 0x82c93294
	goto loc_82C93294;
loc_82C93290:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93294:
	// stw r3,7392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 7392, ctx.r3.u32);
loc_82C93298:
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

__attribute__((alias("__imp__sub_82C932AC"))) PPC_WEAK_FUNC(sub_82C932AC);
PPC_FUNC_IMPL(__imp__sub_82C932AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C932B0"))) PPC_WEAK_FUNC(sub_82C932B0);
PPC_FUNC_IMPL(__imp__sub_82C932B0) {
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
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// lwz r3,6172(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6172);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c932f0
	if (!cr6.eq) goto loc_82C932F0;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x821b0058
	ctx.lr = 0x82C932D8;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c932e8
	if (cr0.eq) goto loc_82C932E8;
	// bl 0x82f78540
	ctx.lr = 0x82C932E4;
	sub_82F78540(ctx, base);
	// b 0x82c932ec
	goto loc_82C932EC;
loc_82C932E8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C932EC:
	// stw r3,6172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 6172, ctx.r3.u32);
loc_82C932F0:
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

__attribute__((alias("__imp__sub_82C93304"))) PPC_WEAK_FUNC(sub_82C93304);
PPC_FUNC_IMPL(__imp__sub_82C93304) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93308"))) PPC_WEAK_FUNC(sub_82C93308);
PPC_FUNC_IMPL(__imp__sub_82C93308) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb54
	ctx.lr = 0x82C93310;
	__savegprlr_23(ctx, base);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,100(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lbz r30,12(r4)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r4.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9332c
	if (cr6.eq) goto loc_82C9332C;
	// bl 0x82cafef0
	ctx.lr = 0x82C9332C;
	sub_82CAFEF0(ctx, base);
loc_82C9332C:
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lwz r3,4(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 4);
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// lis r9,-32236
	ctx.r9.s64 = -2112618496;
	// addi r11,r11,-16176
	ctx.r11.s64 = ctx.r11.s64 + -16176;
	// addi r10,r10,-16172
	ctx.r10.s64 = ctx.r10.s64 + -16172;
	// addi r9,r9,-16168
	ctx.r9.s64 = ctx.r9.s64 + -16168;
	// stw r11,148(r1)
	PPC_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// lis r8,-32236
	ctx.r8.s64 = -2112618496;
	// stw r10,140(r1)
	PPC_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lis r7,-32236
	ctx.r7.s64 = -2112618496;
	// stw r9,132(r1)
	PPC_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// lis r6,-32236
	ctx.r6.s64 = -2112618496;
	// lis r4,-32236
	ctx.r4.s64 = -2112618496;
	// lis r31,-32236
	ctx.r31.s64 = -2112618496;
	// addi r11,r8,-16164
	ctx.r11.s64 = ctx.r8.s64 + -16164;
	// addi r10,r7,-16160
	ctx.r10.s64 = ctx.r7.s64 + -16160;
	// addi r9,r6,-16156
	ctx.r9.s64 = ctx.r6.s64 + -16156;
	// stw r11,124(r1)
	PPC_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// addi r8,r4,-16148
	ctx.r8.s64 = ctx.r4.s64 + -16148;
	// stw r10,116(r1)
	PPC_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lis r5,-32236
	ctx.r5.s64 = -2112618496;
	// stw r9,108(r1)
	PPC_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r7,r31,-16144
	ctx.r7.s64 = ctx.r31.s64 + -16144;
	// stw r8,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lis r29,-32236
	ctx.r29.s64 = -2112618496;
	// lis r28,-32236
	ctx.r28.s64 = -2112618496;
	// stw r7,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lis r27,-32236
	ctx.r27.s64 = -2112618496;
	// lis r26,-32236
	ctx.r26.s64 = -2112618496;
	// lis r25,-32236
	ctx.r25.s64 = -2112618496;
	// lis r24,-32236
	ctx.r24.s64 = -2112618496;
	// lis r23,-32236
	ctx.r23.s64 = -2112618496;
	// addi r11,r5,-16152
	ctx.r11.s64 = ctx.r5.s64 + -16152;
	// addi r10,r29,-16140
	ctx.r10.s64 = ctx.r29.s64 + -16140;
	// addi r9,r28,-16136
	ctx.r9.s64 = ctx.r28.s64 + -16136;
	// stw r11,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r11.u32);
	// addi r8,r27,-16132
	ctx.r8.s64 = ctx.r27.s64 + -16132;
	// addi r7,r26,-16128
	ctx.r7.s64 = ctx.r26.s64 + -16128;
	// addi r6,r25,-16124
	ctx.r6.s64 = ctx.r25.s64 + -16124;
	// addi r5,r24,-16120
	ctx.r5.s64 = ctx.r24.s64 + -16120;
	// addi r4,r23,-16116
	ctx.r4.s64 = ctx.r23.s64 + -16116;
	// bl 0x82e10e90
	ctx.lr = 0x82C933D8;
	sub_82E10E90(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C933E4"))) PPC_WEAK_FUNC(sub_82C933E4);
PPC_FUNC_IMPL(__imp__sub_82C933E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C933E8"))) PPC_WEAK_FUNC(sub_82C933E8);
PPC_FUNC_IMPL(__imp__sub_82C933E8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6256(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6256);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9341c
	if (cr6.eq) goto loc_82C9341C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82e10e90
	ctx.lr = 0x82C93414;
	sub_82E10E90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9341C;
	sub_821B0060(ctx, base);
loc_82C9341C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6256(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6256, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9343C"))) PPC_WEAK_FUNC(sub_82C9343C);
PPC_FUNC_IMPL(__imp__sub_82C9343C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93440"))) PPC_WEAK_FUNC(sub_82C93440);
PPC_FUNC_IMPL(__imp__sub_82C93440) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7360(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7360);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93474
	if (cr6.eq) goto loc_82C93474;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0630
	ctx.lr = 0x82C9346C;
	sub_82CB0630(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93474;
	sub_821B0060(ctx, base);
loc_82C93474:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7360(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7360, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93494"))) PPC_WEAK_FUNC(sub_82C93494);
PPC_FUNC_IMPL(__imp__sub_82C93494) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93498"))) PPC_WEAK_FUNC(sub_82C93498);
PPC_FUNC_IMPL(__imp__sub_82C93498) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r11,5
	ctx.r11.s64 = 5;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r30,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r30.u32);
	// mr r10,r30
	ctx.r10.u64 = ctx.r30.u64;
	// stw r30,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r30.u32);
	// addi r9,r3,612
	ctx.r9.s64 = ctx.r3.s64 + 612;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// stb r30,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r30.u8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82C934D8:
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// bge cr6,0x82c934e8
	if (!cr6.lt) goto loc_82C934E8;
	// li r11,-1
	ctx.r11.s64 = -1;
	// sth r11,0(r9)
	PPC_STORE_U16(ctx.r9.u32 + 0, ctx.r11.u16);
loc_82C934E8:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// bdnz 0x82c934d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C934D8;
	// li r11,5000
	ctx.r11.s64 = 5000;
	// stw r30,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r30.u32);
	// li r5,241
	ctx.r5.s64 = 241;
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r11.u32);
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r30,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r30.u32);
	// stw r30,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r30.u32);
	// stw r30,48(r31)
	PPC_STORE_U32(ctx.r31.u32 + 48, ctx.r30.u32);
	// stw r30,52(r31)
	PPC_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// stw r30,56(r31)
	PPC_STORE_U32(ctx.r31.u32 + 56, ctx.r30.u32);
	// stw r30,60(r31)
	PPC_STORE_U32(ctx.r31.u32 + 60, ctx.r30.u32);
	// stw r30,64(r31)
	PPC_STORE_U32(ctx.r31.u32 + 64, ctx.r30.u32);
	// stw r30,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r30.u32);
	// stw r30,76(r31)
	PPC_STORE_U32(ctx.r31.u32 + 76, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9353C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,81
	ctx.r3.s64 = ctx.r31.s64 + 81;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9354C;
	sub_82A0FBE0(ctx, base);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r30,376(r31)
	PPC_STORE_U64(ctx.r31.u32 + 376, ctx.r30.u64);
	// addi r3,r31,396
	ctx.r3.s64 = ctx.r31.s64 + 396;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// sth r30,388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 388, ctx.r30.u16);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// stb r30,591(r31)
	PPC_STORE_U8(ctx.r31.u32 + 591, ctx.r30.u8);
	// sth r30,392(r31)
	PPC_STORE_U16(ctx.r31.u32 + 392, ctx.r30.u16);
	// sth r30,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r30.u16);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9357C;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,541
	ctx.r3.s64 = ctx.r31.s64 + 541;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9358C;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r30,590(r31)
	PPC_STORE_U8(ctx.r31.u32 + 590, ctx.r30.u8);
	// li r9,5
	ctx.r9.s64 = 5;
	// stw r11,15024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15024, ctx.r11.u32);
	// stw r30,15028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15028, ctx.r30.u32);
	// stw r9,15032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15032, ctx.r9.u32);
	// stw r10,15036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15036, ctx.r10.u32);
	// stw r30,596(r31)
	PPC_STORE_U32(ctx.r31.u32 + 596, ctx.r30.u32);
	// stw r30,600(r31)
	PPC_STORE_U32(ctx.r31.u32 + 600, ctx.r30.u32);
	// stw r30,604(r31)
	PPC_STORE_U32(ctx.r31.u32 + 604, ctx.r30.u32);
	// stw r30,608(r31)
	PPC_STORE_U32(ctx.r31.u32 + 608, ctx.r30.u32);
	// stw r30,624(r31)
	PPC_STORE_U32(ctx.r31.u32 + 624, ctx.r30.u32);
	// stb r30,15232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15232, ctx.r30.u8);
	// stb r30,15233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15233, ctx.r30.u8);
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

__attribute__((alias("__imp__sub_82C935E0"))) PPC_WEAK_FUNC(sub_82C935E0);
PPC_FUNC_IMPL(__imp__sub_82C935E0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7364(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7364);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93614
	if (cr6.eq) goto loc_82C93614;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb07b8
	ctx.lr = 0x82C9360C;
	sub_82CB07B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93614;
	sub_821B0060(ctx, base);
loc_82C93614:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7364(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7364, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93634"))) PPC_WEAK_FUNC(sub_82C93634);
PPC_FUNC_IMPL(__imp__sub_82C93634) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93638"))) PPC_WEAK_FUNC(sub_82C93638);
PPC_FUNC_IMPL(__imp__sub_82C93638) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7368(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7368);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9366c
	if (cr6.eq) goto loc_82C9366C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0828
	ctx.lr = 0x82C93664;
	sub_82CB0828(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9366C;
	sub_821B0060(ctx, base);
loc_82C9366C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7368(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7368, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9368C"))) PPC_WEAK_FUNC(sub_82C9368C);
PPC_FUNC_IMPL(__imp__sub_82C9368C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93690"))) PPC_WEAK_FUNC(sub_82C93690);
PPC_FUNC_IMPL(__imp__sub_82C93690) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7372(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7372);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c936c4
	if (cr6.eq) goto loc_82C936C4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb09e8
	ctx.lr = 0x82C936BC;
	sub_82CB09E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C936C4;
	sub_821B0060(ctx, base);
loc_82C936C4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7372(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7372, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C936E4"))) PPC_WEAK_FUNC(sub_82C936E4);
PPC_FUNC_IMPL(__imp__sub_82C936E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C936E8"))) PPC_WEAK_FUNC(sub_82C936E8);
PPC_FUNC_IMPL(__imp__sub_82C936E8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7376(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7376);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9371c
	if (cr6.eq) goto loc_82C9371C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0ce0
	ctx.lr = 0x82C93714;
	sub_82CB0CE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9371C;
	sub_821B0060(ctx, base);
loc_82C9371C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7376(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7376, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9373C"))) PPC_WEAK_FUNC(sub_82C9373C);
PPC_FUNC_IMPL(__imp__sub_82C9373C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93740"))) PPC_WEAK_FUNC(sub_82C93740);
PPC_FUNC_IMPL(__imp__sub_82C93740) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7380(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7380);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93774
	if (cr6.eq) goto loc_82C93774;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0cf0
	ctx.lr = 0x82C9376C;
	sub_82CB0CF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93774;
	sub_821B0060(ctx, base);
loc_82C93774:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7380(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7380, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93794"))) PPC_WEAK_FUNC(sub_82C93794);
PPC_FUNC_IMPL(__imp__sub_82C93794) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93798"))) PPC_WEAK_FUNC(sub_82C93798);
PPC_FUNC_IMPL(__imp__sub_82C93798) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7384(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7384);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c937cc
	if (cr6.eq) goto loc_82C937CC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb0dc8
	ctx.lr = 0x82C937C4;
	sub_82CB0DC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C937CC;
	sub_821B0060(ctx, base);
loc_82C937CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7384(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7384, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C937EC"))) PPC_WEAK_FUNC(sub_82C937EC);
PPC_FUNC_IMPL(__imp__sub_82C937EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C937F0"))) PPC_WEAK_FUNC(sub_82C937F0);
PPC_FUNC_IMPL(__imp__sub_82C937F0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6236(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6236);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93824
	if (cr6.eq) goto loc_82C93824;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cade10
	ctx.lr = 0x82C9381C;
	sub_82CADE10(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93824;
	sub_821B0060(ctx, base);
loc_82C93824:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6236(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6236, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93844"))) PPC_WEAK_FUNC(sub_82C93844);
PPC_FUNC_IMPL(__imp__sub_82C93844) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93848"))) PPC_WEAK_FUNC(sub_82C93848);
PPC_FUNC_IMPL(__imp__sub_82C93848) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7388(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7388);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9387c
	if (cr6.eq) goto loc_82C9387C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb13b0
	ctx.lr = 0x82C93874;
	sub_82CB13B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9387C;
	sub_821B0060(ctx, base);
loc_82C9387C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7388(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7388, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9389C"))) PPC_WEAK_FUNC(sub_82C9389C);
PPC_FUNC_IMPL(__imp__sub_82C9389C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C938A0"))) PPC_WEAK_FUNC(sub_82C938A0);
PPC_FUNC_IMPL(__imp__sub_82C938A0) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,7392(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 7392);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c938d4
	if (cr6.eq) goto loc_82C938D4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82cb16f0
	ctx.lr = 0x82C938CC;
	sub_82CB16F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C938D4;
	sub_821B0060(ctx, base);
loc_82C938D4:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,7392(r30)
	PPC_STORE_U32(ctx.r30.u32 + 7392, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C938F4"))) PPC_WEAK_FUNC(sub_82C938F4);
PPC_FUNC_IMPL(__imp__sub_82C938F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C938F8"))) PPC_WEAK_FUNC(sub_82C938F8);
PPC_FUNC_IMPL(__imp__sub_82C938F8) {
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
	// lis r30,-31945
	ctx.r30.s64 = -2093547520;
	// lwz r31,6172(r30)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r30.u32 + 6172);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c9392c
	if (cr6.eq) goto loc_82C9392C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c9e968
	ctx.lr = 0x82C93924;
	sub_82C9E968(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9392C;
	sub_821B0060(ctx, base);
loc_82C9392C:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6172(r30)
	PPC_STORE_U32(ctx.r30.u32 + 6172, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C9394C"))) PPC_WEAK_FUNC(sub_82C9394C);
PPC_FUNC_IMPL(__imp__sub_82C9394C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93950"))) PPC_WEAK_FUNC(sub_82C93950);
PPC_FUNC_IMPL(__imp__sub_82C93950) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C93958;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c933e8
	ctx.lr = 0x82C93964;
	sub_82C933E8(ctx, base);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r30,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r30.u32);
	// lwz r29,6264(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6264);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c9398c
	if (cr6.eq) goto loc_82C9398C;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82cb0060
	ctx.lr = 0x82C93984;
	sub_82CB0060(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C9398C;
	sub_821B0060(ctx, base);
loc_82C9398C:
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// lwz r29,6248(r11)
	ctx.r29.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6248);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c939b0
	if (cr6.eq) goto loc_82C939B0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82caed80
	ctx.lr = 0x82C939A8;
	sub_82CAED80(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C939B0;
	sub_821B0060(ctx, base);
loc_82C939B0:
	// lwz r3,108(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 108);
	// stw r30,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c939d8
	if (cr6.eq) goto loc_82C939D8;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C939D4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r30.u32);
loc_82C939D8:
	// bl 0x82c93440
	ctx.lr = 0x82C939DC;
	sub_82C93440(ctx, base);
	// stw r30,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r30.u32);
	// bl 0x82c935e0
	ctx.lr = 0x82C939E4;
	sub_82C935E0(ctx, base);
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// bl 0x82c93638
	ctx.lr = 0x82C939EC;
	sub_82C93638(ctx, base);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// bl 0x82c93690
	ctx.lr = 0x82C939F4;
	sub_82C93690(ctx, base);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// bl 0x82c936e8
	ctx.lr = 0x82C939FC;
	sub_82C936E8(ctx, base);
	// stw r30,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r30.u32);
	// bl 0x82c93848
	ctx.lr = 0x82C93A04;
	sub_82C93848(ctx, base);
	// stw r30,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r30.u32);
	// bl 0x82c93740
	ctx.lr = 0x82C93A0C;
	sub_82C93740(ctx, base);
	// stw r30,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r30.u32);
	// bl 0x82c937f0
	ctx.lr = 0x82C93A14;
	sub_82C937F0(ctx, base);
	// stw r30,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r30.u32);
	// bl 0x82c938a0
	ctx.lr = 0x82C93A1C;
	sub_82C938A0(ctx, base);
	// stw r30,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r30.u32);
	// bl 0x82c93798
	ctx.lr = 0x82C93A24;
	sub_82C93798(ctx, base);
	// stw r30,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r30.u32);
	// bl 0x82cad750
	ctx.lr = 0x82C93A2C;
	sub_82CAD750(ctx, base);
	// stw r30,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r30.u32);
	// bl 0x82c938f8
	ctx.lr = 0x82C93A34;
	sub_82C938F8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r30,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93A44"))) PPC_WEAK_FUNC(sub_82C93A44);
PPC_FUNC_IMPL(__imp__sub_82C93A44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93A48"))) PPC_WEAK_FUNC(sub_82C93A48);
PPC_FUNC_IMPL(__imp__sub_82C93A48) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82C93A50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r29,r3,384
	ctx.r29.s64 = ctx.r3.s64 + 384;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r11,170
	ctx.r11.s64 = 170;
	// stw r30,68(r3)
	PPC_STORE_U32(ctx.r3.u32 + 68, ctx.r30.u32);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 384, ctx.r30.u32);
	// addi r3,r29,12
	ctx.r3.s64 = ctx.r29.s64 + 12;
	// sth r30,388(r31)
	PPC_STORE_U16(ctx.r31.u32 + 388, ctx.r30.u16);
	// stb r30,390(r31)
	PPC_STORE_U8(ctx.r31.u32 + 390, ctx.r30.u8);
	// stb r30,391(r31)
	PPC_STORE_U8(ctx.r31.u32 + 391, ctx.r30.u8);
	// sth r30,392(r31)
	PPC_STORE_U16(ctx.r31.u32 + 392, ctx.r30.u16);
	// sth r30,394(r31)
	PPC_STORE_U16(ctx.r31.u32 + 394, ctx.r30.u16);
	// stb r30,590(r31)
	PPC_STORE_U8(ctx.r31.u32 + 590, ctx.r30.u8);
	// stb r30,591(r31)
	PPC_STORE_U8(ctx.r31.u32 + 591, ctx.r30.u8);
	// stw r11,592(r31)
	PPC_STORE_U32(ctx.r31.u32 + 592, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AA0;
	sub_82A0FBE0(ctx, base);
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,157
	ctx.r3.s64 = ctx.r29.s64 + 157;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AB0;
	sub_82A0FBE0(ctx, base);
	// addi r29,r31,628
	ctx.r29.s64 = ctx.r31.s64 + 628;
	// li r28,123
	ctx.r28.s64 = 123;
loc_82C93AB8:
	// li r5,97
	ctx.r5.s64 = 97;
	// stw r30,100(r29)
	PPC_STORE_U32(ctx.r29.u32 + 100, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,104(r29)
	PPC_STORE_U32(ctx.r29.u32 + 104, ctx.r30.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r30,108(r29)
	PPC_STORE_U32(ctx.r29.u32 + 108, ctx.r30.u32);
	// stw r30,112(r29)
	PPC_STORE_U32(ctx.r29.u32 + 112, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93AD8;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,116
	ctx.r29.s64 = ctx.r29.s64 + 116;
	// bge 0x82c93ab8
	if (!cr0.lt) goto loc_82C93AB8;
	// sth r30,15186(r31)
	PPC_STORE_U16(ctx.r31.u32 + 15186, ctx.r30.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r30.u32);
	// stw r30,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r30.u32);
	// stw r30,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r30.u32);
	// bl 0x82c93498
	ctx.lr = 0x82C93AFC;
	sub_82C93498(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r30.u8);
	// addi r3,r31,98
	ctx.r3.s64 = ctx.r31.s64 + 98;
	// stw r30,15012(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15012, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93B14;
	sub_82A0FBE0(ctx, base);
	// li r5,145
	ctx.r5.s64 = 145;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r30,15016(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15016, ctx.r30.u32);
	// addi r3,r31,15040
	ctx.r3.s64 = ctx.r31.s64 + 15040;
	// stw r30,15020(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15020, ctx.r30.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C93B2C;
	sub_82A0FBE0(ctx, base);
	// li r11,6
	ctx.r11.s64 = 6;
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r30,15188(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15188, ctx.r30.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r30,15192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15192, ctx.r30.u32);
	// stw r30,15196(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15196, ctx.r30.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r30,15200(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15200, ctx.r30.u32);
	// stw r30,15204(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15204, ctx.r30.u32);
	// stw r30,15208(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15208, ctx.r30.u32);
	// stw r30,15212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15212, ctx.r30.u32);
	// stw r30,15216(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15216, ctx.r30.u32);
	// stw r30,15220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15220, ctx.r30.u32);
	// stw r30,15224(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15224, ctx.r30.u32);
	// stw r30,15228(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15228, ctx.r30.u32);
	// stb r30,15233(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15233, ctx.r30.u8);
	// stw r11,15024(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15024, ctx.r11.u32);
	// stw r30,15028(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15028, ctx.r30.u32);
	// stw r10,15032(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15032, ctx.r10.u32);
	// stw r9,15036(r31)
	PPC_STORE_U32(ctx.r31.u32 + 15036, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93B84"))) PPC_WEAK_FUNC(sub_82C93B84);
PPC_FUNC_IMPL(__imp__sub_82C93B84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93B88"))) PPC_WEAK_FUNC(sub_82C93B88);
PPC_FUNC_IMPL(__imp__sub_82C93B88) {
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
	// lis r11,-32243
	ctx.r11.s64 = -2113077248;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// addi r11,r11,-32492
	ctx.r11.s64 = ctx.r11.s64 + -32492;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82c93a48
	ctx.lr = 0x82C93BB8;
	sub_82C93A48(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c93498
	ctx.lr = 0x82C93BC0;
	sub_82C93498(ctx, base);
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

__attribute__((alias("__imp__sub_82C93BDC"))) PPC_WEAK_FUNC(sub_82C93BDC);
PPC_FUNC_IMPL(__imp__sub_82C93BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93BE0"))) PPC_WEAK_FUNC(sub_82C93BE0);
PPC_FUNC_IMPL(__imp__sub_82C93BE0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c93ca0
	if (!cr6.eq) goto loc_82C93CA0;
	// bl 0x82cad708
	ctx.lr = 0x82C93C04;
	sub_82CAD708(ctx, base);
	// stw r3,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r3.u32);
	// bl 0x82c93150
	ctx.lr = 0x82C93C0C;
	sub_82C93150(ctx, base);
	// stw r3,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// bl 0x82c92cc8
	ctx.lr = 0x82C93C14;
	sub_82C92CC8(ctx, base);
	// stw r3,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// bl 0x82c92d20
	ctx.lr = 0x82C93C1C;
	sub_82C92D20(ctx, base);
	// stw r3,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r3.u32);
	// bl 0x82c92d68
	ctx.lr = 0x82C93C24;
	sub_82C92D68(ctx, base);
	// stw r3,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r3.u32);
	// li r3,15248
	ctx.r3.s64 = 15248;
	// bl 0x821b0058
	ctx.lr = 0x82C93C30;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c93c40
	if (cr0.eq) goto loc_82C93C40;
	// bl 0x82c93b88
	ctx.lr = 0x82C93C3C;
	sub_82C93B88(ctx, base);
	// b 0x82c93c44
	goto loc_82C93C44;
loc_82C93C40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93C44:
	// stw r3,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r3.u32);
	// bl 0x82c92dc0
	ctx.lr = 0x82C93C4C;
	sub_82C92DC0(ctx, base);
	// stw r3,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r3.u32);
	// bl 0x82c92f98
	ctx.lr = 0x82C93C54;
	sub_82C92F98(ctx, base);
	// stw r3,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r3.u32);
	// bl 0x82c92ff0
	ctx.lr = 0x82C93C5C;
	sub_82C92FF0(ctx, base);
	// stw r3,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r3.u32);
	// bl 0x82c93048
	ctx.lr = 0x82C93C64;
	sub_82C93048(ctx, base);
	// stw r3,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r3.u32);
	// bl 0x82c930a0
	ctx.lr = 0x82C93C6C;
	sub_82C930A0(ctx, base);
	// stw r3,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r3.u32);
	// bl 0x82c93200
	ctx.lr = 0x82C93C74;
	sub_82C93200(ctx, base);
	// stw r3,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r3.u32);
	// bl 0x82c930f8
	ctx.lr = 0x82C93C7C;
	sub_82C930F8(ctx, base);
	// stw r3,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r3.u32);
	// bl 0x82c931a8
	ctx.lr = 0x82C93C84;
	sub_82C931A8(ctx, base);
	// stw r3,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r3.u32);
	// bl 0x82c93258
	ctx.lr = 0x82C93C8C;
	sub_82C93258(ctx, base);
	// stw r3,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r3.u32);
	// bl 0x82c932b0
	ctx.lr = 0x82C93C94;
	sub_82C932B0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r3,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r3.u32);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
loc_82C93CA0:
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

__attribute__((alias("__imp__sub_82C93CB4"))) PPC_WEAK_FUNC(sub_82C93CB4);
PPC_FUNC_IMPL(__imp__sub_82C93CB4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93CB8"))) PPC_WEAK_FUNC(sub_82C93CB8);
PPC_FUNC_IMPL(__imp__sub_82C93CB8) {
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
	ctx.lr = 0x82C93CD8;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,8932
	ctx.r10.s64 = ctx.r10.s64 + 8932;
	// addi r9,r9,8912
	ctx.r9.s64 = ctx.r9.s64 + 8912;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// stw r11,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r11,104(r31)
	PPC_STORE_U32(ctx.r31.u32 + 104, ctx.r11.u32);
	// stw r11,108(r31)
	PPC_STORE_U32(ctx.r31.u32 + 108, ctx.r11.u32);
	// stw r11,112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 112, ctx.r11.u32);
	// stw r11,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r11.u32);
	// stw r11,120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 120, ctx.r11.u32);
	// stw r11,124(r31)
	PPC_STORE_U32(ctx.r31.u32 + 124, ctx.r11.u32);
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stw r11,136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
	// stw r11,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r11.u32);
	// stw r11,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r11.u32);
	// stb r11,148(r31)
	PPC_STORE_U8(ctx.r31.u32 + 148, ctx.r11.u8);
	// stw r11,152(r31)
	PPC_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// stw r11,156(r31)
	PPC_STORE_U32(ctx.r31.u32 + 156, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C93D58"))) PPC_WEAK_FUNC(sub_82C93D58);
PPC_FUNC_IMPL(__imp__sub_82C93D58) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// addi r9,r11,8932
	ctx.r9.s64 = ctx.r11.s64 + 8932;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,6120(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6120, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C93D90;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c93da0
	if (cr0.eq) goto loc_82C93DA0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C93DA0;
	sub_821B0060(ctx, base);
loc_82C93DA0:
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

__attribute__((alias("__imp__sub_82C93DBC"))) PPC_WEAK_FUNC(sub_82C93DBC);
PPC_FUNC_IMPL(__imp__sub_82C93DBC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93DC0"))) PPC_WEAK_FUNC(sub_82C93DC0);
PPC_FUNC_IMPL(__imp__sub_82C93DC0) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// lbz r3,6128(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6128);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C93DCC"))) PPC_WEAK_FUNC(sub_82C93DCC);
PPC_FUNC_IMPL(__imp__sub_82C93DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93DD0"))) PPC_WEAK_FUNC(sub_82C93DD0);
PPC_FUNC_IMPL(__imp__sub_82C93DD0) {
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
	// bl 0x8228d370
	ctx.lr = 0x82C93DE4;
	sub_8228D370(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82c93e14
	if (cr0.eq) goto loc_82C93E14;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8228d380
	ctx.lr = 0x82C93DF8;
	sub_8228D380(ctx, base);
	// lbz r11,9368(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 9368);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c93e14
	if (cr0.eq) goto loc_82C93E14;
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// li r3,1
	ctx.r3.s64 = 1;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(ctx.r11.u32, 65535, xer);
	// bne cr6,0x82c93e18
	if (!cr6.eq) goto loc_82C93E18;
loc_82C93E14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C93E18:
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

__attribute__((alias("__imp__sub_82C93E2C"))) PPC_WEAK_FUNC(sub_82C93E2C);
PPC_FUNC_IMPL(__imp__sub_82C93E2C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C93E30"))) PPC_WEAK_FUNC(sub_82C93E30);
PPC_FUNC_IMPL(__imp__sub_82C93E30) {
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
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,6120(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// bl 0x82284fb8
	ctx.lr = 0x82C93E54;
	sub_82284FB8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x82c93e94
	if (cr6.eq) goto loc_82C93E94;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r30,7372(r11)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r11.u32 + 7372);
	// bl 0x822859b0
	ctx.lr = 0x82C93E74;
	sub_822859B0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93e94
	if (!cr0.eq) goto loc_82C93E94;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82cb0a90
	ctx.lr = 0x82C93E88;
	sub_82CB0A90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq 0x82c93e98
	if (cr0.eq) goto loc_82C93E98;
loc_82C93E94:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C93E98:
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

__attribute__((alias("__imp__sub_82C93EB0"))) PPC_WEAK_FUNC(sub_82C93EB0);
PPC_FUNC_IMPL(__imp__sub_82C93EB0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C93EB8;
	__savegprlr_29(ctx, base);
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r31,6120(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6120);
	// bl 0x82274ff8
	ctx.lr = 0x82C93ECC;
	sub_82274FF8(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq cr6,0x82c93ee0
	if (cr6.eq) goto loc_82C93EE0;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(ctx.r30.s32, 1, xer);
	// bne cr6,0x82c93f90
	if (!cr6.eq) goto loc_82C93F90;
loc_82C93EE0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r3,100(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// bl 0x82cb0350
	ctx.lr = 0x82C93EF4;
	sub_82CB0350(ctx, base);
	// lwz r11,100(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 100);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82c93f0c
	if (cr0.eq) goto loc_82C93F0C;
	// mulli r10,r30,4684
	ctx.r10.s64 = ctx.r30.s64 * 4684;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82c93f18
	goto loc_82C93F18;
loc_82C93F0C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r31,r11,4720
	ctx.r31.s64 = ctx.r11.s64 + 4720;
	// beq cr6,0x82c93f1c
	if (cr6.eq) goto loc_82C93F1C;
loc_82C93F18:
	// addi r31,r11,36
	ctx.r31.s64 = ctx.r11.s64 + 36;
loc_82C93F1C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// lhz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r31.u32 + 0);
	// bl 0x82c93e30
	ctx.lr = 0x82C93F2C;
	sub_82C93E30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93f4c
	if (!cr0.eq) goto loc_82C93F4C;
	// bl 0x82305958
	ctx.lr = 0x82C93F38;
	sub_82305958(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 ^ 1;
	// addi r11,r11,199
	ctx.r11.s64 = ctx.r11.s64 + 199;
	// sth r11,0(r31)
	PPC_STORE_U16(ctx.r31.u32 + 0, ctx.r11.u16);
loc_82C93F4C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(ctx.r29.u32, 0, xer);
	// beq cr6,0x82c93f90
	if (cr6.eq) goto loc_82C93F90;
	// clrlwi r30,r30,24
	ctx.r30.u64 = ctx.r30.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x822765d0
	ctx.lr = 0x82C93F68;
	sub_822765D0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c93f90
	if (cr0.eq) goto loc_82C93F90;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82916c58
	ctx.lr = 0x82C93F78;
	sub_82916C58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82917e88
	ctx.lr = 0x82C93F88;
	sub_82917E88(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82916d80
	ctx.lr = 0x82C93F90;
	sub_82916D80(ctx, base);
loc_82C93F90:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C93F98"))) PPC_WEAK_FUNC(sub_82C93F98);
PPC_FUNC_IMPL(__imp__sub_82C93F98) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x823076a8
	ctx.lr = 0x82C93FB8;
	sub_823076A8(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82C93FC4;
	sub_82278508(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82278388
	ctx.lr = 0x82C93FCC;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82C93FD8;
	sub_82293EF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293e98
	ctx.lr = 0x82C93FE0;
	sub_82293E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c93ff4
	if (!cr0.eq) goto loc_82C93FF4;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c94014
	if (!cr0.eq) goto loc_82C94014;
loc_82C93FF4:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82278508
	ctx.lr = 0x82C94004;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822783d8
	ctx.lr = 0x82C94010;
	sub_822783D8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82C94014:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_82C94030"))) PPC_WEAK_FUNC(sub_82C94030);
PPC_FUNC_IMPL(__imp__sub_82C94030) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	ctx.r30.s64 = 0;
	// bl 0x82ca8440
	ctx.lr = 0x82C9404C;
	sub_82CA8440(ctx, base);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bge cr6,0x82c940ac
	if (!cr6.lt) goto loc_82C940AC;
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
	// bl 0x82278508
	ctx.lr = 0x82C9405C;
	sub_82278508(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82278388
	ctx.lr = 0x82C94064;
	sub_82278388(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293ef8
	ctx.lr = 0x82C94070;
	sub_82293EF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82293e98
	ctx.lr = 0x82C94078;
	sub_82293E98(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c9408c
	if (!cr0.eq) goto loc_82C9408C;
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82c940ac
	if (!cr0.eq) goto loc_82C940AC;
loc_82C9408C:
	// li r11,2
	ctx.r11.s64 = 2;
	// stb r30,82(r1)
	PPC_STORE_U8(ctx.r1.u32 + 82, ctx.r30.u8);
	// stb r11,80(r1)
	PPC_STORE_U8(ctx.r1.u32 + 80, ctx.r11.u8);
	// bl 0x82278508
	ctx.lr = 0x82C9409C;
	sub_82278508(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x822783d8
	ctx.lr = 0x82C940A8;
	sub_822783D8(ctx, base);
	// li r30,1
	ctx.r30.s64 = 1;
loc_82C940AC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

__attribute__((alias("__imp__sub_82C940C8"))) PPC_WEAK_FUNC(sub_82C940C8);
PPC_FUNC_IMPL(__imp__sub_82C940C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r11,2
	ctx.r11.s64 = 2;
	// li r10,3
	ctx.r10.s64 = 3;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r11,85(r1)
	PPC_STORE_U8(ctx.r1.u32 + 85, ctx.r11.u8);
	// stb r10,86(r1)
	PPC_STORE_U8(ctx.r1.u32 + 86, ctx.r10.u8);
	// li r11,6
	ctx.r11.s64 = 6;
	// stb r9,84(r1)
	PPC_STORE_U8(ctx.r1.u32 + 84, ctx.r9.u8);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r9,13
	ctx.r9.s64 = 13;
	// stb r11,87(r1)
	PPC_STORE_U8(ctx.r1.u32 + 87, ctx.r11.u8);
	// stb r10,88(r1)
	PPC_STORE_U8(ctx.r1.u32 + 88, ctx.r10.u8);
	// stb r9,89(r1)
	PPC_STORE_U8(ctx.r1.u32 + 89, ctx.r9.u8);
	// bl 0x82278508
	ctx.lr = 0x82C94108;
	sub_82278508(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 52);
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// bl 0x822955e0
	ctx.lr = 0x82C9411C;
	sub_822955E0(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
loc_82C94128:
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// lbzx r8,r11,r8
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c94148
	if (cr6.eq) goto loc_82C94148;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(ctx.r11.u32, 6, xer);
	// blt cr6,0x82c94128
	if (cr6.lt) goto loc_82C94128;
	// b 0x82c9414c
	goto loc_82C9414C;
loc_82C94148:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82C9414C:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c94178
	if (!cr0.eq) goto loc_82C94178;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82295620
	ctx.lr = 0x82C94160;
	sub_82295620(ctx, base);
	// bl 0x82278508
	ctx.lr = 0x82C94164;
	sub_82278508(ctx, base);
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,52(r10)
	PPC_STORE_U32(ctx.r10.u32 + 52, ctx.r11.u32);
	// b 0x82c9417c
	goto loc_82C9417C;
loc_82C94178:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C9417C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9418C"))) PPC_WEAK_FUNC(sub_82C9418C);
PPC_FUNC_IMPL(__imp__sub_82C9418C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94190"))) PPC_WEAK_FUNC(sub_82C94190);
PPC_FUNC_IMPL(__imp__sub_82C94190) {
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
	// bl 0x8238e9a0
	ctx.lr = 0x82C941A8;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c941b8
	if (cr0.eq) goto loc_82C941B8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x8238ea98
	ctx.lr = 0x82C941B8;
	sub_8238EA98(ctx, base);
loc_82C941B8:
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

__attribute__((alias("__imp__sub_82C941CC"))) PPC_WEAK_FUNC(sub_82C941CC);
PPC_FUNC_IMPL(__imp__sub_82C941CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C941D0"))) PPC_WEAK_FUNC(sub_82C941D0);
PPC_FUNC_IMPL(__imp__sub_82C941D0) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x821b3ab8
	ctx.lr = 0x82C941E8;
	sub_821B3AB8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a38970
	ctx.lr = 0x82C941F0;
	sub_82A38970(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
	// ld r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94214"))) PPC_WEAK_FUNC(sub_82C94214);
PPC_FUNC_IMPL(__imp__sub_82C94214) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94218"))) PPC_WEAK_FUNC(sub_82C94218);
PPC_FUNC_IMPL(__imp__sub_82C94218) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// stb r3,6129(r11)
	PPC_STORE_U8(ctx.r11.u32 + 6129, ctx.r3.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94224"))) PPC_WEAK_FUNC(sub_82C94224);
PPC_FUNC_IMPL(__imp__sub_82C94224) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94228"))) PPC_WEAK_FUNC(sub_82C94228);
PPC_FUNC_IMPL(__imp__sub_82C94228) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c9423c
	if (cr6.eq) goto loc_82C9423C;
	// lbz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
loc_82C9423C:
	// lis r11,-31960
	ctx.r11.s64 = -2094530560;
	// addi r3,r11,31128
	ctx.r3.s64 = ctx.r11.s64 + 31128;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94248"))) PPC_WEAK_FUNC(sub_82C94248);
PPC_FUNC_IMPL(__imp__sub_82C94248) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b5d68
	sub_821B5D68(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9424C"))) PPC_WEAK_FUNC(sub_82C9424C);
PPC_FUNC_IMPL(__imp__sub_82C9424C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94250"))) PPC_WEAK_FUNC(sub_82C94250);
PPC_FUNC_IMPL(__imp__sub_82C94250) {
	PPC_FUNC_PROLOGUE();
	// b 0x821b5ab8
	sub_821B5AB8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94254"))) PPC_WEAK_FUNC(sub_82C94254);
PPC_FUNC_IMPL(__imp__sub_82C94254) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94258"))) PPC_WEAK_FUNC(sub_82C94258);
PPC_FUNC_IMPL(__imp__sub_82C94258) {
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,252
	ctx.r4.s64 = 252;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C94274;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82c942a0
	if (!cr0.eq) goto loc_82C942A0;
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne cr6,0x82c942b8
	if (!cr6.eq) goto loc_82C942B8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,251
	ctx.r4.s64 = 251;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C94298;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c942a8
	if (cr0.eq) goto loc_82C942A8;
loc_82C942A0:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82c942b8
	goto loc_82C942B8;
loc_82C942A8:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
loc_82C942B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C942C8"))) PPC_WEAK_FUNC(sub_82C942C8);
PPC_FUNC_IMPL(__imp__sub_82C942C8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,220
	ctx.r4.s64 = 220;
	// li r3,255
	ctx.r3.s64 = 255;
	// bl 0x82a38858
	ctx.lr = 0x82C942E4;
	sub_82A38858(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c942f4
	if (cr0.eq) goto loc_82C942F4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c94300
	goto loc_82C94300;
loc_82C942F4:
	// lwz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82C94300:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94310"))) PPC_WEAK_FUNC(sub_82C94310);
PPC_FUNC_IMPL(__imp__sub_82C94310) {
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
	// bl 0x823bc0f8
	ctx.lr = 0x82C94320;
	sub_823BC0F8(ctx, base);
	// addi r11,r3,0
	ctx.r11.s64 = ctx.r3.s64 + 0;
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

__attribute__((alias("__imp__sub_82C9433C"))) PPC_WEAK_FUNC(sub_82C9433C);
PPC_FUNC_IMPL(__imp__sub_82C9433C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94340"))) PPC_WEAK_FUNC(sub_82C94340);
PPC_FUNC_IMPL(__imp__sub_82C94340) {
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
	// bl 0x823bc0f8
	ctx.lr = 0x82C94350;
	sub_823BC0F8(ctx, base);
	// addi r11,r3,-1
	ctx.r11.s64 = ctx.r3.s64 + -1;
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

__attribute__((alias("__imp__sub_82C9436C"))) PPC_WEAK_FUNC(sub_82C9436C);
PPC_FUNC_IMPL(__imp__sub_82C9436C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94370"))) PPC_WEAK_FUNC(sub_82C94370);
PPC_FUNC_IMPL(__imp__sub_82C94370) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,50
	ctx.r9.s64 = ctx.r3.s64 + 50;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// sth r11,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// sth r11,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r11.u16);
	// sth r11,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// sth r11,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r11.u16);
	// sth r11,18(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18, ctx.r11.u16);
	// sth r11,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r11.u16);
	// sth r11,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r11.u16);
	// sth r11,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r11.u16);
	// sth r11,26(r3)
	PPC_STORE_U16(ctx.r3.u32 + 26, ctx.r11.u16);
	// sth r11,28(r3)
	PPC_STORE_U16(ctx.r3.u32 + 28, ctx.r11.u16);
	// sth r11,30(r3)
	PPC_STORE_U16(ctx.r3.u32 + 30, ctx.r11.u16);
	// sth r11,32(r3)
	PPC_STORE_U16(ctx.r3.u32 + 32, ctx.r11.u16);
	// sth r11,34(r3)
	PPC_STORE_U16(ctx.r3.u32 + 34, ctx.r11.u16);
	// sth r11,36(r3)
	PPC_STORE_U16(ctx.r3.u32 + 36, ctx.r11.u16);
	// sth r11,38(r3)
	PPC_STORE_U16(ctx.r3.u32 + 38, ctx.r11.u16);
	// sth r11,40(r3)
	PPC_STORE_U16(ctx.r3.u32 + 40, ctx.r11.u16);
	// sth r11,42(r3)
	PPC_STORE_U16(ctx.r3.u32 + 42, ctx.r11.u16);
	// sth r11,44(r3)
	PPC_STORE_U16(ctx.r3.u32 + 44, ctx.r11.u16);
	// sth r11,46(r3)
	PPC_STORE_U16(ctx.r3.u32 + 46, ctx.r11.u16);
	// sth r11,48(r3)
	PPC_STORE_U16(ctx.r3.u32 + 48, ctx.r11.u16);
	// sth r11,210(r3)
	PPC_STORE_U16(ctx.r3.u32 + 210, ctx.r11.u16);
	// sth r11,212(r3)
	PPC_STORE_U16(ctx.r3.u32 + 212, ctx.r11.u16);
	// sth r11,214(r3)
	PPC_STORE_U16(ctx.r3.u32 + 214, ctx.r11.u16);
	// sth r11,216(r3)
	PPC_STORE_U16(ctx.r3.u32 + 216, ctx.r11.u16);
	// sth r11,218(r3)
	PPC_STORE_U16(ctx.r3.u32 + 218, ctx.r11.u16);
loc_82C943F0:
	// li r8,10
	ctx.r8.s64 = 10;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C943FC:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82c943fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C943FC;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 + 10;
	// bne 0x82c943f0
	if (!cr0.eq) goto loc_82C943F0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94418"))) PPC_WEAK_FUNC(sub_82C94418);
PPC_FUNC_IMPL(__imp__sub_82C94418) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// sth r11,0(r3)
	PPC_STORE_U16(ctx.r3.u32 + 0, ctx.r11.u16);
	// addi r9,r3,28
	ctx.r9.s64 = ctx.r3.s64 + 28;
	// stb r10,2(r3)
	PPC_STORE_U8(ctx.r3.u32 + 2, ctx.r10.u8);
	// li r7,16
	ctx.r7.s64 = 16;
	// sth r11,4(r3)
	PPC_STORE_U16(ctx.r3.u32 + 4, ctx.r11.u16);
	// sth r11,6(r3)
	PPC_STORE_U16(ctx.r3.u32 + 6, ctx.r11.u16);
	// sth r11,8(r3)
	PPC_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// sth r11,10(r3)
	PPC_STORE_U16(ctx.r3.u32 + 10, ctx.r11.u16);
	// sth r11,12(r3)
	PPC_STORE_U16(ctx.r3.u32 + 12, ctx.r11.u16);
	// sth r11,14(r3)
	PPC_STORE_U16(ctx.r3.u32 + 14, ctx.r11.u16);
	// sth r11,16(r3)
	PPC_STORE_U16(ctx.r3.u32 + 16, ctx.r11.u16);
	// sth r11,18(r3)
	PPC_STORE_U16(ctx.r3.u32 + 18, ctx.r11.u16);
	// sth r11,20(r3)
	PPC_STORE_U16(ctx.r3.u32 + 20, ctx.r11.u16);
	// sth r11,22(r3)
	PPC_STORE_U16(ctx.r3.u32 + 22, ctx.r11.u16);
	// sth r11,24(r3)
	PPC_STORE_U16(ctx.r3.u32 + 24, ctx.r11.u16);
	// sth r11,26(r3)
	PPC_STORE_U16(ctx.r3.u32 + 26, ctx.r11.u16);
loc_82C94474:
	// li r8,10
	ctx.r8.s64 = 10;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C94480:
	// stbx r11,r9,r10
	PPC_STORE_U8(ctx.r9.u32 + ctx.r10.u32, ctx.r11.u8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82c94480
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C94480;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r9,r9,10
	ctx.r9.s64 = ctx.r9.s64 + 10;
	// bne 0x82c94474
	if (!cr0.eq) goto loc_82C94474;
	// addi r30,r3,188
	ctx.r30.s64 = ctx.r3.s64 + 188;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C944A0:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c94370
	ctx.lr = 0x82C944A8;
	sub_82C94370(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,220
	ctx.r30.s64 = ctx.r30.s64 + 220;
	// bne 0x82c944a0
	if (!cr0.eq) goto loc_82C944A0;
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

__attribute__((alias("__imp__sub_82C944CC"))) PPC_WEAK_FUNC(sub_82C944CC);
PPC_FUNC_IMPL(__imp__sub_82C944CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C944D0"))) PPC_WEAK_FUNC(sub_82C944D0);
PPC_FUNC_IMPL(__imp__sub_82C944D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C944D8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// addi r31,r3,8305
	ctx.r31.s64 = ctx.r3.s64 + 8305;
	// li r28,2
	ctx.r28.s64 = 2;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82C944F0:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82c94418
	ctx.lr = 0x82C944F8;
	sub_82C94418(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r29,-1(r31)
	PPC_STORE_U8(ctx.r31.u32 + -1, ctx.r29.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9450C;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,17
	ctx.r3.s64 = ctx.r31.s64 + 17;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9451C;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r27,r27,4148
	ctx.r27.s64 = ctx.r27.s64 + 4148;
	// addi r31,r31,36
	ctx.r31.s64 = ctx.r31.s64 + 36;
	// bne 0x82c944f0
	if (!cr0.eq) goto loc_82C944F0;
	// stw r29,8296(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8296, ctx.r29.u32);
	// sth r29,8300(r30)
	PPC_STORE_U16(ctx.r30.u32 + 8300, ctx.r29.u16);
	// stw r29,8376(r30)
	PPC_STORE_U32(ctx.r30.u32 + 8376, ctx.r29.u32);
	// stb r29,8380(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8380, ctx.r29.u8);
	// stb r29,8381(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8381, ctx.r29.u8);
	// stb r29,8382(r30)
	PPC_STORE_U8(ctx.r30.u32 + 8382, ctx.r29.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C9454C"))) PPC_WEAK_FUNC(sub_82C9454C);
PPC_FUNC_IMPL(__imp__sub_82C9454C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94550"))) PPC_WEAK_FUNC(sub_82C94550);
PPC_FUNC_IMPL(__imp__sub_82C94550) {
	PPC_FUNC_PROLOGUE();
	// stb r4,8432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8432, ctx.r4.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94558"))) PPC_WEAK_FUNC(sub_82C94558);
PPC_FUNC_IMPL(__imp__sub_82C94558) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,8432(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 8432);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94560"))) PPC_WEAK_FUNC(sub_82C94560);
PPC_FUNC_IMPL(__imp__sub_82C94560) {
	PPC_FUNC_PROLOGUE();
	// stw r4,8436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8436, ctx.r4.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94568"))) PPC_WEAK_FUNC(sub_82C94568);
PPC_FUNC_IMPL(__imp__sub_82C94568) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,8436(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8436);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94570"))) PPC_WEAK_FUNC(sub_82C94570);
PPC_FUNC_IMPL(__imp__sub_82C94570) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,8524(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8524);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94578"))) PPC_WEAK_FUNC(sub_82C94578);
PPC_FUNC_IMPL(__imp__sub_82C94578) {
	PPC_FUNC_PROLOGUE();
	// lhz r3,8528(r3)
	ctx.r3.u64 = PPC_LOAD_U16(ctx.r3.u32 + 8528);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C94580"))) PPC_WEAK_FUNC(sub_82C94580);
PPC_FUNC_IMPL(__imp__sub_82C94580) {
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
	// bl 0x82c94370
	ctx.lr = 0x82C94598;
	sub_82C94370(ctx, base);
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

__attribute__((alias("__imp__sub_82C945B0"))) PPC_WEAK_FUNC(sub_82C945B0);
PPC_FUNC_IMPL(__imp__sub_82C945B0) {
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
	// bl 0x82360f30
	ctx.lr = 0x82C945D0;
	sub_82360F30(ctx, base);
	// lwz r11,20(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// lwz r5,16(r31)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// blt cr6,0x82c945e8
	if (cr6.lt) goto loc_82C945E8;
	// lwz r4,0(r31)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// b 0x82c945ec
	goto loc_82C945EC;
loc_82C945E8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82C945EC:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r6,64(r30)
	ctx.r6.u64 = PPC_LOAD_U32(ctx.r30.u32 + 64);
	// bl 0x82361a48
	ctx.lr = 0x82C945F8;
	sub_82361A48(ctx, base);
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

__attribute__((alias("__imp__sub_82C94610"))) PPC_WEAK_FUNC(sub_82C94610);
PPC_FUNC_IMPL(__imp__sub_82C94610) {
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
	// li r30,0
	ctx.r30.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r30,8432(r3)
	PPC_STORE_U8(ctx.r3.u32 + 8432, ctx.r30.u8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r10,8436(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8436, ctx.r10.u32);
	// addi r11,r3,8440
	ctx.r11.s64 = ctx.r3.s64 + 8440;
	// lwz r10,8460(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8460);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,8456(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8456, ctx.r30.u32);
	// blt cr6,0x82c94654
	if (cr6.lt) goto loc_82C94654;
	// lwz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82c94658
	goto loc_82C94658;
loc_82C94654:
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94658:
	// stb r30,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r30.u8);
	// addi r11,r31,8468
	ctx.r11.s64 = ctx.r31.s64 + 8468;
	// lwz r10,8488(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8488);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// stw r30,8484(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8484, ctx.r30.u32);
	// blt cr6,0x82c94674
	if (cr6.lt) goto loc_82C94674;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C94674:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// bl 0x82c944d0
	ctx.lr = 0x82C94680;
	sub_82C944D0(ctx, base);
	// lwz r10,8516(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + 8516);
	// addi r11,r31,8496
	ctx.r11.s64 = ctx.r31.s64 + 8496;
	// stw r30,8512(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8512, ctx.r30.u32);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x82c94698
	if (cr6.lt) goto loc_82C94698;
	// lwz r11,0(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
loc_82C94698:
	// li r10,16
	ctx.r10.s64 = 16;
	// stb r30,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r30.u8);
	// sth r30,8528(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8528, ctx.r30.u16);
	// stw r10,8524(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8524, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82C946C0"))) PPC_WEAK_FUNC(sub_82C946C0);
PPC_FUNC_IMPL(__imp__sub_82C946C0) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,8956
	ctx.r4.s64 = ctx.r11.s64 + 8956;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a12c20
	ctx.lr = 0x82C946F0;
	sub_82A12C20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82C94700;
	sub_821BABE8(ctx, base);
	// li r9,8
	ctx.r9.s64 = 8;
	// addi r11,r1,140
	ctx.r11.s64 = ctx.r1.s64 + 140;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C94710:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c94710
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C94710;
	// li r9,8
	ctx.r9.s64 = 8;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// addi r11,r1,92
	ctx.r11.s64 = ctx.r1.s64 + 92;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C9472C:
	// stwu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82c9472c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9472C;
	// li r9,16
	ctx.r9.s64 = 16;
	// stb r10,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r10.u8);
	// addi r11,r1,224
	ctx.r11.s64 = ctx.r1.s64 + 224;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r10,r11,-4
	ctx.r10.s64 = ctx.r11.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C9474C:
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c9474c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9474C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stb r8,4(r10)
	PPC_STORE_U8(ctx.r10.u32 + 4, ctx.r8.u8);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94760:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94760
	if (!cr6.eq) goto loc_82C94760;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82390ab0
	ctx.lr = 0x82C94788;
	sub_82390AB0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82C9478C:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c9478c
	if (!cr6.eq) goto loc_82C9478C;
	// subf r11,r31,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r31.s64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x82390ab0
	ctx.lr = 0x82C947B4;
	sub_82390AB0(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82C947C4;
	sub_82A12C20(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,32
	ctx.r5.s64 = 32;
	// bl 0x82a12c20
	ctx.lr = 0x82C947D4;
	sub_82A12C20(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82390ab0
	ctx.lr = 0x82C947E4;
	sub_82390AB0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x821babe8
	ctx.lr = 0x82C947F4;
	sub_821BABE8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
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

__attribute__((alias("__imp__sub_82C9480C"))) PPC_WEAK_FUNC(sub_82C9480C);
PPC_FUNC_IMPL(__imp__sub_82C9480C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C94810"))) PPC_WEAK_FUNC(sub_82C94810);
PPC_FUNC_IMPL(__imp__sub_82C94810) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9483C;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,8992
	ctx.r4.s64 = ctx.r11.s64 + 8992;
	// addi r5,r31,8440
	ctx.r5.s64 = ctx.r31.s64 + 8440;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C94854;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,8980
	ctx.r4.s64 = ctx.r11.s64 + 8980;
	// addi r5,r31,8468
	ctx.r5.s64 = ctx.r31.s64 + 8468;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C9486C;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r5,r11,-15500
	ctx.r5.s64 = ctx.r11.s64 + -15500;
	// addi r4,r10,8972
	ctx.r4.s64 = ctx.r10.s64 + 8972;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C94888;
	sub_82CB2090(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82390de0
	ctx.lr = 0x82C94894;
	sub_82390DE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82c948cc
	if (!cr0.eq) goto loc_82C948CC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C948A0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C948B0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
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
loc_82C948CC:
	// li r31,1
	ctx.r31.s64 = 1;
	// b 0x82c948a0
	goto loc_82C948A0;
}

__attribute__((alias("__imp__sub_82C948D4"))) PPC_WEAK_FUNC(sub_82C948D4);
PPC_FUNC_IMPL(__imp__sub_82C948D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C948D8"))) PPC_WEAK_FUNC(sub_82C948D8);
PPC_FUNC_IMPL(__imp__sub_82C948D8) {
	PPC_FUNC_PROLOGUE();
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
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821ba028
	ctx.lr = 0x82C948F8;
	sub_821BA028(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82ca8508
	ctx.lr = 0x82C94904;
	sub_82CA8508(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94914;
	sub_821BABE8(ctx, base);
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

__attribute__((alias("__imp__sub_82C94928"))) PPC_WEAK_FUNC(sub_82C94928);
PPC_FUNC_IMPL(__imp__sub_82C94928) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C94930;
	__savegprlr_29(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94950;
	sub_821BABE8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c948d8
	ctx.lr = 0x82C94960;
	sub_82C948D8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// bl 0x821bb0d8
	ctx.lr = 0x82C94974;
	sub_821BB0D8(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C94978:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c94978
	if (!cr6.eq) goto loc_82C94978;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C949A0;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,8432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8432, ctx.r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r10,8436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8436, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C949C0;
	sub_821BABE8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C949C8"))) PPC_WEAK_FUNC(sub_82C949C8);
PPC_FUNC_IMPL(__imp__sub_82C949C8) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C949EC;
	sub_82C946C0(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C949F4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c949f4
	if (!cr6.eq) goto loc_82C949F4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94A1C;
	sub_821BB018(ctx, base);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
loc_82C94A20:
	// lbz r10,0(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c94a20
	if (!cr6.eq) goto loc_82C94A20;
	// subf r11,r30,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r30.s64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94A48;
	sub_821BB018(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// stb r11,8432(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8432, ctx.r11.u8);
	// stw r10,8436(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8436, ctx.r10.u32);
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

__attribute__((alias("__imp__sub_82C94A70"))) PPC_WEAK_FUNC(sub_82C94A70);
PPC_FUNC_IMPL(__imp__sub_82C94A70) {
	PPC_FUNC_PROLOGUE();
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r3,8496
	ctx.r3.s64 = ctx.r3.s64 + 8496;
	// b 0x821bb0d8
	sub_821BB0D8(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94A80"))) PPC_WEAK_FUNC(sub_82C94A80);
PPC_FUNC_IMPL(__imp__sub_82C94A80) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82C94A88;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r29,1
	ctx.r29.s64 = 1;
loc_82C94A98:
	// lis r11,-32055
	ctx.r11.s64 = -2100756480;
	// li r5,18
	ctx.r5.s64 = 18;
	// addi r6,r11,17792
	ctx.r6.s64 = ctx.r11.s64 + 17792;
	// li r4,220
	ctx.r4.s64 = 220;
	// addi r3,r30,188
	ctx.r3.s64 = ctx.r30.s64 + 188;
	// bl 0x821b0070
	ctx.lr = 0x82C94AB0;
	sub_821B0070(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c94418
	ctx.lr = 0x82C94AB8;
	sub_82C94418(ctx, base);
	// addic. r29,r29,-1
	xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// addi r30,r30,4148
	ctx.r30.s64 = ctx.r30.s64 + 4148;
	// bge 0x82c94a98
	if (!cr0.lt) goto loc_82C94A98;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,8296(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8296, ctx.r11.u32);
	// sth r11,8300(r31)
	PPC_STORE_U16(ctx.r31.u32 + 8300, ctx.r11.u16);
	// stw r11,8384(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8384, ctx.r11.u32);
	// stw r11,8388(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8388, ctx.r11.u32);
	// stw r11,8392(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8392, ctx.r11.u32);
	// stw r11,8400(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8400, ctx.r11.u32);
	// stw r11,8404(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8404, ctx.r11.u32);
	// stw r11,8408(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8408, ctx.r11.u32);
	// stw r11,8416(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8416, ctx.r11.u32);
	// stw r11,8420(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8420, ctx.r11.u32);
	// stw r11,8424(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8424, ctx.r11.u32);
	// bl 0x82c944d0
	ctx.lr = 0x82C94AFC;
	sub_82C944D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C94B08"))) PPC_WEAK_FUNC(sub_82C94B08);
PPC_FUNC_IMPL(__imp__sub_82C94B08) {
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
	// addi r3,r3,8496
	ctx.r3.s64 = ctx.r3.s64 + 8496;
	// bl 0x821babe8
	ctx.lr = 0x82C94B2C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// bl 0x821babe8
	ctx.lr = 0x82C94B3C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// bl 0x821babe8
	ctx.lr = 0x82C94B4C;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8416
	ctx.r3.s64 = ctx.r31.s64 + 8416;
	// bl 0x82dac4d8
	ctx.lr = 0x82C94B54;
	sub_82DAC4D8(ctx, base);
	// addi r3,r31,8400
	ctx.r3.s64 = ctx.r31.s64 + 8400;
	// bl 0x82fe2150
	ctx.lr = 0x82C94B5C;
	sub_82FE2150(ctx, base);
	// addi r3,r31,8384
	ctx.r3.s64 = ctx.r31.s64 + 8384;
	// bl 0x83005c68
	ctx.lr = 0x82C94B64;
	sub_83005C68(ctx, base);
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

__attribute__((alias("__imp__sub_82C94B78"))) PPC_WEAK_FUNC(sub_82C94B78);
PPC_FUNC_IMPL(__imp__sub_82C94B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb44
	ctx.lr = 0x82C94B80;
	__savegprlr_19(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5792(r1)
	ea = -5792 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r19,r4
	ctx.r19.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C94BA0;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C94BB0;
	sub_821BABE8(ctx, base);
	// lbz r11,8304(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8304);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c94bfc
	if (cr0.eq) goto loc_82C94BFC;
	// addi r5,r29,8322
	ctx.r5.s64 = ctx.r29.s64 + 8322;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C94BCC;
	sub_82C946C0(ctx, base);
	// addi r11,r1,464
	ctx.r11.s64 = ctx.r1.s64 + 464;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94BD4:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94bd4
	if (!cr6.eq) goto loc_82C94BD4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94BFC;
	sub_821BB018(ctx, base);
loc_82C94BFC:
	// lbz r11,8340(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8340);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c94c48
	if (cr0.eq) goto loc_82C94C48;
	// addi r5,r29,8358
	ctx.r5.s64 = ctx.r29.s64 + 8358;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82c946c0
	ctx.lr = 0x82C94C18;
	sub_82C946C0(ctx, base);
	// addi r11,r1,464
	ctx.r11.s64 = ctx.r1.s64 + 464;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_82C94C20:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c94c20
	if (!cr6.eq) goto loc_82C94C20;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x821bb018
	ctx.lr = 0x82C94C48;
	sub_821BB018(ctx, base);
loc_82C94C48:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C94C58;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C94C68;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10680
	ctx.r4.s64 = ctx.r11.s64 + 10680;
	// lbz r11,8382(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8382);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94C80;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10664
	ctx.r4.s64 = ctx.r11.s64 + 10664;
	// lbz r11,8381(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8381);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94C98;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,0(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// addi r4,r11,10656
	ctx.r4.s64 = ctx.r11.s64 + 10656;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94CAC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r5,2(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 2);
	// addi r4,r11,10640
	ctx.r4.s64 = ctx.r11.s64 + 10640;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94CC0;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,10628
	ctx.r4.s64 = ctx.r11.s64 + 10628;
	// addi r5,r1,832
	ctx.r5.s64 = ctx.r1.s64 + 832;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C94CD8;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,10616
	ctx.r4.s64 = ctx.r11.s64 + 10616;
	// addi r5,r29,8305
	ctx.r5.s64 = ctx.r29.s64 + 8305;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C94CF0;
	sub_82CB2090(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4);
	// addi r4,r11,10604
	ctx.r4.s64 = ctx.r11.s64 + 10604;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D04;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,6(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 6);
	// addi r4,r11,10592
	ctx.r4.s64 = ctx.r11.s64 + 10592;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D18;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,8(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8);
	// addi r4,r11,10580
	ctx.r4.s64 = ctx.r11.s64 + 10580;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D2C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,10(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 10);
	// addi r4,r11,10568
	ctx.r4.s64 = ctx.r11.s64 + 10568;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D40;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,12(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 12);
	// addi r4,r11,10556
	ctx.r4.s64 = ctx.r11.s64 + 10556;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D54;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,14(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 14);
	// addi r4,r11,10544
	ctx.r4.s64 = ctx.r11.s64 + 10544;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D68;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,16(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 16);
	// addi r4,r11,10536
	ctx.r4.s64 = ctx.r11.s64 + 10536;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D7C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lhz r5,18(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 18);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10524
	ctx.r4.s64 = ctx.r11.s64 + 10524;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94D90;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,20(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 20);
	// addi r4,r11,10512
	ctx.r4.s64 = ctx.r11.s64 + 10512;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DA4;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,22(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 22);
	// addi r4,r11,10496
	ctx.r4.s64 = ctx.r11.s64 + 10496;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DB8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,24(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 24);
	// addi r4,r11,10484
	ctx.r4.s64 = ctx.r11.s64 + 10484;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DCC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,26(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 26);
	// addi r4,r11,10468
	ctx.r4.s64 = ctx.r11.s64 + 10468;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C94DE0;
	sub_82CB1BF8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823602a8
	ctx.lr = 0x82C94DF0;
	sub_823602A8(ctx, base);
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// addi r30,r11,11920
	ctx.r30.s64 = ctx.r11.s64 + 11920;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E04;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r28,r29,28
	ctx.r28.s64 = ctx.r29.s64 + 28;
	// li r27,16
	ctx.r27.s64 = 16;
	// addi r22,r11,-19980
	ctx.r22.s64 = ctx.r11.s64 + -19980;
loc_82C94E14:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C94E18:
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// lbzx r4,r28,r31
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r28.u32 + ctx.r31.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C94E24;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E2C;
	sub_823628A0(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(ctx.r31.s32, 10, xer);
	// blt cr6,0x82c94e18
	if (cr6.lt) goto loc_82C94E18;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r28,r28,10
	ctx.r28.s64 = ctx.r28.s64 + 10;
	// bne 0x82c94e14
	if (!cr0.eq) goto loc_82C94E14;
	// lis r11,-32237
	ctx.r11.s64 = -2112684032;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// addi r20,r11,11924
	ctx.r20.s64 = ctx.r11.s64 + 11924;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94E58;
	sub_823628A0(ctx, base);
	// addi r4,r1,5348
	ctx.r4.s64 = ctx.r1.s64 + 5348;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x82360e18
	ctx.lr = 0x82C94E64;
	sub_82360E18(ctx, base);
	// lwz r11,2388(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2388);
	// lwz r5,2368(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2368);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94e78
	if (!cr6.lt) goto loc_82C94E78;
	// addi r5,r1,2368
	ctx.r5.s64 = ctx.r1.s64 + 2368;
loc_82C94E78:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10460
	ctx.r4.s64 = ctx.r11.s64 + 10460;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94E88;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x821babe8
	ctx.lr = 0x82C94E98;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823602a8
	ctx.lr = 0x82C94EA8;
	sub_823602A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94EB4;
	sub_823628A0(ctx, base);
	// addi r28,r29,-32
	ctx.r28.s64 = ctx.r29.s64 + -32;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C94EBC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzu r4,220(r28)
	ea = 220 + ctx.r28.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r28.u32 = ea;
	// bl 0x8235fe30
	ctx.lr = 0x82C94EC8;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94ED0;
	sub_823628A0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c94ebc
	if (!cr0.eq) goto loc_82C94EBC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94EE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x82360e18
	ctx.lr = 0x82C94EF0;
	sub_82360E18(ctx, base);
	// lwz r11,3028(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3028);
	// lwz r5,3008(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3008);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94f04
	if (!cr6.lt) goto loc_82C94F04;
	// addi r5,r1,3008
	ctx.r5.s64 = ctx.r1.s64 + 3008;
loc_82C94F04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10448
	ctx.r4.s64 = ctx.r11.s64 + 10448;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94F14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x821babe8
	ctx.lr = 0x82C94F24;
	sub_821BABE8(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// addi r31,r11,-2320
	ctx.r31.s64 = ctx.r11.s64 + -2320;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x821ba028
	ctx.lr = 0x82C94F38;
	sub_821BA028(ctx, base);
	// addi r4,r1,3424
	ctx.r4.s64 = ctx.r1.s64 + 3424;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C94F44;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// bl 0x821babe8
	ctx.lr = 0x82C94F54;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r28,4
	ctx.r28.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C94F80;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94F8C;
	sub_823628A0(ctx, base);
	// addi r26,r29,-28
	ctx.r26.s64 = ctx.r29.s64 + -28;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C94F94:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C94FA0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C94FA8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c94f94
	if (!cr0.eq) goto loc_82C94F94;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C94FBC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x82360e18
	ctx.lr = 0x82C94FC8;
	sub_82360E18(ctx, base);
	// lwz r11,3092(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3092);
	// lwz r5,3072(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3072);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c94fdc
	if (!cr6.lt) goto loc_82C94FDC;
	// addi r5,r1,3072
	ctx.r5.s64 = ctx.r1.s64 + 3072;
loc_82C94FDC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10436
	ctx.r4.s64 = ctx.r11.s64 + 10436;
	// bl 0x82cb1e08
	ctx.lr = 0x82C94FEC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x821babe8
	ctx.lr = 0x82C94FFC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// bl 0x821ba028
	ctx.lr = 0x82C95008;
	sub_821BA028(ctx, base);
	// addi r4,r1,4992
	ctx.r4.s64 = ctx.r1.s64 + 4992;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95014;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// bl 0x821babe8
	ctx.lr = 0x82C95024;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9504C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95058;
	sub_823628A0(ctx, base);
	// addi r26,r29,-26
	ctx.r26.s64 = ctx.r29.s64 + -26;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95060:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9506C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95074;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95060
	if (!cr0.eq) goto loc_82C95060;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95088;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x82360e18
	ctx.lr = 0x82C95094;
	sub_82360E18(ctx, base);
	// lwz r11,2036(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2036);
	// lwz r5,2016(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2016);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c950a8
	if (!cr6.lt) goto loc_82C950A8;
	// addi r5,r1,2016
	ctx.r5.s64 = ctx.r1.s64 + 2016;
loc_82C950A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10420
	ctx.r4.s64 = ctx.r11.s64 + 10420;
	// bl 0x82cb1e08
	ctx.lr = 0x82C950B8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x821babe8
	ctx.lr = 0x82C950C8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// bl 0x821ba028
	ctx.lr = 0x82C950D4;
	sub_821BA028(ctx, base);
	// addi r4,r1,5056
	ctx.r4.s64 = ctx.r1.s64 + 5056;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C950E0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// bl 0x821babe8
	ctx.lr = 0x82C950F0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95118;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95124;
	sub_823628A0(ctx, base);
	// addi r26,r29,-24
	ctx.r26.s64 = ctx.r29.s64 + -24;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9512C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95138;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95140;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9512c
	if (!cr0.eq) goto loc_82C9512C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95154;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x82360e18
	ctx.lr = 0x82C95160;
	sub_82360E18(ctx, base);
	// lwz r11,2580(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2580);
	// lwz r5,2560(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2560);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95174
	if (!cr6.lt) goto loc_82C95174;
	// addi r5,r1,2560
	ctx.r5.s64 = ctx.r1.s64 + 2560;
loc_82C95174:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10404
	ctx.r4.s64 = ctx.r11.s64 + 10404;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95184;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x821babe8
	ctx.lr = 0x82C95194;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x821ba028
	ctx.lr = 0x82C951A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5120
	ctx.r4.s64 = ctx.r1.s64 + 5120;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C951AC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x821babe8
	ctx.lr = 0x82C951BC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C951E4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C951F0;
	sub_823628A0(ctx, base);
	// addi r26,r29,-22
	ctx.r26.s64 = ctx.r29.s64 + -22;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C951F8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95204;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9520C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c951f8
	if (!cr0.eq) goto loc_82C951F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95220;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82360e18
	ctx.lr = 0x82C9522C;
	sub_82360E18(ctx, base);
	// lwz r11,628(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 628);
	// lwz r5,608(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 608);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95240
	if (!cr6.lt) goto loc_82C95240;
	// addi r5,r1,608
	ctx.r5.s64 = ctx.r1.s64 + 608;
loc_82C95240:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10388
	ctx.r4.s64 = ctx.r11.s64 + 10388;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95250;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x821babe8
	ctx.lr = 0x82C95260;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x821ba028
	ctx.lr = 0x82C9526C;
	sub_821BA028(ctx, base);
	// addi r4,r1,5184
	ctx.r4.s64 = ctx.r1.s64 + 5184;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95278;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x821babe8
	ctx.lr = 0x82C95288;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C952B0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C952BC;
	sub_823628A0(ctx, base);
	// addi r26,r29,-20
	ctx.r26.s64 = ctx.r29.s64 + -20;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C952C4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C952D0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C952D8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c952c4
	if (!cr0.eq) goto loc_82C952C4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C952EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x82360e18
	ctx.lr = 0x82C952F8;
	sub_82360E18(ctx, base);
	// lwz r11,2644(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2644);
	// lwz r5,2624(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2624);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9530c
	if (!cr6.lt) goto loc_82C9530C;
	// addi r5,r1,2624
	ctx.r5.s64 = ctx.r1.s64 + 2624;
loc_82C9530C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10376
	ctx.r4.s64 = ctx.r11.s64 + 10376;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9531C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x821babe8
	ctx.lr = 0x82C9532C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x821ba028
	ctx.lr = 0x82C95338;
	sub_821BA028(ctx, base);
	// addi r4,r1,5248
	ctx.r4.s64 = ctx.r1.s64 + 5248;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95344;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x821babe8
	ctx.lr = 0x82C95354;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9537C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95388;
	sub_823628A0(ctx, base);
	// addi r26,r29,-18
	ctx.r26.s64 = ctx.r29.s64 + -18;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95390:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9539C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C953A4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95390
	if (!cr0.eq) goto loc_82C95390;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C953B8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82360e18
	ctx.lr = 0x82C953C4;
	sub_82360E18(ctx, base);
	// lwz r11,692(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 692);
	// lwz r5,672(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 672);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c953d8
	if (!cr6.lt) goto loc_82C953D8;
	// addi r5,r1,672
	ctx.r5.s64 = ctx.r1.s64 + 672;
loc_82C953D8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10356
	ctx.r4.s64 = ctx.r11.s64 + 10356;
	// bl 0x82cb1e08
	ctx.lr = 0x82C953E8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x821babe8
	ctx.lr = 0x82C953F8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x821ba028
	ctx.lr = 0x82C95404;
	sub_821BA028(ctx, base);
	// addi r4,r1,3488
	ctx.r4.s64 = ctx.r1.s64 + 3488;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95410;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x821babe8
	ctx.lr = 0x82C95420;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95448;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95454;
	sub_823628A0(ctx, base);
	// addi r26,r29,-16
	ctx.r26.s64 = ctx.r29.s64 + -16;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9545C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95468;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95470;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9545c
	if (!cr0.eq) goto loc_82C9545C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95484;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x82360e18
	ctx.lr = 0x82C95490;
	sub_82360E18(ctx, base);
	// lwz r11,2708(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2708);
	// lwz r5,2688(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2688);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c954a4
	if (!cr6.lt) goto loc_82C954A4;
	// addi r5,r1,2688
	ctx.r5.s64 = ctx.r1.s64 + 2688;
loc_82C954A4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10340
	ctx.r4.s64 = ctx.r11.s64 + 10340;
	// bl 0x82cb1e08
	ctx.lr = 0x82C954B4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x821babe8
	ctx.lr = 0x82C954C4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x821ba028
	ctx.lr = 0x82C954D0;
	sub_821BA028(ctx, base);
	// addi r4,r1,4448
	ctx.r4.s64 = ctx.r1.s64 + 4448;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C954DC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x821babe8
	ctx.lr = 0x82C954EC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95514;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95520;
	sub_823628A0(ctx, base);
	// addi r26,r29,-14
	ctx.r26.s64 = ctx.r29.s64 + -14;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95528:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95534;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9553C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95528
	if (!cr0.eq) goto loc_82C95528;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95550;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82360e18
	ctx.lr = 0x82C9555C;
	sub_82360E18(ctx, base);
	// lwz r11,756(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 756);
	// lwz r5,736(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 736);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95570
	if (!cr6.lt) goto loc_82C95570;
	// addi r5,r1,736
	ctx.r5.s64 = ctx.r1.s64 + 736;
loc_82C95570:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10316
	ctx.r4.s64 = ctx.r11.s64 + 10316;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95580;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x821babe8
	ctx.lr = 0x82C95590;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x821ba028
	ctx.lr = 0x82C9559C;
	sub_821BA028(ctx, base);
	// addi r4,r1,3552
	ctx.r4.s64 = ctx.r1.s64 + 3552;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C955A8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x821babe8
	ctx.lr = 0x82C955B8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C955E0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C955EC;
	sub_823628A0(ctx, base);
	// addi r26,r29,-12
	ctx.r26.s64 = ctx.r29.s64 + -12;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C955F4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95600;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95608;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c955f4
	if (!cr0.eq) goto loc_82C955F4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9561C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x82360e18
	ctx.lr = 0x82C95628;
	sub_82360E18(ctx, base);
	// lwz r11,2772(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2772);
	// lwz r5,2752(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2752);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9563c
	if (!cr6.lt) goto loc_82C9563C;
	// addi r5,r1,2752
	ctx.r5.s64 = ctx.r1.s64 + 2752;
loc_82C9563C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10296
	ctx.r4.s64 = ctx.r11.s64 + 10296;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9564C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x821babe8
	ctx.lr = 0x82C9565C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x821ba028
	ctx.lr = 0x82C95668;
	sub_821BA028(ctx, base);
	// addi r4,r1,5152
	ctx.r4.s64 = ctx.r1.s64 + 5152;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95674;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x821babe8
	ctx.lr = 0x82C95684;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C956AC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C956B8;
	sub_823628A0(ctx, base);
	// addi r26,r29,-10
	ctx.r26.s64 = ctx.r29.s64 + -10;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C956C0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C956CC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C956D4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c956c0
	if (!cr0.eq) goto loc_82C956C0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C956E8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82360e18
	ctx.lr = 0x82C956F4;
	sub_82360E18(ctx, base);
	// lwz r11,820(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 820);
	// lwz r5,800(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 800);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95708
	if (!cr6.lt) goto loc_82C95708;
	// addi r5,r1,800
	ctx.r5.s64 = ctx.r1.s64 + 800;
loc_82C95708:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10284
	ctx.r4.s64 = ctx.r11.s64 + 10284;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95718;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x821babe8
	ctx.lr = 0x82C95728;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x821ba028
	ctx.lr = 0x82C95734;
	sub_821BA028(ctx, base);
	// addi r4,r1,3616
	ctx.r4.s64 = ctx.r1.s64 + 3616;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95740;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x821babe8
	ctx.lr = 0x82C95750;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95778;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95784;
	sub_823628A0(ctx, base);
	// addi r26,r29,-8
	ctx.r26.s64 = ctx.r29.s64 + -8;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9578C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95798;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C957A0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9578c
	if (!cr0.eq) goto loc_82C9578C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C957B4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x82360e18
	ctx.lr = 0x82C957C0;
	sub_82360E18(ctx, base);
	// lwz r11,2836(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2836);
	// lwz r5,2816(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2816);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c957d4
	if (!cr6.lt) goto loc_82C957D4;
	// addi r5,r1,2816
	ctx.r5.s64 = ctx.r1.s64 + 2816;
loc_82C957D4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10268
	ctx.r4.s64 = ctx.r11.s64 + 10268;
	// bl 0x82cb1e08
	ctx.lr = 0x82C957E4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x821babe8
	ctx.lr = 0x82C957F4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x821ba028
	ctx.lr = 0x82C95800;
	sub_821BA028(ctx, base);
	// addi r4,r1,4512
	ctx.r4.s64 = ctx.r1.s64 + 4512;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9580C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x821babe8
	ctx.lr = 0x82C9581C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95844;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95850;
	sub_823628A0(ctx, base);
	// addi r26,r29,-6
	ctx.r26.s64 = ctx.r29.s64 + -6;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95858:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95864;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9586C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95858
	if (!cr0.eq) goto loc_82C95858;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95880;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82360e18
	ctx.lr = 0x82C9588C;
	sub_82360E18(ctx, base);
	// lwz r11,884(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 884);
	// lwz r5,864(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 864);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c958a0
	if (!cr6.lt) goto loc_82C958A0;
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
loc_82C958A0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10256
	ctx.r4.s64 = ctx.r11.s64 + 10256;
	// bl 0x82cb1e08
	ctx.lr = 0x82C958B0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x821babe8
	ctx.lr = 0x82C958C0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x821ba028
	ctx.lr = 0x82C958CC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3680
	ctx.r4.s64 = ctx.r1.s64 + 3680;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C958D8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x821babe8
	ctx.lr = 0x82C958E8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95910;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9591C;
	sub_823628A0(ctx, base);
	// addi r26,r29,-4
	ctx.r26.s64 = ctx.r29.s64 + -4;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95924:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95930;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95938;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95924
	if (!cr0.eq) goto loc_82C95924;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9594C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x82360e18
	ctx.lr = 0x82C95958;
	sub_82360E18(ctx, base);
	// lwz r11,2900(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2900);
	// lwz r5,2880(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2880);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9596c
	if (!cr6.lt) goto loc_82C9596C;
	// addi r5,r1,2880
	ctx.r5.s64 = ctx.r1.s64 + 2880;
loc_82C9596C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10244
	ctx.r4.s64 = ctx.r11.s64 + 10244;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9597C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x821babe8
	ctx.lr = 0x82C9598C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x821ba028
	ctx.lr = 0x82C95998;
	sub_821BA028(ctx, base);
	// addi r4,r1,4960
	ctx.r4.s64 = ctx.r1.s64 + 4960;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C959A4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x821babe8
	ctx.lr = 0x82C959B4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C959DC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C959E8;
	sub_823628A0(ctx, base);
	// addi r26,r29,-2
	ctx.r26.s64 = ctx.r29.s64 + -2;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C959F0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C959FC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95A04;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c959f0
	if (!cr0.eq) goto loc_82C959F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95A18;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x82360e18
	ctx.lr = 0x82C95A24;
	sub_82360E18(ctx, base);
	// lwz r11,2964(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2964);
	// lwz r5,2944(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2944);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95a38
	if (!cr6.lt) goto loc_82C95A38;
	// addi r5,r1,2944
	ctx.r5.s64 = ctx.r1.s64 + 2944;
loc_82C95A38:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10232
	ctx.r4.s64 = ctx.r11.s64 + 10232;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95A48;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x821babe8
	ctx.lr = 0x82C95A58;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x821ba028
	ctx.lr = 0x82C95A64;
	sub_821BA028(ctx, base);
	// addi r4,r1,3744
	ctx.r4.s64 = ctx.r1.s64 + 3744;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95A70;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x821babe8
	ctx.lr = 0x82C95A80;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95AA8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95AB4;
	sub_823628A0(ctx, base);
	// mr r26,r29
	ctx.r26.u64 = ctx.r29.u64;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95ABC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95AC8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95AD0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95abc
	if (!cr0.eq) goto loc_82C95ABC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95AE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82360e18
	ctx.lr = 0x82C95AF0;
	sub_82360E18(ctx, base);
	// lwz r11,980(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 980);
	// lwz r5,960(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 960);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95b04
	if (!cr6.lt) goto loc_82C95B04;
	// addi r5,r1,960
	ctx.r5.s64 = ctx.r1.s64 + 960;
loc_82C95B04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10216
	ctx.r4.s64 = ctx.r11.s64 + 10216;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95B14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x821babe8
	ctx.lr = 0x82C95B24;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x821ba028
	ctx.lr = 0x82C95B30;
	sub_821BA028(ctx, base);
	// addi r4,r1,4576
	ctx.r4.s64 = ctx.r1.s64 + 4576;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95B3C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x821babe8
	ctx.lr = 0x82C95B4C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95B74;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95B80;
	sub_823628A0(ctx, base);
	// addi r26,r29,2
	ctx.r26.s64 = ctx.r29.s64 + 2;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95B88:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95B94;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95B9C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95b88
	if (!cr0.eq) goto loc_82C95B88;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95BB0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82360e18
	ctx.lr = 0x82C95BBC;
	sub_82360E18(ctx, base);
	// lwz r11,1012(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1012);
	// lwz r5,992(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 992);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95bd0
	if (!cr6.lt) goto loc_82C95BD0;
	// addi r5,r1,992
	ctx.r5.s64 = ctx.r1.s64 + 992;
loc_82C95BD0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10200
	ctx.r4.s64 = ctx.r11.s64 + 10200;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95BE0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x821babe8
	ctx.lr = 0x82C95BF0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x821ba028
	ctx.lr = 0x82C95BFC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3808
	ctx.r4.s64 = ctx.r1.s64 + 3808;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95C08;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x821babe8
	ctx.lr = 0x82C95C18;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95C40;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95C4C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4
	ctx.r26.s64 = ctx.r29.s64 + 4;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95C54:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95C60;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95C68;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95c54
	if (!cr0.eq) goto loc_82C95C54;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95C7C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x82360e18
	ctx.lr = 0x82C95C88;
	sub_82360E18(ctx, base);
	// lwz r11,3060(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3060);
	// lwz r5,3040(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3040);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95c9c
	if (!cr6.lt) goto loc_82C95C9C;
	// addi r5,r1,3040
	ctx.r5.s64 = ctx.r1.s64 + 3040;
loc_82C95C9C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10184
	ctx.r4.s64 = ctx.r11.s64 + 10184;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95CAC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x821babe8
	ctx.lr = 0x82C95CBC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x821ba028
	ctx.lr = 0x82C95CC8;
	sub_821BA028(ctx, base);
	// addi r4,r1,5280
	ctx.r4.s64 = ctx.r1.s64 + 5280;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95CD4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x821babe8
	ctx.lr = 0x82C95CE4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95D0C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95D18;
	sub_823628A0(ctx, base);
	// addi r26,r29,6
	ctx.r26.s64 = ctx.r29.s64 + 6;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95D20:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95D2C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95D34;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95d20
	if (!cr0.eq) goto loc_82C95D20;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95D48;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82360e18
	ctx.lr = 0x82C95D54;
	sub_82360E18(ctx, base);
	// lwz r11,1076(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1076);
	// lwz r5,1056(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1056);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95d68
	if (!cr6.lt) goto loc_82C95D68;
	// addi r5,r1,1056
	ctx.r5.s64 = ctx.r1.s64 + 1056;
loc_82C95D68:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10168
	ctx.r4.s64 = ctx.r11.s64 + 10168;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95D78;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x821babe8
	ctx.lr = 0x82C95D88;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x821ba028
	ctx.lr = 0x82C95D94;
	sub_821BA028(ctx, base);
	// addi r4,r1,3872
	ctx.r4.s64 = ctx.r1.s64 + 3872;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95DA0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x821babe8
	ctx.lr = 0x82C95DB0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95DD8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95DE4;
	sub_823628A0(ctx, base);
	// addi r26,r29,8
	ctx.r26.s64 = ctx.r29.s64 + 8;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95DEC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95DF8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95E00;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95dec
	if (!cr0.eq) goto loc_82C95DEC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95E14;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x82360e18
	ctx.lr = 0x82C95E20;
	sub_82360E18(ctx, base);
	// lwz r11,2100(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2100);
	// lwz r5,2080(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2080);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95e34
	if (!cr6.lt) goto loc_82C95E34;
	// addi r5,r1,2080
	ctx.r5.s64 = ctx.r1.s64 + 2080;
loc_82C95E34:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10152
	ctx.r4.s64 = ctx.r11.s64 + 10152;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95E44;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x821babe8
	ctx.lr = 0x82C95E54;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x821ba028
	ctx.lr = 0x82C95E60;
	sub_821BA028(ctx, base);
	// addi r4,r1,4640
	ctx.r4.s64 = ctx.r1.s64 + 4640;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95E6C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x821babe8
	ctx.lr = 0x82C95E7C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95EA4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95EB0;
	sub_823628A0(ctx, base);
	// addi r26,r29,10
	ctx.r26.s64 = ctx.r29.s64 + 10;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95EB8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95EC4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95ECC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95eb8
	if (!cr0.eq) goto loc_82C95EB8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95EE0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82360e18
	ctx.lr = 0x82C95EEC;
	sub_82360E18(ctx, base);
	// lwz r11,1140(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1140);
	// lwz r5,1120(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1120);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95f00
	if (!cr6.lt) goto loc_82C95F00;
	// addi r5,r1,1120
	ctx.r5.s64 = ctx.r1.s64 + 1120;
loc_82C95F00:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10136
	ctx.r4.s64 = ctx.r11.s64 + 10136;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95F10;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x821babe8
	ctx.lr = 0x82C95F20;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x821ba028
	ctx.lr = 0x82C95F2C;
	sub_821BA028(ctx, base);
	// addi r4,r1,3936
	ctx.r4.s64 = ctx.r1.s64 + 3936;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C95F38;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x821babe8
	ctx.lr = 0x82C95F48;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C95F70;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95F7C;
	sub_823628A0(ctx, base);
	// addi r26,r29,12
	ctx.r26.s64 = ctx.r29.s64 + 12;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C95F84:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C95F90;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C95F98;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c95f84
	if (!cr0.eq) goto loc_82C95F84;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C95FAC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x82360e18
	ctx.lr = 0x82C95FB8;
	sub_82360E18(ctx, base);
	// lwz r11,2612(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2612);
	// lwz r5,2592(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2592);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c95fcc
	if (!cr6.lt) goto loc_82C95FCC;
	// addi r5,r1,2592
	ctx.r5.s64 = ctx.r1.s64 + 2592;
loc_82C95FCC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10124
	ctx.r4.s64 = ctx.r11.s64 + 10124;
	// bl 0x82cb1e08
	ctx.lr = 0x82C95FDC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x821babe8
	ctx.lr = 0x82C95FEC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x821ba028
	ctx.lr = 0x82C95FF8;
	sub_821BA028(ctx, base);
	// addi r4,r1,5024
	ctx.r4.s64 = ctx.r1.s64 + 5024;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96004;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x821babe8
	ctx.lr = 0x82C96014;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9603C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96048;
	sub_823628A0(ctx, base);
	// addi r26,r29,14
	ctx.r26.s64 = ctx.r29.s64 + 14;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96050:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9605C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96064;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96050
	if (!cr0.eq) goto loc_82C96050;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96078;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82360e18
	ctx.lr = 0x82C96084;
	sub_82360E18(ctx, base);
	// lwz r11,1204(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1204);
	// lwz r5,1184(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1184);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96098
	if (!cr6.lt) goto loc_82C96098;
	// addi r5,r1,1184
	ctx.r5.s64 = ctx.r1.s64 + 1184;
loc_82C96098:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10108
	ctx.r4.s64 = ctx.r11.s64 + 10108;
	// bl 0x82cb1e08
	ctx.lr = 0x82C960A8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x821babe8
	ctx.lr = 0x82C960B8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x821ba028
	ctx.lr = 0x82C960C4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4000
	ctx.r4.s64 = ctx.r1.s64 + 4000;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C960D0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x821babe8
	ctx.lr = 0x82C960E0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96108;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96114;
	sub_823628A0(ctx, base);
	// addi r26,r29,16
	ctx.r26.s64 = ctx.r29.s64 + 16;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9611C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96128;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96130;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9611c
	if (!cr0.eq) goto loc_82C9611C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96144;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x82360e18
	ctx.lr = 0x82C96150;
	sub_82360E18(ctx, base);
	// lwz r11,2164(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2164);
	// lwz r5,2144(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2144);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96164
	if (!cr6.lt) goto loc_82C96164;
	// addi r5,r1,2144
	ctx.r5.s64 = ctx.r1.s64 + 2144;
loc_82C96164:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10092
	ctx.r4.s64 = ctx.r11.s64 + 10092;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96174;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x821babe8
	ctx.lr = 0x82C96184;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x821ba028
	ctx.lr = 0x82C96190;
	sub_821BA028(ctx, base);
	// addi r4,r1,4704
	ctx.r4.s64 = ctx.r1.s64 + 4704;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9619C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x821babe8
	ctx.lr = 0x82C961AC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C961D4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C961E0;
	sub_823628A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r26,r29,238
	ctx.r26.s64 = ctx.r29.s64 + 238;
	// li r24,18
	ctx.r24.s64 = 18;
	// addi r21,r11,10088
	ctx.r21.s64 = ctx.r11.s64 + 10088;
loc_82C961F0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C961FC;
	sub_823628A0(ctx, base);
	// mr r25,r26
	ctx.r25.u64 = ctx.r26.u64;
	// li r23,16
	ctx.r23.s64 = 16;
loc_82C96204:
	// li r27,0
	ctx.r27.s64 = 0;
loc_82C96208:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbzx r4,r25,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r27.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C96214;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9621C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// cmpwi cr6,r27,10
	cr6.compare<int32_t>(ctx.r27.s32, 10, xer);
	// blt cr6,0x82c96208
	if (cr6.lt) goto loc_82C96208;
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r25,r25,10
	ctx.r25.s64 = ctx.r25.s64 + 10;
	// bne 0x82c96204
	if (!cr0.eq) goto loc_82C96204;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96240;
	sub_823628A0(ctx, base);
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r26,r26,220
	ctx.r26.s64 = ctx.r26.s64 + 220;
	// bne 0x82c961f0
	if (!cr0.eq) goto loc_82C961F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96258;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82360e18
	ctx.lr = 0x82C96264;
	sub_82360E18(ctx, base);
	// lwz r11,1268(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1268);
	// lwz r5,1248(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1248);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96278
	if (!cr6.lt) goto loc_82C96278;
	// addi r5,r1,1248
	ctx.r5.s64 = ctx.r1.s64 + 1248;
loc_82C96278:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10076
	ctx.r4.s64 = ctx.r11.s64 + 10076;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96288;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x821babe8
	ctx.lr = 0x82C96298;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x821ba028
	ctx.lr = 0x82C962A4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4064
	ctx.r4.s64 = ctx.r1.s64 + 4064;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C962B0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x821babe8
	ctx.lr = 0x82C962C0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C962E8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C962F4;
	sub_823628A0(ctx, base);
	// addi r26,r29,178
	ctx.r26.s64 = ctx.r29.s64 + 178;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C962FC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96308;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96310;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c962fc
	if (!cr0.eq) goto loc_82C962FC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96324;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x82360e18
	ctx.lr = 0x82C96330;
	sub_82360E18(ctx, base);
	// lwz r11,2868(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2868);
	// lwz r5,2848(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2848);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96344
	if (!cr6.lt) goto loc_82C96344;
	// addi r5,r1,2848
	ctx.r5.s64 = ctx.r1.s64 + 2848;
loc_82C96344:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10064
	ctx.r4.s64 = ctx.r11.s64 + 10064;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96354;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x821babe8
	ctx.lr = 0x82C96364;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x821ba028
	ctx.lr = 0x82C96370;
	sub_821BA028(ctx, base);
	// addi r4,r1,5216
	ctx.r4.s64 = ctx.r1.s64 + 5216;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9637C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x821babe8
	ctx.lr = 0x82C9638C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C963B4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C963C0;
	sub_823628A0(ctx, base);
	// addi r26,r29,180
	ctx.r26.s64 = ctx.r29.s64 + 180;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C963C8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C963D4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C963DC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c963c8
	if (!cr0.eq) goto loc_82C963C8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C963F0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82360e18
	ctx.lr = 0x82C963FC;
	sub_82360E18(ctx, base);
	// lwz r11,1332(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1332);
	// lwz r5,1312(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1312);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96410
	if (!cr6.lt) goto loc_82C96410;
	// addi r5,r1,1312
	ctx.r5.s64 = ctx.r1.s64 + 1312;
loc_82C96410:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10044
	ctx.r4.s64 = ctx.r11.s64 + 10044;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96420;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x821babe8
	ctx.lr = 0x82C96430;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x821ba028
	ctx.lr = 0x82C9643C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4128
	ctx.r4.s64 = ctx.r1.s64 + 4128;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96448;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x821babe8
	ctx.lr = 0x82C96458;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96480;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9648C;
	sub_823628A0(ctx, base);
	// addi r26,r29,182
	ctx.r26.s64 = ctx.r29.s64 + 182;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96494:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C964A0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C964A8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96494
	if (!cr0.eq) goto loc_82C96494;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C964BC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x82360e18
	ctx.lr = 0x82C964C8;
	sub_82360E18(ctx, base);
	// lwz r11,2228(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2228);
	// lwz r5,2208(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2208);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c964dc
	if (!cr6.lt) goto loc_82C964DC;
	// addi r5,r1,2208
	ctx.r5.s64 = ctx.r1.s64 + 2208;
loc_82C964DC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10028
	ctx.r4.s64 = ctx.r11.s64 + 10028;
	// bl 0x82cb1e08
	ctx.lr = 0x82C964EC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x821babe8
	ctx.lr = 0x82C964FC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x821ba028
	ctx.lr = 0x82C96508;
	sub_821BA028(ctx, base);
	// addi r4,r1,4768
	ctx.r4.s64 = ctx.r1.s64 + 4768;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96514;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x821babe8
	ctx.lr = 0x82C96524;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9654C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96558;
	sub_823628A0(ctx, base);
	// addi r26,r29,184
	ctx.r26.s64 = ctx.r29.s64 + 184;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96560:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9656C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96574;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96560
	if (!cr0.eq) goto loc_82C96560;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96588;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82360e18
	ctx.lr = 0x82C96594;
	sub_82360E18(ctx, base);
	// lwz r11,1396(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1396);
	// lwz r5,1376(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1376);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c965a8
	if (!cr6.lt) goto loc_82C965A8;
	// addi r5,r1,1376
	ctx.r5.s64 = ctx.r1.s64 + 1376;
loc_82C965A8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,10008
	ctx.r4.s64 = ctx.r11.s64 + 10008;
	// bl 0x82cb1e08
	ctx.lr = 0x82C965B8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x821babe8
	ctx.lr = 0x82C965C8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x821ba028
	ctx.lr = 0x82C965D4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4192
	ctx.r4.s64 = ctx.r1.s64 + 4192;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C965E0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x821babe8
	ctx.lr = 0x82C965F0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96618;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96624;
	sub_823628A0(ctx, base);
	// addi r26,r29,186
	ctx.r26.s64 = ctx.r29.s64 + 186;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9662C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96638;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96640;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9662c
	if (!cr0.eq) goto loc_82C9662C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96654;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x82360e18
	ctx.lr = 0x82C96660;
	sub_82360E18(ctx, base);
	// lwz r11,2676(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2676);
	// lwz r5,2656(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2656);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96674
	if (!cr6.lt) goto loc_82C96674;
	// addi r5,r1,2656
	ctx.r5.s64 = ctx.r1.s64 + 2656;
loc_82C96674:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9984
	ctx.r4.s64 = ctx.r11.s64 + 9984;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96684;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x821babe8
	ctx.lr = 0x82C96694;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4148(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4148);
	// addi r4,r11,9976
	ctx.r4.s64 = ctx.r11.s64 + 9976;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C966A8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lbz r5,4150(r29)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r29.u32 + 4150);
	// addi r4,r11,9960
	ctx.r4.s64 = ctx.r11.s64 + 9960;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C966BC;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9948
	ctx.r4.s64 = ctx.r11.s64 + 9948;
	// addi r5,r1,768
	ctx.r5.s64 = ctx.r1.s64 + 768;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C966D4;
	sub_82CB1AB0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9936
	ctx.r4.s64 = ctx.r11.s64 + 9936;
	// addi r5,r29,8341
	ctx.r5.s64 = ctx.r29.s64 + 8341;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb2090
	ctx.lr = 0x82C966EC;
	sub_82CB2090(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4152(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4152);
	// addi r4,r11,9924
	ctx.r4.s64 = ctx.r11.s64 + 9924;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96700;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4154(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4154);
	// addi r4,r11,9912
	ctx.r4.s64 = ctx.r11.s64 + 9912;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96714;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4156(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4156);
	// addi r4,r11,9900
	ctx.r4.s64 = ctx.r11.s64 + 9900;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96728;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4158(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4158);
	// addi r4,r11,9888
	ctx.r4.s64 = ctx.r11.s64 + 9888;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C9673C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4160(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4160);
	// addi r4,r11,9876
	ctx.r4.s64 = ctx.r11.s64 + 9876;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96750;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4162(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4162);
	// addi r4,r11,9864
	ctx.r4.s64 = ctx.r11.s64 + 9864;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96764;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4164(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4164);
	// addi r4,r11,9856
	ctx.r4.s64 = ctx.r11.s64 + 9856;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C96778;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4166(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4166);
	// addi r4,r11,9844
	ctx.r4.s64 = ctx.r11.s64 + 9844;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C9678C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4168(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4168);
	// addi r4,r11,9832
	ctx.r4.s64 = ctx.r11.s64 + 9832;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967A0;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4170(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4170);
	// addi r4,r11,9816
	ctx.r4.s64 = ctx.r11.s64 + 9816;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967B4;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4172(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4172);
	// addi r4,r11,9804
	ctx.r4.s64 = ctx.r11.s64 + 9804;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967C8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,4174(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 4174);
	// addi r4,r11,9788
	ctx.r4.s64 = ctx.r11.s64 + 9788;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C967DC;
	sub_82CB1BF8(ctx, base);
	// lwz r10,5344(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 5344);
	// addi r11,r1,5344
	ctx.r11.s64 = ctx.r1.s64 + 5344;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96804;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823628a0
	ctx.lr = 0x82C96810;
	sub_823628A0(ctx, base);
	// addi r27,r29,4176
	ctx.r27.s64 = ctx.r29.s64 + 4176;
	// li r25,16
	ctx.r25.s64 = 16;
loc_82C96818:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9681C:
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// lbzx r4,r26,r27
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + ctx.r27.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C96828;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96830;
	sub_823628A0(ctx, base);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,10
	cr6.compare<int32_t>(ctx.r26.s32, 10, xer);
	// blt cr6,0x82c9681c
	if (cr6.lt) goto loc_82C9681C;
	// addic. r25,r25,-1
	xer.ca = ctx.r25.u32 > 0;
	ctx.r25.s64 = ctx.r25.s64 + -1;
	cr0.compare<int32_t>(ctx.r25.s32, 0, xer);
	// addi r27,r27,10
	ctx.r27.s64 = ctx.r27.s64 + 10;
	// bne 0x82c96818
	if (!cr0.eq) goto loc_82C96818;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x823628a0
	ctx.lr = 0x82C96854;
	sub_823628A0(ctx, base);
	// addi r4,r1,5348
	ctx.r4.s64 = ctx.r1.s64 + 5348;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82360e18
	ctx.lr = 0x82C96860;
	sub_82360E18(ctx, base);
	// lwz r11,1460(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1460);
	// lwz r5,1440(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1440);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96874
	if (!cr6.lt) goto loc_82C96874;
	// addi r5,r1,1440
	ctx.r5.s64 = ctx.r1.s64 + 1440;
loc_82C96874:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9780
	ctx.r4.s64 = ctx.r11.s64 + 9780;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96884;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x821babe8
	ctx.lr = 0x82C96894;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x821ba028
	ctx.lr = 0x82C968A0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5088
	ctx.r4.s64 = ctx.r1.s64 + 5088;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C968AC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x821babe8
	ctx.lr = 0x82C968BC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C968E4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C968F0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4116
	ctx.r26.s64 = ctx.r29.s64 + 4116;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C968F8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U32(ea);
	ctx.r26.u32 = ea;
	// bl 0x8235fe30
	ctx.lr = 0x82C96904;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9690C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c968f8
	if (!cr0.eq) goto loc_82C968F8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96920;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x82360e18
	ctx.lr = 0x82C9692C;
	sub_82360E18(ctx, base);
	// lwz r11,2292(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2292);
	// lwz r5,2272(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2272);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96940
	if (!cr6.lt) goto loc_82C96940;
	// addi r5,r1,2272
	ctx.r5.s64 = ctx.r1.s64 + 2272;
loc_82C96940:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9768
	ctx.r4.s64 = ctx.r11.s64 + 9768;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96950;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x821babe8
	ctx.lr = 0x82C96960;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x821ba028
	ctx.lr = 0x82C9696C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4256
	ctx.r4.s64 = ctx.r1.s64 + 4256;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96978;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x821babe8
	ctx.lr = 0x82C96988;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C969B0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C969BC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4120
	ctx.r26.s64 = ctx.r29.s64 + 4120;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C969C4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C969D0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C969D8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c969c4
	if (!cr0.eq) goto loc_82C969C4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C969EC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x82360e18
	ctx.lr = 0x82C969F8;
	sub_82360E18(ctx, base);
	// lwz r11,1524(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1524);
	// lwz r5,1504(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1504);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96a0c
	if (!cr6.lt) goto loc_82C96A0C;
	// addi r5,r1,1504
	ctx.r5.s64 = ctx.r1.s64 + 1504;
loc_82C96A0C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9756
	ctx.r4.s64 = ctx.r11.s64 + 9756;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96A1C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x821babe8
	ctx.lr = 0x82C96A2C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x821ba028
	ctx.lr = 0x82C96A38;
	sub_821BA028(ctx, base);
	// addi r4,r1,4832
	ctx.r4.s64 = ctx.r1.s64 + 4832;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96A44;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x821babe8
	ctx.lr = 0x82C96A54;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96A7C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96A88;
	sub_823628A0(ctx, base);
	// addi r26,r29,4122
	ctx.r26.s64 = ctx.r29.s64 + 4122;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96A90:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96A9C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96AA4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96a90
	if (!cr0.eq) goto loc_82C96A90;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96AB8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x82360e18
	ctx.lr = 0x82C96AC4;
	sub_82360E18(ctx, base);
	// lwz r11,2996(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2996);
	// lwz r5,2976(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2976);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ad8
	if (!cr6.lt) goto loc_82C96AD8;
	// addi r5,r1,2976
	ctx.r5.s64 = ctx.r1.s64 + 2976;
loc_82C96AD8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9740
	ctx.r4.s64 = ctx.r11.s64 + 9740;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96AE8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x821babe8
	ctx.lr = 0x82C96AF8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x821ba028
	ctx.lr = 0x82C96B04;
	sub_821BA028(ctx, base);
	// addi r4,r1,4320
	ctx.r4.s64 = ctx.r1.s64 + 4320;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96B10;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x821babe8
	ctx.lr = 0x82C96B20;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96B48;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96B54;
	sub_823628A0(ctx, base);
	// addi r26,r29,4124
	ctx.r26.s64 = ctx.r29.s64 + 4124;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96B5C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96B68;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96B70;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96b5c
	if (!cr0.eq) goto loc_82C96B5C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96B84;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82360e18
	ctx.lr = 0x82C96B90;
	sub_82360E18(ctx, base);
	// lwz r11,1588(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1588);
	// lwz r5,1568(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1568);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ba4
	if (!cr6.lt) goto loc_82C96BA4;
	// addi r5,r1,1568
	ctx.r5.s64 = ctx.r1.s64 + 1568;
loc_82C96BA4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9724
	ctx.r4.s64 = ctx.r11.s64 + 9724;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96BB4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x821babe8
	ctx.lr = 0x82C96BC4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x821ba028
	ctx.lr = 0x82C96BD0;
	sub_821BA028(ctx, base);
	// addi r4,r1,5312
	ctx.r4.s64 = ctx.r1.s64 + 5312;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96BDC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x821babe8
	ctx.lr = 0x82C96BEC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96C14;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96C20;
	sub_823628A0(ctx, base);
	// addi r26,r29,4126
	ctx.r26.s64 = ctx.r29.s64 + 4126;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96C28:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96C34;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96C3C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96c28
	if (!cr0.eq) goto loc_82C96C28;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96C50;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x82360e18
	ctx.lr = 0x82C96C5C;
	sub_82360E18(ctx, base);
	// lwz r11,2356(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2356);
	// lwz r5,2336(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2336);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96c70
	if (!cr6.lt) goto loc_82C96C70;
	// addi r5,r1,2336
	ctx.r5.s64 = ctx.r1.s64 + 2336;
loc_82C96C70:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9708
	ctx.r4.s64 = ctx.r11.s64 + 9708;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96C80;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x821babe8
	ctx.lr = 0x82C96C90;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x821ba028
	ctx.lr = 0x82C96C9C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4384
	ctx.r4.s64 = ctx.r1.s64 + 4384;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96CA8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x821babe8
	ctx.lr = 0x82C96CB8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96CE0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96CEC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4128
	ctx.r26.s64 = ctx.r29.s64 + 4128;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96CF4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96D00;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96D08;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96cf4
	if (!cr0.eq) goto loc_82C96CF4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96D1C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x82360e18
	ctx.lr = 0x82C96D28;
	sub_82360E18(ctx, base);
	// lwz r11,1652(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1652);
	// lwz r5,1632(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1632);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96d3c
	if (!cr6.lt) goto loc_82C96D3C;
	// addi r5,r1,1632
	ctx.r5.s64 = ctx.r1.s64 + 1632;
loc_82C96D3C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9696
	ctx.r4.s64 = ctx.r11.s64 + 9696;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96D4C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x821babe8
	ctx.lr = 0x82C96D5C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x821ba028
	ctx.lr = 0x82C96D68;
	sub_821BA028(ctx, base);
	// addi r4,r1,4896
	ctx.r4.s64 = ctx.r1.s64 + 4896;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96D74;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x821babe8
	ctx.lr = 0x82C96D84;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96DAC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96DB8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4130
	ctx.r26.s64 = ctx.r29.s64 + 4130;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96DC0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96DCC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96DD4;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96dc0
	if (!cr0.eq) goto loc_82C96DC0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96DE8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x82360e18
	ctx.lr = 0x82C96DF4;
	sub_82360E18(ctx, base);
	// lwz r11,2740(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2740);
	// lwz r5,2720(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2720);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96e08
	if (!cr6.lt) goto loc_82C96E08;
	// addi r5,r1,2720
	ctx.r5.s64 = ctx.r1.s64 + 2720;
loc_82C96E08:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9676
	ctx.r4.s64 = ctx.r11.s64 + 9676;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96E18;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x821babe8
	ctx.lr = 0x82C96E28;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x821ba028
	ctx.lr = 0x82C96E34;
	sub_821BA028(ctx, base);
	// addi r4,r1,3456
	ctx.r4.s64 = ctx.r1.s64 + 3456;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96E40;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x821babe8
	ctx.lr = 0x82C96E50;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96E78;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96E84;
	sub_823628A0(ctx, base);
	// addi r26,r29,4132
	ctx.r26.s64 = ctx.r29.s64 + 4132;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96E8C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96E98;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96EA0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96e8c
	if (!cr0.eq) goto loc_82C96E8C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96EB4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x82360e18
	ctx.lr = 0x82C96EC0;
	sub_82360E18(ctx, base);
	// lwz r11,1716(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1716);
	// lwz r5,1696(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1696);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96ed4
	if (!cr6.lt) goto loc_82C96ED4;
	// addi r5,r1,1696
	ctx.r5.s64 = ctx.r1.s64 + 1696;
loc_82C96ED4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9660
	ctx.r4.s64 = ctx.r11.s64 + 9660;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96EE4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x821babe8
	ctx.lr = 0x82C96EF4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x821ba028
	ctx.lr = 0x82C96F00;
	sub_821BA028(ctx, base);
	// addi r4,r1,3520
	ctx.r4.s64 = ctx.r1.s64 + 3520;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96F0C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x821babe8
	ctx.lr = 0x82C96F1C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C96F44;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96F50;
	sub_823628A0(ctx, base);
	// addi r26,r29,4134
	ctx.r26.s64 = ctx.r29.s64 + 4134;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C96F58:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C96F64;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C96F6C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c96f58
	if (!cr0.eq) goto loc_82C96F58;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C96F80;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x82360e18
	ctx.lr = 0x82C96F8C;
	sub_82360E18(ctx, base);
	// lwz r11,2420(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2420);
	// lwz r5,2400(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2400);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c96fa0
	if (!cr6.lt) goto loc_82C96FA0;
	// addi r5,r1,2400
	ctx.r5.s64 = ctx.r1.s64 + 2400;
loc_82C96FA0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9636
	ctx.r4.s64 = ctx.r11.s64 + 9636;
	// bl 0x82cb1e08
	ctx.lr = 0x82C96FB0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x821babe8
	ctx.lr = 0x82C96FC0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x821ba028
	ctx.lr = 0x82C96FCC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3584
	ctx.r4.s64 = ctx.r1.s64 + 3584;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C96FD8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x821babe8
	ctx.lr = 0x82C96FE8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97010;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9701C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4136
	ctx.r26.s64 = ctx.r29.s64 + 4136;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97024:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97030;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97038;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97024
	if (!cr0.eq) goto loc_82C97024;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9704C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x82360e18
	ctx.lr = 0x82C97058;
	sub_82360E18(ctx, base);
	// lwz r11,1780(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1780);
	// lwz r5,1760(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1760);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9706c
	if (!cr6.lt) goto loc_82C9706C;
	// addi r5,r1,1760
	ctx.r5.s64 = ctx.r1.s64 + 1760;
loc_82C9706C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9616
	ctx.r4.s64 = ctx.r11.s64 + 9616;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9707C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x821babe8
	ctx.lr = 0x82C9708C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x821ba028
	ctx.lr = 0x82C97098;
	sub_821BA028(ctx, base);
	// addi r4,r1,3648
	ctx.r4.s64 = ctx.r1.s64 + 3648;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C970A4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x821babe8
	ctx.lr = 0x82C970B4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C970DC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C970E8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4138
	ctx.r26.s64 = ctx.r29.s64 + 4138;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C970F0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C970FC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97104;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c970f0
	if (!cr0.eq) goto loc_82C970F0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97118;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x82360e18
	ctx.lr = 0x82C97124;
	sub_82360E18(ctx, base);
	// lwz r11,2932(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2932);
	// lwz r5,2912(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2912);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97138
	if (!cr6.lt) goto loc_82C97138;
	// addi r5,r1,2912
	ctx.r5.s64 = ctx.r1.s64 + 2912;
loc_82C97138:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9604
	ctx.r4.s64 = ctx.r11.s64 + 9604;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97148;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x821babe8
	ctx.lr = 0x82C97158;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x821ba028
	ctx.lr = 0x82C97164;
	sub_821BA028(ctx, base);
	// addi r4,r1,3712
	ctx.r4.s64 = ctx.r1.s64 + 3712;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97170;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x821babe8
	ctx.lr = 0x82C97180;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C971A8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C971B4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4140
	ctx.r26.s64 = ctx.r29.s64 + 4140;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C971BC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C971C8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C971D0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c971bc
	if (!cr0.eq) goto loc_82C971BC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C971E4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x82360e18
	ctx.lr = 0x82C971F0;
	sub_82360E18(ctx, base);
	// lwz r11,1844(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1844);
	// lwz r5,1824(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1824);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97204
	if (!cr6.lt) goto loc_82C97204;
	// addi r5,r1,1824
	ctx.r5.s64 = ctx.r1.s64 + 1824;
loc_82C97204:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9588
	ctx.r4.s64 = ctx.r11.s64 + 9588;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97214;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x821babe8
	ctx.lr = 0x82C97224;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x821ba028
	ctx.lr = 0x82C97230;
	sub_821BA028(ctx, base);
	// addi r4,r1,3776
	ctx.r4.s64 = ctx.r1.s64 + 3776;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9723C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x821babe8
	ctx.lr = 0x82C9724C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97274;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97280;
	sub_823628A0(ctx, base);
	// addi r26,r29,4142
	ctx.r26.s64 = ctx.r29.s64 + 4142;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97288:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97294;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9729C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97288
	if (!cr0.eq) goto loc_82C97288;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C972B0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x82360e18
	ctx.lr = 0x82C972BC;
	sub_82360E18(ctx, base);
	// lwz r11,2484(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2484);
	// lwz r5,2464(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2464);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c972d0
	if (!cr6.lt) goto loc_82C972D0;
	// addi r5,r1,2464
	ctx.r5.s64 = ctx.r1.s64 + 2464;
loc_82C972D0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9576
	ctx.r4.s64 = ctx.r11.s64 + 9576;
	// bl 0x82cb1e08
	ctx.lr = 0x82C972E0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x821babe8
	ctx.lr = 0x82C972F0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x821ba028
	ctx.lr = 0x82C972FC;
	sub_821BA028(ctx, base);
	// addi r4,r1,3840
	ctx.r4.s64 = ctx.r1.s64 + 3840;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97308;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x821babe8
	ctx.lr = 0x82C97318;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97340;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9734C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4144
	ctx.r26.s64 = ctx.r29.s64 + 4144;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97354:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97360;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97368;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97354
	if (!cr0.eq) goto loc_82C97354;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9737C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x82360e18
	ctx.lr = 0x82C97388;
	sub_82360E18(ctx, base);
	// lwz r11,1908(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1908);
	// lwz r5,1888(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1888);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9739c
	if (!cr6.lt) goto loc_82C9739C;
	// addi r5,r1,1888
	ctx.r5.s64 = ctx.r1.s64 + 1888;
loc_82C9739C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9564
	ctx.r4.s64 = ctx.r11.s64 + 9564;
	// bl 0x82cb1e08
	ctx.lr = 0x82C973AC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x821babe8
	ctx.lr = 0x82C973BC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x821ba028
	ctx.lr = 0x82C973C8;
	sub_821BA028(ctx, base);
	// addi r4,r1,3904
	ctx.r4.s64 = ctx.r1.s64 + 3904;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C973D4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x821babe8
	ctx.lr = 0x82C973E4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9740C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97418;
	sub_823628A0(ctx, base);
	// addi r26,r29,4146
	ctx.r26.s64 = ctx.r29.s64 + 4146;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97420:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9742C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97434;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97420
	if (!cr0.eq) goto loc_82C97420;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97448;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x82360e18
	ctx.lr = 0x82C97454;
	sub_82360E18(ctx, base);
	// lwz r11,2804(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2804);
	// lwz r5,2784(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2784);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97468
	if (!cr6.lt) goto loc_82C97468;
	// addi r5,r1,2784
	ctx.r5.s64 = ctx.r1.s64 + 2784;
loc_82C97468:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9552
	ctx.r4.s64 = ctx.r11.s64 + 9552;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97478;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x821babe8
	ctx.lr = 0x82C97488;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x821ba028
	ctx.lr = 0x82C97494;
	sub_821BA028(ctx, base);
	// addi r4,r1,3968
	ctx.r4.s64 = ctx.r1.s64 + 3968;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C974A0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x821babe8
	ctx.lr = 0x82C974B0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C974D8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C974E4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4148
	ctx.r26.s64 = ctx.r29.s64 + 4148;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C974EC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C974F8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97500;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c974ec
	if (!cr0.eq) goto loc_82C974EC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97514;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x82360e18
	ctx.lr = 0x82C97520;
	sub_82360E18(ctx, base);
	// lwz r11,1972(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1972);
	// lwz r5,1952(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1952);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97534
	if (!cr6.lt) goto loc_82C97534;
	// addi r5,r1,1952
	ctx.r5.s64 = ctx.r1.s64 + 1952;
loc_82C97534:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9536
	ctx.r4.s64 = ctx.r11.s64 + 9536;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97544;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x821babe8
	ctx.lr = 0x82C97554;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x821ba028
	ctx.lr = 0x82C97560;
	sub_821BA028(ctx, base);
	// addi r4,r1,4032
	ctx.r4.s64 = ctx.r1.s64 + 4032;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9756C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x821babe8
	ctx.lr = 0x82C9757C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C975A4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C975B0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4150
	ctx.r26.s64 = ctx.r29.s64 + 4150;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C975B8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C975C4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C975CC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c975b8
	if (!cr0.eq) goto loc_82C975B8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C975E0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x82360e18
	ctx.lr = 0x82C975EC;
	sub_82360E18(ctx, base);
	// lwz r11,2548(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2548);
	// lwz r5,2528(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2528);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97600
	if (!cr6.lt) goto loc_82C97600;
	// addi r5,r1,2528
	ctx.r5.s64 = ctx.r1.s64 + 2528;
loc_82C97600:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9520
	ctx.r4.s64 = ctx.r11.s64 + 9520;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97610;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x821babe8
	ctx.lr = 0x82C97620;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x821ba028
	ctx.lr = 0x82C9762C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4096
	ctx.r4.s64 = ctx.r1.s64 + 4096;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97638;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x821babe8
	ctx.lr = 0x82C97648;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97670;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9767C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4152
	ctx.r26.s64 = ctx.r29.s64 + 4152;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97684:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97690;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97698;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97684
	if (!cr0.eq) goto loc_82C97684;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C976AC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82360e18
	ctx.lr = 0x82C976B8;
	sub_82360E18(ctx, base);
	// lwz r11,948(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 948);
	// lwz r5,928(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 928);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c976cc
	if (!cr6.lt) goto loc_82C976CC;
	// addi r5,r1,928
	ctx.r5.s64 = ctx.r1.s64 + 928;
loc_82C976CC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9504
	ctx.r4.s64 = ctx.r11.s64 + 9504;
	// bl 0x82cb1e08
	ctx.lr = 0x82C976DC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x821babe8
	ctx.lr = 0x82C976EC;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x821ba028
	ctx.lr = 0x82C976F8;
	sub_821BA028(ctx, base);
	// addi r4,r1,4160
	ctx.r4.s64 = ctx.r1.s64 + 4160;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97704;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x821babe8
	ctx.lr = 0x82C97714;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9773C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97748;
	sub_823628A0(ctx, base);
	// addi r26,r29,4154
	ctx.r26.s64 = ctx.r29.s64 + 4154;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97750:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9775C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97764;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97750
	if (!cr0.eq) goto loc_82C97750;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97778;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82360e18
	ctx.lr = 0x82C97784;
	sub_82360E18(ctx, base);
	// lwz r11,916(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 916);
	// lwz r5,896(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 896);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97798
	if (!cr6.lt) goto loc_82C97798;
	// addi r5,r1,896
	ctx.r5.s64 = ctx.r1.s64 + 896;
loc_82C97798:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9488
	ctx.r4.s64 = ctx.r11.s64 + 9488;
	// bl 0x82cb1e08
	ctx.lr = 0x82C977A8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x821babe8
	ctx.lr = 0x82C977B8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x821ba028
	ctx.lr = 0x82C977C4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4224
	ctx.r4.s64 = ctx.r1.s64 + 4224;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C977D0;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x821babe8
	ctx.lr = 0x82C977E0;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97808;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97814;
	sub_823628A0(ctx, base);
	// addi r26,r29,4156
	ctx.r26.s64 = ctx.r29.s64 + 4156;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C9781C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97828;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97830;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c9781c
	if (!cr0.eq) goto loc_82C9781C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97844;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82360e18
	ctx.lr = 0x82C97850;
	sub_82360E18(ctx, base);
	// lwz r11,1044(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1044);
	// lwz r5,1024(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1024);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97864
	if (!cr6.lt) goto loc_82C97864;
	// addi r5,r1,1024
	ctx.r5.s64 = ctx.r1.s64 + 1024;
loc_82C97864:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9472
	ctx.r4.s64 = ctx.r11.s64 + 9472;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97874;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x821babe8
	ctx.lr = 0x82C97884;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// bl 0x821ba028
	ctx.lr = 0x82C97890;
	sub_821BA028(ctx, base);
	// addi r4,r1,4288
	ctx.r4.s64 = ctx.r1.s64 + 4288;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C9789C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// bl 0x821babe8
	ctx.lr = 0x82C978AC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C978D4;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C978E0;
	sub_823628A0(ctx, base);
	// addi r26,r29,4158
	ctx.r26.s64 = ctx.r29.s64 + 4158;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C978E8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C978F4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C978FC;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c978e8
	if (!cr0.eq) goto loc_82C978E8;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97910;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82360e18
	ctx.lr = 0x82C9791C;
	sub_82360E18(ctx, base);
	// lwz r11,1108(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1108);
	// lwz r5,1088(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1088);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97930
	if (!cr6.lt) goto loc_82C97930;
	// addi r5,r1,1088
	ctx.r5.s64 = ctx.r1.s64 + 1088;
loc_82C97930:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9456
	ctx.r4.s64 = ctx.r11.s64 + 9456;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97940;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x821babe8
	ctx.lr = 0x82C97950;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x821ba028
	ctx.lr = 0x82C9795C;
	sub_821BA028(ctx, base);
	// addi r4,r1,4352
	ctx.r4.s64 = ctx.r1.s64 + 4352;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97968;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x821babe8
	ctx.lr = 0x82C97978;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C979A0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C979AC;
	sub_823628A0(ctx, base);
	// addi r26,r29,4160
	ctx.r26.s64 = ctx.r29.s64 + 4160;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C979B4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C979C0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C979C8;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c979b4
	if (!cr0.eq) goto loc_82C979B4;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C979DC;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82360e18
	ctx.lr = 0x82C979E8;
	sub_82360E18(ctx, base);
	// lwz r11,1172(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1172);
	// lwz r5,1152(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1152);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c979fc
	if (!cr6.lt) goto loc_82C979FC;
	// addi r5,r1,1152
	ctx.r5.s64 = ctx.r1.s64 + 1152;
loc_82C979FC:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9444
	ctx.r4.s64 = ctx.r11.s64 + 9444;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97A0C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x821babe8
	ctx.lr = 0x82C97A1C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// bl 0x821ba028
	ctx.lr = 0x82C97A28;
	sub_821BA028(ctx, base);
	// addi r4,r1,4416
	ctx.r4.s64 = ctx.r1.s64 + 4416;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97A34;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// bl 0x821babe8
	ctx.lr = 0x82C97A44;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97A6C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97A78;
	sub_823628A0(ctx, base);
	// addi r26,r29,4162
	ctx.r26.s64 = ctx.r29.s64 + 4162;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97A80:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97A8C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97A94;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97a80
	if (!cr0.eq) goto loc_82C97A80;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97AA8;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82360e18
	ctx.lr = 0x82C97AB4;
	sub_82360E18(ctx, base);
	// lwz r11,1236(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1236);
	// lwz r5,1216(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1216);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97ac8
	if (!cr6.lt) goto loc_82C97AC8;
	// addi r5,r1,1216
	ctx.r5.s64 = ctx.r1.s64 + 1216;
loc_82C97AC8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9428
	ctx.r4.s64 = ctx.r11.s64 + 9428;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97AD8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x821babe8
	ctx.lr = 0x82C97AE8;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x821ba028
	ctx.lr = 0x82C97AF4;
	sub_821BA028(ctx, base);
	// addi r4,r1,4480
	ctx.r4.s64 = ctx.r1.s64 + 4480;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97B00;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x821babe8
	ctx.lr = 0x82C97B10;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97B38;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97B44;
	sub_823628A0(ctx, base);
	// addi r26,r29,4164
	ctx.r26.s64 = ctx.r29.s64 + 4164;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97B4C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97B58;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97B60;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97b4c
	if (!cr0.eq) goto loc_82C97B4C;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97B74;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82360e18
	ctx.lr = 0x82C97B80;
	sub_82360E18(ctx, base);
	// lwz r11,1300(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1300);
	// lwz r5,1280(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1280);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97b94
	if (!cr6.lt) goto loc_82C97B94;
	// addi r5,r1,1280
	ctx.r5.s64 = ctx.r1.s64 + 1280;
loc_82C97B94:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9412
	ctx.r4.s64 = ctx.r11.s64 + 9412;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97BA4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x821babe8
	ctx.lr = 0x82C97BB4;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// bl 0x821ba028
	ctx.lr = 0x82C97BC0;
	sub_821BA028(ctx, base);
	// addi r4,r1,4544
	ctx.r4.s64 = ctx.r1.s64 + 4544;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97BCC;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// bl 0x821babe8
	ctx.lr = 0x82C97BDC;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97C04;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C10;
	sub_823628A0(ctx, base);
	// addi r27,r29,4386
	ctx.r27.s64 = ctx.r29.s64 + 4386;
	// li r24,18
	ctx.r24.s64 = 18;
loc_82C97C18:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C24;
	sub_823628A0(ctx, base);
	// mr r25,r27
	ctx.r25.u64 = ctx.r27.u64;
	// li r23,16
	ctx.r23.s64 = 16;
loc_82C97C2C:
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C97C30:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lbzx r4,r25,r26
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r25.u32 + ctx.r26.u32);
	// bl 0x8239b7f8
	ctx.lr = 0x82C97C3C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97C44;
	sub_823628A0(ctx, base);
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// cmpwi cr6,r26,10
	cr6.compare<int32_t>(ctx.r26.s32, 10, xer);
	// blt cr6,0x82c97c30
	if (cr6.lt) goto loc_82C97C30;
	// addic. r23,r23,-1
	xer.ca = ctx.r23.u32 > 0;
	ctx.r23.s64 = ctx.r23.s64 + -1;
	cr0.compare<int32_t>(ctx.r23.s32, 0, xer);
	// addi r25,r25,10
	ctx.r25.s64 = ctx.r25.s64 + 10;
	// bne 0x82c97c2c
	if (!cr0.eq) goto loc_82C97C2C;
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C68;
	sub_823628A0(ctx, base);
	// addic. r24,r24,-1
	xer.ca = ctx.r24.u32 > 0;
	ctx.r24.s64 = ctx.r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r24.s32, 0, xer);
	// addi r27,r27,220
	ctx.r27.s64 = ctx.r27.s64 + 220;
	// bne 0x82c97c18
	if (!cr0.eq) goto loc_82C97C18;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97C80;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82360e18
	ctx.lr = 0x82C97C8C;
	sub_82360E18(ctx, base);
	// lwz r11,1364(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1364);
	// lwz r5,1344(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1344);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97ca0
	if (!cr6.lt) goto loc_82C97CA0;
	// addi r5,r1,1344
	ctx.r5.s64 = ctx.r1.s64 + 1344;
loc_82C97CA0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9400
	ctx.r4.s64 = ctx.r11.s64 + 9400;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97CB0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x821babe8
	ctx.lr = 0x82C97CC0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x821ba028
	ctx.lr = 0x82C97CCC;
	sub_821BA028(ctx, base);
	// addi r4,r1,4608
	ctx.r4.s64 = ctx.r1.s64 + 4608;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97CD8;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x821babe8
	ctx.lr = 0x82C97CE8;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97D10;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97D1C;
	sub_823628A0(ctx, base);
	// addi r26,r29,4326
	ctx.r26.s64 = ctx.r29.s64 + 4326;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97D24:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97D30;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97D38;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97d24
	if (!cr0.eq) goto loc_82C97D24;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97D4C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82360e18
	ctx.lr = 0x82C97D58;
	sub_82360E18(ctx, base);
	// lwz r11,1428(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1428);
	// lwz r5,1408(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1408);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97d6c
	if (!cr6.lt) goto loc_82C97D6C;
	// addi r5,r1,1408
	ctx.r5.s64 = ctx.r1.s64 + 1408;
loc_82C97D6C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9388
	ctx.r4.s64 = ctx.r11.s64 + 9388;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97D7C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x821babe8
	ctx.lr = 0x82C97D8C;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// bl 0x821ba028
	ctx.lr = 0x82C97D98;
	sub_821BA028(ctx, base);
	// addi r4,r1,4672
	ctx.r4.s64 = ctx.r1.s64 + 4672;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97DA4;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// bl 0x821babe8
	ctx.lr = 0x82C97DB4;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97DDC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97DE8;
	sub_823628A0(ctx, base);
	// addi r26,r29,4328
	ctx.r26.s64 = ctx.r29.s64 + 4328;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97DF0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97DFC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97E04;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97df0
	if (!cr0.eq) goto loc_82C97DF0;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97E18;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x82360e18
	ctx.lr = 0x82C97E24;
	sub_82360E18(ctx, base);
	// lwz r11,1492(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1492);
	// lwz r5,1472(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1472);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97e38
	if (!cr6.lt) goto loc_82C97E38;
	// addi r5,r1,1472
	ctx.r5.s64 = ctx.r1.s64 + 1472;
loc_82C97E38:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9368
	ctx.r4.s64 = ctx.r11.s64 + 9368;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97E48;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x821babe8
	ctx.lr = 0x82C97E58;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x821ba028
	ctx.lr = 0x82C97E64;
	sub_821BA028(ctx, base);
	// addi r4,r1,4736
	ctx.r4.s64 = ctx.r1.s64 + 4736;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97E70;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x821babe8
	ctx.lr = 0x82C97E80;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97EA8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97EB4;
	sub_823628A0(ctx, base);
	// addi r26,r29,4330
	ctx.r26.s64 = ctx.r29.s64 + 4330;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97EBC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97EC8;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97ED0;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97ebc
	if (!cr0.eq) goto loc_82C97EBC;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97EE4;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x82360e18
	ctx.lr = 0x82C97EF0;
	sub_82360E18(ctx, base);
	// lwz r11,1556(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1556);
	// lwz r5,1536(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1536);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97f04
	if (!cr6.lt) goto loc_82C97F04;
	// addi r5,r1,1536
	ctx.r5.s64 = ctx.r1.s64 + 1536;
loc_82C97F04:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9352
	ctx.r4.s64 = ctx.r11.s64 + 9352;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97F14;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x821babe8
	ctx.lr = 0x82C97F24;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x821ba028
	ctx.lr = 0x82C97F30;
	sub_821BA028(ctx, base);
	// addi r4,r1,4800
	ctx.r4.s64 = ctx.r1.s64 + 4800;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C97F3C;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x821babe8
	ctx.lr = 0x82C97F4C;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C97F74;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97F80;
	sub_823628A0(ctx, base);
	// addi r26,r29,4332
	ctx.r26.s64 = ctx.r29.s64 + 4332;
	// li r27,18
	ctx.r27.s64 = 18;
loc_82C97F88:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r26)
	ea = 220 + ctx.r26.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r26.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C97F94;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C97F9C;
	sub_823628A0(ctx, base);
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// bne 0x82c97f88
	if (!cr0.eq) goto loc_82C97F88;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C97FB0;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x82360e18
	ctx.lr = 0x82C97FBC;
	sub_82360E18(ctx, base);
	// lwz r11,1620(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1620);
	// lwz r5,1600(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1600);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c97fd0
	if (!cr6.lt) goto loc_82C97FD0;
	// addi r5,r1,1600
	ctx.r5.s64 = ctx.r1.s64 + 1600;
loc_82C97FD0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9332
	ctx.r4.s64 = ctx.r11.s64 + 9332;
	// bl 0x82cb1e08
	ctx.lr = 0x82C97FE0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x821babe8
	ctx.lr = 0x82C97FF0;
	sub_821BABE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// bl 0x821ba028
	ctx.lr = 0x82C97FFC;
	sub_821BA028(ctx, base);
	// addi r4,r1,4864
	ctx.r4.s64 = ctx.r1.s64 + 4864;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// bl 0x82c945b0
	ctx.lr = 0x82C98008;
	sub_82C945B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// bl 0x821babe8
	ctx.lr = 0x82C98018;
	sub_821BABE8(ctx, base);
	// lwz r10,112(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 112);
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98040;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9804C;
	sub_823628A0(ctx, base);
	// addi r27,r29,4334
	ctx.r27.s64 = ctx.r29.s64 + 4334;
	// li r31,18
	ctx.r31.s64 = 18;
loc_82C98054:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhzu r4,220(r27)
	ea = 220 + ctx.r27.u32;
	ctx.r4.u64 = PPC_LOAD_U16(ea);
	ctx.r27.u32 = ea;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98060;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98068;
	sub_823628A0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c98054
	if (!cr0.eq) goto loc_82C98054;
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x823628a0
	ctx.lr = 0x82C9807C;
	sub_823628A0(ctx, base);
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x82360e18
	ctx.lr = 0x82C98088;
	sub_82360E18(ctx, base);
	// lwz r11,1684(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1684);
	// lwz r5,1664(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1664);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9809c
	if (!cr6.lt) goto loc_82C9809C;
	// addi r5,r1,1664
	ctx.r5.s64 = ctx.r1.s64 + 1664;
loc_82C9809C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9308
	ctx.r4.s64 = ctx.r11.s64 + 9308;
	// bl 0x82cb1e08
	ctx.lr = 0x82C980AC;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x821babe8
	ctx.lr = 0x82C980BC;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,8296(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8296);
	// addi r4,r11,9300
	ctx.r4.s64 = ctx.r11.s64 + 9300;
	// bl 0x82cb1ca8
	ctx.lr = 0x82C980D0;
	sub_82CB1CA8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lhz r5,8300(r29)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r29.u32 + 8300);
	// addi r4,r11,9288
	ctx.r4.s64 = ctx.r11.s64 + 9288;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C980E4;
	sub_82CB1BF8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823602a8
	ctx.lr = 0x82C980F4;
	sub_823602A8(ctx, base);
	// lwz r11,8388(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8388);
	// lwz r10,8384(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8384);
	// li r23,20
	ctx.r23.s64 = 20;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r24,r29,8384
	ctx.r24.s64 = ctx.r29.s64 + 8384;
	// divw r31,r11,r23
	ctx.r31.s32 = PPCDivide(ctx.r11.s32, ctx.r23.s32);
	// bl 0x823628a0
	ctx.lr = 0x82C98118;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98164
	if (!cr6.gt) goto loc_82C98164;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98128:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99034
	if (!cr6.gt) goto loc_82C99034;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwzx r4,r11,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C9814C;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98154;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98128
	if (cr6.lt) goto loc_82C98128;
loc_82C98164:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98170;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x82360e18
	ctx.lr = 0x82C9817C;
	sub_82360E18(ctx, base);
	// lwz r11,1748(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1748);
	// lwz r5,1728(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1728);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98190
	if (!cr6.lt) goto loc_82C98190;
	// addi r5,r1,1728
	ctx.r5.s64 = ctx.r1.s64 + 1728;
loc_82C98190:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9276
	ctx.r4.s64 = ctx.r11.s64 + 9276;
	// bl 0x82cb1e08
	ctx.lr = 0x82C981A0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x821babe8
	ctx.lr = 0x82C981B0;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C981D8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C981E4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98234
	if (!cr6.gt) goto loc_82C98234;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C981F4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99040
	if (!cr6.gt) goto loc_82C99040;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x8239b7f8
	ctx.lr = 0x82C9821C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98224;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c981f4
	if (cr6.lt) goto loc_82C981F4;
loc_82C98234:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98240;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x82360e18
	ctx.lr = 0x82C9824C;
	sub_82360E18(ctx, base);
	// lwz r11,1812(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1812);
	// lwz r5,1792(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1792);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98260
	if (!cr6.lt) goto loc_82C98260;
	// addi r5,r1,1792
	ctx.r5.s64 = ctx.r1.s64 + 1792;
loc_82C98260:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9264
	ctx.r4.s64 = ctx.r11.s64 + 9264;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98270;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x821babe8
	ctx.lr = 0x82C98280;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C982A8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C982B4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98304
	if (!cr6.gt) goto loc_82C98304;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C982C4:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c9904c
	if (!cr6.gt) goto loc_82C9904C;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,5(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// bl 0x8239b7f8
	ctx.lr = 0x82C982EC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C982F4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c982c4
	if (cr6.lt) goto loc_82C982C4;
loc_82C98304:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98310;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x82360e18
	ctx.lr = 0x82C9831C;
	sub_82360E18(ctx, base);
	// lwz r11,1876(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1876);
	// lwz r5,1856(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1856);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98330
	if (!cr6.lt) goto loc_82C98330;
	// addi r5,r1,1856
	ctx.r5.s64 = ctx.r1.s64 + 1856;
loc_82C98330:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9252
	ctx.r4.s64 = ctx.r11.s64 + 9252;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98340;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x821babe8
	ctx.lr = 0x82C98350;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98378;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98384;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c983d4
	if (!cr6.gt) goto loc_82C983D4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98394:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99058
	if (!cr6.gt) goto loc_82C99058;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x8235fe30
	ctx.lr = 0x82C983BC;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C983C4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98394
	if (cr6.lt) goto loc_82C98394;
loc_82C983D4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C983E0;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x82360e18
	ctx.lr = 0x82C983EC;
	sub_82360E18(ctx, base);
	// lwz r11,1940(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1940);
	// lwz r5,1920(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1920);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98400
	if (!cr6.lt) goto loc_82C98400;
	// addi r5,r1,1920
	ctx.r5.s64 = ctx.r1.s64 + 1920;
loc_82C98400:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9236
	ctx.r4.s64 = ctx.r11.s64 + 9236;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98410;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x821babe8
	ctx.lr = 0x82C98420;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98448;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98454;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c984ac
	if (!cr6.gt) goto loc_82C984AC;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98464:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99064
	if (!cr6.gt) goto loc_82C99064;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 12);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98494;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9849C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98464
	if (cr6.lt) goto loc_82C98464;
loc_82C984AC:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C984B8;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x82360e18
	ctx.lr = 0x82C984C4;
	sub_82360E18(ctx, base);
	// lwz r11,2004(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2004);
	// lwz r5,1984(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 1984);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c984d8
	if (!cr6.lt) goto loc_82C984D8;
	// addi r5,r1,1984
	ctx.r5.s64 = ctx.r1.s64 + 1984;
loc_82C984D8:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9224
	ctx.r4.s64 = ctx.r11.s64 + 9224;
	// bl 0x82cb1e08
	ctx.lr = 0x82C984E8;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x821babe8
	ctx.lr = 0x82C984F8;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98520;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C9852C;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98584
	if (!cr6.gt) goto loc_82C98584;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C9853C:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99070
	if (!cr6.gt) goto loc_82C99070;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,13(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 13);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C9856C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98574;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c9853c
	if (cr6.lt) goto loc_82C9853C;
loc_82C98584:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98590;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x82360e18
	ctx.lr = 0x82C9859C;
	sub_82360E18(ctx, base);
	// lwz r11,2068(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2068);
	// lwz r5,2048(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2048);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c985b0
	if (!cr6.lt) goto loc_82C985B0;
	// addi r5,r1,2048
	ctx.r5.s64 = ctx.r1.s64 + 2048;
loc_82C985B0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9216
	ctx.r4.s64 = ctx.r11.s64 + 9216;
	// bl 0x82cb1e08
	ctx.lr = 0x82C985C0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x821babe8
	ctx.lr = 0x82C985D0;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C985F8;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98604;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c9865c
	if (!cr6.gt) goto loc_82C9865C;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98614:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c9907c
	if (!cr6.gt) goto loc_82C9907C;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r11,14(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 14);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// clrlwi r4,r11,16
	ctx.r4.u64 = ctx.r11.u32 & 0xFFFF;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98644;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9864C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98614
	if (cr6.lt) goto loc_82C98614;
loc_82C9865C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98668;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x82360e18
	ctx.lr = 0x82C98674;
	sub_82360E18(ctx, base);
	// lwz r11,2132(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2132);
	// lwz r5,2112(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2112);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98688
	if (!cr6.lt) goto loc_82C98688;
	// addi r5,r1,2112
	ctx.r5.s64 = ctx.r1.s64 + 2112;
loc_82C98688:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9208
	ctx.r4.s64 = ctx.r11.s64 + 9208;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98698;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x821babe8
	ctx.lr = 0x82C986A8;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C986D0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C986DC;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c9872c
	if (!cr6.gt) goto loc_82C9872C;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C986EC:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99088
	if (!cr6.gt) goto loc_82C99088;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,15(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 15);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98714;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C9871C;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c986ec
	if (cr6.lt) goto loc_82C986EC;
loc_82C9872C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98738;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x82360e18
	ctx.lr = 0x82C98744;
	sub_82360E18(ctx, base);
	// lwz r11,2196(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2196);
	// lwz r5,2176(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2176);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98758
	if (!cr6.lt) goto loc_82C98758;
	// addi r5,r1,2176
	ctx.r5.s64 = ctx.r1.s64 + 2176;
loc_82C98758:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9192
	ctx.r4.s64 = ctx.r11.s64 + 9192;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98768;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x821babe8
	ctx.lr = 0x82C98778;
	sub_821BABE8(ctx, base);
	// lwz r10,272(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 272);
	// addi r11,r1,272
	ctx.r11.s64 = ctx.r1.s64 + 272;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C987A0;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C987AC;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98820
	if (!cr6.gt) goto loc_82C98820;
	// li r25,0
	ctx.r25.s64 = 0;
loc_82C987BC:
	// lwz r11,0(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r24.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r23
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r23.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c99094
	if (!cr6.gt) goto loc_82C99094;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// add r26,r11,r25
	ctx.r26.u64 = ctx.r11.u64 + ctx.r25.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C987E4;
	sub_823628A0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lbz r4,16(r26)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r26.u32 + 16);
	// lbz r26,17(r26)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r26.u32 + 17);
	// bl 0x8239b7f8
	ctx.lr = 0x82C987F4;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C987FC;
	sub_823628A0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x8239b7f8
	ctx.lr = 0x82C98804;
	sub_8239B7F8(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = ctx.r21.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C98810;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r25,r25,20
	ctx.r25.s64 = ctx.r25.s64 + 20;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c987bc
	if (cr6.lt) goto loc_82C987BC;
loc_82C98820:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x823628a0
	ctx.lr = 0x82C9882C;
	sub_823628A0(ctx, base);
	// addi r4,r1,276
	ctx.r4.s64 = ctx.r1.s64 + 276;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x82360e18
	ctx.lr = 0x82C98838;
	sub_82360E18(ctx, base);
	// lwz r11,2260(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2260);
	// lwz r5,2240(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2240);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c9884c
	if (!cr6.lt) goto loc_82C9884C;
	// addi r5,r1,2240
	ctx.r5.s64 = ctx.r1.s64 + 2240;
loc_82C9884C:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9180
	ctx.r4.s64 = ctx.r11.s64 + 9180;
	// bl 0x82cb1e08
	ctx.lr = 0x82C9885C;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x821babe8
	ctx.lr = 0x82C9886C;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823602a8
	ctx.lr = 0x82C9887C;
	sub_823602A8(ctx, base);
	// lwz r11,8404(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8404);
	// lwz r10,8400(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8400);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r25,r29,8400
	ctx.r25.s64 = ctx.r29.s64 + 8400;
	// srawi r31,r11,3
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7) != 0);
	ctx.r31.s64 = ctx.r11.s32 >> 3;
	// bl 0x823628a0
	ctx.lr = 0x82C9889C;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c988e8
	if (!cr6.gt) goto loc_82C988E8;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C988AC:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990a0
	if (!cr6.gt) goto loc_82C990A0;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lwzx r4,r11,r26
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C988D0;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C988D8;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c988ac
	if (cr6.lt) goto loc_82C988AC;
loc_82C988E8:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C988F4;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x82360e18
	ctx.lr = 0x82C98900;
	sub_82360E18(ctx, base);
	// lwz r11,2324(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2324);
	// lwz r5,2304(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2304);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98914
	if (!cr6.lt) goto loc_82C98914;
	// addi r5,r1,2304
	ctx.r5.s64 = ctx.r1.s64 + 2304;
loc_82C98914:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9168
	ctx.r4.s64 = ctx.r11.s64 + 9168;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98924;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x821babe8
	ctx.lr = 0x82C98934;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C9895C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98968;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c989b8
	if (!cr6.gt) goto loc_82C989B8;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98978:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990ac
	if (!cr6.gt) goto loc_82C990AC;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// bl 0x8239b7f8
	ctx.lr = 0x82C989A0;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C989A8;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98978
	if (cr6.lt) goto loc_82C98978;
loc_82C989B8:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C989C4;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82360e18
	ctx.lr = 0x82C989D0;
	sub_82360E18(ctx, base);
	// lwz r11,532(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 532);
	// lwz r5,512(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 512);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c989e4
	if (!cr6.lt) goto loc_82C989E4;
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
loc_82C989E4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9156
	ctx.r4.s64 = ctx.r11.s64 + 9156;
	// bl 0x82cb1e08
	ctx.lr = 0x82C989F4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x821babe8
	ctx.lr = 0x82C98A04;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98A2C;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98A38;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98a88
	if (!cr6.gt) goto loc_82C98A88;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98A48:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990b8
	if (!cr6.gt) goto loc_82C990B8;
	// add r11,r11,r26
	ctx.r11.u64 = ctx.r11.u64 + ctx.r26.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,5(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98A70;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98A78;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98a48
	if (cr6.lt) goto loc_82C98A48;
loc_82C98A88:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98A94;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x82360e18
	ctx.lr = 0x82C98AA0;
	sub_82360E18(ctx, base);
	// lwz r11,2452(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2452);
	// lwz r5,2432(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2432);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98ab4
	if (!cr6.lt) goto loc_82C98AB4;
	// addi r5,r1,2432
	ctx.r5.s64 = ctx.r1.s64 + 2432;
loc_82C98AB4:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9144
	ctx.r4.s64 = ctx.r11.s64 + 9144;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98AC4;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x821babe8
	ctx.lr = 0x82C98AD4;
	sub_821BABE8(ctx, base);
	// lwz r10,3104(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3104);
	// addi r11,r1,3104
	ctx.r11.s64 = ctx.r1.s64 + 3104;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98AFC;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98B08;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98b58
	if (!cr6.gt) goto loc_82C98B58;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98B18:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990c4
	if (!cr6.gt) goto loc_82C990C4;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// lbz r4,6(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 6);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98B40;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98B48;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98b18
	if (cr6.lt) goto loc_82C98B18;
loc_82C98B58:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x823628a0
	ctx.lr = 0x82C98B64;
	sub_823628A0(ctx, base);
	// addi r4,r1,3108
	ctx.r4.s64 = ctx.r1.s64 + 3108;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x82360e18
	ctx.lr = 0x82C98B70;
	sub_82360E18(ctx, base);
	// lwz r11,2516(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2516);
	// lwz r5,2496(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 2496);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98b84
	if (!cr6.lt) goto loc_82C98B84;
	// addi r5,r1,2496
	ctx.r5.s64 = ctx.r1.s64 + 2496;
loc_82C98B84:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9132
	ctx.r4.s64 = ctx.r11.s64 + 9132;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98B94;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x821babe8
	ctx.lr = 0x82C98BA4;
	sub_821BABE8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823602a8
	ctx.lr = 0x82C98BB4;
	sub_823602A8(ctx, base);
	// lwz r11,8420(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8420);
	// lwz r10,8416(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8416);
	// li r24,12
	ctx.r24.s64 = 12;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// addi r25,r29,8416
	ctx.r25.s64 = ctx.r29.s64 + 8416;
	// divw r31,r11,r24
	ctx.r31.s32 = PPCDivide(ctx.r11.s32, ctx.r24.s32);
	// bl 0x823628a0
	ctx.lr = 0x82C98BD8;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98c24
	if (!cr6.gt) goto loc_82C98C24;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98BE8:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990d0
	if (!cr6.gt) goto loc_82C990D0;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lwzx r4,r26,r11
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r26.u32 + ctx.r11.u32);
	// bl 0x8235fe30
	ctx.lr = 0x82C98C0C;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98C14;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98be8
	if (cr6.lt) goto loc_82C98BE8;
loc_82C98C24:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98C30;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82360e18
	ctx.lr = 0x82C98C3C;
	sub_82360E18(ctx, base);
	// lwz r11,564(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 564);
	// lwz r5,544(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 544);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98c50
	if (!cr6.lt) goto loc_82C98C50;
	// addi r5,r1,544
	ctx.r5.s64 = ctx.r1.s64 + 544;
loc_82C98C50:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9112
	ctx.r4.s64 = ctx.r11.s64 + 9112;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98C60;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x821babe8
	ctx.lr = 0x82C98C70;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98C98;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98CA4;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98cf4
	if (!cr6.gt) goto loc_82C98CF4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98CB4:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990dc
	if (!cr6.gt) goto loc_82C990DC;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lwz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x8235fe30
	ctx.lr = 0x82C98CDC;
	sub_8235FE30(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98CE4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98cb4
	if (cr6.lt) goto loc_82C98CB4;
loc_82C98CF4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98D00;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82360e18
	ctx.lr = 0x82C98D0C;
	sub_82360E18(ctx, base);
	// lwz r11,596(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 596);
	// lwz r5,576(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 576);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98d20
	if (!cr6.lt) goto loc_82C98D20;
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
loc_82C98D20:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9092
	ctx.r4.s64 = ctx.r11.s64 + 9092;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98D30;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x821babe8
	ctx.lr = 0x82C98D40;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98D68;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98D74;
	sub_823628A0(ctx, base);
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98dc4
	if (!cr6.gt) goto loc_82C98DC4;
	// li r26,0
	ctx.r26.s64 = 0;
loc_82C98D84:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r27.u32, xer);
	// ble cr6,0x82c990e8
	if (!cr6.gt) goto loc_82C990E8;
	// add r11,r26,r11
	ctx.r11.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lbz r4,8(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 8);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98DAC;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98DB4;
	sub_823628A0(ctx, base);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r26,r26,12
	ctx.r26.s64 = ctx.r26.s64 + 12;
	// cmpw cr6,r27,r31
	cr6.compare<int32_t>(ctx.r27.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98d84
	if (cr6.lt) goto loc_82C98D84;
loc_82C98DC4:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98DD0;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82360e18
	ctx.lr = 0x82C98DDC;
	sub_82360E18(ctx, base);
	// lwz r11,660(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 660);
	// lwz r5,640(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 640);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98df0
	if (!cr6.lt) goto loc_82C98DF0;
	// addi r5,r1,640
	ctx.r5.s64 = ctx.r1.s64 + 640;
loc_82C98DF0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9072
	ctx.r4.s64 = ctx.r11.s64 + 9072;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98E00;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x821babe8
	ctx.lr = 0x82C98E10;
	sub_821BABE8(ctx, base);
	// lwz r10,3264(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 3264);
	// addi r11,r1,3264
	ctx.r11.s64 = ctx.r1.s64 + 3264;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r10,4(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,56(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 56);
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r28
	ctx.r4.u64 = ctx.r11.u64 & ctx.r28.u64;
	// bl 0x8235f458
	ctx.lr = 0x82C98E38;
	sub_8235F458(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98E44;
	sub_823628A0(ctx, base);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(ctx.r31.s32, 0, xer);
	// ble cr6,0x82c98e94
	if (!cr6.gt) goto loc_82C98E94;
	// li r28,0
	ctx.r28.s64 = 0;
loc_82C98E54:
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r10,4(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.s64 = ctx.r10.s64 - ctx.r11.s64;
	// divw r10,r10,r24
	ctx.r10.s32 = PPCDivide(ctx.r10.s32, ctx.r24.s32);
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// ble cr6,0x82c990f4
	if (!cr6.gt) goto loc_82C990F4;
	// add r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 + ctx.r11.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// lbz r4,9(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 9);
	// bl 0x8239b7f8
	ctx.lr = 0x82C98E7C;
	sub_8239B7F8(ctx, base);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// bl 0x823628a0
	ctx.lr = 0x82C98E84;
	sub_823628A0(ctx, base);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// addi r28,r28,12
	ctx.r28.s64 = ctx.r28.s64 + 12;
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r31.s32, xer);
	// blt cr6,0x82c98e54
	if (cr6.lt) goto loc_82C98E54;
loc_82C98E94:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x823628a0
	ctx.lr = 0x82C98EA0;
	sub_823628A0(ctx, base);
	// addi r4,r1,3268
	ctx.r4.s64 = ctx.r1.s64 + 3268;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82360e18
	ctx.lr = 0x82C98EAC;
	sub_82360E18(ctx, base);
	// lwz r11,724(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 724);
	// lwz r5,704(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 704);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(ctx.r11.u32, 16, xer);
	// bge cr6,0x82c98ec0
	if (!cr6.lt) goto loc_82C98EC0;
	// addi r5,r1,704
	ctx.r5.s64 = ctx.r1.s64 + 704;
loc_82C98EC0:
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9052
	ctx.r4.s64 = ctx.r11.s64 + 9052;
	// bl 0x82cb1e08
	ctx.lr = 0x82C98ED0;
	sub_82CB1E08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x821babe8
	ctx.lr = 0x82C98EE0;
	sub_821BABE8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9040
	ctx.r4.s64 = ctx.r11.s64 + 9040;
	// lbz r11,8380(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 8380);
	// extsb r5,r11
	ctx.r5.s64 = ctx.r11.s8;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C98EF8;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,8376(r29)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r29.u32 + 8376);
	// addi r4,r11,9028
	ctx.r4.s64 = ctx.r11.s64 + 9028;
	// bl 0x82cb1bf8
	ctx.lr = 0x82C98F0C;
	sub_82CB1BF8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,9016
	ctx.r4.s64 = ctx.r11.s64 + 9016;
	// addi r5,r29,8496
	ctx.r5.s64 = ctx.r29.s64 + 8496;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82cb1ab0
	ctx.lr = 0x82C98F24;
	sub_82CB1AB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// bl 0x823936d8
	ctx.lr = 0x82C98F34;
	sub_823936D8(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r3,r1,5520
	ctx.r3.s64 = ctx.r1.s64 + 5520;
	// addi r4,r11,9004
	ctx.r4.s64 = ctx.r11.s64 + 9004;
	// bl 0x823628a0
	ctx.lr = 0x82C98F44;
	sub_823628A0(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-17716
	ctx.r4.s64 = ctx.r11.s64 + -17716;
	// bl 0x823628a0
	ctx.lr = 0x82C98F50;
	sub_823628A0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8239d920
	ctx.lr = 0x82C98F58;
	sub_8239D920(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,-18844
	ctx.r4.s64 = ctx.r11.s64 + -18844;
	// bl 0x823628a0
	ctx.lr = 0x82C98F64;
	sub_823628A0(ctx, base);
	// addi r4,r1,5528
	ctx.r4.s64 = ctx.r1.s64 + 5528;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// bl 0x82360e18
	ctx.lr = 0x82C98F70;
	sub_82360E18(ctx, base);
	// addi r4,r1,4928
	ctx.r4.s64 = ctx.r1.s64 + 4928;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821ff4e8
	ctx.lr = 0x82C98F7C;
	sub_821FF4E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// bl 0x821babe8
	ctx.lr = 0x82C98F8C;
	sub_821BABE8(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// addi r5,r11,-15500
	ctx.r5.s64 = ctx.r11.s64 + -15500;
	// addi r4,r10,8972
	ctx.r4.s64 = ctx.r10.s64 + 8972;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82cb2090
	ctx.lr = 0x82C98FA8;
	sub_82CB2090(ctx, base);
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r19
	ctx.r3.u64 = ctx.r19.u64;
	// bl 0x82390de0
	ctx.lr = 0x82C98FB4;
	sub_82390DE0(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// bne 0x82c99100
	if (!cr0.eq) goto loc_82C99100;
	// bl 0x82392700
	ctx.lr = 0x82C98FC4;
	sub_82392700(ctx, base);
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FCC;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FD4;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FDC;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FE4;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x8235fda0
	ctx.lr = 0x82C98FEC;
	sub_8235FDA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C98FFC;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C9900C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C9901C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C9902C;
	sub_821BABE8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99170
	goto loc_82C99170;
loc_82C99034:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99040;
	sub_82A0F848(ctx, base);
loc_82C99040:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9904C;
	sub_82A0F848(ctx, base);
loc_82C9904C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99058;
	sub_82A0F848(ctx, base);
loc_82C99058:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99064;
	sub_82A0F848(ctx, base);
loc_82C99064:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99070;
	sub_82A0F848(ctx, base);
loc_82C99070:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C9907C;
	sub_82A0F848(ctx, base);
loc_82C9907C:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99088;
	sub_82A0F848(ctx, base);
loc_82C99088:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99094;
	sub_82A0F848(ctx, base);
loc_82C99094:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990A0;
	sub_82A0F848(ctx, base);
loc_82C990A0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990AC;
	sub_82A0F848(ctx, base);
loc_82C990AC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990B8;
	sub_82A0F848(ctx, base);
loc_82C990B8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990C4;
	sub_82A0F848(ctx, base);
loc_82C990C4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990D0;
	sub_82A0F848(ctx, base);
loc_82C990D0:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990DC;
	sub_82A0F848(ctx, base);
loc_82C990DC:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990E8;
	sub_82A0F848(ctx, base);
loc_82C990E8:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C990F4;
	sub_82A0F848(ctx, base);
loc_82C990F4:
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// addi r3,r11,-740
	ctx.r3.s64 = ctx.r11.s64 + -740;
	// bl 0x82a0f848
	ctx.lr = 0x82C99100;
	sub_82A0F848(ctx, base);
loc_82C99100:
	// bl 0x82392700
	ctx.lr = 0x82C99104;
	sub_82392700(ctx, base);
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x8235fda0
	ctx.lr = 0x82C9910C;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8235fda0
	ctx.lr = 0x82C99114;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8235fda0
	ctx.lr = 0x82C9911C;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8235fda0
	ctx.lr = 0x82C99124;
	sub_8235FDA0(ctx, base);
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x8235fda0
	ctx.lr = 0x82C9912C;
	sub_8235FDA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x821babe8
	ctx.lr = 0x82C9913C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x821babe8
	ctx.lr = 0x82C9914C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x821babe8
	ctx.lr = 0x82C9915C;
	sub_821BABE8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x821babe8
	ctx.lr = 0x82C9916C;
	sub_821BABE8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C99170:
	// addi r1,r1,5792
	ctx.r1.s64 = ctx.r1.s64 + 5792;
	// b 0x82a0fb94
	__restgprlr_19(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C99178"))) PPC_WEAK_FUNC(sub_82C99178);
PPC_FUNC_IMPL(__imp__sub_82C99178) {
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
	// bl 0x82c94a80
	ctx.lr = 0x82C99190;
	sub_82C94A80(ctx, base);
	// addi r3,r31,8440
	ctx.r3.s64 = ctx.r31.s64 + 8440;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991A0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8468
	ctx.r3.s64 = ctx.r31.s64 + 8468;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991B0;
	sub_821BABE8(ctx, base);
	// addi r3,r31,8496
	ctx.r3.s64 = ctx.r31.s64 + 8496;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x821babe8
	ctx.lr = 0x82C991C0;
	sub_821BABE8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82c94610
	ctx.lr = 0x82C991C8;
	sub_82C94610(ctx, base);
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

__attribute__((alias("__imp__sub_82C991E0"))) PPC_WEAK_FUNC(sub_82C991E0);
PPC_FUNC_IMPL(__imp__sub_82C991E0) {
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
	// lwz r11,84(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 84);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// blt cr6,0x82c99254
	if (cr6.lt) goto loc_82C99254;
	// beq cr6,0x82c9923c
	if (cr6.eq) goto loc_82C9923C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bge cr6,0x82c992bc
	if (!cr6.lt) goto loc_82C992BC;
	// bl 0x8238e9a0
	ctx.lr = 0x82C99214;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99224
	if (cr0.eq) goto loc_82C99224;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8238ea98
	ctx.lr = 0x82C99224;
	sub_8238EA98(ctx, base);
loc_82C99224:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82C99238;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c992bc
	goto loc_82C992BC;
loc_82C9923C:
	// bl 0x8238e9a0
	ctx.lr = 0x82C99240;
	sub_8238E9A0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c992bc
	if (cr0.eq) goto loc_82C992BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8238ea98
	ctx.lr = 0x82C99250;
	sub_8238EA98(ctx, base);
	// b 0x82c992bc
	goto loc_82C992BC;
loc_82C99254:
	// lis r31,-31945
	ctx.r31.s64 = -2093547520;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94550
	ctx.lr = 0x82C99264;
	sub_82C94550(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r3,6136(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 6136);
	// bl 0x82c94560
	ctx.lr = 0x82C99270;
	sub_82C94560(ctx, base);
	// lwz r11,100(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	// li r3,164
	ctx.r3.s64 = 164;
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r31.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x821b0058
	ctx.lr = 0x82C99284;
	sub_821B0058(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c9929c
	if (cr0.eq) goto loc_82C9929C;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x82cb2108
	ctx.lr = 0x82C99294;
	sub_82CB2108(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82c992a0
	goto loc_82C992A0;
loc_82C9929C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C992A0:
	// stw r4,88(r30)
	PPC_STORE_U32(ctx.r30.u32 + 88, ctx.r4.u32);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x82c992b4
	if (cr0.eq) goto loc_82C992B4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82C992B4;
	sub_821B1B88(ctx, base);
loc_82C992B4:
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_82C992BC:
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

__attribute__((alias("__imp__sub_82C992D4"))) PPC_WEAK_FUNC(sub_82C992D4);
PPC_FUNC_IMPL(__imp__sub_82C992D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C992D8"))) PPC_WEAK_FUNC(sub_82C992D8);
PPC_FUNC_IMPL(__imp__sub_82C992D8) {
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
	// lwz r11,88(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 88);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,8(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bne cr6,0x82c99364
	if (!cr6.eq) goto loc_82C99364;
	// lwz r10,4(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82c9935c
	if (!cr6.eq) goto loc_82C9935C;
	// lwz r10,152(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 152);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r10,92(r3)
	PPC_STORE_U32(ctx.r3.u32 + 92, ctx.r10.u32);
	// lwz r10,156(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 156);
	// stw r10,96(r3)
	PPC_STORE_U32(ctx.r3.u32 + 96, ctx.r10.u32);
	// stb r9,144(r11)
	PPC_STORE_U8(ctx.r11.u32 + 144, ctx.r9.u8);
	// lwz r11,96(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lis r11,-31945
	ctx.r11.s64 = -2093547520;
	// addi r31,r11,6136
	ctx.r31.s64 = ctx.r11.s64 + 6136;
	// lwz r3,6136(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 6136);
	// bne cr6,0x82c99344
	if (!cr6.eq) goto loc_82C99344;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82C99344:
	// bl 0x82c94550
	ctx.lr = 0x82C99348;
	sub_82C94550(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,92(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	// bl 0x82c94560
	ctx.lr = 0x82C99354;
	sub_82C94560(ctx, base);
	// li r11,2
	ctx.r11.s64 = 2;
	// stw r11,84(r30)
	PPC_STORE_U32(ctx.r30.u32 + 84, ctx.r11.u32);
loc_82C9935C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99368
	goto loc_82C99368;
loc_82C99364:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82C99368:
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

__attribute__((alias("__imp__sub_82C99380"))) PPC_WEAK_FUNC(sub_82C99380);
PPC_FUNC_IMPL(__imp__sub_82C99380) {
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
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r4,r11,-2320
	ctx.r4.s64 = ctx.r11.s64 + -2320;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x821b1c50
	ctx.lr = 0x82C993A8;
	sub_821B1C50(ctx, base);
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// stw r30,100(r31)
	PPC_STORE_U32(ctx.r31.u32 + 100, ctx.r30.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,10724
	ctx.r10.s64 = ctx.r10.s64 + 10724;
	// addi r9,r9,10692
	ctx.r9.s64 = ctx.r9.s64 + 10692;
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r9,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r9.u32);
	// stw r11,88(r31)
	PPC_STORE_U32(ctx.r31.u32 + 88, ctx.r11.u32);
	// stw r11,92(r31)
	PPC_STORE_U32(ctx.r31.u32 + 92, ctx.r11.u32);
	// stw r11,96(r31)
	PPC_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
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

__attribute__((alias("__imp__sub_82C993F4"))) PPC_WEAK_FUNC(sub_82C993F4);
PPC_FUNC_IMPL(__imp__sub_82C993F4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C993F8"))) PPC_WEAK_FUNC(sub_82C993F8);
PPC_FUNC_IMPL(__imp__sub_82C993F8) {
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
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,10724
	ctx.r11.s64 = ctx.r11.s64 + 10724;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x821b1d18
	ctx.lr = 0x82C99424;
	sub_821B1D18(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82c99434
	if (cr0.eq) goto loc_82C99434;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821b0060
	ctx.lr = 0x82C99434;
	sub_821B0060(ctx, base);
loc_82C99434:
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

__attribute__((alias("__imp__sub_82C99450"))) PPC_WEAK_FUNC(sub_82C99450);
PPC_FUNC_IMPL(__imp__sub_82C99450) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,170
	ctx.r10.s64 = 170;
	// addi r3,r3,18
	ctx.r3.s64 = ctx.r3.s64 + 18;
	// li r5,49
	ctx.r5.s64 = 49;
	// li r4,0
	ctx.r4.s64 = 0;
	// std r11,0(r31)
	PPC_STORE_U64(ctx.r31.u32 + 0, ctx.r11.u64);
	// stw r11,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stb r11,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r11.u8);
	// stb r11,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r11.u8);
	// stb r11,14(r31)
	PPC_STORE_U8(ctx.r31.u32 + 14, ctx.r11.u8);
	// stb r11,15(r31)
	PPC_STORE_U8(ctx.r31.u32 + 15, ctx.r11.u8);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// stb r11,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r11.u8);
	// stb r11,67(r31)
	PPC_STORE_U8(ctx.r31.u32 + 67, ctx.r11.u8);
	// stw r11,72(r31)
	PPC_STORE_U32(ctx.r31.u32 + 72, ctx.r11.u32);
	// sth r11,76(r31)
	PPC_STORE_U16(ctx.r31.u32 + 76, ctx.r11.u16);
	// stb r11,78(r31)
	PPC_STORE_U8(ctx.r31.u32 + 78, ctx.r11.u8);
	// stb r11,79(r31)
	PPC_STORE_U8(ctx.r31.u32 + 79, ctx.r11.u8);
	// stb r11,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r11.u8);
	// stb r11,81(r31)
	PPC_STORE_U8(ctx.r31.u32 + 81, ctx.r11.u8);
	// stw r11,84(r31)
	PPC_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// stw r10,68(r31)
	PPC_STORE_U32(ctx.r31.u32 + 68, ctx.r10.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C994C0;
	sub_82A0FBE0(ctx, base);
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

__attribute__((alias("__imp__sub_82C994D8"))) PPC_WEAK_FUNC(sub_82C994D8);
PPC_FUNC_IMPL(__imp__sub_82C994D8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82C994E0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r30,0
	ctx.r30.s64 = 0;
	// li r5,73
	ctx.r5.s64 = 73;
	// stw r30,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r3,7
	ctx.r3.s64 = ctx.r3.s64 + 7;
	// stb r30,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r30.u8);
	// stb r30,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r30.u8);
	// stb r30,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r30.u8);
	// stb r30,153(r31)
	PPC_STORE_U8(ctx.r31.u32 + 153, ctx.r30.u8);
	// stb r30,154(r31)
	PPC_STORE_U8(ctx.r31.u32 + 154, ctx.r30.u8);
	// stb r30,155(r31)
	PPC_STORE_U8(ctx.r31.u32 + 155, ctx.r30.u8);
	// stb r30,156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 156, ctx.r30.u8);
	// stb r30,918(r31)
	PPC_STORE_U8(ctx.r31.u32 + 918, ctx.r30.u8);
	// stb r30,919(r31)
	PPC_STORE_U8(ctx.r31.u32 + 919, ctx.r30.u8);
	// stb r30,923(r31)
	PPC_STORE_U8(ctx.r31.u32 + 923, ctx.r30.u8);
	// stb r30,924(r31)
	PPC_STORE_U8(ctx.r31.u32 + 924, ctx.r30.u8);
	// stb r30,925(r31)
	PPC_STORE_U8(ctx.r31.u32 + 925, ctx.r30.u8);
	// stb r30,926(r31)
	PPC_STORE_U8(ctx.r31.u32 + 926, ctx.r30.u8);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99534;
	sub_82A0FBE0(ctx, base);
	// li r5,73
	ctx.r5.s64 = 73;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99544;
	sub_82A0FBE0(ctx, base);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,927
	ctx.r3.s64 = ctx.r31.s64 + 927;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C99554;
	sub_82A0FBE0(ctx, base);
	// li r11,1
	ctx.r11.s64 = 1;
	// li r27,2
	ctx.r27.s64 = 2;
	// sth r30,176(r31)
	PPC_STORE_U16(ctx.r31.u32 + 176, ctx.r30.u16);
	// stw r11,168(r31)
	PPC_STORE_U32(ctx.r31.u32 + 168, ctx.r11.u32);
	// addi r29,r31,212
	ctx.r29.s64 = ctx.r31.s64 + 212;
	// stw r27,160(r31)
	PPC_STORE_U32(ctx.r31.u32 + 160, ctx.r27.u32);
	// li r28,8
	ctx.r28.s64 = 8;
	// stw r27,164(r31)
	PPC_STORE_U32(ctx.r31.u32 + 164, ctx.r27.u32);
	// stw r11,172(r31)
	PPC_STORE_U32(ctx.r31.u32 + 172, ctx.r11.u32);
	// stw r11,180(r31)
	PPC_STORE_U32(ctx.r31.u32 + 180, ctx.r11.u32);
	// stw r11,184(r31)
	PPC_STORE_U32(ctx.r31.u32 + 184, ctx.r11.u32);
	// sth r30,188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 188, ctx.r30.u16);
	// stw r27,192(r31)
	PPC_STORE_U32(ctx.r31.u32 + 192, ctx.r27.u32);
loc_82C99588:
	// li r11,170
	ctx.r11.s64 = 170;
	// std r30,-12(r29)
	PPC_STORE_U64(ctx.r29.u32 + -12, ctx.r30.u64);
	// li r5,49
	ctx.r5.s64 = 49;
	// stw r30,-4(r29)
	PPC_STORE_U32(ctx.r29.u32 + -4, ctx.r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r30,0(r29)
	PPC_STORE_U8(ctx.r29.u32 + 0, ctx.r30.u8);
	// addi r3,r29,6
	ctx.r3.s64 = ctx.r29.s64 + 6;
	// stb r30,1(r29)
	PPC_STORE_U8(ctx.r29.u32 + 1, ctx.r30.u8);
	// stb r30,2(r29)
	PPC_STORE_U8(ctx.r29.u32 + 2, ctx.r30.u8);
	// stb r30,3(r29)
	PPC_STORE_U8(ctx.r29.u32 + 3, ctx.r30.u8);
	// stb r30,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r30.u8);
	// stb r30,5(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5, ctx.r30.u8);
	// stb r30,55(r29)
	PPC_STORE_U8(ctx.r29.u32 + 55, ctx.r30.u8);
	// stw r30,60(r29)
	PPC_STORE_U32(ctx.r29.u32 + 60, ctx.r30.u32);
	// sth r30,64(r29)
	PPC_STORE_U16(ctx.r29.u32 + 64, ctx.r30.u16);
	// stb r30,66(r29)
	PPC_STORE_U8(ctx.r29.u32 + 66, ctx.r30.u8);
	// stb r30,67(r29)
	PPC_STORE_U8(ctx.r29.u32 + 67, ctx.r30.u8);
	// stb r30,68(r29)
	PPC_STORE_U8(ctx.r29.u32 + 68, ctx.r30.u8);
	// stb r30,69(r29)
	PPC_STORE_U8(ctx.r29.u32 + 69, ctx.r30.u8);
	// stw r30,72(r29)
	PPC_STORE_U32(ctx.r29.u32 + 72, ctx.r30.u32);
	// stw r11,56(r29)
	PPC_STORE_U32(ctx.r29.u32 + 56, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82C995E0;
	sub_82A0FBE0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,88
	ctx.r29.s64 = ctx.r29.s64 + 88;
	// bne 0x82c99588
	if (!cr0.eq) goto loc_82C99588;
	// addi r9,r31,908
	ctx.r9.s64 = ctx.r31.s64 + 908;
	// addi r10,r31,904
	ctx.r10.s64 = ctx.r31.s64 + 904;
loc_82C995F4:
	// li r8,5
	ctx.r8.s64 = 5;
	// sth r30,0(r10)
	PPC_STORE_U16(ctx.r10.u32 + 0, ctx.r30.u16);
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82C99604:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c99604
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C99604;
	// addic. r27,r27,-1
	xer.ca = ctx.r27.u32 > 0;
	ctx.r27.s64 = ctx.r27.s64 + -1;
	cr0.compare<int32_t>(ctx.r27.s32, 0, xer);
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// addi r9,r9,5
	ctx.r9.s64 = ctx.r9.s64 + 5;
	// bne 0x82c995f4
	if (!cr0.eq) goto loc_82C995F4;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r9,r31,920
	ctx.r9.s64 = ctx.r31.s64 + 920;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82C99630:
	// stbx r30,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r30.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82c99630
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C99630;
	// li r5,60
	ctx.r5.s64 = 60;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,944
	ctx.r3.s64 = ctx.r31.s64 + 944;
	// bl 0x82a0fbe0
	ctx.lr = 0x82C9964C;
	sub_82A0FBE0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82C99654"))) PPC_WEAK_FUNC(sub_82C99654);
PPC_FUNC_IMPL(__imp__sub_82C99654) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99658"))) PPC_WEAK_FUNC(sub_82C99658);
PPC_FUNC_IMPL(__imp__sub_82C99658) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r30,r3,8
	ctx.r30.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// li r31,100
	ctx.r31.s64 = 100;
loc_82C9967C:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82c994d8
	ctx.lr = 0x82C99684;
	sub_82C994D8(ctx, base);
	// addic. r31,r31,-1
	xer.ca = ctx.r31.u32 > 0;
	ctx.r31.s64 = ctx.r31.s64 + -1;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// addi r30,r30,1008
	ctx.r30.s64 = ctx.r30.s64 + 1008;
	// bne 0x82c9967c
	if (!cr0.eq) goto loc_82C9967C;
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

__attribute__((alias("__imp__sub_82C996A8"))) PPC_WEAK_FUNC(sub_82C996A8);
PPC_FUNC_IMPL(__imp__sub_82C996A8) {
	PPC_FUNC_PROLOGUE();
	// lis r10,-31945
	ctx.r10.s64 = -2093547520;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,6148(r10)
	PPC_STORE_U32(ctx.r10.u32 + 6148, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996B8"))) PPC_WEAK_FUNC(sub_82C996B8);
PPC_FUNC_IMPL(__imp__sub_82C996B8) {
	PPC_FUNC_PROLOGUE();
	// lbz r3,4(r3)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r3.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996C0"))) PPC_WEAK_FUNC(sub_82C996C0);
PPC_FUNC_IMPL(__imp__sub_82C996C0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,8(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82c996d4
	if (cr6.lt) goto loc_82C996D4;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// blelr cr6
	if (!cr6.gt) return;
loc_82C996D4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C996DC"))) PPC_WEAK_FUNC(sub_82C996DC);
PPC_FUNC_IMPL(__imp__sub_82C996DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C996E0"))) PPC_WEAK_FUNC(sub_82C996E0);
PPC_FUNC_IMPL(__imp__sub_82C996E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c996fc
	if (cr6.lt) goto loc_82C996FC;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bgt cr6,0x82c996fc
	if (cr6.gt) goto loc_82C996FC;
	// stw r4,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82C996FC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99704"))) PPC_WEAK_FUNC(sub_82C99704);
PPC_FUNC_IMPL(__imp__sub_82C99704) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99708"))) PPC_WEAK_FUNC(sub_82C99708);
PPC_FUNC_IMPL(__imp__sub_82C99708) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c99774
	if (cr6.eq) goto loc_82C99774;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r3,16
	ctx.r9.s64 = ctx.r3.s64 + 16;
loc_82C99718:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82c9972c
	if (cr6.lt) goto loc_82C9972C;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// blt cr6,0x82c99730
	if (cr6.lt) goto loc_82C99730;
loc_82C9972C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99730:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c99744
	if (cr6.eq) goto loc_82C99744;
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82c99758
	if (cr6.eq) goto loc_82C99758;
loc_82C99744:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1008
	ctx.r9.s64 = ctx.r9.s64 + 1008;
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// blt cr6,0x82c99718
	if (cr6.lt) goto loc_82C99718;
	// b 0x82c99774
	goto loc_82C99774;
loc_82C99758:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82c99774
	if (cr6.lt) goto loc_82C99774;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// blelr cr6
	if (!cr6.gt) return;
loc_82C99774:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C9977C"))) PPC_WEAK_FUNC(sub_82C9977C);
PPC_FUNC_IMPL(__imp__sub_82C9977C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C99780"))) PPC_WEAK_FUNC(sub_82C99780);
PPC_FUNC_IMPL(__imp__sub_82C99780) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82c997cc
	if (cr6.lt) goto loc_82C997CC;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82c997cc
	if (!cr6.lt) goto loc_82C997CC;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c997b0
	if (cr6.lt) goto loc_82C997B0;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c997b0
	if (!cr6.lt) goto loc_82C997B0;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c997b4
	goto loc_82C997B4;
loc_82C997B0:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C997B4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82c997cc
	if (cr6.eq) goto loc_82C997CC;
	// mulli r10,r5,88
	ctx.r10.s64 = ctx.r5.s64 * 88;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r3,r11,200
	ctx.r3.s64 = ctx.r11.s64 + 200;
	// blr 
	return;
loc_82C997CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C997D4"))) PPC_WEAK_FUNC(sub_82C997D4);
PPC_FUNC_IMPL(__imp__sub_82C997D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C997D8"))) PPC_WEAK_FUNC(sub_82C997D8);
PPC_FUNC_IMPL(__imp__sub_82C997D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c997f8
	if (cr6.lt) goto loc_82C997F8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c997f8
	if (!cr6.lt) goto loc_82C997F8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c997fc
	goto loc_82C997FC;
loc_82C997F8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C997FC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,0(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99810"))) PPC_WEAK_FUNC(sub_82C99810);
PPC_FUNC_IMPL(__imp__sub_82C99810) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99844
	if (cr6.lt) goto loc_82C99844;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99844
	if (!cr6.lt) goto loc_82C99844;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// b 0x82c99848
	goto loc_82C99848;
loc_82C99844:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82C99848:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// bne cr6,0x82c99858
	if (!cr6.eq) goto loc_82C99858;
loc_82C99850:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c9987c
	goto loc_82C9987C;
loc_82C99858:
	// lbz r11,7(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 7);
	// addi r30,r31,7
	ctx.r30.s64 = ctx.r31.s64 + 7;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82c99850
	if (cr0.eq) goto loc_82C99850;
	// bl 0x82f0bd18
	ctx.lr = 0x82C9986C;
	sub_82F0BD18(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bne 0x82c9987c
	if (!cr0.eq) goto loc_82C9987C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
loc_82C9987C:
	// bl 0x82c94228
	ctx.lr = 0x82C99880;
	sub_82C94228(ctx, base);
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

__attribute__((alias("__imp__sub_82C99898"))) PPC_WEAK_FUNC(sub_82C99898);
PPC_FUNC_IMPL(__imp__sub_82C99898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c998b8
	if (cr6.lt) goto loc_82C998B8;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c998b8
	if (!cr6.lt) goto loc_82C998B8;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c998bc
	goto loc_82C998BC;
loc_82C998B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C998BC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c998cc
	if (!cr6.eq) goto loc_82C998CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C998CC:
	// lbz r10,927(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 927);
	// addi r11,r11,927
	ctx.r11.s64 = ctx.r11.s64 + 927;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C998E4"))) PPC_WEAK_FUNC(sub_82C998E4);
PPC_FUNC_IMPL(__imp__sub_82C998E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C998E8"))) PPC_WEAK_FUNC(sub_82C998E8);
PPC_FUNC_IMPL(__imp__sub_82C998E8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99908
	if (cr6.lt) goto loc_82C99908;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99908
	if (!cr6.lt) goto loc_82C99908;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9990c
	goto loc_82C9990C;
loc_82C99908:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9990C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99920"))) PPC_WEAK_FUNC(sub_82C99920);
PPC_FUNC_IMPL(__imp__sub_82C99920) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99940
	if (cr6.lt) goto loc_82C99940;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99940
	if (!cr6.lt) goto loc_82C99940;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c99944
	goto loc_82C99944;
loc_82C99940:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C99944:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// li r3,11
	ctx.r3.s64 = 11;
	// beqlr cr6
	if (cr6.eq) return;
	// lbz r3,5(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82C99958"))) PPC_WEAK_FUNC(sub_82C99958);
PPC_FUNC_IMPL(__imp__sub_82C99958) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82c99978
	if (cr6.lt) goto loc_82C99978;
	// cmpwi cr6,r4,100
	cr6.compare<int32_t>(ctx.r4.s32, 100, xer);
	// bge cr6,0x82c99978
	if (!cr6.lt) goto loc_82C99978;
	// mulli r11,r4,1008
	ctx.r11.s64 = ctx.r4.s64 * 1008;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x82c9997c
	goto loc_82C9997C;
loc_82C99978:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82C9997C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82c9998c
	if (!cr6.eq) goto loc_82C9998C;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82C9998C:
	// lbz r11,156(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 156);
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

__attribute__((alias("__imp__sub_82C9999C"))) PPC_WEAK_FUNC(sub_82C9999C);
PPC_FUNC_IMPL(__imp__sub_82C9999C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82C999A0"))) PPC_WEAK_FUNC(sub_82C999A0);
PPC_FUNC_IMPL(__imp__sub_82C999A0) {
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
	// bl 0x82c99898
	ctx.lr = 0x82C999B4;
	sub_82C99898(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// bne 0x82c999c4
	if (!cr0.eq) goto loc_82C999C4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c99a44
	goto loc_82C99A44;
loc_82C999C4:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,0(r10)
	PPC_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// stw r11,4(r10)
	PPC_STORE_U32(ctx.r10.u32 + 4, ctx.r11.u32);
	// stw r11,8(r10)
	PPC_STORE_U32(ctx.r10.u32 + 8, ctx.r11.u32);
	// stw r11,12(r10)
	PPC_STORE_U32(ctx.r10.u32 + 12, ctx.r11.u32);
	// stb r11,16(r10)
	PPC_STORE_U8(ctx.r10.u32 + 16, ctx.r11.u8);
	// bl 0x8227ee78
	ctx.lr = 0x82C999E4;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef38
	ctx.lr = 0x82C999EC;
	sub_8227EF38(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82c99a10
	if (cr0.eq) goto loc_82C99A10;
	// bl 0x8227ee78
	ctx.lr = 0x82C999F8;
	sub_8227EE78(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8227ef38
	ctx.lr = 0x82C99A00;
	sub_8227EF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,16
	ctx.r5.s64 = 16;
	// bl 0x82a11f80
	ctx.lr = 0x82C99A10;
	sub_82A11F80(ctx, base);
loc_82C99A10:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82C99A18:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// beq 0x82c99a3c
	if (cr0.eq) goto loc_82C99A3C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82c99a18
	if (cr6.eq) goto loc_82C99A18;
loc_82C99A3C:
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82C99A44:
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

