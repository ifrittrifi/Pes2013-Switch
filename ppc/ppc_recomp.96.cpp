#include "ppc_recomp_shared.h"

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

__attribute__((alias("__imp__sub_8287FDF8"))) PPC_WEAK_FUNC(sub_8287FDF8);
PPC_FUNC_IMPL(__imp__sub_8287FDF8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x8287FE00;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// subf r27,r3,r4
	ctx.r27.s64 = ctx.r4.s64 - ctx.r3.s64;
	// li r28,2
	ctx.r28.s64 = 2;
loc_8287FE18:
	// add r4,r27,r29
	ctx.r4.u64 = ctx.r27.u64 + ctx.r29.u64;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x8287FE28;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,6
	ctx.r29.s64 = ctx.r29.s64 + 6;
	// bne 0x8287fe18
	if (!cr0.eq) goto loc_8287FE18;
	// lbz r7,12(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 12);
	// li r10,10
	ctx.r10.s64 = 10;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,20
	ctx.r9.s64 = ctx.r30.s64 + 20;
	// addi r8,r31,20
	ctx.r8.s64 = ctx.r31.s64 + 20;
	// stb r7,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r10,16(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 16);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
loc_8287FE58:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287fe58
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FE58;
	// li r10,10
	ctx.r10.s64 = 10;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FE74:
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287fe74
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FE74;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,72
	ctx.r9.s64 = ctx.r30.s64 + 72;
	// addi r8,r31,72
	ctx.r8.s64 = ctx.r31.s64 + 72;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FE98:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287fe98
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FE98;
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,76
	ctx.r9.s64 = ctx.r30.s64 + 76;
	// addi r8,r31,76
	ctx.r8.s64 = ctx.r31.s64 + 76;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FEBC:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287febc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FEBC;
	// lbz r7,80(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 80);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,96
	ctx.r9.s64 = ctx.r30.s64 + 96;
	// addi r8,r31,96
	ctx.r8.s64 = ctx.r31.s64 + 96;
	// stb r7,80(r31)
	PPC_STORE_U8(ctx.r31.u32 + 80, ctx.r7.u8);
	// lfs f0,84(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 84);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,84(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lfs f0,88(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,88(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lfs f0,92(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 92);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 92, temp.u32);
loc_8287FF00:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ff00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FF00;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,98
	ctx.r9.s64 = ctx.r30.s64 + 98;
	// addi r8,r31,98
	ctx.r8.s64 = ctx.r31.s64 + 98;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FF24:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8287ff24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FF24;
	// lfs f0,100(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 100);
	ctx.f0.f64 = double(temp.f32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stfs f0,100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// addi r11,r31,120
	ctx.r11.s64 = ctx.r31.s64 + 120;
	// lfs f0,104(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 104, temp.u32);
	// lfs f0,108(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 108);
	ctx.f0.f64 = double(temp.f32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stfs f0,108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 108, temp.u32);
	// lbz r10,112(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 112);
	// stb r10,112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 112, ctx.r10.u8);
	// lbz r10,113(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 113);
	// stb r10,113(r31)
	PPC_STORE_U8(ctx.r31.u32 + 113, ctx.r10.u8);
	// lwz r10,116(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 116);
	// stw r10,116(r31)
	PPC_STORE_U32(ctx.r31.u32 + 116, ctx.r10.u32);
loc_8287FF70:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287ff70
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FF70;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,128
	ctx.r11.s64 = ctx.r31.s64 + 128;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FF8C:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287ff8c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FF8C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,136
	ctx.r11.s64 = ctx.r31.s64 + 136;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FFA8:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287ffa8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FFA8;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FFC4:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287ffc4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FFC4;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,152
	ctx.r11.s64 = ctx.r31.s64 + 152;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FFE0:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287ffe0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FFE0;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,160
	ctx.r11.s64 = ctx.r31.s64 + 160;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8287FFFC:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8287fffc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8287FFFC;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,168
	ctx.r11.s64 = ctx.r31.s64 + 168;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880018:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880018
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880018;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,176
	ctx.r11.s64 = ctx.r31.s64 + 176;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880034:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880034
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880034;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,184
	ctx.r11.s64 = ctx.r31.s64 + 184;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880050:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880050
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880050;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,192
	ctx.r11.s64 = ctx.r31.s64 + 192;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8288006C:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x8288006c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8288006C;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,200
	ctx.r11.s64 = ctx.r31.s64 + 200;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880088:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880088
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880088;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,208
	ctx.r11.s64 = ctx.r31.s64 + 208;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828800A4:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x828800a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828800A4;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,216
	ctx.r9.s64 = ctx.r30.s64 + 216;
	// addi r8,r31,216
	ctx.r8.s64 = ctx.r31.s64 + 216;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828800C8:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828800c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828800C8;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,218
	ctx.r9.s64 = ctx.r30.s64 + 218;
	// addi r8,r31,218
	ctx.r8.s64 = ctx.r31.s64 + 218;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828800EC:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828800ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828800EC;
	// lbz r7,220(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 220);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,221
	ctx.r9.s64 = ctx.r30.s64 + 221;
	// addi r8,r31,221
	ctx.r8.s64 = ctx.r31.s64 + 221;
	// stb r7,220(r31)
	PPC_STORE_U8(ctx.r31.u32 + 220, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880118:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880118
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880118;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,224
	ctx.r11.s64 = ctx.r31.s64 + 224;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880134:
	// lhzx r10,r27,r11
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r27.u32 + ctx.r11.u32);
	// sth r10,0(r11)
	PPC_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x82880134
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880134;
	// lbz r7,228(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 228);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,233
	ctx.r9.s64 = ctx.r30.s64 + 233;
	// addi r8,r31,233
	ctx.r8.s64 = ctx.r31.s64 + 233;
	// stb r7,228(r31)
	PPC_STORE_U8(ctx.r31.u32 + 228, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,229(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 229);
	// stb r10,229(r31)
	PPC_STORE_U8(ctx.r31.u32 + 229, ctx.r10.u8);
	// lbz r10,230(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 230);
	// stb r10,230(r31)
	PPC_STORE_U8(ctx.r31.u32 + 230, ctx.r10.u8);
	// lbz r10,231(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 231);
	// stb r10,231(r31)
	PPC_STORE_U8(ctx.r31.u32 + 231, ctx.r10.u8);
	// lbz r10,232(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 232);
	// stb r10,232(r31)
	PPC_STORE_U8(ctx.r31.u32 + 232, ctx.r10.u8);
loc_82880180:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880180
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880180;
	// lbz r11,237(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 237);
	// addi r29,r31,264
	ctx.r29.s64 = ctx.r31.s64 + 264;
	// li r28,22
	ctx.r28.s64 = 22;
	// stb r11,237(r31)
	PPC_STORE_U8(ctx.r31.u32 + 237, ctx.r11.u8);
	// lbz r11,238(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 238);
	// stb r11,238(r31)
	PPC_STORE_U8(ctx.r31.u32 + 238, ctx.r11.u8);
	// lfs f0,240(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 240);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,240(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 240, temp.u32);
	// lfs f0,244(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 244);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,244(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 244, temp.u32);
	// lbz r11,248(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 248);
	// stb r11,248(r31)
	PPC_STORE_U8(ctx.r31.u32 + 248, ctx.r11.u8);
	// lbz r11,249(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 249);
	// stb r11,249(r31)
	PPC_STORE_U8(ctx.r31.u32 + 249, ctx.r11.u8);
	// lbz r11,250(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 250);
	// stb r11,250(r31)
	PPC_STORE_U8(ctx.r31.u32 + 250, ctx.r11.u8);
	// lfs f0,252(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 252);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,252(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 252, temp.u32);
	// lfs f0,256(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 256);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,256(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// lbz r11,260(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 260);
	// stb r11,260(r31)
	PPC_STORE_U8(ctx.r31.u32 + 260, ctx.r11.u8);
loc_828801E8:
	// add r4,r27,r29
	ctx.r4.u64 = ctx.r27.u64 + ctx.r29.u64;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x828801F8;
	sub_82A12C20(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,36
	ctx.r29.s64 = ctx.r29.s64 + 36;
	// bne 0x828801e8
	if (!cr0.eq) goto loc_828801E8;
	// lwz r11,1056(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1056);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,1056(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1056, ctx.r11.u32);
	// lwz r11,1060(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1060);
	// stw r11,1060(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1060, ctx.r11.u32);
	// lwz r11,1064(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1064);
	// stw r11,1064(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1064, ctx.r11.u32);
	// lwz r11,1068(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1068);
	// stw r11,1068(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1068, ctx.r11.u32);
	// lhz r11,1072(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1072);
	// sth r11,1072(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1072, ctx.r11.u16);
	// lhz r11,1074(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1074);
	// sth r11,1074(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1074, ctx.r11.u16);
	// lfs f0,1076(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1076);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1076(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1076, temp.u32);
	// lfs f0,1080(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1080);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1080(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1080, temp.u32);
	// lfs f0,1084(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1084);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1084(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1084, temp.u32);
	// lfs f0,1088(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1088);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1088(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1088, temp.u32);
	// lfs f0,1092(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1092);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1092(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1092, temp.u32);
	// lwz r11,1096(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1096);
	// stw r11,1096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1096, ctx.r11.u32);
	// lfs f0,1100(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1100);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1100, temp.u32);
	// lfs f0,1104(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1104, temp.u32);
	// lfs f0,1108(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1108);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1108, temp.u32);
	// lwz r11,1112(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1112);
	// stw r11,1112(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1112, ctx.r11.u32);
	// lhz r11,1116(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1116);
	// sth r11,1116(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1116, ctx.r11.u16);
	// lwz r11,1120(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1120);
	// stw r11,1120(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1120, ctx.r11.u32);
	// lbz r11,1124(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1124);
	// stb r11,1124(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1124, ctx.r11.u8);
	// lwz r11,1128(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1128);
	// stw r11,1128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1128, ctx.r11.u32);
	// lhz r11,1132(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1132);
	// sth r11,1132(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1132, ctx.r11.u16);
	// lwz r11,1136(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1136);
	// stw r11,1136(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1136, ctx.r11.u32);
	// lbz r11,1140(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1140);
	// stb r11,1140(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1140, ctx.r11.u8);
	// lbz r11,1141(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1141);
	// stb r11,1141(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1141, ctx.r11.u8);
	// lbz r11,1142(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1142);
	// stb r11,1142(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1142, ctx.r11.u8);
	// lbz r11,1143(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1143);
	// stb r11,1143(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1143, ctx.r11.u8);
	// lhz r11,1144(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1144);
	// sth r11,1144(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1144, ctx.r11.u16);
	// lbz r11,1146(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1146);
	// stb r11,1146(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1146, ctx.r11.u8);
	// lfs f0,1148(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1148);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1148(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1148, temp.u32);
	// lfs f0,1152(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1152);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1152(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1152, temp.u32);
	// lbz r11,1156(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1156);
	// stb r11,1156(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1156, ctx.r11.u8);
	// lbz r11,1157(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1157);
	// stb r11,1157(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1157, ctx.r11.u8);
	// lbz r11,1158(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1158);
	// stb r11,1158(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1158, ctx.r11.u8);
	// lbz r11,1159(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1159);
	// stb r11,1159(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1159, ctx.r11.u8);
	// lbz r11,1160(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1160);
	// stb r11,1160(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1160, ctx.r11.u8);
	// lbz r11,1161(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1161);
	// stb r11,1161(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1161, ctx.r11.u8);
	// lbz r11,1162(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1162);
	// stb r11,1162(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1162, ctx.r11.u8);
	// lbz r11,1163(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1163);
	// stb r11,1163(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1163, ctx.r11.u8);
	// lhz r11,1164(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1164);
	// sth r11,1164(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1164, ctx.r11.u16);
	// lbz r11,1166(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1166);
	// stb r11,1166(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1166, ctx.r11.u8);
	// lbz r9,1167(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1167);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r31,1180
	ctx.r8.s64 = ctx.r31.s64 + 1180;
	// stb r9,1167(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1167, ctx.r9.u8);
	// addi r9,r30,1180
	ctx.r9.s64 = ctx.r30.s64 + 1180;
	// lhz r7,1168(r30)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1168);
	// sth r7,1168(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1168, ctx.r7.u16);
	// lhz r10,1170(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1170);
	// sth r10,1170(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1170, ctx.r10.u16);
	// lbz r10,1172(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1172);
	// stb r10,1172(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1172, ctx.r10.u8);
	// lbz r10,1173(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1173);
	// stb r10,1173(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1173, ctx.r10.u8);
	// lbz r10,1174(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1174);
	// stb r10,1174(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1174, ctx.r10.u8);
	// lbz r10,1175(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1175);
	// stb r10,1175(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1175, ctx.r10.u8);
	// lbz r10,1176(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1176);
	// stb r10,1176(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1176, ctx.r10.u8);
	// lbz r10,1177(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1177);
	// stb r10,1177(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1177, ctx.r10.u8);
	// lhz r10,1178(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1178);
	// sth r10,1178(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1178, ctx.r10.u16);
loc_828803A8:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828803a8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828803A8;
	// lbz r7,1182(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1182);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1196
	ctx.r9.s64 = ctx.r30.s64 + 1196;
	// addi r8,r31,1196
	ctx.r8.s64 = ctx.r31.s64 + 1196;
	// stb r7,1182(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1182, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,1183(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1183);
	// stb r10,1183(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1183, ctx.r10.u8);
	// lbz r10,1184(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1184);
	// stb r10,1184(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1184, ctx.r10.u8);
	// lbz r10,1185(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1185);
	// stb r10,1185(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1185, ctx.r10.u8);
	// lbz r10,1186(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1186);
	// stb r10,1186(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1186, ctx.r10.u8);
	// lbz r10,1187(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1187);
	// stb r10,1187(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1187, ctx.r10.u8);
	// lhz r10,1188(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1188);
	// sth r10,1188(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1188, ctx.r10.u16);
	// lbz r10,1190(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1190);
	// stb r10,1190(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1190, ctx.r10.u8);
	// lbz r10,1191(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1191);
	// stb r10,1191(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1191, ctx.r10.u8);
	// lbz r10,1192(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1192);
	// stb r10,1192(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1192, ctx.r10.u8);
	// lbz r10,1193(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1193);
	// stb r10,1193(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1193, ctx.r10.u8);
	// lbz r10,1194(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1194);
	// stb r10,1194(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1194, ctx.r10.u8);
	// lbz r10,1195(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1195);
	// stb r10,1195(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1195, ctx.r10.u8);
loc_82880434:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880434
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880434;
	// lbz r8,1198(r30)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1198);
	// li r9,24
	ctx.r9.s64 = 24;
	// addi r10,r30,1204
	ctx.r10.s64 = ctx.r30.s64 + 1204;
	// addi r11,r31,1212
	ctx.r11.s64 = ctx.r31.s64 + 1212;
	// stb r8,1198(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1198, ctx.r8.u8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lbz r9,1199(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1199);
	// stb r9,1199(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1199, ctx.r9.u8);
	// lbz r9,1200(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1200);
	// stb r9,1200(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1200, ctx.r9.u8);
	// lbz r9,1201(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1201);
	// stb r9,1201(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1201, ctx.r9.u8);
	// lbz r9,1202(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1202);
	// stb r9,1202(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1202, ctx.r9.u8);
	// lbz r9,1203(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1203);
	// stb r9,1203(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1203, ctx.r9.u8);
	// lbz r9,1204(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1204);
	// stb r9,1204(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1204, ctx.r9.u8);
loc_8288048C:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,-4(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lfsx f0,r27,r11
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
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
	// bdnz 0x8288048c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8288048C;
	// lbz r11,1496(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1496);
	// addi r4,r30,1528
	ctx.r4.s64 = ctx.r30.s64 + 1528;
	// addi r3,r31,1528
	ctx.r3.s64 = ctx.r31.s64 + 1528;
	// li r5,256
	ctx.r5.s64 = 256;
	// stb r11,1496(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1496, ctx.r11.u8);
	// lbz r11,1497(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1497);
	// stb r11,1497(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1497, ctx.r11.u8);
	// lbz r11,1498(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1498);
	// stb r11,1498(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1498, ctx.r11.u8);
	// lwz r11,1500(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1500);
	// stw r11,1500(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1500, ctx.r11.u32);
	// lwz r11,1504(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1504);
	// stw r11,1504(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1504, ctx.r11.u32);
	// lbz r11,1508(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1508);
	// stb r11,1508(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1508, ctx.r11.u8);
	// lfs f0,1512(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1512);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1512(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1512, temp.u32);
	// lfs f0,1516(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1516);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1516(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1516, temp.u32);
	// lfs f0,1520(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1520);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1520(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1520, temp.u32);
	// lbz r11,1524(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1524);
	// stb r11,1524(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1524, ctx.r11.u8);
	// lbz r11,1525(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1525);
	// stb r11,1525(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1525, ctx.r11.u8);
	// bl 0x82a12c20
	ctx.lr = 0x82880514;
	sub_82A12C20(ctx, base);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,1840
	ctx.r9.s64 = ctx.r30.s64 + 1840;
	// addi r8,r31,1840
	ctx.r8.s64 = ctx.r31.s64 + 1840;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,1784(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1784);
	// stb r10,1784(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1784, ctx.r10.u8);
	// lbz r10,1785(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1785);
	// stb r10,1785(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1785, ctx.r10.u8);
	// lbz r10,1786(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1786);
	// stb r10,1786(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1786, ctx.r10.u8);
	// lwz r10,1788(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1788);
	// stw r10,1788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1788, ctx.r10.u32);
	// lbz r10,1792(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1792);
	// stb r10,1792(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1792, ctx.r10.u8);
	// lbz r10,1793(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1793);
	// stb r10,1793(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1793, ctx.r10.u8);
	// lfs f0,1796(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1796);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1796(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1796, temp.u32);
	// lbz r10,1800(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1800);
	// stb r10,1800(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1800, ctx.r10.u8);
	// lbz r10,1801(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1801);
	// stb r10,1801(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1801, ctx.r10.u8);
	// lbz r10,1804(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1804);
	// stb r10,1804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1804, ctx.r10.u8);
	// lbz r10,1808(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1808);
	// stb r10,1808(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1808, ctx.r10.u8);
	// lbz r10,1809(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1809);
	// stb r10,1809(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1809, ctx.r10.u8);
	// lbz r10,1810(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1810);
	// stb r10,1810(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1810, ctx.r10.u8);
	// lbz r10,1811(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1811);
	// stb r10,1811(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1811, ctx.r10.u8);
	// lbz r10,1812(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1812);
	// stb r10,1812(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1812, ctx.r10.u8);
	// lbz r10,1813(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1813);
	// stb r10,1813(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1813, ctx.r10.u8);
	// lbz r10,1814(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1814);
	// stb r10,1814(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1814, ctx.r10.u8);
	// lbz r10,1815(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1815);
	// stb r10,1815(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1815, ctx.r10.u8);
	// lbz r10,1816(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1816);
	// stb r10,1816(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1816, ctx.r10.u8);
	// lfs f0,1824(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1824);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1824(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1824, temp.u32);
	// lfs f0,1828(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1828);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1828(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1828, temp.u32);
	// lfs f0,1832(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1832);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1832(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1832, temp.u32);
	// lfs f0,1836(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 1836);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,1836(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 1836, temp.u32);
loc_828805E0:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828805e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828805E0;
	// lwz r9,1844(r30)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r30.u32 + 1844);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,1852
	ctx.r11.s64 = ctx.r31.s64 + 1852;
	// stw r9,1844(r31)
	PPC_STORE_U32(ctx.r31.u32 + 1844, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,1848(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1848);
	// stb r10,1848(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1848, ctx.r10.u8);
	// lbz r10,1849(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1849);
	// stb r10,1849(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1849, ctx.r10.u8);
loc_82880614:
	// lwzx r10,r11,r27
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r27.u32);
	// stw r10,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880614
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880614;
	// lbz r10,1860(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1860);
	// addi r11,r31,1864
	ctx.r11.s64 = ctx.r31.s64 + 1864;
	// li r7,5
	ctx.r7.s64 = 5;
	// stb r10,1860(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1860, ctx.r10.u8);
loc_82880634:
	// li r10,5
	ctx.r10.s64 = 5;
	// add r9,r11,r27
	ctx.r9.u64 = ctx.r11.u64 + ctx.r27.u64;
	// addi r8,r11,-4
	ctx.r8.s64 = ctx.r11.s64 + -4;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880648:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = PPC_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	PPC_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82880648
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880648;
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// addi r11,r11,20
	ctx.r11.s64 = ctx.r11.s64 + 20;
	// bne 0x82880634
	if (!cr0.eq) goto loc_82880634;
	// lbz r11,1964(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1964);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r11,1964(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1964, ctx.r11.u8);
	// lhz r11,1966(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1966);
	// sth r11,1966(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1966, ctx.r11.u16);
	// lbz r11,1968(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1968);
	// stb r11,1968(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1968, ctx.r11.u8);
	// lhz r11,1970(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1970);
	// sth r11,1970(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1970, ctx.r11.u16);
	// lhz r11,1972(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1972);
	// sth r11,1972(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1972, ctx.r11.u16);
	// lbz r11,1974(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1974);
	// stb r11,1974(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1974, ctx.r11.u8);
	// lbz r11,1975(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1975);
	// stb r11,1975(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1975, ctx.r11.u8);
	// lhz r11,1976(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1976);
	// sth r11,1976(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1976, ctx.r11.u16);
	// lbz r11,1978(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1978);
	// stb r11,1978(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1978, ctx.r11.u8);
	// lbz r11,1979(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1979);
	// stb r11,1979(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1979, ctx.r11.u8);
	// lbz r11,1980(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1980);
	// stb r11,1980(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1980, ctx.r11.u8);
	// lbz r11,1981(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1981);
	// stb r11,1981(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1981, ctx.r11.u8);
	// lbz r11,1982(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1982);
	// stb r11,1982(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1982, ctx.r11.u8);
	// lbz r11,1983(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1983);
	// stb r11,1983(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1983, ctx.r11.u8);
	// lbz r11,1984(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1984);
	// stb r11,1984(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1984, ctx.r11.u8);
	// lbz r11,1985(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1985);
	// stb r11,1985(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1985, ctx.r11.u8);
	// lbz r11,1986(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1986);
	// stb r11,1986(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1986, ctx.r11.u8);
	// lbz r11,1987(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1987);
	// stb r11,1987(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1987, ctx.r11.u8);
	// lbz r11,1988(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1988);
	// stb r11,1988(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1988, ctx.r11.u8);
	// lbz r11,1989(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1989);
	// stb r11,1989(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1989, ctx.r11.u8);
	// lbz r11,1990(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1990);
	// stb r11,1990(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1990, ctx.r11.u8);
	// lbz r11,1991(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1991);
	// stb r11,1991(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1991, ctx.r11.u8);
	// lbz r11,1992(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1992);
	// stb r11,1992(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1992, ctx.r11.u8);
	// lhz r11,1994(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1994);
	// sth r11,1994(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1994, ctx.r11.u16);
	// lbz r11,1996(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1996);
	// stb r11,1996(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1996, ctx.r11.u8);
	// lbz r11,1997(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1997);
	// stb r11,1997(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1997, ctx.r11.u8);
	// lhz r11,1998(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 1998);
	// sth r11,1998(r31)
	PPC_STORE_U16(ctx.r31.u32 + 1998, ctx.r11.u16);
	// lbz r11,2000(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2000);
	// stb r11,2000(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2000, ctx.r11.u8);
	// lbz r11,2001(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2001);
	// stb r11,2001(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2001, ctx.r11.u8);
	// lhz r11,2002(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2002);
	// sth r11,2002(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2002, ctx.r11.u16);
	// lhz r11,2004(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2004);
	// sth r11,2004(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2004, ctx.r11.u16);
	// lhz r11,2006(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2006);
	// sth r11,2006(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2006, ctx.r11.u16);
	// lbz r11,2008(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2008);
	// stb r11,2008(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2008, ctx.r11.u8);
	// lbz r11,2009(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2009);
	// stb r11,2009(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2009, ctx.r11.u8);
	// lbz r11,2010(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2010);
	// stb r11,2010(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2010, ctx.r11.u8);
	// lhz r11,2012(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2012);
	// sth r11,2012(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2012, ctx.r11.u16);
	// lbz r11,2014(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2014);
	// stb r11,2014(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2014, ctx.r11.u8);
	// lbz r11,2015(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2015);
	// stb r11,2015(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2015, ctx.r11.u8);
	// lbz r11,2016(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2016);
	// stb r11,2016(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2016, ctx.r11.u8);
	// lbz r11,2017(r30)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2017);
	// stb r11,2017(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2017, ctx.r11.u8);
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r9,r30,2018
	ctx.r9.s64 = ctx.r30.s64 + 2018;
	// addi r8,r31,2018
	ctx.r8.s64 = ctx.r31.s64 + 2018;
loc_828807B4:
	// lbzx r10,r11,r9
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r9.u32);
	// stbx r10,r11,r8
	PPC_STORE_U8(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828807b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828807B4;
	// li r10,22
	ctx.r10.s64 = 22;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2020
	ctx.r9.s64 = ctx.r30.s64 + 2020;
	// addi r8,r31,2020
	ctx.r8.s64 = ctx.r31.s64 + 2020;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828807D8:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828807d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828807D8;
	// lbz r7,2042(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2042);
	// li r10,7
	ctx.r10.s64 = 7;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2043
	ctx.r9.s64 = ctx.r30.s64 + 2043;
	// addi r8,r31,2043
	ctx.r8.s64 = ctx.r31.s64 + 2043;
	// stb r7,2042(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2042, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880804:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880804
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880804;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2050
	ctx.r9.s64 = ctx.r30.s64 + 2050;
	// addi r8,r31,2050
	ctx.r8.s64 = ctx.r31.s64 + 2050;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880828:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880828
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880828;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2052
	ctx.r9.s64 = ctx.r30.s64 + 2052;
	// addi r8,r31,2052
	ctx.r8.s64 = ctx.r31.s64 + 2052;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8288084C:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8288084c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8288084C;
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2054
	ctx.r9.s64 = ctx.r30.s64 + 2054;
	// addi r8,r31,2054
	ctx.r8.s64 = ctx.r31.s64 + 2054;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880870:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x82880870
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880870;
	// lbz r7,2065(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2065);
	// li r10,11
	ctx.r10.s64 = 11;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2067
	ctx.r9.s64 = ctx.r30.s64 + 2067;
	// addi r8,r31,2067
	ctx.r8.s64 = ctx.r31.s64 + 2067;
	// stb r7,2065(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2065, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,2066(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2066);
	// stb r10,2066(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2066, ctx.r10.u8);
loc_828808A4:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828808a4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828808A4;
	// lbz r7,2078(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2078);
	// li r10,6
	ctx.r10.s64 = 6;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2079
	ctx.r9.s64 = ctx.r30.s64 + 2079;
	// addi r8,r31,2079
	ctx.r8.s64 = ctx.r31.s64 + 2079;
	// stb r7,2078(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2078, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828808D0:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828808d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828808D0;
	// lbz r9,2085(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2085);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,2116
	ctx.r11.s64 = ctx.r31.s64 + 2116;
	// stb r9,2085(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2085, ctx.r9.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,2086(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2086);
	// stb r10,2086(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2086, ctx.r10.u8);
	// lhz r10,2088(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2088);
	// sth r10,2088(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2088, ctx.r10.u16);
	// lbz r10,2090(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2090);
	// stb r10,2090(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2090, ctx.r10.u8);
	// lbz r10,2091(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2091);
	// stb r10,2091(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2091, ctx.r10.u8);
	// lbz r10,2092(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2092);
	// stb r10,2092(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2092, ctx.r10.u8);
	// lbz r10,2093(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2093);
	// stb r10,2093(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2093, ctx.r10.u8);
	// lwz r10,2096(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 2096);
	// stw r10,2096(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2096, ctx.r10.u32);
	// lfs f0,2100(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2100);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2100(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2100, temp.u32);
	// lfs f0,2104(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2104);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2104(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2104, temp.u32);
	// lfs f0,2108(r30)
	temp.u32 = PPC_LOAD_U32(ctx.r30.u32 + 2108);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,2108(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2108, temp.u32);
	// lbz r10,2112(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2112);
	// stb r10,2112(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2112, ctx.r10.u8);
	// lhz r10,2114(r30)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2114);
	// sth r10,2114(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2114, ctx.r10.u16);
loc_82880954:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880954
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880954;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,2124
	ctx.r11.s64 = ctx.r31.s64 + 2124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82880970:
	// lfsx f0,r27,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82880970
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880970;
	// lbz r7,2132(r30)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2132);
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2138
	ctx.r9.s64 = ctx.r30.s64 + 2138;
	// addi r8,r31,2138
	ctx.r8.s64 = ctx.r31.s64 + 2138;
	// stb r7,2132(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2132, ctx.r7.u8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lbz r10,2133(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2133);
	// stb r10,2133(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2133, ctx.r10.u8);
	// lbz r10,2134(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2134);
	// stb r10,2134(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2134, ctx.r10.u8);
	// lbz r10,2135(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2135);
	// stb r10,2135(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2135, ctx.r10.u8);
	// lbz r10,2136(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2136);
	// stb r10,2136(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2136, ctx.r10.u8);
	// lbz r10,2137(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 2137);
	// stb r10,2137(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2137, ctx.r10.u8);
loc_828809C4:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828809c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828809C4;
	// li r10,2
	ctx.r10.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,2140
	ctx.r9.s64 = ctx.r30.s64 + 2140;
	// addi r8,r31,2140
	ctx.r8.s64 = ctx.r31.s64 + 2140;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828809E8:
	// lbzx r10,r9,r11
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + ctx.r11.u32);
	// stbx r10,r8,r11
	PPC_STORE_U8(ctx.r8.u32 + ctx.r11.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828809e8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828809E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82880A04"))) PPC_WEAK_FUNC(sub_82880A04);
PPC_FUNC_IMPL(__imp__sub_82880A04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880A08"))) PPC_WEAK_FUNC(sub_82880A08);
PPC_FUNC_IMPL(__imp__sub_82880A08) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82880A10;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82880A34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r8,2
	ctx.r8.s64 = 2;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,255
	ctx.r9.s64 = 255;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,263(r31)
	PPC_STORE_U8(ctx.r31.u32 + 263, ctx.r11.u8);
	// stb r9,1556(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1556, ctx.r9.u8);
	// stb r9,1557(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1557, ctx.r9.u8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stb r10,281(r31)
	PPC_STORE_U8(ctx.r31.u32 + 281, ctx.r10.u8);
	// addi r9,r31,31
	ctx.r9.s64 = ctx.r31.s64 + 31;
	// stb r11,261(r31)
	PPC_STORE_U8(ctx.r31.u32 + 261, ctx.r11.u8);
	// li r8,70
	ctx.r8.s64 = 70;
	// stb r11,1224(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1224, ctx.r11.u8);
	// stb r11,1208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1208, ctx.r11.u8);
	// stb r10,1236(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1236, ctx.r10.u8);
	// stb r11,1235(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1235, ctx.r11.u8);
	// stb r11,2208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2208, ctx.r11.u8);
	// stb r11,44(r31)
	PPC_STORE_U8(ctx.r31.u32 + 44, ctx.r11.u8);
loc_82880A7C:
	// stb r8,1(r9)
	PPC_STORE_U8(ctx.r9.u32 + 1, ctx.r8.u8);
	// stb r8,2(r9)
	PPC_STORE_U8(ctx.r9.u32 + 2, ctx.r8.u8);
	// stb r8,3(r9)
	PPC_STORE_U8(ctx.r9.u32 + 3, ctx.r8.u8);
	// stb r8,4(r9)
	PPC_STORE_U8(ctx.r9.u32 + 4, ctx.r8.u8);
	// stb r8,5(r9)
	PPC_STORE_U8(ctx.r9.u32 + 5, ctx.r8.u8);
	// stbu r8,6(r9)
	ea = 6 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r8.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82880a7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82880A7C;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// stb r10,2264(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2264, ctx.r10.u8);
	// addi r29,r31,2176
	ctx.r29.s64 = ctx.r31.s64 + 2176;
	// stb r10,1892(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1892, ctx.r10.u8);
	// stb r10,1832(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1832, ctx.r10.u8);
	// stb r11,2208(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2208, ctx.r11.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r11,2219(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2219, ctx.r11.u8);
	// lfs f0,-14348(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f0.f64 = double(temp.f32);
	// stw r29,2260(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2260, ctx.r29.u32);
	// stfs f0,2224(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 2224, temp.u32);
	// stw r10,2220(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2220, ctx.r10.u32);
	// stw r10,2212(r31)
	PPC_STORE_U32(ctx.r31.u32 + 2212, ctx.r10.u32);
	// sth r10,2216(r31)
	PPC_STORE_U16(ctx.r31.u32 + 2216, ctx.r10.u16);
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82880AE4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// addi r31,r29,52
	ctx.r31.s64 = ctx.r29.s64 + 52;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82880B00;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20584(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20584);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82880B18;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82880B20"))) PPC_WEAK_FUNC(sub_82880B20);
PPC_FUNC_IMPL(__imp__sub_82880B20) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// stfs f1,1828(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1828, temp.u32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,280(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, ctx.f0.f64);
	// bltlr cr6
	if (cr6.lt) return;
	// stfs f0,1828(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1828, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82880B40"))) PPC_WEAK_FUNC(sub_82880B40);
PPC_FUNC_IMPL(__imp__sub_82880B40) {
	PPC_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lfs f0,1828(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 1828);
	ctx.f0.f64 = double(temp.f32);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,280(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 280);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bgtlr cr6
	if (cr6.gt) return;
	// fadds f0,f0,f1
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f1.f64));
	// stfs f0,1828(r3)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r3.u32 + 1828, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82880B64"))) PPC_WEAK_FUNC(sub_82880B64);
PPC_FUNC_IMPL(__imp__sub_82880B64) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880B68"))) PPC_WEAK_FUNC(sub_82880B68);
PPC_FUNC_IMPL(__imp__sub_82880B68) {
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
	// addi r3,r3,2176
	ctx.r3.s64 = ctx.r3.s64 + 2176;
	// addi r11,r11,-29860
	ctx.r11.s64 = ctx.r11.s64 + -29860;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82881310
	ctx.lr = 0x82880B90;
	sub_82881310(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82880B98;
	sub_8296F1A0(ctx, base);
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

__attribute__((alias("__imp__sub_82880BAC"))) PPC_WEAK_FUNC(sub_82880BAC);
PPC_FUNC_IMPL(__imp__sub_82880BAC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880BB0"))) PPC_WEAK_FUNC(sub_82880BB0);
PPC_FUNC_IMPL(__imp__sub_82880BB0) {
	PPC_FUNC_PROLOGUE();
	// li r3,2144
	ctx.r3.s64 = 2144;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82880BB8"))) PPC_WEAK_FUNC(sub_82880BB8);
PPC_FUNC_IMPL(__imp__sub_82880BB8) {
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
	// li r3,4
	ctx.r3.s64 = 4;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x827b0b68
	ctx.lr = 0x82880BDC;
	sub_827B0B68(ctx, base);
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,31368
	ctx.r10.s64 = ctx.r11.s64 + 31368;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
loc_82880BEC:
	// lwz r8,0(r11)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// beq cr6,0x82880c10
	if (cr6.eq) goto loc_82880C10;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,580
	ctx.r8.s64 = ctx.r10.s64 + 580;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// blt cr6,0x82880bec
	if (cr6.lt) goto loc_82880BEC;
	// li r9,145
	ctx.r9.s64 = 145;
loc_82880C10:
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// addi r4,r31,32
	ctx.r4.s64 = ctx.r31.s64 + 32;
	// stb r9,1227(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1227, ctx.r9.u8);
	// bne cr6,0x82880c2c
	if (!cr6.eq) goto loc_82880C2C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82880C2C:
	// li r5,2144
	ctx.r5.s64 = 2144;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82880C38;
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

__attribute__((alias("__imp__sub_82880C50"))) PPC_WEAK_FUNC(sub_82880C50);
PPC_FUNC_IMPL(__imp__sub_82880C50) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb60
	ctx.lr = 0x82880C58;
	__savegprlr_26(ctx, base);
	// stfd f29,-80(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -80, ctx.f29.u64);
	// stfd f30,-72(r1)
	PPC_STORE_U64(ctx.r1.u32 + -72, ctx.f30.u64);
	// stfd f31,-64(r1)
	PPC_STORE_U64(ctx.r1.u32 + -64, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// bl 0x827b0b68
	ctx.lr = 0x82880C7C;
	sub_827B0B68(ctx, base);
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r11,-14348
	ctx.r8.s64 = ctx.r11.s64 + -14348;
	// addi r11,r8,-19820
	ctx.r11.s64 = ctx.r8.s64 + -19820;
loc_82880C8C:
	// lwz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 0);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// beq cr6,0x82880cb4
	if (cr6.eq) goto loc_82880CB4;
	// addi r9,r8,-19820
	ctx.r9.s64 = ctx.r8.s64 + -19820;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r9,r9,580
	ctx.r9.s64 = ctx.r9.s64 + 580;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82880c8c
	if (cr6.lt) goto loc_82880C8C;
	// li r10,145
	ctx.r10.s64 = 145;
loc_82880CB4:
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// addi r10,r9,26320
	ctx.r10.s64 = ctx.r9.s64 + 26320;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// addi r29,r31,32
	ctx.r29.s64 = ctx.r31.s64 + 32;
	// stb r11,1227(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1227, ctx.r11.u8);
	// bne cr6,0x82880cd4
	if (!cr6.eq) goto loc_82880CD4;
	// li r29,0
	ctx.r29.s64 = 0;
loc_82880CD4:
	// lbz r11,1195(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 1195);
	// lbz r10,1195(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 1195);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82880d94
	if (cr6.eq) goto loc_82880D94;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// lfs f30,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f30.f64 = double(temp.f32);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r30,396
	ctx.r30.s64 = 396;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// lfs f29,30504(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 30504);
	ctx.f29.f64 = double(temp.f32);
	// lfs f31,9988(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f31.f64 = double(temp.f32);
loc_82880D04:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82880D08:
	// lwz r10,-20784(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// lwzx r11,r30,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82880d40
	if (cr6.eq) goto loc_82880D40;
	// li r11,32
	ctx.r11.s64 = 32;
	// lwzx r10,r30,r10
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r10.u32);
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
	// lwzx r11,r11,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82880D40:
	// lwz r3,944(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 944);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82880d7c
	if (cr6.eq) goto loc_82880D7C;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r4,0
	ctx.r4.s64 = 0;
	// lbz r6,24(r3)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r3.u32 + 24);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// cmplwi cr6,r11,3502
	cr6.compare<uint32_t>(ctx.r11.u32, 3502, xer);
	// blt cr6,0x82880d70
	if (cr6.lt) goto loc_82880D70;
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
	// b 0x82880d78
	goto loc_82880D78;
loc_82880D70:
	// li r8,2
	ctx.r8.s64 = 2;
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f29.f64;
loc_82880D78:
	// bl 0x827b2b38
	ctx.lr = 0x82880D7C;
	sub_827B2B38(ctx, base);
loc_82880D7C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82880d08
	if (cr6.lt) goto loc_82880D08;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82880d04
	if (cr6.lt) goto loc_82880D04;
loc_82880D94:
	// li r5,2144
	ctx.r5.s64 = 2144;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82880DA4;
	sub_82A12C20(ctx, base);
	// clrlwi r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	// li r10,1
	ctx.r10.s64 = 1;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// stb r10,230(r29)
	PPC_STORE_U8(ctx.r29.u32 + 230, ctx.r10.u8);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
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

__attribute__((alias("__imp__sub_82880DCC"))) PPC_WEAK_FUNC(sub_82880DCC);
PPC_FUNC_IMPL(__imp__sub_82880DCC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880DD0"))) PPC_WEAK_FUNC(sub_82880DD0);
PPC_FUNC_IMPL(__imp__sub_82880DD0) {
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
	// lbz r11,1227(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 1227);
	// cmpwi cr6,r11,145
	cr6.compare<int32_t>(ctx.r11.s32, 145, xer);
	// bge cr6,0x82880e08
	if (!cr6.lt) goto loc_82880E08;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,31368
	ctx.r10.s64 = ctx.r10.s64 + 31368;
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r4,65535
	cr6.compare<uint32_t>(ctx.r4.u32, 65535, xer);
	// beq cr6,0x82880e08
	if (cr6.eq) goto loc_82880E08;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0a80
	ctx.lr = 0x82880E08;
	sub_827B0A80(ctx, base);
loc_82880E08:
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

__attribute__((alias("__imp__sub_82880E1C"))) PPC_WEAK_FUNC(sub_82880E1C);
PPC_FUNC_IMPL(__imp__sub_82880E1C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880E20"))) PPC_WEAK_FUNC(sub_82880E20);
PPC_FUNC_IMPL(__imp__sub_82880E20) {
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
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82880e54
	if (cr6.eq) goto loc_82880E54;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x827b0bf0
	ctx.lr = 0x82880E44;
	sub_827B0BF0(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 & ctx.r31.u64;
loc_82880E54:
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

__attribute__((alias("__imp__sub_82880E6C"))) PPC_WEAK_FUNC(sub_82880E6C);
PPC_FUNC_IMPL(__imp__sub_82880E6C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880E70"))) PPC_WEAK_FUNC(sub_82880E70);
PPC_FUNC_IMPL(__imp__sub_82880E70) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// stfs f1,20(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	PPC_STORE_U32(ctx.r1.u32 + 20, temp.u32);
	// lwz r10,20(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 20);
	// lis r9,16096
	ctx.r9.s64 = 1054867456;
	// clrlwi r11,r10,1
	ctx.r11.u64 = ctx.r10.u32 & 0x7FFFFFFF;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82880ea4
	if (!cr6.lt) goto loc_82880EA4;
	// fmuls f13,f1,f1
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,928(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fnmsubs f1,f0,f1,f1
	ctx.f1.f64 = double(float(-(ctx.f0.f64 * ctx.f1.f64 - ctx.f1.f64)));
	// blr 
	return;
loc_82880EA4:
	// lis r9,16280
	ctx.r9.s64 = 1066926080;
	// fabs f0,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82880ed8
	if (!cr6.lt) goto loc_82880ED8;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f13,-14348(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + -14348);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(ctx.f0.f64 - ctx.f13.f64));
	// fadds f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 + ctx.f13.f64));
	// lfs f13,1908(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1908);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f12,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 / ctx.f0.f64));
	// b 0x82880f18
	goto loc_82880F18;
loc_82880ED8:
	// lis r9,16412
	ctx.r9.s64 = 1075576832;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// bge cr6,0x82880f08
	if (!cr6.lt) goto loc_82880F08;
	// lfd f13,1920(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r11.u32 + 1920);
	// lfd f12,128(r11)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r11.u32 + 128);
	// fsub f11,f0,f13
	ctx.f11.f64 = ctx.f0.f64 - ctx.f13.f64;
	// fmadd f0,f0,f13,f12
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64 + ctx.f12.f64;
	// lfs f13,1912(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1912);
	ctx.f13.f64 = double(temp.f32);
	// fdiv f0,f11,f0
	ctx.f0.f64 = ctx.f11.f64 / ctx.f0.f64;
	// b 0x82880f14
	goto loc_82880F14;
loc_82880F08:
	// lfd f13,1928(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r11.u32 + 1928);
	// fdiv f0,f13,f0
	ctx.f0.f64 = ctx.f13.f64 / ctx.f0.f64;
	// lfs f13,436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f13.f64 = double(temp.f32);
loc_82880F14:
	// frsp f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f0.f64));
loc_82880F18:
	// fmuls f11,f0,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f0.f64 * ctx.f0.f64));
	// lfs f12,928(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 928);
	ctx.f12.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// fmuls f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmsubs f0,f12,f0,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f0.f64 - ctx.f0.f64));
	// fsubs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 - ctx.f0.f64));
	// bge cr6,0x82880f38
	if (!cr6.lt) goto loc_82880F38;
	// fneg f0,f0
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_82880F38:
	// fmr f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f0.f64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82880F40"))) PPC_WEAK_FUNC(sub_82880F40);
PPC_FUNC_IMPL(__imp__sub_82880F40) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// srawi r9,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 7;
	// addi r11,r11,28920
	ctx.r11.s64 = ctx.r11.s64 + 28920;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r3,27,21,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x7FC;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// subfic r10,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r9.s64;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r8,r9
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r4
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r4.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r3,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r3.s64 = temp.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82880F94"))) PPC_WEAK_FUNC(sub_82880F94);
PPC_FUNC_IMPL(__imp__sub_82880F94) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82880F98"))) PPC_WEAK_FUNC(sub_82880F98);
PPC_FUNC_IMPL(__imp__sub_82880F98) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r11,-32241
	ctx.r11.s64 = -2112946176;
	// srawi r9,r10,7
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7F) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 7;
	// addi r11,r11,28920
	ctx.r11.s64 = ctx.r11.s64 + 28920;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// rlwinm r8,r3,27,21,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 27) & 0x7FC;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// addi r7,r11,4
	ctx.r7.s64 = ctx.r11.s64 + 4;
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// lwzx r11,r8,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// subfic r10,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r9.s64;
	// addi r6,r6,-5728
	ctx.r6.s64 = ctx.r6.s64 + -5728;
	// lwzx r8,r8,r7
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// lfs f0,276(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 276);
	ctx.f0.f64 = double(temp.f32);
	// mullw r11,r8,r9
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881008"))) PPC_WEAK_FUNC(sub_82881008);
PPC_FUNC_IMPL(__imp__sub_82881008) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addi r9,r11,-5728
	ctx.r9.s64 = ctx.r11.s64 + -5728;
	// addi r11,r10,28920
	ctx.r11.s64 = ctx.r10.s64 + 28920;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lfs f0,496(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 496);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f0.f64));
	// lfs f0,276(r9)
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 276);
	ctx.f0.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = (ctx.f13.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f13.f64));
	// stfd f13,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f13.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// srawi r8,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 7;
	// rlwinm r7,r9,27,21,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FC;
	// addze r8,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r8.s64 = temp.s64;
	// rlwinm r8,r8,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 7) & 0xFFFFFF80;
	// subf r9,r8,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r8.s64;
	// lwzx r8,r7,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// lwzx r11,r7,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	// subfic r10,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r9.s64;
	// mullw r11,r11,r9
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r9.s32);
	// mullw r10,r8,r10
	ctx.r10.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r10.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fneg f1,f0
	ctx.f1.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288108C"))) PPC_WEAK_FUNC(sub_8288108C);
PPC_FUNC_IMPL(__imp__sub_8288108C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881090"))) PPC_WEAK_FUNC(sub_82881090);
PPC_FUNC_IMPL(__imp__sub_82881090) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r10,28920
	ctx.r11.s64 = ctx.r10.s64 + 28920;
	// srawi r10,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 7;
	// rlwinm r7,r9,27,21,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FC;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// subfic r10,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r9.s64;
	// lwzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r8,r9
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// mullw r11,r11,r4
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r4.s32);
	// srawi r11,r11,12
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 12;
	// addze r3,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r3.s64 = temp.s64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828810F0"))) PPC_WEAK_FUNC(sub_828810F0);
PPC_FUNC_IMPL(__imp__sub_828810F0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister temp{};
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r10,-32241
	ctx.r10.s64 = -2112946176;
	// addis r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 65536;
	// lis r6,-32238
	ctx.r6.s64 = -2112749568;
	// addi r11,r11,-16384
	ctx.r11.s64 = ctx.r11.s64 + -16384;
	// addi r6,r6,-5728
	ctx.r6.s64 = ctx.r6.s64 + -5728;
	// clrlwi r9,r11,16
	ctx.r9.u64 = ctx.r11.u32 & 0xFFFF;
	// addi r11,r10,28920
	ctx.r11.s64 = ctx.r10.s64 + 28920;
	// srawi r10,r9,7
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7F) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 7;
	// rlwinm r7,r9,27,21,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FC;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// lfs f0,276(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 276);
	ctx.f0.f64 = double(temp.f32);
	// addi r8,r11,4
	ctx.r8.s64 = ctx.r11.s64 + 4;
	// rlwinm r10,r10,7,0,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// subf r9,r10,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r10.s64;
	// lwzx r11,r7,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// subfic r10,r9,128
	xer.ca = ctx.r9.u32 <= 128;
	ctx.r10.s64 = 128 - ctx.r9.s64;
	// lwzx r8,r7,r8
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// mullw r11,r8,r9
	ctx.r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// srawi r11,r11,7
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 7;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288116C"))) PPC_WEAK_FUNC(sub_8288116C);
PPC_FUNC_IMPL(__imp__sub_8288116C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881170"))) PPC_WEAK_FUNC(sub_82881170);
PPC_FUNC_IMPL(__imp__sub_82881170) {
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
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// fmr f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = ctx.f1.f64;
	// lfs f10,9988(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 9988);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f2,f10
	cr6.compare(ctx.f2.f64, ctx.f10.f64);
	// bne cr6,0x828811b0
	if (!cr6.eq) goto loc_828811B0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fcmpu cr6,f1,f10
	cr6.compare(ctx.f1.f64, ctx.f10.f64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// ble cr6,0x828811a8
	if (!cr6.gt) goto loc_828811A8;
	// lfs f1,436(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 436);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828811e0
	goto loc_828811E0;
loc_828811A8:
	// lfs f1,1384(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1384);
	ctx.f1.f64 = double(temp.f32);
	// b 0x828811e0
	goto loc_828811E0;
loc_828811B0:
	// fdivs f1,f9,f2
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f9.f64 / ctx.f2.f64));
	// bl 0x82880e70
	ctx.lr = 0x828811B8;
	sub_82880E70(ctx, base);
	// fcmpu cr6,f2,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f2.f64, ctx.f10.f64);
	// bge cr6,0x828811e0
	if (!cr6.lt) goto loc_828811E0;
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// fcmpu cr6,f9,f10
	cr6.compare(ctx.f9.f64, ctx.f10.f64);
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,32(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f0.f64 = double(temp.f32);
	// bge cr6,0x828811dc
	if (!cr6.lt) goto loc_828811DC;
	// fsubs f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f0.f64));
	// b 0x828811e0
	goto loc_828811E0;
loc_828811DC:
	// fadds f1,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f0.f64));
loc_828811E0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828811F0"))) PPC_WEAK_FUNC(sub_828811F0);
PPC_FUNC_IMPL(__imp__sub_828811F0) {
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
	// bl 0x82881170
	ctx.lr = 0x82881200;
	sub_82881170(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,336(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r3,r10,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881244"))) PPC_WEAK_FUNC(sub_82881244);
PPC_FUNC_IMPL(__imp__sub_82881244) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881248"))) PPC_WEAK_FUNC(sub_82881248);
PPC_FUNC_IMPL(__imp__sub_82881248) {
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
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// extsw r10,r4
	ctx.r10.s64 = ctx.r4.s32;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(ctx.f0.f64));
	// frsp f2,f13
	ctx.f2.f64 = double(float(ctx.f13.f64));
	// bl 0x82881170
	ctx.lr = 0x82881280;
	sub_82881170(ctx, base);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// lfs f0,496(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 496);
	ctx.f0.f64 = double(temp.f32);
	// lfs f13,336(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f1,f0,f13
	ctx.f0.f64 = double(float(ctx.f1.f64 * ctx.f0.f64 + ctx.f13.f64));
	// fctiwz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r11,84(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
	// srawi r9,r11,16
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFF) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 16;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r3,r10,r11
	ctx.r3.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828812C4"))) PPC_WEAK_FUNC(sub_828812C4);
PPC_FUNC_IMPL(__imp__sub_828812C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828812C8"))) PPC_WEAK_FUNC(sub_828812C8);
PPC_FUNC_IMPL(__imp__sub_828812C8) {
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
	// fsubs f0,f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f0.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// fsubs f13,f4,f2
	ctx.f13.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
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
	ctx.lr = 0x828812FC;
	sub_82881248(ctx, base);
	// clrlwi r3,r3,16
	ctx.r3.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881310"))) PPC_WEAK_FUNC(sub_82881310);
PPC_FUNC_IMPL(__imp__sub_82881310) {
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
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// addi r11,r11,-29948
	ctx.r11.s64 = ctx.r11.s64 + -29948;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x8296f1a0
	ctx.lr = 0x82881338;
	sub_8296F1A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f1a0
	ctx.lr = 0x82881340;
	sub_8296F1A0(ctx, base);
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

__attribute__((alias("__imp__sub_82881354"))) PPC_WEAK_FUNC(sub_82881354);
PPC_FUNC_IMPL(__imp__sub_82881354) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881358"))) PPC_WEAK_FUNC(sub_82881358);
PPC_FUNC_IMPL(__imp__sub_82881358) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// std r30,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// std r31,-8(r1)
	PPC_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// lwz r10,44(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r9,36(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// lfs f0,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// subf r9,r9,r10
	ctx.r9.s64 = ctx.r10.s64 - ctx.r9.s64;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// clrldi r11,r9,32
	ctx.r11.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// std r11,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r11.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lbz r9,32(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r8,r9,60
	ctx.r8.s64 = ctx.r9.s64 * 60;
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// twllei r8,0
	// twllei r8,0
	// twllei r9,0
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f0.u64);
	// lwz r11,-28(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// divwu r31,r11,r8
	ctx.r31.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// divwu r30,r11,r8
	ctx.r30.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// mullw r8,r31,r8
	ctx.r8.s64 = int64_t(ctx.r31.s32) * int64_t(ctx.r8.s32);
	// stb r30,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r30.u8);
	// subf r11,r8,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r8.s64;
	// divwu r11,r11,r9
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82881478
	if (!cr6.eq) goto loc_82881478;
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// blt cr6,0x82881400
	if (cr6.lt) goto loc_82881400;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(ctx.r11.u32, 4, xer);
	// bge cr6,0x82881414
	if (!cr6.lt) goto loc_82881414;
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// b 0x82881414
	goto loc_82881414;
loc_82881400:
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// li r9,59
	ctx.r9.s64 = 59;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// stb r9,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r9.u8);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
loc_82881414:
	// lha r9,40(r3)
	ctx.r9.s64 = int16_t(PPC_LOAD_U16(ctx.r3.u32 + 40));
	// lfs f0,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// std r9,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.r9.u64);
	// lfd f13,-32(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mulli r8,r11,60
	ctx.r8.s64 = ctx.r11.s64 * 60;
	// twllei r8,0
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-32(r1)
	PPC_STORE_U64(ctx.r1.u32 + -32, ctx.f0.u64);
	// lwz r11,-28(r1)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r1.u32 + -28);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// divwu r9,r11,r8
	ctx.r9.u32 = PPCDivide(ctx.r11.u32, ctx.r8.u32);
	// stb r9,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r9.u8);
	// lbz r10,32(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mulli r9,r10,60
	ctx.r9.s64 = ctx.r10.s64 * 60;
	// divwu r8,r11,r9
	ctx.r8.u32 = PPCDivide(ctx.r11.u32, ctx.r9.u32);
	// twllei r9,0
	// mullw r9,r8,r9
	ctx.r9.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r9.s32);
	// subf r11,r9,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r9.s64;
	// twllei r10,0
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// b 0x82881480
	goto loc_82881480;
loc_82881478:
	// li r11,0
	ctx.r11.s64 = 0;
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
loc_82881480:
	// stb r11,0(r7)
	PPC_STORE_U8(ctx.r7.u32 + 0, ctx.r11.u8);
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// ld r30,-16(r1)
	ctx.r30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	ctx.r31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881498"))) PPC_WEAK_FUNC(sub_82881498);
PPC_FUNC_IMPL(__imp__sub_82881498) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// li r10,45
	ctx.r10.s64 = 45;
	// lwz r11,36(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 36);
	// li r9,90
	ctx.r9.s64 = 90;
	// stb r10,-16(r1)
	PPC_STORE_U8(ctx.r1.u32 + -16, ctx.r10.u8);
	// li r8,105
	ctx.r8.s64 = 105;
	// li r10,120
	ctx.r10.s64 = 120;
	// stb r9,-15(r1)
	PPC_STORE_U8(ctx.r1.u32 + -15, ctx.r9.u8);
	// stb r8,-14(r1)
	PPC_STORE_U8(ctx.r1.u32 + -14, ctx.r8.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// stb r10,-13(r1)
	PPC_STORE_U8(ctx.r1.u32 + -13, ctx.r10.u8);
	// bne cr6,0x828814f8
	if (!cr6.eq) goto loc_828814F8;
	// lbz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(ctx.r11.s32, 4, xer);
	// blt cr6,0x828814ec
	if (cr6.lt) goto loc_828814EC;
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// subfic r11,r11,0
	xer.ca = ctx.r11.u32 <= 0;
	ctx.r11.s64 = 0 - ctx.r11.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,27,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x1E;
	// addi r3,r11,90
	ctx.r3.s64 = ctx.r11.s64 + 90;
	// blr 
	return;
loc_828814EC:
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// lbzx r3,r11,r10
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r10.u32);
	// blr 
	return;
loc_828814F8:
	// lwz r9,44(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// lfs f0,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 48);
	ctx.f0.f64 = double(temp.f32);
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lbz r10,43(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 43);
	// subf r11,r11,r9
	ctx.r11.s64 = ctx.r9.s64 - ctx.r11.s64;
	// addi r9,r8,25788
	ctx.r9.s64 = ctx.r8.s64 + 25788;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lbz r11,32(r9)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r9.u32 + 32);
	// mulli r11,r11,60
	ctx.r11.s64 = ctx.r11.s64 * 60;
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// twllei r11,0
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r9,-12(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// divwu r11,r9,r11
	ctx.r11.u32 = PPCDivide(ctx.r9.u32, ctx.r11.u32);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881550"))) PPC_WEAK_FUNC(sub_82881550);
PPC_FUNC_IMPL(__imp__sub_82881550) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// li r10,45
	ctx.r10.s64 = 45;
	// li r11,15
	ctx.r11.s64 = 15;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,-32(r1)
	PPC_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// stw r10,-28(r1)
	PPC_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// stw r11,-24(r1)
	PPC_STORE_U32(ctx.r1.u32 + -24, ctx.r11.u32);
	// stw r11,-20(r1)
	PPC_STORE_U32(ctx.r1.u32 + -20, ctx.r11.u32);
	// std r8,0(r9)
	PPC_STORE_U64(ctx.r9.u32 + 0, ctx.r8.u64);
	// bge cr6,0x828815b8
	if (!cr6.lt) goto loc_828815B8;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// clrlwi r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mullw r11,r11,r10
	ctx.r11.s64 = int64_t(ctx.r11.s32) * int64_t(ctx.r10.s32);
	// mulli r11,r11,30
	ctx.r11.s64 = ctx.r11.s64 * 30;
	// ble cr6,0x828815a4
	if (!cr6.gt) goto loc_828815A4;
	// li r10,3
	ctx.r10.s64 = 3;
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
loc_828815A4:
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,-32
	ctx.r9.s64 = ctx.r1.s64 + -32;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// divwu r11,r11,r10
	ctx.r11.u32 = PPCDivide(ctx.r11.u32, ctx.r10.u32);
	// twllei r10,0
loc_828815B8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828815C0"))) PPC_WEAK_FUNC(sub_828815C0);
PPC_FUNC_IMPL(__imp__sub_828815C0) {
	PPC_FUNC_PROLOGUE();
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
	// lbz r10,32(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// addi r31,r11,25788
	ctx.r31.s64 = ctx.r11.s64 + 25788;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// extsb r3,r10
	ctx.r3.s64 = ctx.r10.s8;
	// lbz r11,32(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 32);
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f11,f0
	ctx.f11.f64 = double(float(ctx.f0.f64));
	// bl 0x82881550
	ctx.lr = 0x82881604;
	sub_82881550(ctx, base);
	// clrldi r11,r3,32
	ctx.r11.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// li r3,400
	ctx.r3.s64 = 400;
	// std r11,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// bl 0x82869cf8
	ctx.lr = 0x82881614;
	sub_82869CF8(ctx, base);
	// clrlwi r10,r6,24
	ctx.r10.u64 = ctx.r6.u32 & 0xFF;
	// lbz r11,98(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 98);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f13,f0
	ctx.f13.f64 = double(ctx.f0.s64);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// lfd f0,80(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// clrlwi r9,r5,24
	ctx.r9.u64 = ctx.r5.u32 & 0xFF;
	// fcfid f8,f0
	ctx.f8.f64 = double(ctx.f0.s64);
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// std r9,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f10,80(r1)
	ctx.f10.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// std r10,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = PPC_LOAD_U64(ctx.r1.u32 + 80);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// addi r10,r9,-5728
	ctx.r10.s64 = ctx.r9.s64 + -5728;
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// lhz r11,40(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 40);
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// lfs f0,64(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 64);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f0.f64));
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfs f0,-12980(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -12980);
	ctx.f0.f64 = double(temp.f32);
	// fmuls f11,f8,f11
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fdivs f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 / ctx.f12.f64));
	// fdivs f13,f13,f9
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f9.f64));
	// fmuls f0,f10,f0
	ctx.f0.f64 = double(float(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fdivs f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 / ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	PPC_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lhz r10,86(r1)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r1.u32 + 86);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r11,40(r7)
	PPC_STORE_U16(ctx.r7.u32 + 40, ctx.r11.u16);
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

__attribute__((alias("__imp__sub_828816D4"))) PPC_WEAK_FUNC(sub_828816D4);
PPC_FUNC_IMPL(__imp__sub_828816D4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828816D8"))) PPC_WEAK_FUNC(sub_828816D8);
PPC_FUNC_IMPL(__imp__sub_828816D8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r9,r10,26268
	ctx.r9.s64 = ctx.r10.s64 + 26268;
	// addi r11,r11,25788
	ctx.r11.s64 = ctx.r11.s64 + 25788;
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// lbz r7,4(r9)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r9.u32 + 4);
	// lbz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 32);
	// mullw r9,r7,r11
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r11.s32);
	// mulli r9,r9,30
	ctx.r9.s64 = ctx.r9.s64 * 30;
	// ble cr6,0x8288170c
	if (!cr6.gt) goto loc_8288170C;
	// li r8,3
	ctx.r8.s64 = 3;
	// divwu r9,r9,r8
	ctx.r9.u32 = PPCDivide(ctx.r9.u32, ctx.r8.u32);
loc_8288170C:
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r8,26320
	ctx.r11.s64 = ctx.r8.s64 + 26320;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// stw r9,2220(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2220, ctx.r9.u32);
	// stw r9,2212(r11)
	PPC_STORE_U32(ctx.r11.u32 + 2212, ctx.r9.u32);
	// sth r6,2216(r11)
	PPC_STORE_U16(ctx.r11.u32 + 2216, ctx.r6.u16);
	// bgt cr6,0x82881734
	if (cr6.gt) goto loc_82881734;
	// mulli r10,r10,45
	ctx.r10.s64 = ctx.r10.s64 * 45;
	// b 0x8288173c
	goto loc_8288173C;
loc_82881734:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mulli r10,r10,15
	ctx.r10.s64 = ctx.r10.s64 * 15;
loc_8288173C:
	// extsw r9,r7
	ctx.r9.s64 = ctx.r7.s32;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// std r9,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// stb r10,2219(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2219, ctx.r10.u8);
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// lis r10,-31950
	ctx.r10.s64 = -2093875200;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f0,-18700(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + -18700);
	ctx.f0.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 / ctx.f13.f64));
	// stfs f0,2224(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 2224, temp.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881770"))) PPC_WEAK_FUNC(sub_82881770);
PPC_FUNC_IMPL(__imp__sub_82881770) {
	PPC_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r10,r11,26320
	ctx.r10.s64 = ctx.r11.s64 + 26320;
	// lwz r11,2212(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2212);
	// lfs f0,2224(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 2224);
	ctx.f0.f64 = double(temp.f32);
	// lwz r10,2220(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 2220);
	// subf r11,r11,r10
	ctx.r11.s64 = ctx.r10.s64 - ctx.r11.s64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fctidz f0,f0
	ctx.f0.s64 = (ctx.f0.f64 > double(LLONG_MAX)) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.f0.u64);
	// lwz r3,-12(r1)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r1.u32 + -12);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828817B0"))) PPC_WEAK_FUNC(sub_828817B0);
PPC_FUNC_IMPL(__imp__sub_828817B0) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// addi r7,r10,26320
	ctx.r7.s64 = ctx.r10.s64 + 26320;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r7,2176
	ctx.r3.s64 = ctx.r7.s64 + 2176;
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82881498
	ctx.lr = 0x828817E4;
	sub_82881498(ctx, base);
	// lwz r11,2212(r7)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r7.u32 + 2212);
	// li r10,128
	ctx.r10.s64 = 128;
	// addic r11,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r9,r3,25
	ctx.r9.u64 = ctx.r3.u32 & 0x7F;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// stb r11,0(r6)
	PPC_STORE_U8(ctx.r6.u32 + 0, ctx.r11.u8);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881818"))) PPC_WEAK_FUNC(sub_82881818);
PPC_FUNC_IMPL(__imp__sub_82881818) {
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
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r11,r11,26268
	ctx.r11.s64 = ctx.r11.s64 + 26268;
	// addi r10,r10,25788
	ctx.r10.s64 = ctx.r10.s64 + 25788;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
	// lbz r4,4(r11)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// lbz r11,32(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 32);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mullw r11,r4,r11
	ctx.r11.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r11.s32);
	// mulli r6,r11,30
	ctx.r6.s64 = ctx.r11.s64 * 30;
	// ble cr6,0x82881890
	if (!cr6.gt) goto loc_82881890;
	// li r11,3
	ctx.r11.s64 = 3;
	// divwu r6,r6,r11
	ctx.r6.u32 = PPCDivide(ctx.r6.u32, ctx.r11.u32);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// mulli r11,r11,15
	ctx.r11.s64 = ctx.r11.s64 * 15;
loc_82881868:
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82881550
	ctx.lr = 0x82881870;
	sub_82881550(ctx, base);
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// mullw r11,r3,r11
	ctx.r11.s64 = int64_t(ctx.r3.s32) * int64_t(ctx.r11.s32);
	// subf r11,r5,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r5.s64;
	// add r3,r11,r6
	ctx.r3.u64 = ctx.r11.u64 + ctx.r6.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82881890:
	// mulli r11,r3,45
	ctx.r11.s64 = ctx.r3.s64 * 45;
	// b 0x82881868
	goto loc_82881868;
}

__attribute__((alias("__imp__sub_82881898"))) PPC_WEAK_FUNC(sub_82881898);
PPC_FUNC_IMPL(__imp__sub_82881898) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x828818b0
	if (!cr6.eq) goto loc_828818B0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_828818B0:
	// li r5,20
	ctx.r5.s64 = 20;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828818B8"))) PPC_WEAK_FUNC(sub_828818B8);
PPC_FUNC_IMPL(__imp__sub_828818B8) {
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
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x828818d4
	if (!cr6.eq) goto loc_828818D4;
	// li r3,0
	ctx.r3.s64 = 0;
loc_828818D4:
	// li r5,20
	ctx.r5.s64 = 20;
	// bl 0x82a12c20
	ctx.lr = 0x828818DC;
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

__attribute__((alias("__imp__sub_828818F0"))) PPC_WEAK_FUNC(sub_828818F0);
PPC_FUNC_IMPL(__imp__sub_828818F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// stw r11,0(r4)
	PPC_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881900"))) PPC_WEAK_FUNC(sub_82881900);
PPC_FUNC_IMPL(__imp__sub_82881900) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,32(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,0(r4)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r4.u32 + 0);
	// stw r10,36(r11)
	PPC_STORE_U32(ctx.r11.u32 + 36, ctx.r10.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881914"))) PPC_WEAK_FUNC(sub_82881914);
PPC_FUNC_IMPL(__imp__sub_82881914) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881918"))) PPC_WEAK_FUNC(sub_82881918);
PPC_FUNC_IMPL(__imp__sub_82881918) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29816
	ctx.r3.s64 = ctx.r11.s64 + -29816;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881924"))) PPC_WEAK_FUNC(sub_82881924);
PPC_FUNC_IMPL(__imp__sub_82881924) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881928"))) PPC_WEAK_FUNC(sub_82881928);
PPC_FUNC_IMPL(__imp__sub_82881928) {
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
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r11,r11,-5728
	ctx.r11.s64 = ctx.r11.s64 + -5728;
	// addi r3,r4,12
	ctx.r3.s64 = ctx.r4.s64 + 12;
	// li r6,255
	ctx.r6.s64 = 255;
	// lfs f13,1904(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 1904);
	ctx.f13.f64 = double(temp.f32);
	// bl 0x8273c200
	ctx.lr = 0x82881950;
	sub_8273C200(ctx, base);
	// lbz r9,128(r3)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r3.u32 + 128);
	// subfic r11,r9,11
	xer.ca = ctx.r9.u32 <= 11;
	ctx.r11.s64 = 11 - ctx.r9.s64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r11,r11,11
	ctx.r11.u64 = ctx.r11.u64 & 11;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// addi r10,r11,11
	ctx.r10.s64 = ctx.r11.s64 + 11;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x828819ac
	if (!cr6.lt) goto loc_828819AC;
	// addi r8,r11,69
	ctx.r8.s64 = ctx.r11.s64 + 69;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
loc_82881980:
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r9.s32, xer);
	// beq cr6,0x8288199c
	if (cr6.eq) goto loc_8288199C;
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8288199c
	if (!cr6.lt) goto loc_8288199C;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
loc_8288199C:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82881980
	if (cr6.lt) goto loc_82881980;
loc_828819AC:
	// clrlwi r11,r6,24
	ctx.r11.u64 = ctx.r6.u32 & 0xFF;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// bne cr6,0x828819c4
	if (!cr6.eq) goto loc_828819C4;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// b 0x828819e8
	goto loc_828819E8;
loc_828819C4:
	// cmplwi cr6,r11,23
	cr6.compare<uint32_t>(ctx.r11.u32, 23, xer);
	// blt cr6,0x828819d0
	if (cr6.lt) goto loc_828819D0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828819D0:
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
loc_828819E8:
	// stb r11,0(r5)
	PPC_STORE_U8(ctx.r5.u32 + 0, ctx.r11.u8);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = PPC_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881A00"))) PPC_WEAK_FUNC(sub_82881A00);
PPC_FUNC_IMPL(__imp__sub_82881A00) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb64
	ctx.lr = 0x82881A08;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(ctx.r11.s32, 48, xer);
	// bge cr6,0x82881bd4
	if (!cr6.lt) goto loc_82881BD4;
	// lis r10,-31948
	ctx.r10.s64 = -2093744128;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(ctx.r11.s32, 32, xer);
	// addi r5,r10,8440
	ctx.r5.s64 = ctx.r10.s64 + 8440;
	// bge cr6,0x82881a48
	if (!cr6.lt) goto loc_82881A48;
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r28,36(r5)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r5.u32 + 36);
	// slw r10,r9,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r11,32(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 32);
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r11,32(r5)
	PPC_STORE_U32(ctx.r5.u32 + 32, ctx.r11.u32);
	// b 0x82881a60
	goto loc_82881A60;
loc_82881A48:
	// addi r11,r11,-32
	ctx.r11.s64 = ctx.r11.s64 + -32;
	// li r10,1
	ctx.r10.s64 = 1;
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r11,36(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + 36);
	// or r28,r10,r11
	ctx.r28.u64 = ctx.r10.u64 | ctx.r11.u64;
	// stw r28,36(r5)
	PPC_STORE_U32(ctx.r5.u32 + 36, ctx.r28.u32);
loc_82881A60:
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r10,12(r27)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r27.u32 + 12);
	// addi r3,r27,12
	ctx.r3.s64 = ctx.r27.s64 + 12;
	// rlwinm r9,r10,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x7FFFFFF;
	// lbz r11,-11056(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -11056);
	// rlwinm r30,r11,27,5,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// mr r29,r11
	ctx.r29.u64 = ctx.r11.u64;
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r30.u32, xer);
	// bne cr6,0x82881a94
	if (!cr6.eq) goto loc_82881A94;
	// xor r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 ^ ctx.r11.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82881a98
	if (cr0.eq) goto loc_82881A98;
loc_82881A94:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82881A98:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82881aa8
	if (cr0.eq) goto loc_82881AA8;
	// li r31,0
	ctx.r31.s64 = 0;
	// b 0x82881ab0
	goto loc_82881AB0;
loc_82881AA8:
	// bl 0x8273c350
	ctx.lr = 0x82881AAC;
	sub_8273C350(ctx, base);
	// clrlwi r31,r3,24
	ctx.r31.u64 = ctx.r3.u32 & 0xFF;
loc_82881AB0:
	// lbz r11,13(r27)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r27.u32 + 13);
	// addi r3,r27,13
	ctx.r3.s64 = ctx.r27.s64 + 13;
	// rlwinm r10,r11,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r30.u32, xer);
	// bne cr6,0x82881ad4
	if (!cr6.eq) goto loc_82881AD4;
	// xor r11,r11,r29
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r29.u64;
	// clrlwi. r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// li r11,1
	ctx.r11.s64 = 1;
	// beq 0x82881ad8
	if (cr0.eq) goto loc_82881AD8;
loc_82881AD4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82881AD8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82881ae8
	if (cr0.eq) goto loc_82881AE8;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82881af0
	goto loc_82881AF0;
loc_82881AE8:
	// bl 0x8273c350
	ctx.lr = 0x82881AEC;
	sub_8273C350(ctx, base);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
loc_82881AF0:
	// lwz r10,0(r27)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmplwi cr6,r10,46
	cr6.compare<uint32_t>(ctx.r10.u32, 46, xer);
	// bgt cr6,0x82881bac
	if (cr6.gt) goto loc_82881BAC;
	// lis r12,-32238
	ctx.r12.s64 = -2112749568;
	// addi r12,r12,-28408
	ctx.r12.s64 = ctx.r12.s64 + -28408;
	// lbzx r0,r12,r10
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r10.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,6948
	ctx.r12.s64 = ctx.r12.s64 + 6948;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82881B24;
	case 1:
		goto loc_82881B24;
	case 2:
		goto loc_82881B30;
	case 3:
		goto loc_82881B44;
	case 4:
		goto loc_82881B24;
	case 5:
		goto loc_82881B44;
	case 6:
		goto loc_82881B44;
	case 7:
		goto loc_82881B50;
	case 8:
		goto loc_82881B44;
	case 9:
		goto loc_82881B44;
	case 10:
		goto loc_82881B24;
	case 11:
		goto loc_82881B5C;
	case 12:
		goto loc_82881B5C;
	case 13:
		goto loc_82881B5C;
	case 14:
		goto loc_82881B5C;
	case 15:
		goto loc_82881B5C;
	case 16:
		goto loc_82881B5C;
	case 17:
		goto loc_82881B5C;
	case 18:
		goto loc_82881B5C;
	case 19:
		goto loc_82881B44;
	case 20:
		goto loc_82881B68;
	case 21:
		goto loc_82881B68;
	case 22:
		goto loc_82881B68;
	case 23:
		goto loc_82881B68;
	case 24:
		goto loc_82881B74;
	case 25:
		goto loc_82881B74;
	case 26:
		goto loc_82881B74;
	case 27:
		goto loc_82881B74;
	case 28:
		goto loc_82881B80;
	case 29:
		goto loc_82881B80;
	case 30:
		goto loc_82881B8C;
	case 31:
		goto loc_82881B98;
	case 32:
		goto loc_82881B98;
	case 33:
		goto loc_82881B74;
	case 34:
		goto loc_82881B74;
	case 35:
		goto loc_82881B74;
	case 36:
		goto loc_82881B74;
	case 37:
		goto loc_82881B74;
	case 38:
		goto loc_82881B74;
	case 39:
		goto loc_82881B74;
	case 40:
		goto loc_82881B74;
	case 41:
		goto loc_82881B74;
	case 42:
		goto loc_82881B74;
	case 43:
		goto loc_82881B74;
	case 44:
		goto loc_82881B50;
	case 45:
		goto loc_82881B24;
	case 46:
		goto loc_82881BA4;
	default:
		return;
	}
loc_82881B24:
	// stb r31,40(r5)
	PPC_STORE_U8(ctx.r5.u32 + 40, ctx.r31.u8);
	// stb r11,50(r5)
	PPC_STORE_U8(ctx.r5.u32 + 50, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B30:
	// rlwinm r9,r28,0,20,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFFFFFFEFFF;
	// stb r31,41(r5)
	PPC_STORE_U8(ctx.r5.u32 + 41, ctx.r31.u8);
	// stb r11,51(r5)
	PPC_STORE_U8(ctx.r5.u32 + 51, ctx.r11.u8);
	// stw r9,36(r5)
	PPC_STORE_U32(ctx.r5.u32 + 36, ctx.r9.u32);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B44:
	// stb r31,41(r5)
	PPC_STORE_U8(ctx.r5.u32 + 41, ctx.r31.u8);
	// stb r11,51(r5)
	PPC_STORE_U8(ctx.r5.u32 + 51, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B50:
	// stb r31,48(r5)
	PPC_STORE_U8(ctx.r5.u32 + 48, ctx.r31.u8);
	// stb r11,58(r5)
	PPC_STORE_U8(ctx.r5.u32 + 58, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B5C:
	// stb r31,42(r5)
	PPC_STORE_U8(ctx.r5.u32 + 42, ctx.r31.u8);
	// stb r11,52(r5)
	PPC_STORE_U8(ctx.r5.u32 + 52, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B68:
	// stb r31,43(r5)
	PPC_STORE_U8(ctx.r5.u32 + 43, ctx.r31.u8);
	// stb r11,53(r5)
	PPC_STORE_U8(ctx.r5.u32 + 53, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B74:
	// stb r31,47(r5)
	PPC_STORE_U8(ctx.r5.u32 + 47, ctx.r31.u8);
	// stb r11,57(r5)
	PPC_STORE_U8(ctx.r5.u32 + 57, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B80:
	// stb r31,44(r5)
	PPC_STORE_U8(ctx.r5.u32 + 44, ctx.r31.u8);
	// stb r11,54(r5)
	PPC_STORE_U8(ctx.r5.u32 + 54, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B8C:
	// stb r31,45(r5)
	PPC_STORE_U8(ctx.r5.u32 + 45, ctx.r31.u8);
	// stb r11,55(r5)
	PPC_STORE_U8(ctx.r5.u32 + 55, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881B98:
	// stb r31,46(r5)
	PPC_STORE_U8(ctx.r5.u32 + 46, ctx.r31.u8);
	// stb r11,56(r5)
	PPC_STORE_U8(ctx.r5.u32 + 56, ctx.r11.u8);
	// b 0x82881bac
	goto loc_82881BAC;
loc_82881BA4:
	// stb r31,49(r5)
	PPC_STORE_U8(ctx.r5.u32 + 49, ctx.r31.u8);
	// stb r11,59(r5)
	PPC_STORE_U8(ctx.r5.u32 + 59, ctx.r11.u8);
loc_82881BAC:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82881be0
	ctx.lr = 0x82881BB4;
	sub_82881BE0(ctx, base);
	// lwz r11,0(r27)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r27.u32 + 0);
	// cmpwi cr6,r11,33
	cr6.compare<int32_t>(ctx.r11.s32, 33, xer);
	// blt cr6,0x82881bd4
	if (cr6.lt) goto loc_82881BD4;
	// cmpwi cr6,r11,43
	cr6.compare<int32_t>(ctx.r11.s32, 43, xer);
	// bgt cr6,0x82881bd4
	if (cr6.gt) goto loc_82881BD4;
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// addi r10,r10,26320
	ctx.r10.s64 = ctx.r10.s64 + 26320;
	// stb r11,1844(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1844, ctx.r11.u8);
loc_82881BD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb4
	__restgprlr_27(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82881BDC"))) PPC_WEAK_FUNC(sub_82881BDC);
PPC_FUNC_IMPL(__imp__sub_82881BDC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881BE0"))) PPC_WEAK_FUNC(sub_82881BE0);
PPC_FUNC_IMPL(__imp__sub_82881BE0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r9,0(r3)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,8(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r9,46
	cr6.compare<uint32_t>(ctx.r9.u32, 46, xer);
	// bgtlr cr6
	if (cr6.gt) return;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31432
	ctx.r12.s64 = ctx.r12.s64 + 31432;
	// lbzx r0,r12,r9
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r9.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,7196
	ctx.r12.s64 = ctx.r12.s64 + 7196;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r9.u32) {
	case 0:
		goto loc_82881C1C;
	case 1:
		goto loc_82881C1C;
	case 2:
		goto loc_82881C30;
	case 3:
		goto loc_82881C30;
	case 4:
		goto loc_82881C1C;
	case 5:
		goto loc_82881C30;
	case 6:
		goto loc_82881C30;
	case 7:
		goto loc_82881C44;
	case 8:
		goto loc_82881C30;
	case 9:
		goto loc_82881C30;
	case 10:
		goto loc_82881C1C;
	case 11:
		goto loc_82881C58;
	case 12:
		goto loc_82881C58;
	case 13:
		goto loc_82881C58;
	case 14:
		goto loc_82881C58;
	case 15:
		goto loc_82881C58;
	case 16:
		goto loc_82881C58;
	case 17:
		goto loc_82881C58;
	case 18:
		goto loc_82881C58;
	case 19:
		goto loc_82881C30;
	case 20:
		goto loc_82881C6C;
	case 21:
		goto loc_82881C6C;
	case 22:
		goto loc_82881C6C;
	case 23:
		goto loc_82881C6C;
	case 24:
		goto loc_82881C80;
	case 25:
		goto loc_82881C80;
	case 26:
		goto loc_82881C80;
	case 27:
		goto loc_82881C80;
	case 28:
		goto loc_82881C94;
	case 29:
		goto loc_82881C94;
	case 30:
		goto loc_82881CA8;
	case 31:
		goto loc_82881CBC;
	case 32:
		goto loc_82881CBC;
	case 33:
		goto loc_82881C80;
	case 34:
		goto loc_82881C80;
	case 35:
		goto loc_82881C80;
	case 36:
		goto loc_82881C80;
	case 37:
		goto loc_82881C80;
	case 38:
		goto loc_82881C80;
	case 39:
		goto loc_82881C80;
	case 40:
		goto loc_82881C80;
	case 41:
		goto loc_82881C80;
	case 42:
		goto loc_82881C80;
	case 43:
		goto loc_82881C80;
	case 44:
		goto loc_82881C44;
	case 45:
		goto loc_82881C1C;
	case 46:
		goto loc_82881CD0;
	default:
		return;
	}
loc_82881C1C:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,60(r9)
	PPC_STORE_U8(ctx.r9.u32 + 60, ctx.r11.u8);
	// stb r10,70(r9)
	PPC_STORE_U8(ctx.r9.u32 + 70, ctx.r10.u8);
	// blr 
	return;
loc_82881C30:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,61(r9)
	PPC_STORE_U8(ctx.r9.u32 + 61, ctx.r11.u8);
	// stb r10,71(r9)
	PPC_STORE_U8(ctx.r9.u32 + 71, ctx.r10.u8);
	// blr 
	return;
loc_82881C44:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,68(r9)
	PPC_STORE_U8(ctx.r9.u32 + 68, ctx.r11.u8);
	// stb r10,78(r9)
	PPC_STORE_U8(ctx.r9.u32 + 78, ctx.r10.u8);
	// blr 
	return;
loc_82881C58:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,62(r9)
	PPC_STORE_U8(ctx.r9.u32 + 62, ctx.r11.u8);
	// stb r10,72(r9)
	PPC_STORE_U8(ctx.r9.u32 + 72, ctx.r10.u8);
	// blr 
	return;
loc_82881C6C:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,63(r9)
	PPC_STORE_U8(ctx.r9.u32 + 63, ctx.r11.u8);
	// stb r10,73(r9)
	PPC_STORE_U8(ctx.r9.u32 + 73, ctx.r10.u8);
	// blr 
	return;
loc_82881C80:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,67(r9)
	PPC_STORE_U8(ctx.r9.u32 + 67, ctx.r11.u8);
	// stb r10,77(r9)
	PPC_STORE_U8(ctx.r9.u32 + 77, ctx.r10.u8);
	// blr 
	return;
loc_82881C94:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,64(r9)
	PPC_STORE_U8(ctx.r9.u32 + 64, ctx.r11.u8);
	// stb r10,74(r9)
	PPC_STORE_U8(ctx.r9.u32 + 74, ctx.r10.u8);
	// blr 
	return;
loc_82881CA8:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,65(r9)
	PPC_STORE_U8(ctx.r9.u32 + 65, ctx.r11.u8);
	// stb r10,75(r9)
	PPC_STORE_U8(ctx.r9.u32 + 75, ctx.r10.u8);
	// blr 
	return;
loc_82881CBC:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,66(r9)
	PPC_STORE_U8(ctx.r9.u32 + 66, ctx.r11.u8);
	// stb r10,76(r9)
	PPC_STORE_U8(ctx.r9.u32 + 76, ctx.r10.u8);
	// blr 
	return;
loc_82881CD0:
	// lis r9,-31948
	ctx.r9.s64 = -2093744128;
	// addi r9,r9,8440
	ctx.r9.s64 = ctx.r9.s64 + 8440;
	// stb r11,69(r9)
	PPC_STORE_U8(ctx.r9.u32 + 69, ctx.r11.u8);
	// stb r10,79(r9)
	PPC_STORE_U8(ctx.r9.u32 + 79, ctx.r10.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881CE4"))) PPC_WEAK_FUNC(sub_82881CE4);
PPC_FUNC_IMPL(__imp__sub_82881CE4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82881CE8"))) PPC_WEAK_FUNC(sub_82881CE8);
PPC_FUNC_IMPL(__imp__sub_82881CE8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// cmpwi cr6,r3,48
	cr6.compare<int32_t>(ctx.r3.s32, 48, xer);
	// blt cr6,0x82881cf8
	if (cr6.lt) goto loc_82881CF8;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82881CF8:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// bge cr6,0x82881d18
	if (!cr6.lt) goto loc_82881D18;
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,32(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 32);
	// slw r10,r10,r3
	ctx.r10.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r3.u8 & 0x3F));
	// b 0x82881d28
	goto loc_82881D28;
loc_82881D18:
	// addi r10,r3,-32
	ctx.r10.s64 = ctx.r3.s64 + -32;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// li r9,1
	ctx.r9.s64 = 1;
	// slw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
loc_82881D28:
	// and r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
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

__attribute__((alias("__imp__sub_82881D38"))) PPC_WEAK_FUNC(sub_82881D38);
PPC_FUNC_IMPL(__imp__sub_82881D38) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,46
	cr6.compare<uint32_t>(ctx.r3.u32, 46, xer);
	// bgt cr6,0x82881e08
	if (cr6.gt) goto loc_82881E08;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31384
	ctx.r12.s64 = ctx.r12.s64 + 31384;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,7532
	ctx.r12.s64 = ctx.r12.s64 + 7532;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82881D6C;
	case 1:
		goto loc_82881D6C;
	case 2:
		goto loc_82881D7C;
	case 3:
		goto loc_82881D7C;
	case 4:
		goto loc_82881D6C;
	case 5:
		goto loc_82881D7C;
	case 6:
		goto loc_82881D7C;
	case 7:
		goto loc_82881D8C;
	case 8:
		goto loc_82881D7C;
	case 9:
		goto loc_82881D7C;
	case 10:
		goto loc_82881D6C;
	case 11:
		goto loc_82881D9C;
	case 12:
		goto loc_82881D9C;
	case 13:
		goto loc_82881D9C;
	case 14:
		goto loc_82881D9C;
	case 15:
		goto loc_82881D9C;
	case 16:
		goto loc_82881D9C;
	case 17:
		goto loc_82881D9C;
	case 18:
		goto loc_82881D9C;
	case 19:
		goto loc_82881D7C;
	case 20:
		goto loc_82881DAC;
	case 21:
		goto loc_82881DAC;
	case 22:
		goto loc_82881DAC;
	case 23:
		goto loc_82881DAC;
	case 24:
		goto loc_82881DBC;
	case 25:
		goto loc_82881DBC;
	case 26:
		goto loc_82881DBC;
	case 27:
		goto loc_82881DBC;
	case 28:
		goto loc_82881DCC;
	case 29:
		goto loc_82881DCC;
	case 30:
		goto loc_82881DDC;
	case 31:
		goto loc_82881DEC;
	case 32:
		goto loc_82881DEC;
	case 33:
		goto loc_82881DBC;
	case 34:
		goto loc_82881DBC;
	case 35:
		goto loc_82881DBC;
	case 36:
		goto loc_82881DBC;
	case 37:
		goto loc_82881DBC;
	case 38:
		goto loc_82881DBC;
	case 39:
		goto loc_82881DBC;
	case 40:
		goto loc_82881DBC;
	case 41:
		goto loc_82881DBC;
	case 42:
		goto loc_82881DBC;
	case 43:
		goto loc_82881DBC;
	case 44:
		goto loc_82881D8C;
	case 45:
		goto loc_82881D6C;
	case 46:
		goto loc_82881DFC;
	default:
		return;
	}
loc_82881D6C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 40);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881D7C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,41(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 41);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881D8C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,48(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 48);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881D9C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,42(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 42);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DAC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,43(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 43);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DBC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,47(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 47);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DCC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 44);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DDC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,45(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 45);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DEC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,46(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 46);
	// b 0x82881e08
	goto loc_82881E08;
loc_82881DFC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,49(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 49);
loc_82881E08:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881E10"))) PPC_WEAK_FUNC(sub_82881E10);
PPC_FUNC_IMPL(__imp__sub_82881E10) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,46
	cr6.compare<uint32_t>(ctx.r3.u32, 46, xer);
	// bgt cr6,0x82881ee0
	if (cr6.gt) goto loc_82881EE0;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31336
	ctx.r12.s64 = ctx.r12.s64 + 31336;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,7748
	ctx.r12.s64 = ctx.r12.s64 + 7748;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82881E44;
	case 1:
		goto loc_82881E44;
	case 2:
		goto loc_82881E54;
	case 3:
		goto loc_82881E54;
	case 4:
		goto loc_82881E44;
	case 5:
		goto loc_82881E54;
	case 6:
		goto loc_82881E54;
	case 7:
		goto loc_82881E64;
	case 8:
		goto loc_82881E54;
	case 9:
		goto loc_82881E54;
	case 10:
		goto loc_82881E44;
	case 11:
		goto loc_82881E74;
	case 12:
		goto loc_82881E74;
	case 13:
		goto loc_82881E74;
	case 14:
		goto loc_82881E74;
	case 15:
		goto loc_82881E74;
	case 16:
		goto loc_82881E74;
	case 17:
		goto loc_82881E74;
	case 18:
		goto loc_82881E74;
	case 19:
		goto loc_82881E54;
	case 20:
		goto loc_82881E84;
	case 21:
		goto loc_82881E84;
	case 22:
		goto loc_82881E84;
	case 23:
		goto loc_82881E84;
	case 24:
		goto loc_82881E94;
	case 25:
		goto loc_82881E94;
	case 26:
		goto loc_82881E94;
	case 27:
		goto loc_82881E94;
	case 28:
		goto loc_82881EA4;
	case 29:
		goto loc_82881EA4;
	case 30:
		goto loc_82881EB4;
	case 31:
		goto loc_82881EC4;
	case 32:
		goto loc_82881EC4;
	case 33:
		goto loc_82881E94;
	case 34:
		goto loc_82881E94;
	case 35:
		goto loc_82881E94;
	case 36:
		goto loc_82881E94;
	case 37:
		goto loc_82881E94;
	case 38:
		goto loc_82881E94;
	case 39:
		goto loc_82881E94;
	case 40:
		goto loc_82881E94;
	case 41:
		goto loc_82881E94;
	case 42:
		goto loc_82881E94;
	case 43:
		goto loc_82881E94;
	case 44:
		goto loc_82881E64;
	case 45:
		goto loc_82881E44;
	case 46:
		goto loc_82881ED4;
	default:
		return;
	}
loc_82881E44:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,50(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 50);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881E54:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,51(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 51);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881E64:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,58(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 58);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881E74:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,52(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 52);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881E84:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,53(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 53);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881E94:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,57(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 57);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881EA4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,54(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 54);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881EB4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,55(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 55);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881EC4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,56(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 56);
	// b 0x82881ee0
	goto loc_82881EE0;
loc_82881ED4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,59(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 59);
loc_82881EE0:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881EE8"))) PPC_WEAK_FUNC(sub_82881EE8);
PPC_FUNC_IMPL(__imp__sub_82881EE8) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,46
	cr6.compare<uint32_t>(ctx.r3.u32, 46, xer);
	// bgt cr6,0x82881fb8
	if (cr6.gt) goto loc_82881FB8;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31288
	ctx.r12.s64 = ctx.r12.s64 + 31288;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,7964
	ctx.r12.s64 = ctx.r12.s64 + 7964;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82881F1C;
	case 1:
		goto loc_82881F1C;
	case 2:
		goto loc_82881F2C;
	case 3:
		goto loc_82881F2C;
	case 4:
		goto loc_82881F1C;
	case 5:
		goto loc_82881F2C;
	case 6:
		goto loc_82881F2C;
	case 7:
		goto loc_82881F3C;
	case 8:
		goto loc_82881F2C;
	case 9:
		goto loc_82881F2C;
	case 10:
		goto loc_82881F1C;
	case 11:
		goto loc_82881F4C;
	case 12:
		goto loc_82881F4C;
	case 13:
		goto loc_82881F4C;
	case 14:
		goto loc_82881F4C;
	case 15:
		goto loc_82881F4C;
	case 16:
		goto loc_82881F4C;
	case 17:
		goto loc_82881F4C;
	case 18:
		goto loc_82881F4C;
	case 19:
		goto loc_82881F2C;
	case 20:
		goto loc_82881F5C;
	case 21:
		goto loc_82881F5C;
	case 22:
		goto loc_82881F5C;
	case 23:
		goto loc_82881F5C;
	case 24:
		goto loc_82881F6C;
	case 25:
		goto loc_82881F6C;
	case 26:
		goto loc_82881F6C;
	case 27:
		goto loc_82881F6C;
	case 28:
		goto loc_82881F7C;
	case 29:
		goto loc_82881F7C;
	case 30:
		goto loc_82881F8C;
	case 31:
		goto loc_82881F9C;
	case 32:
		goto loc_82881F9C;
	case 33:
		goto loc_82881F6C;
	case 34:
		goto loc_82881F6C;
	case 35:
		goto loc_82881F6C;
	case 36:
		goto loc_82881F6C;
	case 37:
		goto loc_82881F6C;
	case 38:
		goto loc_82881F6C;
	case 39:
		goto loc_82881F6C;
	case 40:
		goto loc_82881F6C;
	case 41:
		goto loc_82881F6C;
	case 42:
		goto loc_82881F6C;
	case 43:
		goto loc_82881F6C;
	case 44:
		goto loc_82881F3C;
	case 45:
		goto loc_82881F1C;
	case 46:
		goto loc_82881FAC;
	default:
		return;
	}
loc_82881F1C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,60(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 60);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F2C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,61(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 61);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F3C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 68);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F4C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,62(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 62);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F5C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,63(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 63);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F6C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,67(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 67);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F7C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,64(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 64);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F8C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,65(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 65);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881F9C:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,66(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 66);
	// b 0x82881fb8
	goto loc_82881FB8;
loc_82881FAC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,69(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 69);
loc_82881FB8:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82881FC0"))) PPC_WEAK_FUNC(sub_82881FC0);
PPC_FUNC_IMPL(__imp__sub_82881FC0) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r3,46
	cr6.compare<uint32_t>(ctx.r3.u32, 46, xer);
	// bgt cr6,0x82882090
	if (cr6.gt) goto loc_82882090;
	// lis r12,-32239
	ctx.r12.s64 = -2112815104;
	// addi r12,r12,31240
	ctx.r12.s64 = ctx.r12.s64 + 31240;
	// lbzx r0,r12,r3
	ctx.r0.u64 = PPC_LOAD_U8(ctx.r12.u32 + ctx.r3.u32);
	// lis r12,-32120
	ctx.r12.s64 = -2105016320;
	// nop 
	// addi r12,r12,8180
	ctx.r12.s64 = ctx.r12.s64 + 8180;
	// nop 
	// add r12,r12,r0
	ctx.r12.u64 = ctx.r12.u64 + ctx.r0.u64;
	// mtctr r12
	ctr.u64 = ctx.r12.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_82881FF4;
	case 1:
		goto loc_82881FF4;
	case 2:
		goto loc_82882004;
	case 3:
		goto loc_82882004;
	case 4:
		goto loc_82881FF4;
	case 5:
		goto loc_82882004;
	case 6:
		goto loc_82882004;
	case 7:
		goto loc_82882014;
	case 8:
		goto loc_82882004;
	case 9:
		goto loc_82882004;
	case 10:
		goto loc_82881FF4;
	case 11:
		goto loc_82882024;
	case 12:
		goto loc_82882024;
	case 13:
		goto loc_82882024;
	case 14:
		goto loc_82882024;
	case 15:
		goto loc_82882024;
	case 16:
		goto loc_82882024;
	case 17:
		goto loc_82882024;
	case 18:
		goto loc_82882024;
	case 19:
		goto loc_82882004;
	case 20:
		goto loc_82882034;
	case 21:
		goto loc_82882034;
	case 22:
		goto loc_82882034;
	case 23:
		goto loc_82882034;
	case 24:
		goto loc_82882044;
	case 25:
		goto loc_82882044;
	case 26:
		goto loc_82882044;
	case 27:
		goto loc_82882044;
	case 28:
		goto loc_82882054;
	case 29:
		goto loc_82882054;
	case 30:
		goto loc_82882064;
	case 31:
		goto loc_82882074;
	case 32:
		goto loc_82882074;
	case 33:
		goto loc_82882044;
	case 34:
		goto loc_82882044;
	case 35:
		goto loc_82882044;
	case 36:
		goto loc_82882044;
	case 37:
		goto loc_82882044;
	case 38:
		goto loc_82882044;
	case 39:
		goto loc_82882044;
	case 40:
		goto loc_82882044;
	case 41:
		goto loc_82882044;
	case 42:
		goto loc_82882044;
	case 43:
		goto loc_82882044;
	case 44:
		goto loc_82882014;
	case 45:
		goto loc_82881FF4;
	case 46:
		goto loc_82882084;
	default:
		return;
	}
loc_82881FF4:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,70(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 70);
	// b 0x82882090
	goto loc_82882090;
loc_82882004:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,71(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 71);
	// b 0x82882090
	goto loc_82882090;
loc_82882014:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,78(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 78);
	// b 0x82882090
	goto loc_82882090;
loc_82882024:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,72(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 72);
	// b 0x82882090
	goto loc_82882090;
loc_82882034:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,73(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 73);
	// b 0x82882090
	goto loc_82882090;
loc_82882044:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,77(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 77);
	// b 0x82882090
	goto loc_82882090;
loc_82882054:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,74(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 74);
	// b 0x82882090
	goto loc_82882090;
loc_82882064:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,75(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 75);
	// b 0x82882090
	goto loc_82882090;
loc_82882074:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,76(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 76);
	// b 0x82882090
	goto loc_82882090;
loc_82882084:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// lbz r11,79(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 79);
loc_82882090:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82882098"))) PPC_WEAK_FUNC(sub_82882098);
PPC_FUNC_IMPL(__imp__sub_82882098) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// lbz r3,1844(r11)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1844);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828820A8"))) PPC_WEAK_FUNC(sub_828820A8);
PPC_FUNC_IMPL(__imp__sub_828820A8) {
	PPC_FUNC_PROLOGUE();
	// li r3,48
	ctx.r3.s64 = 48;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828820B0"))) PPC_WEAK_FUNC(sub_828820B0);
PPC_FUNC_IMPL(__imp__sub_828820B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r4,r11,32
	ctx.r4.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x828820c8
	if (!cr6.eq) goto loc_828820C8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_828820C8:
	// li r5,48
	ctx.r5.s64 = 48;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828820D0"))) PPC_WEAK_FUNC(sub_828820D0);
PPC_FUNC_IMPL(__imp__sub_828820D0) {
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
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x828820ec
	if (!cr6.eq) goto loc_828820EC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_828820EC:
	// li r5,48
	ctx.r5.s64 = 48;
	// bl 0x82a12c20
	ctx.lr = 0x828820F4;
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

__attribute__((alias("__imp__sub_82882108"))) PPC_WEAK_FUNC(sub_82882108);
PPC_FUNC_IMPL(__imp__sub_82882108) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29756
	ctx.r3.s64 = ctx.r11.s64 + -29756;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82882114"))) PPC_WEAK_FUNC(sub_82882114);
PPC_FUNC_IMPL(__imp__sub_82882114) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82882118"))) PPC_WEAK_FUNC(sub_82882118);
PPC_FUNC_IMPL(__imp__sub_82882118) {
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
	// addi r11,r11,-29744
	ctx.r11.s64 = ctx.r11.s64 + -29744;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// bl 0x8296f1a0
	ctx.lr = 0x82882144;
	sub_8296F1A0(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882154
	if (cr0.eq) goto loc_82882154;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82882154;
	sub_82A10550(ctx, base);
loc_82882154:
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

__attribute__((alias("__imp__sub_82882170"))) PPC_WEAK_FUNC(sub_82882170);
PPC_FUNC_IMPL(__imp__sub_82882170) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lbz r11,-30610(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + -30610);
	// stb r11,0(r4)
	PPC_STORE_U8(ctx.r4.u32 + 0, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82882180"))) PPC_WEAK_FUNC(sub_82882180);
PPC_FUNC_IMPL(__imp__sub_82882180) {
	PPC_FUNC_PROLOGUE();
	// lbz r11,0(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 0);
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r11,-30610(r10)
	PPC_STORE_U8(ctx.r10.u32 + -30610, ctx.r11.u8);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82882194"))) PPC_WEAK_FUNC(sub_82882194);
PPC_FUNC_IMPL(__imp__sub_82882194) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82882198"))) PPC_WEAK_FUNC(sub_82882198);
PPC_FUNC_IMPL(__imp__sub_82882198) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb50
	ctx.lr = 0x828821A0;
	__savegprlr_22(ctx, base);
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r5,-31919
	ctx.r5.s64 = -2091843584;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lwz r11,-20784(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// lbz r11,757(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 757);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828821c4
	if (cr0.eq) goto loc_828821C4;
loc_828821BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828823a4
	goto loc_828823A4;
loc_828821C4:
	// bl 0x829d8320
	ctx.lr = 0x828821C8;
	sub_829D8320(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,255
	cr6.compare<uint32_t>(ctx.r9.u32, 255, xer);
	// beq cr6,0x828821bc
	if (cr6.eq) goto loc_828821BC;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lwz r11,-20784(r5)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + -20784);
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x828821bc
	if (cr6.eq) goto loc_828821BC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// li r11,32
	ctx.r11.s64 = 32;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// subfc r7,r11,r9
	xer.ca = ctx.r9.u32 >= ctx.r11.u32;
	ctx.r7.s64 = ctx.r9.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + ctx.r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r8.u64 + ctx.r11.u64 + xer.ca;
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
	// beq cr6,0x828821bc
	if (cr6.eq) goto loc_828821BC;
	// lbz r11,556(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 556);
	// lis r10,-31949
	ctx.r10.s64 = -2093809664;
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r31,r10,-26680
	ctx.r31.s64 = ctx.r10.s64 + -26680;
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// addi r9,r11,-32
	ctx.r9.s64 = ctx.r11.s64 + -32;
	// li r6,39
	ctx.r6.s64 = 39;
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// addi r3,r31,4
	ctx.r3.s64 = ctx.r31.s64 + 4;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// rlwinm r26,r9,27,31,31
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// bl 0x82535ad8
	ctx.lr = 0x82882268;
	sub_82535AD8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x828821bc
	if (cr6.eq) goto loc_828821BC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r24,0
	ctx.r24.s64 = 0;
	// addi r25,r29,4
	ctx.r25.s64 = ctx.r29.s64 + 4;
	// rlwinm r23,r26,5,19,26
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0x1FE0;
	// stw r24,4(r29)
	PPC_STORE_U32(ctx.r29.u32 + 4, ctx.r24.u32);
	// std r24,0(r11)
	PPC_STORE_U64(ctx.r11.u32 + 0, ctx.r24.u64);
	// std r24,8(r11)
	PPC_STORE_U64(ctx.r11.u32 + 8, ctx.r24.u64);
	// std r24,16(r11)
	PPC_STORE_U64(ctx.r11.u32 + 16, ctx.r24.u64);
	// std r24,24(r11)
	PPC_STORE_U64(ctx.r11.u32 + 24, ctx.r24.u64);
loc_82882298:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82869d98
	ctx.lr = 0x828822A0;
	sub_82869D98(ctx, base);
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// li r7,2
	ctx.r7.s64 = 2;
	// add r4,r11,r10
	ctx.r4.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r6,39
	ctx.r6.s64 = 39;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// bl 0x82535ad8
	ctx.lr = 0x828822C8;
	sub_82535AD8(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x828822dc
	if (cr6.eq) goto loc_828822DC;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// b 0x828822ec
	goto loc_828822EC;
loc_828822DC:
	// lhz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 2);
	// addi r10,r31,4
	ctx.r10.s64 = ctx.r31.s64 + 4;
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 + ctx.r10.u64;
loc_828822EC:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(ctx.r29.s32, -1, xer);
	// beq cr6,0x82882308
	if (cr6.eq) goto loc_82882308;
	// addis r10,r31,1
	ctx.r10.s64 = ctx.r31.s64 + 65536;
	// lhz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r29.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x8288230c
	goto loc_8288230C;
loc_82882308:
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_8288230C:
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r28,r11,22,26,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 22) & 0x3F;
	// cmplwi cr6,r28,63
	cr6.compare<uint32_t>(ctx.r28.u32, 63, xer);
	// bne cr6,0x82882320
	if (!cr6.eq) goto loc_82882320;
	// li r28,255
	ctx.r28.s64 = 255;
loc_82882320:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828824a0
	ctx.lr = 0x82882338;
	sub_828824A0(ctx, base);
	// clrlwi r11,r28,27
	ctx.r11.u64 = ctx.r28.u32 & 0x1F;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// or r11,r11,r23
	ctx.r11.u64 = ctx.r11.u64 | ctx.r23.u64;
	// mr r6,r22
	ctx.r6.u64 = ctx.r22.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x828827e0
	ctx.lr = 0x8288235C;
	sub_828827E0(ctx, base);
	// lbz r11,123(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 123);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82882390
	if (cr6.eq) goto loc_82882390;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,288
	ctx.r5.s64 = 288;
	// mulli r11,r11,288
	ctx.r11.s64 = ctx.r11.s64 * 288;
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// addi r3,r11,4
	ctx.r3.s64 = ctx.r11.s64 + 4;
	// bl 0x82a12c20
	ctx.lr = 0x82882384;
	sub_82A12C20(ctx, base);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r25)
	PPC_STORE_U32(ctx.r25.u32 + 0, ctx.r11.u32);
loc_82882390:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(ctx.r30.s32, -1, xer);
	// bne cr6,0x82882298
	if (!cr6.eq) goto loc_82882298;
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// addic r10,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_828823A4:
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a0fba0
	__restgprlr_22(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828823AC"))) PPC_WEAK_FUNC(sub_828823AC);
PPC_FUNC_IMPL(__imp__sub_828823AC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828823B0"))) PPC_WEAK_FUNC(sub_828823B0);
PPC_FUNC_IMPL(__imp__sub_828823B0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	// clrlwi r11,r5,16
	ctx.r11.u64 = ctx.r5.u32 & 0xFFFF;
	// li r9,312
	ctx.r9.s64 = 312;
	// extsw r10,r3
	ctx.r10.s64 = ctx.r3.s32;
	// divw r8,r11,r9
	ctx.r8.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// std r10,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// mulli r10,r8,312
	ctx.r10.s64 = ctx.r8.s64 * 312;
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// subf r8,r10,r11
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// frsp f0,f0
	ctx.f0.f64 = double(float(ctx.f0.f64));
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// std r8,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f13,-16(r1)
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lis r8,-32239
	ctx.r8.s64 = -2112815104;
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// lfs f12,11184(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 11184);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,520(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 520);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lfs f11,9988(r8)
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 9988);
	ctx.f11.f64 = double(temp.f32);
	// fmsubs f13,f10,f13,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 - ctx.f12.f64));
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// blt cr6,0x82882498
	if (cr6.lt) goto loc_82882498;
	// divw r11,r11,r9
	ctx.r11.s32 = PPCDivide(ctx.r11.s32, ctx.r9.s32);
	// lfs f13,516(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 516);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lbz r9,9(r4)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r4.u32 + 9);
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// std r11,-16(r1)
	PPC_STORE_U64(ctx.r1.u32 + -16, ctx.r11.u64);
	// lfd f12,-16(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f10,f12
	ctx.f10.f64 = double(float(ctx.f12.f64));
	// lfs f12,11188(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 11188);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f13,f10,f13,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64 - ctx.f12.f64));
	// fmuls f0,f13,f0
	ctx.f0.f64 = double(float(ctx.f13.f64 * ctx.f0.f64));
	// beq 0x82882460
	if (cr0.eq) goto loc_82882460;
	// fcmpu cr6,f0,f11
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bge cr6,0x82882460
	if (!cr6.lt) goto loc_82882460;
loc_82882458:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82882460:
	// lbz r11,8(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82882474
	if (cr0.eq) goto loc_82882474;
	// fcmpu cr6,f0,f11
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f0.f64, ctx.f11.f64);
	// bgt cr6,0x82882458
	if (cr6.gt) goto loc_82882458;
loc_82882474:
	// lbz r11,7(r4)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r4.u32 + 7);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82882498
	if (cr0.eq) goto loc_82882498;
	// fabs f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,11204(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11204);
	ctx.f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, ctx.f0.f64);
	// bltlr cr6
	if (cr6.lt) return;
loc_82882498:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828824A0"))) PPC_WEAK_FUNC(sub_828824A0);
PPC_FUNC_IMPL(__imp__sub_828824A0) {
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
	ctx.lr = 0x828824A8;
	__savegprlr_25(ctx, base);
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a158c8
	ctx.lr = 0x828824B0;
	__savefpr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r25,r7
	ctx.r25.u64 = ctx.r7.u64;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// bne cr6,0x828824d0
	if (!cr6.eq) goto loc_828824D0;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
loc_828824D0:
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// addi r30,r11,-26680
	ctx.r30.s64 = ctx.r11.s64 + -26680;
	// beq cr6,0x828824f8
	if (cr6.eq) goto loc_828824F8;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r11,r11,-25532
	ctx.r11.s64 = ctx.r11.s64 + -25532;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828824fc
	goto loc_828824FC;
loc_828824F8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_828824FC:
	// lwz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r10,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// rlwinm r8,r10,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x1;
	// or r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 | ctx.r11.u64;
	// stb r9,5(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5, ctx.r9.u8);
	// stb r8,2(r31)
	PPC_STORE_U8(ctx.r31.u32 + 2, ctx.r8.u8);
	// rlwinm r9,r10,29,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1;
	// or r8,r11,r8
	ctx.r8.u64 = ctx.r11.u64 | ctx.r8.u64;
	// stb r9,4(r31)
	PPC_STORE_U8(ctx.r31.u32 + 4, ctx.r9.u8);
	// rlwinm r7,r10,28,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x1;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// rlwinm r11,r10,16,30,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x3;
	// stb r7,3(r31)
	PPC_STORE_U8(ctx.r31.u32 + 3, ctx.r7.u8);
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// addi r5,r11,-2
	ctx.r5.s64 = ctx.r11.s64 + -2;
	// addi r8,r11,-1
	ctx.r8.s64 = ctx.r11.s64 + -1;
	// addi r4,r11,-3
	ctx.r4.s64 = ctx.r11.s64 + -3;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// cntlzw r7,r5
	ctx.r7.u64 = ctx.r5.u32 == 0 ? 32 : __builtin_clz(ctx.r5.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// stb r9,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r9.u8);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// cntlzw r5,r4
	ctx.r5.u64 = ctx.r4.u32 == 0 ? 32 : __builtin_clz(ctx.r4.u32);
	// stb r11,6(r31)
	PPC_STORE_U8(ctx.r31.u32 + 6, ctx.r11.u8);
	// rlwinm r9,r7,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// rlwinm r7,r5,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x1;
	// stb r9,9(r31)
	PPC_STORE_U8(ctx.r31.u32 + 9, ctx.r9.u8);
	// rlwinm r11,r10,22,26,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3F;
	// stb r8,7(r31)
	PPC_STORE_U8(ctx.r31.u32 + 7, ctx.r8.u8);
	// stb r7,8(r31)
	PPC_STORE_U8(ctx.r31.u32 + 8, ctx.r7.u8);
	// cmplwi cr6,r11,63
	cr6.compare<uint32_t>(ctx.r11.u32, 63, xer);
	// bne cr6,0x82882594
	if (!cr6.eq) goto loc_82882594;
	// li r11,255
	ctx.r11.s64 = 255;
loc_82882594:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(ctx.r11.u32, 32, xer);
	// blt cr6,0x828825ac
	if (cr6.lt) goto loc_828825AC;
	// li r11,255
	ctx.r11.s64 = 255;
	// stb r11,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r11.u8);
	// b 0x828825c0
	goto loc_828825C0;
loc_828825AC:
	// rlwimi r6,r11,0,27,31
	ctx.r6.u64 = (__builtin_rotateleft32(ctx.r11.u32, 0) & 0x1F) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFE0);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// clrlwi r4,r6,26
	ctx.r4.u64 = ctx.r6.u32 & 0x3F;
	// bl 0x82532f80
	ctx.lr = 0x828825BC;
	sub_82532F80(ctx, base);
	// stb r3,10(r31)
	PPC_STORE_U8(ctx.r31.u32 + 10, ctx.r3.u8);
loc_828825C0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x825320f8
	ctx.lr = 0x828825C8;
	sub_825320F8(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825320f8
	ctx.lr = 0x828825D4;
	sub_825320F8(ctx, base);
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// beq cr6,0x828825f4
	if (cr6.eq) goto loc_828825F4;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lhz r10,0(r8)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r8.u32 + 0);
	// addi r11,r11,-25532
	ctx.r11.s64 = ctx.r11.s64 + -25532;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r9,1(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// b 0x828825f8
	goto loc_828825F8;
loc_828825F4:
	// mr r9,r27
	ctx.r9.u64 = ctx.r27.u64;
loc_828825F8:
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82882618
	if (cr6.eq) goto loc_82882618;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lhz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// addi r11,r11,-25532
	ctx.r11.s64 = ctx.r11.s64 + -25532;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// b 0x8288261c
	goto loc_8288261C;
loc_82882618:
	// li r11,218
	ctx.r11.s64 = 218;
loc_8288261C:
	// rlwinm r10,r9,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x80;
	// rlwinm r8,r11,0,24,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.s64 = 0 - ctx.r10.s64;
	// li r10,128
	ctx.r10.s64 = 128;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r8,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.s64 = 0 - ctx.r8.s64;
	// and r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 & ctx.r10.u64;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r9,r9,25
	ctx.r9.u64 = ctx.r9.u32 & 0x7F;
	// and r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 & ctx.r10.u64;
	// li r10,11
	ctx.r10.s64 = 11;
	// clrlwi r11,r11,25
	ctx.r11.u64 = ctx.r11.u32 & 0x7F;
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// or r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 | ctx.r11.u64;
	// stb r9,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r9.u8);
	// addi r11,r31,8
	ctx.r11.s64 = ctx.r31.s64 + 8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stb r8,13(r31)
	PPC_STORE_U8(ctx.r31.u32 + 13, ctx.r8.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
loc_82882670:
	// stfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 20, temp.u32);
	// stb r27,8(r11)
	PPC_STORE_U8(ctx.r11.u32 + 8, ctx.r27.u8);
	// stb r9,9(r11)
	PPC_STORE_U8(ctx.r11.u32 + 9, ctx.r9.u8);
	// stb r27,10(r11)
	PPC_STORE_U8(ctx.r11.u32 + 10, ctx.r27.u8);
	// stw r27,12(r11)
	PPC_STORE_U32(ctx.r11.u32 + 12, ctx.r27.u32);
	// stfsu f0,16(r11)
	ea = 16 + ctx.r11.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82882670
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82882670;
	// lbz r11,6(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 6);
	// addi r10,r28,4
	ctx.r10.s64 = ctx.r28.s64 + 4;
	// cmplwi cr6,r11,37
	cr6.compare<uint32_t>(ctx.r11.u32, 37, xer);
	// bne cr6,0x828827cc
	if (!cr6.eq) goto loc_828827CC;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x828826b8
	if (cr6.eq) goto loc_828826B8;
	// addis r11,r30,1
	ctx.r11.s64 = ctx.r30.s64 + 65536;
	// lhz r10,0(r10)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r10.u32 + 0);
	// addi r11,r11,-25532
	ctx.r11.s64 = ctx.r11.s64 + -25532;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828826bc
	goto loc_828826BC;
loc_828826B8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_828826BC:
	// lbz r8,1(r11)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// addi r30,r11,4
	ctx.r30.s64 = ctx.r11.s64 + 4;
	// addi r10,r10,-5728
	ctx.r10.s64 = ctx.r10.s64 + -5728;
	// addi r29,r31,28
	ctx.r29.s64 = ctx.r31.s64 + 28;
	// li r28,10
	ctx.r28.s64 = 10;
	// stb r8,11(r31)
	PPC_STORE_U8(ctx.r31.u32 + 11, ctx.r8.u8);
	// stb r9,17(r31)
	PPC_STORE_U8(ctx.r31.u32 + 17, ctx.r9.u8);
	// lbz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 2);
	// lfs f13,312(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 312);
	ctx.f13.f64 = double(temp.f32);
	// stb r11,16(r31)
	PPC_STORE_U8(ctx.r31.u32 + 16, ctx.r11.u8);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stb r27,18(r31)
	PPC_STORE_U8(ctx.r31.u32 + 18, ctx.r27.u8);
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// stfs f0,28(r31)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f31,1756(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1756);
	ctx.f31.f64 = double(temp.f32);
	// lis r27,-32239
	ctx.r27.s64 = -2112815104;
	// lfs f30,1752(r10)
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 1752);
	ctx.f30.f64 = double(temp.f32);
	// lis r31,-32239
	ctx.r31.s64 = -2112815104;
	// addi r26,r11,-29700
	ctx.r26.s64 = ctx.r11.s64 + -29700;
loc_82882710:
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r8,r30,2
	ctx.r8.s64 = ctx.r30.s64 + 2;
loc_8288271C:
	// lbz r9,0(r11)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r7,r9
	ctx.r9.s64 = ctx.r9.s64 - ctx.r7.s64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8288273c
	if (!cr0.eq) goto loc_8288273C;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(ctx.r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x8288271c
	if (!cr6.eq) goto loc_8288271C;
loc_8288273C:
	// lbz r10,1(r30)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r30.u32 + 1);
	// addi r11,r9,0
	ctx.r11.s64 = ctx.r9.s64 + 0;
	// lbz r9,0(r30)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r30.u32 + 0);
	// lfs f0,11184(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// addic r7,r11,-1
	xer.ca = ctx.r11.u32 > 0;
	ctx.r7.s64 = ctx.r11.s64 + -1;
	// lhz r8,20(r30)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// lfs f13,11188(r27)
	temp.u32 = PPC_LOAD_U32(ctx.r27.u32 + 11188);
	ctx.f13.f64 = double(temp.f32);
	// subfe r11,r7,r11
	temp.u8 = (~ctx.r7.u32 + ctx.r11.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r7.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// std r10,88(r1)
	PPC_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 88);
	// stb r11,5(r29)
	PPC_STORE_U8(ctx.r29.u32 + 5, ctx.r11.u8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// lhz r11,20(r30)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r30.u32 + 20);
	// sth r8,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r8.u16);
	// lbz r3,81(r1)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r1.u32 + 81);
	// std r9,96(r1)
	PPC_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// sth r11,80(r1)
	PPC_STORE_U16(ctx.r1.u32 + 80, ctx.r11.u16);
	// lbz r11,80(r1)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r1.u32 + 80);
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// lbzx r10,r11,r25
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r25.u32);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// stb r11,4(r29)
	PPC_STORE_U8(ctx.r29.u32 + 4, ctx.r11.u8);
	// stb r10,6(r29)
	PPC_STORE_U8(ctx.r29.u32 + 6, ctx.r10.u8);
	// fmsubs f29,f11,f30,f0
	ctx.f29.f64 = double(float(ctx.f11.f64 * ctx.f30.f64 - ctx.f0.f64));
	// fmsubs f28,f12,f31,f13
	ctx.f28.f64 = double(float(ctx.f12.f64 * ctx.f31.f64 - ctx.f13.f64));
	// bl 0x82531f90
	ctx.lr = 0x828827B4;
	sub_82531F90(ctx, base);
	// stfs f29,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f29.f64);
	PPC_STORE_U32(ctx.r29.u32 + 12, temp.u32);
	// stw r3,8(r29)
	PPC_STORE_U32(ctx.r29.u32 + 8, ctx.r3.u32);
	// stfsu f28,16(r29)
	ea = 16 + ctx.r29.u32;
	temp.f32 = float(ctx.f28.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r29.u32 = ea;
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// bne 0x82882710
	if (!cr0.eq) goto loc_82882710;
loc_828827CC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-64
	ctx.r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a15914
	ctx.lr = 0x828827D8;
	__restfpr_28(ctx, base);
	// b 0x82a0fbac
	__restgprlr_25(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828827DC"))) PPC_WEAK_FUNC(sub_828827DC);
PPC_FUNC_IMPL(__imp__sub_828827DC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828827E0"))) PPC_WEAK_FUNC(sub_828827E0);
PPC_FUNC_IMPL(__imp__sub_828827E0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb30
	ctx.lr = 0x828827E8;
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
	// lis r11,-31949
	ctx.r11.s64 = -2093809664;
	// stw r8,380(r1)
	PPC_STORE_U32(ctx.r1.u32 + 380, ctx.r8.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r27,r11,-26680
	ctx.r27.s64 = ctx.r11.s64 + -26680;
	// mr r18,r4
	ctx.r18.u64 = ctx.r4.u64;
	// mr r15,r5
	ctx.r15.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// clrlwi r16,r6,24
	ctx.r16.u64 = ctx.r6.u32 & 0xFF;
	// rlwinm r20,r6,27,31,31
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// addi r22,r27,4
	ctx.r22.s64 = ctx.r27.s64 + 4;
	// li r26,-1
	ctx.r26.s64 = -1;
	// li r23,1
	ctx.r23.s64 = 1;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x8288360c
	if (cr6.eq) goto loc_8288360C;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// stw r11,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// lis r11,-32238
	ctx.r11.s64 = -2112749568;
	// addi r8,r8,-14584
	ctx.r8.s64 = ctx.r8.s64 + -14584;
	// addi r4,r11,-5728
	ctx.r4.s64 = ctx.r11.s64 + -5728;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r8,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-32240
	ctx.r11.s64 = -2112880640;
	// lis r7,-32240
	ctx.r7.s64 = -2112880640;
	// lfs f31,2328(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 2328);
	ctx.f31.f64 = double(temp.f32);
	// lis r5,-32240
	ctx.r5.s64 = -2112880640;
	// lfs f30,520(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 520);
	ctx.f30.f64 = double(temp.f32);
	// addi r10,r10,-14712
	ctx.r10.s64 = ctx.r10.s64 + -14712;
	// lfs f29,516(r4)
	temp.u32 = PPC_LOAD_U32(ctx.r4.u32 + 516);
	ctx.f29.f64 = double(temp.f32);
	// addi r9,r9,-14668
	ctx.r9.s64 = ctx.r9.s64 + -14668;
	// addi r8,r6,-14632
	ctx.r8.s64 = ctx.r6.s64 + -14632;
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r14,r11,-14600
	ctx.r14.s64 = ctx.r11.s64 + -14600;
	// stw r9,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// addi r17,r7,-14684
	ctx.r17.s64 = ctx.r7.s64 + -14684;
	// stw r8,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// addi r19,r5,-14656
	ctx.r19.s64 = ctx.r5.s64 + -14656;
	// b 0x828828a8
	goto loc_828828A8;
loc_828828A0:
	// lwz r30,380(r1)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r1.u32 + 380);
	// lwz r8,84(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 84);
loc_828828A8:
	// li r25,0
	ctx.r25.s64 = 0;
	// li r21,0
	ctx.r21.s64 = 0;
	// cmplw cr6,r22,r28
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r28.u32, xer);
	// bge cr6,0x82882978
	if (!cr6.lt) goto loc_82882978;
	// li r26,-1
	ctx.r26.s64 = -1;
	// mr r22,r28
	ctx.r22.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r15
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r15.u32, xer);
	// beq cr6,0x82882978
	if (cr6.eq) goto loc_82882978;
loc_828828C8:
	// lbz r11,2(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 2);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_828828D4:
	// lbzx r7,r10,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// cmplw cr6,r7,r9
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882950
	if (cr6.eq) goto loc_82882950;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// blt cr6,0x828828d4
	if (cr6.lt) goto loc_828828D4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_828828F0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82882960
	if (!cr0.eq) goto loc_82882960;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82882900:
	// lbzx r9,r10,r17
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r17.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82882958
	if (cr6.eq) goto loc_82882958;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// blt cr6,0x82882900
	if (cr6.lt) goto loc_82882900;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8288291C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882940
	if (cr0.eq) goto loc_82882940;
	// lbz r11,3(r22)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r22.u32 + 3);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82882940
	if (cr6.eq) goto loc_82882940;
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82882978
	if (!cr6.eq) goto loc_82882978;
loc_82882940:
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// cmplw cr6,r22,r15
	cr6.compare<uint32_t>(ctx.r22.u32, ctx.r15.u32, xer);
	// bne cr6,0x828828c8
	if (!cr6.eq) goto loc_828828C8;
	// b 0x82882978
	goto loc_82882978;
loc_82882950:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x828828f0
	goto loc_828828F0;
loc_82882958:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8288291c
	goto loc_8288291C;
loc_82882960:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r26,r22
	ctx.r26.u64 = ctx.r22.u64;
	// addi r22,r22,4
	ctx.r22.s64 = ctx.r22.s64 + 4;
	// bl 0x82532ee0
	ctx.lr = 0x82882974;
	sub_82532EE0(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
loc_82882978:
	// lbz r8,2(r28)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r8,7
	cr6.compare<uint32_t>(ctx.r8.u32, 7, xer);
	// bne cr6,0x828829d4
	if (!cr6.eq) goto loc_828829D4;
	// lbz r11,3(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 3);
	// clrlwi r10,r20,24
	ctx.r10.u64 = ctx.r20.u32 & 0xFF;
	// rlwinm r7,r11,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// bne cr6,0x828829d4
	if (!cr6.eq) goto loc_828829D4;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x828829b8
	if (cr6.eq) goto loc_828829B8;
	// addis r11,r27,1
	ctx.r11.s64 = ctx.r27.s64 + 65536;
	// lhz r10,0(r28)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r11,r11,-25532
	ctx.r11.s64 = ctx.r11.s64 + -25532;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x828829bc
	goto loc_828829BC;
loc_828829B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828829BC:
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828829d4
	if (cr0.eq) goto loc_828829D4;
	// clrlwi r11,r9,27
	ctx.r11.u64 = ctx.r9.u32 & 0x1F;
	// li r10,1
	ctx.r10.s64 = 1;
	// stbx r10,r11,r30
	PPC_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r10.u8);
loc_828829D4:
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// bne cr6,0x82882a10
	if (!cr6.eq) goto loc_82882A10;
	// li r6,18
	ctx.r6.s64 = 18;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x828829F0;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82882a10
	if (!cr6.eq) goto loc_82882A10;
	// lhz r10,234(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 234);
	// lhz r11,220(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 220);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,234(r31)
	PPC_STORE_U16(ctx.r31.u32 + 234, ctx.r10.u16);
	// sth r11,220(r31)
	PPC_STORE_U16(ctx.r31.u32 + 220, ctx.r11.u16);
loc_82882A10:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(ctx.r11.s32, 3, xer);
	// beq cr6,0x82882a24
	if (cr6.eq) goto loc_82882A24;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(ctx.r11.s32, 10, xer);
	// bne cr6,0x82882c4c
	if (!cr6.eq) goto loc_82882C4C;
loc_82882A24:
	// lbz r30,3(r28)
	ctx.r30.u64 = PPC_LOAD_U8(ctx.r28.u32 + 3);
	// clrlwi r29,r20,24
	ctx.r29.u64 = ctx.r20.u32 & 0xFF;
	// rlwinm r11,r30,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 27) & 0x1;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r29.u32, xer);
	// bne cr6,0x82882c4c
	if (!cr6.eq) goto loc_82882C4C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
loc_82882A40:
	// lbz r8,3(r7)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3);
	// cmplwi cr6,r8,255
	cr6.compare<uint32_t>(ctx.r8.u32, 255, xer);
	// beq cr6,0x82882c44
	if (cr6.eq) goto loc_82882C44;
	// lbz r11,2(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
loc_82882A58:
	// lwz r5,88(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 88);
	// lbzx r5,r10,r5
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r5.u32);
	// cmplw cr6,r5,r9
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882b40
	if (cr6.eq) goto loc_82882B40;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// blt cr6,0x82882a58
	if (cr6.lt) goto loc_82882A58;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82882A78:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82882c44
	if (!cr0.eq) goto loc_82882C44;
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r9,r11,24
	ctx.r9.u64 = ctx.r11.u32 & 0xFF;
loc_82882A88:
	// lbzx r5,r10,r17
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r17.u32);
	// cmplw cr6,r5,r9
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882b48
	if (cr6.eq) goto loc_82882B48;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// blt cr6,0x82882a88
	if (cr6.lt) goto loc_82882A88;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82882AA4:
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82882AAC:
	// lwz r5,92(r1)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lbzx r5,r10,r5
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r10.u32 + ctx.r5.u32);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r11.u32, xer);
	// beq cr6,0x82882b50
	if (cr6.eq) goto loc_82882B50;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r10,10
	cr6.compare<int32_t>(ctx.r10.s32, 10, xer);
	// blt cr6,0x82882aac
	if (cr6.lt) goto loc_82882AAC;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82882ACC:
	// clrlwi. r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82882adc
	if (!cr0.eq) goto loc_82882ADC;
	// clrlwi. r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882c2c
	if (cr0.eq) goto loc_82882C2C;
loc_82882ADC:
	// clrlwi r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r9,r30,24
	ctx.r9.u64 = ctx.r30.u32 & 0xFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82882c44
	if (cr6.eq) goto loc_82882C44;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82882b00
	if (cr0.eq) goto loc_82882B00;
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r29.u32, xer);
	// bne cr6,0x82882c44
	if (!cr6.eq) goto loc_82882C44;
loc_82882B00:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// mr r30,r8
	ctx.r30.u64 = ctx.r8.u64;
	// cmplw cr6,r11,r16
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r16.u32, xer);
	// bne cr6,0x82882c2c
	if (!cr6.eq) goto loc_82882C2C;
	// lbz r10,2(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82882b68
	if (!cr6.eq) goto loc_82882B68;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// beq cr6,0x82882b58
	if (cr6.eq) goto loc_82882B58;
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82882bb8
	if (!cr6.eq) goto loc_82882BB8;
	// lhz r10,224(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 224);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,224(r31)
	PPC_STORE_U16(ctx.r31.u32 + 224, ctx.r10.u16);
	// b 0x82882bb4
	goto loc_82882BB4;
loc_82882B40:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82882a78
	goto loc_82882A78;
loc_82882B48:
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x82882aa4
	goto loc_82882AA4;
loc_82882B50:
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82882acc
	goto loc_82882ACC;
loc_82882B58:
	// lhz r10,222(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 222);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,222(r31)
	PPC_STORE_U16(ctx.r31.u32 + 222, ctx.r10.u16);
	// b 0x82882bb4
	goto loc_82882BB4;
loc_82882B68:
	// cmplwi cr6,r10,10
	cr6.compare<uint32_t>(ctx.r10.u32, 10, xer);
	// bne cr6,0x82882bb8
	if (!cr6.eq) goto loc_82882BB8;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// beq cr6,0x82882ba8
	if (cr6.eq) goto loc_82882BA8;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// beq cr6,0x82882b98
	if (cr6.eq) goto loc_82882B98;
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bne cr6,0x82882bb8
	if (!cr6.eq) goto loc_82882BB8;
	// lhz r10,204(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 204);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,204(r31)
	PPC_STORE_U16(ctx.r31.u32 + 204, ctx.r10.u16);
	// b 0x82882bb4
	goto loc_82882BB4;
loc_82882B98:
	// lhz r10,202(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 202);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,202(r31)
	PPC_STORE_U16(ctx.r31.u32 + 202, ctx.r10.u16);
	// b 0x82882bb4
	goto loc_82882BB4;
loc_82882BA8:
	// lhz r10,200(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 200);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// sth r10,200(r31)
	PPC_STORE_U16(ctx.r31.u32 + 200, ctx.r10.u16);
loc_82882BB4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82882BB8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882c2c
	if (cr0.eq) goto loc_82882C2C;
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// cmpwi cr6,r7,-1
	cr6.compare<int32_t>(ctx.r7.s32, -1, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq cr6,0x82882be8
	if (cr6.eq) goto loc_82882BE8;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r7)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r7.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82882bec
	goto loc_82882BEC;
loc_82882BE8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882BEC:
	// lhz r5,2(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// cmplwi cr6,r5,65535
	cr6.compare<uint32_t>(ctx.r5.u32, 65535, xer);
	// beq cr6,0x82882c2c
	if (cr6.eq) goto loc_82882C2C;
	// lbz r11,6(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82882c0c
	if (cr0.eq) goto loc_82882C0C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82882c18
	goto loc_82882C18;
loc_82882C0C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x82882C18;
	sub_828823B0(ctx, base);
loc_82882C18:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882c2c
	if (cr0.eq) goto loc_82882C2C;
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r21,r11,16
	ctx.r21.u64 = ctx.r11.u32 & 0xFFFF;
loc_82882C2C:
	// cmpwi cr6,r6,3
	cr6.compare<int32_t>(ctx.r6.s32, 3, xer);
	// bge cr6,0x82882c4c
	if (!cr6.lt) goto loc_82882C4C;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8253c428
	ctx.lr = 0x82882C3C;
	sub_8253C428(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82882c4c
	if (!cr0.eq) goto loc_82882C4C;
loc_82882C44:
	// addi r7,r7,-4
	ctx.r7.s64 = ctx.r7.s64 + -4;
	// b 0x82882a40
	goto loc_82882A40;
loc_82882C4C:
	// lbz r9,3(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 3);
	// cmplw cr6,r9,r16
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r16.u32, xer);
	// beq cr6,0x82882fa0
	if (cr6.eq) goto loc_82882FA0;
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,36
	cr6.compare<uint32_t>(ctx.r11.u32, 36, xer);
	// bne cr6,0x82882cac
	if (!cr6.eq) goto loc_82882CAC;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x82882c80
	if (cr6.eq) goto loc_82882C80;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82882c84
	goto loc_82882C84;
loc_82882C80:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882C84:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(ctx.r11.u32, 2, xer);
	// bne cr6,0x82882cac
	if (!cr6.eq) goto loc_82882CAC;
	// rlwinm r10,r9,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// rlwinm r11,r24,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r24.u32 | (ctx.r24.u64 << 32), 27) & 0x1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82882cac
	if (cr6.eq) goto loc_82882CAC;
	// lhz r11,254(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 254);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,254(r31)
	PPC_STORE_U16(ctx.r31.u32 + 254, ctx.r11.u16);
loc_82882CAC:
	// lbz r10,2(r28)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882CB4:
	// lbzx r9,r11,r19
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r19.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82882dfc
	if (cr6.eq) goto loc_82882DFC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// blt cr6,0x82882cb4
	if (cr6.lt) goto loc_82882CB4;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882CD0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883518
	if (cr0.eq) goto loc_82883518;
	// li r6,42
	ctx.r6.s64 = 42;
	// lbz r5,3(r28)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r28.u32 + 3);
	// addi r4,r28,4
	ctx.r4.s64 = ctx.r28.s64 + 4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x82882CEC;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82882dac
	if (!cr6.eq) goto loc_82882DAC;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8253c060
	ctx.lr = 0x82882CFC;
	sub_8253C060(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82882dac
	if (cr6.eq) goto loc_82882DAC;
	// lbz r11,3(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// cmplw cr6,r11,r16
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r16.u32, xer);
	// bne cr6,0x82882dac
	if (!cr6.eq) goto loc_82882DAC;
	// lhz r11,240(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 240);
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,240(r31)
	PPC_STORE_U16(ctx.r31.u32 + 240, ctx.r11.u16);
	// beq cr6,0x82882dac
	if (cr6.eq) goto loc_82882DAC;
	// lbz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82882dac
	if (!cr6.eq) goto loc_82882DAC;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// clrlwi r9,r20,24
	ctx.r9.u64 = ctx.r20.u32 & 0xFF;
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882dac
	if (cr6.eq) goto loc_82882DAC;
	// lbz r6,3(r28)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r28.u32 + 3);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r26.u32, xer);
	// bge cr6,0x82882da0
	if (!cr6.lt) goto loc_82882DA0;
loc_82882D68:
	// lbz r10,3(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 3);
	// mr r11,r10
	ctx.r11.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// beq cr6,0x82882d8c
	if (cr6.eq) goto loc_82882D8C;
	// clrlwi r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882d8c
	if (cr6.eq) goto loc_82882D8C;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
loc_82882D8C:
	// bl 0x8253c000
	ctx.lr = 0x82882D90;
	sub_8253C000(ctx, base);
	// cmplw cr6,r3,r26
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r26.u32, xer);
	// blt cr6,0x82882d68
	if (cr6.lt) goto loc_82882D68;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// bge cr6,0x82882dac
	if (!cr6.lt) goto loc_82882DAC;
loc_82882DA0:
	// lhz r11,248(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 248);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,248(r31)
	PPC_STORE_U16(ctx.r31.u32 + 248, ctx.r11.u16);
loc_82882DAC:
	// lbz r9,2(r28)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,96(r1)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r1.u32 + 96);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
loc_82882DBC:
	// lbzx r7,r11,r8
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r8.u32);
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// beq cr6,0x82882e04
	if (cr6.eq) goto loc_82882E04;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// blt cr6,0x82882dbc
	if (cr6.lt) goto loc_82882DBC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882DD8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883518
	if (cr0.eq) goto loc_82883518;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x82882e0c
	if (cr6.eq) goto loc_82882E0C;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82882e10
	goto loc_82882E10;
loc_82882DFC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82882cd0
	goto loc_82882CD0;
loc_82882E04:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82882dd8
	goto loc_82882DD8;
loc_82882E0C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882E10:
	// lbz r10,4(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// rlwinm. r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82883518
	if (cr0.eq) goto loc_82883518;
	// extsw r8,r23
	ctx.r8.s64 = ctx.r23.s32;
	// lhz r11,2(r11)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// li r10,312
	ctx.r10.s64 = 312;
	// std r8,104(r1)
	PPC_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// lfd f0,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 104);
	// divw r10,r11,r10
	ctx.r10.s32 = PPCDivide(ctx.r11.s32, ctx.r10.s32);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// mulli r10,r10,312
	ctx.r10.s64 = ctx.r10.s64 * 312;
	// frsp f13,f0
	ctx.f13.f64 = double(float(ctx.f0.f64));
	// subf r10,r10,r11
	ctx.r10.s64 = ctx.r11.s64 - ctx.r10.s64;
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// std r10,112(r1)
	PPC_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f0,112(r1)
	ctx.f0.u64 = PPC_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f0,f0
	ctx.f0.f64 = double(ctx.f0.s64);
	// frsp f12,f0
	ctx.f12.f64 = double(float(ctx.f0.f64));
	// lfs f0,11184(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11184);
	ctx.f0.f64 = double(temp.f32);
	// fmsubs f0,f12,f30,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f30.f64 - ctx.f0.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(ctx.f0.f64, ctx.f31.f64);
	// bge cr6,0x82883518
	if (!cr6.lt) goto loc_82883518;
	// clrlwi r11,r9,24
	ctx.r11.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x82882e88
	if (!cr6.eq) goto loc_82882E88;
	// lhz r11,246(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 246);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,246(r31)
	PPC_STORE_U16(ctx.r31.u32 + 246, ctx.r11.u16);
loc_82882E88:
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// beq cr6,0x82883518
	if (cr6.eq) goto loc_82883518;
	// lbz r11,2(r26)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82883518
	if (!cr6.eq) goto loc_82883518;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
loc_82882EA0:
	// addi r7,r7,-4
	ctx.r7.s64 = ctx.r7.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lbz r10,2(r7)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r7.u32 + 2);
loc_82882EAC:
	// lbzx r9,r11,r19
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r19.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82882f90
	if (cr6.eq) goto loc_82882F90;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// blt cr6,0x82882eac
	if (cr6.lt) goto loc_82882EAC;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882EC8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882ef0
	if (cr0.eq) goto loc_82882EF0;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// lbz r9,3(r7)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,1(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 1);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r11.u32, xer);
	// beq cr6,0x82882efc
	if (cr6.eq) goto loc_82882EFC;
loc_82882EF0:
	// cmplw cr6,r7,r18
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r18.u32, xer);
	// bne cr6,0x82882ea0
	if (!cr6.eq) goto loc_82882EA0;
	// li r7,-1
	ctx.r7.s64 = -1;
loc_82882EFC:
	// cmplw cr6,r7,r28
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r28.u32, xer);
	// bne cr6,0x82882f10
	if (!cr6.eq) goto loc_82882F10;
	// lhz r11,242(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 242);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,242(r31)
	PPC_STORE_U16(ctx.r31.u32 + 242, ctx.r11.u16);
loc_82882F10:
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r26)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r26.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lbz r11,5(r8)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r8.u32 + 5);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(ctx.r11.u32, 255, xer);
	// beq cr6,0x82883518
	if (cr6.eq) goto loc_82883518;
	// mr r10,r26
	ctx.r10.u64 = ctx.r26.u64;
loc_82882F30:
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// li r11,0
	ctx.r11.s64 = 0;
	// lbz r9,2(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2);
loc_82882F3C:
	// lbzx r6,r11,r19
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r19.u32);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882f98
	if (cr6.eq) goto loc_82882F98;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,19
	cr6.compare<int32_t>(ctx.r11.s32, 19, xer);
	// blt cr6,0x82882f3c
	if (cr6.lt) goto loc_82882F3C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82882F58:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82882f70
	if (cr0.eq) goto loc_82882F70;
	// lbz r11,3(r10)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r10.u32 + 3);
	// lbz r9,5(r8)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r8.u32 + 5);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82882f78
	if (cr6.eq) goto loc_82882F78;
loc_82882F70:
	// cmplw cr6,r7,r18
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r18.u32, xer);
	// bne cr6,0x82882f30
	if (!cr6.eq) goto loc_82882F30;
loc_82882F78:
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r28.u32, xer);
	// bne cr6,0x82883518
	if (!cr6.eq) goto loc_82883518;
	// lhz r11,244(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 244);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,244(r31)
	PPC_STORE_U16(ctx.r31.u32 + 244, ctx.r11.u16);
	// b 0x82883518
	goto loc_82883518;
loc_82882F90:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82882ec8
	goto loc_82882EC8;
loc_82882F98:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82882f58
	goto loc_82882F58;
loc_82882FA0:
	// addi r29,r28,4
	ctx.r29.s64 = ctx.r28.s64 + 4;
	// li r6,17
	ctx.r6.s64 = 17;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x82882FB8;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82882fcc
	if (!cr6.eq) goto loc_82882FCC;
	// lhz r11,258(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 258);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,258(r31)
	PPC_STORE_U16(ctx.r31.u32 + 258, ctx.r11.u16);
loc_82882FCC:
	// li r6,42
	ctx.r6.s64 = 42;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x82882FE0;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82882ff4
	if (!cr6.eq) goto loc_82882FF4;
	// lhz r11,260(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 260);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,260(r31)
	PPC_STORE_U16(ctx.r31.u32 + 260, ctx.r11.u16);
loc_82882FF4:
	// li r6,43
	ctx.r6.s64 = 43;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x82883008;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x8288301c
	if (!cr6.eq) goto loc_8288301C;
	// lhz r11,262(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 262);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,262(r31)
	PPC_STORE_U16(ctx.r31.u32 + 262, ctx.r11.u16);
loc_8288301C:
	// li r6,44
	ctx.r6.s64 = 44;
	// mr r5,r24
	ctx.r5.u64 = ctx.r24.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535930
	ctx.lr = 0x82883030;
	sub_82535930(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82883044
	if (!cr6.eq) goto loc_82883044;
	// lhz r11,264(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 264);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,264(r31)
	PPC_STORE_U16(ctx.r31.u32 + 264, ctx.r11.u16);
loc_82883044:
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x8288305c
	if (!cr0.eq) goto loc_8288305C;
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828830a0
	if (cr0.eq) goto loc_828830A0;
loc_8288305C:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,36
	cr6.compare<uint32_t>(ctx.r11.u32, 36, xer);
	// bne cr6,0x828830a0
	if (!cr6.eq) goto loc_828830A0;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x82883084
	if (cr6.eq) goto loc_82883084;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82883088
	goto loc_82883088;
loc_82883084:
	// li r11,0
	ctx.r11.s64 = 0;
loc_82883088:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// bne cr6,0x828830a0
	if (!cr6.eq) goto loc_828830A0;
	// lhz r11,274(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 274);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,274(r31)
	PPC_STORE_U16(ctx.r31.u32 + 274, ctx.r11.u16);
loc_828830A0:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,36
	cr6.compare<uint32_t>(ctx.r11.u32, 36, xer);
	// bne cr6,0x828830e4
	if (!cr6.eq) goto loc_828830E4;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x828830c8
	if (cr6.eq) goto loc_828830C8;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828830cc
	goto loc_828830CC;
loc_828830C8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828830CC:
	// lbz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 4);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x828830e4
	if (!cr6.eq) goto loc_828830E4;
	// lhz r11,250(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 250);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,250(r31)
	PPC_STORE_U16(ctx.r31.u32 + 250, ctx.r11.u16);
loc_828830E4:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x828831b4
	if (!cr6.eq) goto loc_828831B4;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x8288310c
	if (cr6.eq) goto loc_8288310C;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x82883110
	goto loc_82883110;
loc_8288310C:
	// li r7,0
	ctx.r7.s64 = 0;
loc_82883110:
	// lbz r11,5(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 5);
	// rlwinm. r11,r11,0,29,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8288316c
	if (cr0.eq) goto loc_8288316C;
	// lhz r10,192(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 192);
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// lbz r9,6(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,192(r31)
	PPC_STORE_U16(ctx.r31.u32 + 192, ctx.r10.u16);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x82883148
	if (cr0.eq) goto loc_82883148;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82883158
	goto loc_82883158;
loc_82883148:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,2(r7)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r7.u32 + 2);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x82883158;
	sub_828823B0(ctx, base);
loc_82883158:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x8288316c
	if (cr0.eq) goto loc_8288316C;
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r21,r11,16
	ctx.r21.u64 = ctx.r11.u32 & 0xFFFF;
loc_8288316C:
	// lbz r11,4(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 4);
	// rlwinm. r11,r11,0,26,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828831b4
	if (cr0.eq) goto loc_828831B4;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(ctx.r26.s32, -1, xer);
	// beq cr6,0x828831a0
	if (cr6.eq) goto loc_828831A0;
	// lbz r10,2(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 2);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x828831a0
	if (!cr6.eq) goto loc_828831A0;
	// lbz r10,3(r26)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r26.u32 + 3);
	// cmplw cr6,r10,r16
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r16.u32, xer);
	// bne cr6,0x828831a0
	if (!cr6.eq) goto loc_828831A0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828831A0:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828831b4
	if (!cr0.eq) goto loc_828831B4;
	// lhz r11,238(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 238);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,238(r31)
	PPC_STORE_U16(ctx.r31.u32 + 238, ctx.r11.u16);
loc_828831B4:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(ctx.r11.u32, 3, xer);
	// bne cr6,0x82883230
	if (!cr6.eq) goto loc_82883230;
	// lhz r10,212(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 212);
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,212(r31)
	PPC_STORE_U16(ctx.r31.u32 + 212, ctx.r10.u16);
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq cr6,0x828831f4
	if (cr6.eq) goto loc_828831F4;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828831f8
	goto loc_828831F8;
loc_828831F4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828831F8:
	// lbz r10,6(r31)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8288320c
	if (cr0.eq) goto loc_8288320C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8288321c
	goto loc_8288321C;
loc_8288320C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,2(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x8288321C;
	sub_828823B0(ctx, base);
loc_8288321C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883230
	if (cr0.eq) goto loc_82883230;
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r21,r11,16
	ctx.r21.u64 = ctx.r11.u32 & 0xFFFF;
loc_82883230:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(ctx.r11.u32, 15, xer);
	// bne cr6,0x828832c8
	if (!cr6.eq) goto loc_828832C8;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x82883258
	if (cr6.eq) goto loc_82883258;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x8288325c
	goto loc_8288325C;
loc_82883258:
	// li r30,0
	ctx.r30.s64 = 0;
loc_8288325C:
	// li r6,40
	ctx.r6.s64 = 40;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535a28
	ctx.lr = 0x82883270;
	sub_82535A28(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x828832c8
	if (!cr6.eq) goto loc_828832C8;
	// lhz r10,236(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 236);
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// lbz r9,6(r31)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,236(r31)
	PPC_STORE_U16(ctx.r31.u32 + 236, ctx.r10.u16);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x828832a4
	if (cr0.eq) goto loc_828832A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828832b4
	goto loc_828832B4;
loc_828832A4:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,2(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x828832B4;
	sub_828823B0(ctx, base);
loc_828832B4:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828832c8
	if (cr0.eq) goto loc_828832C8;
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r21,r11,16
	ctx.r21.u64 = ctx.r11.u32 & 0xFFFF;
loc_828832C8:
	// lbz r11,2(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2);
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(ctx.r11.u32, 11, xer);
	// bne cr6,0x82883518
	if (!cr6.eq) goto loc_82883518;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x828832f0
	if (cr6.eq) goto loc_828832F0;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r30,r11,r10
	ctx.r30.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828832f4
	goto loc_828832F4;
loc_828832F0:
	// li r30,0
	ctx.r30.s64 = 0;
loc_828832F4:
	// li r6,26
	ctx.r6.s64 = 26;
	// mr r5,r20
	ctx.r5.u64 = ctx.r20.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82535a28
	ctx.lr = 0x82883308;
	sub_82535A28(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x8288341c
	if (!cr6.eq) goto loc_8288341C;
	// lhz r10,232(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 232);
	// clrlwi r11,r25,16
	ctx.r11.u64 = ctx.r25.u32 & 0xFFFF;
	// lbz r6,6(r31)
	ctx.r6.u64 = PPC_LOAD_U8(ctx.r31.u32 + 6);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r10,232(r31)
	PPC_STORE_U16(ctx.r31.u32 + 232, ctx.r10.u16);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// clrlwi r25,r11,16
	ctx.r25.u64 = ctx.r11.u32 & 0xFFFF;
	// beq 0x8288333c
	if (cr0.eq) goto loc_8288333C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8288334c
	goto loc_8288334C;
loc_8288333C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,2(r30)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r30.u32 + 2);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x8288334C;
	sub_828823B0(ctx, base);
loc_8288334C:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883360
	if (cr0.eq) goto loc_82883360;
	// clrlwi r11,r21,16
	ctx.r11.u64 = ctx.r21.u32 & 0xFFFF;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r21,r11,16
	ctx.r21.u64 = ctx.r11.u32 & 0xFFFF;
loc_82883360:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8253c000
	ctx.lr = 0x82883368;
	sub_8253C000(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82883518
	if (cr6.eq) goto loc_82883518;
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8288337C:
	// lbzx r9,r11,r14
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r14.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x828833bc
	if (cr6.eq) goto loc_828833BC;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x8288337c
	if (cr6.lt) goto loc_8288337C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82883398:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82883518
	if (!cr0.eq) goto loc_82883518;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// beq cr6,0x828833c4
	if (cr6.eq) goto loc_828833C4;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828833c8
	goto loc_828833C8;
loc_828833BC:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82883398
	goto loc_82883398;
loc_828833C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828833C8:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x828833d8
	if (cr6.eq) goto loc_828833D8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828833e8
	goto loc_828833E8;
loc_828833D8:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lhz r5,2(r11)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x828823b0
	ctx.lr = 0x828833E8;
	sub_828823B0(ctx, base);
loc_828833E8:
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828833fc
	if (cr0.eq) goto loc_828833FC;
	// lhz r11,278(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 278);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,278(r31)
	PPC_STORE_U16(ctx.r31.u32 + 278, ctx.r11.u16);
loc_828833FC:
	// lbz r11,3(r7)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r7.u32 + 3);
	// lwz r10,80(r1)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(ctx.r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82883518
	if (!cr6.eq) goto loc_82883518;
	// lhz r11,282(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 282);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,282(r31)
	PPC_STORE_U16(ctx.r31.u32 + 282, ctx.r11.u16);
	// b 0x82883518
	goto loc_82883518;
loc_8288341C:
	// mr r4,r19
	ctx.r4.u64 = ctx.r19.u64;
	// li r5,19
	ctx.r5.s64 = 19;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8253bec8
	ctx.lr = 0x8288342C;
	sub_8253BEC8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82883518
	if (cr6.eq) goto loc_82883518;
	// lbz r10,2(r3)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r3.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
loc_8288343C:
	// lbzx r9,r11,r14
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r14.u32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82883490
	if (cr6.eq) goto loc_82883490;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(ctx.r11.s32, 11, xer);
	// blt cr6,0x8288343c
	if (cr6.lt) goto loc_8288343C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82883458:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82883518
	if (!cr0.eq) goto loc_82883518;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r3.u32 + 0);
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(ctx.r28.s32, -1, xer);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r9,2(r11)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// beq cr6,0x82883498
	if (cr6.eq) goto loc_82883498;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r28)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r28.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x8288349c
	goto loc_8288349C;
loc_82883490:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82883458
	goto loc_82883458;
loc_82883498:
	// li r11,0
	ctx.r11.s64 = 0;
loc_8288349C:
	// lhz r10,2(r11)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r11.u32 + 2);
	// lis r11,-32239
	ctx.r11.s64 = -2112815104;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// extsw r8,r23
	ctx.r8.s64 = ctx.r23.s32;
	// std r8,120(r1)
	PPC_STORE_U64(ctx.r1.u32 + 120, ctx.r8.u64);
	// lfd f13,120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = PPC_LOAD_U64(ctx.r1.u32 + 120);
	// lfs f0,11188(r11)
	temp.u32 = PPC_LOAD_U32(ctx.r11.u32 + 11188);
	ctx.f0.f64 = double(temp.f32);
	// li r11,312
	ctx.r11.s64 = 312;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// divw r9,r9,r11
	ctx.r9.s32 = PPCDivide(ctx.r9.s32, ctx.r11.s32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// divw r11,r10,r11
	ctx.r11.s32 = PPCDivide(ctx.r10.s32, ctx.r11.s32);
	// extsw r10,r9
	ctx.r10.s64 = ctx.r9.s32;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// std r10,128(r1)
	PPC_STORE_U64(ctx.r1.u32 + 128, ctx.r10.u64);
	// lfd f12,128(r1)
	ctx.f12.u64 = PPC_LOAD_U64(ctx.r1.u32 + 128);
	// std r11,136(r1)
	PPC_STORE_U64(ctx.r1.u32 + 136, ctx.r11.u64);
	// lfd f11,136(r1)
	ctx.f11.u64 = PPC_LOAD_U64(ctx.r1.u32 + 136);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmsubs f11,f11,f29,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f29.f64 - ctx.f0.f64));
	// fmsubs f0,f12,f29,f0
	ctx.f0.f64 = double(float(ctx.f12.f64 * ctx.f29.f64 - ctx.f0.f64));
	// fmuls f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f0,f0,f13
	ctx.f0.f64 = double(float(ctx.f0.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(ctx.f0.f64, ctx.f12.f64);
	// bge cr6,0x82883518
	if (!cr6.lt) goto loc_82883518;
	// lhz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 252);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// sth r11,252(r31)
	PPC_STORE_U16(ctx.r31.u32 + 252, ctx.r11.u16);
loc_82883518:
	// lbz r11,2(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 2);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82883530
	if (!cr0.eq) goto loc_82883530;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828835d4
	if (cr0.eq) goto loc_828835D4;
loc_82883530:
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// cmplw cr6,r28,r22
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r22.u32, xer);
	// beq cr6,0x828835b8
	if (cr6.eq) goto loc_828835B8;
loc_8288353C:
	// lbz r10,2(r9)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r9.u32 + 2);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_82883548:
	// lbzx r7,r11,r17
	ctx.r7.u64 = PPC_LOAD_U8(ctx.r11.u32 + ctx.r17.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82883594
	if (cr6.eq) goto loc_82883594;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(ctx.r11.s32, 9, xer);
	// blt cr6,0x82883548
	if (cr6.lt) goto loc_82883548;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82883564:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828835ac
	if (cr0.eq) goto loc_828835AC;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// bne cr6,0x828835ac
	if (!cr6.eq) goto loc_828835AC;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x8288359c
	if (cr6.eq) goto loc_8288359C;
	// addis r10,r27,1
	ctx.r10.s64 = ctx.r27.s64 + 65536;
	// lhz r11,0(r9)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r9.u32 + 0);
	// addi r10,r10,-25532
	ctx.r10.s64 = ctx.r10.s64 + -25532;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// b 0x828835a0
	goto loc_828835A0;
loc_82883594:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82883564
	goto loc_82883564;
loc_8288359C:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828835A0:
	// lbz r11,5(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 5);
	// rlwinm. r11,r11,0,0,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x828836c4
	if (!cr0.eq) goto loc_828836C4;
loc_828835AC:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r22
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r22.u32, xer);
	// bne cr6,0x8288353c
	if (!cr6.eq) goto loc_8288353C;
loc_828835B8:
	// li r11,0
	ctx.r11.s64 = 0;
loc_828835BC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828835d4
	if (cr0.eq) goto loc_828835D4;
	// lhz r11,270(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 270);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r11,270(r31)
	PPC_STORE_U16(ctx.r31.u32 + 270, ctx.r11.u16);
loc_828835D4:
	// lhz r11,280(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 280);
	// clrlwi r10,r21,16
	ctx.r10.u64 = ctx.r21.u32 & 0xFFFF;
	// lwz r9,80(r1)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r1.u32 + 80);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r16
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r16.u32, xer);
	// sth r11,280(r31)
	PPC_STORE_U16(ctx.r31.u32 + 280, ctx.r11.u16);
	// bne cr6,0x82883600
	if (!cr6.eq) goto loc_82883600;
	// lhz r11,284(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 284);
	// clrlwi r10,r25,16
	ctx.r10.u64 = ctx.r25.u32 & 0xFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r11,284(r31)
	PPC_STORE_U16(ctx.r31.u32 + 284, ctx.r11.u16);
loc_82883600:
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r28,r15
	cr6.compare<uint32_t>(ctx.r28.u32, ctx.r15.u32, xer);
	// bne cr6,0x828828a0
	if (!cr6.eq) goto loc_828828A0;
loc_8288360C:
	// lhz r10,208(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 208);
	// lhz r11,210(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 210);
	// lhz r8,206(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 206);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r9,204(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 204);
	// lhz r10,202(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 202);
	// add r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 + ctx.r8.u64;
	// lhz r7,200(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 200);
	// lhz r5,262(r31)
	ctx.r5.u64 = PPC_LOAD_U16(ctx.r31.u32 + 262);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lhz r6,198(r31)
	ctx.r6.u64 = PPC_LOAD_U16(ctx.r31.u32 + 198);
	// lhz r8,264(r31)
	ctx.r8.u64 = PPC_LOAD_U16(ctx.r31.u32 + 264);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lhz r9,196(r31)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r31.u32 + 196);
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// lhz r10,194(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 194);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lhz r7,260(r31)
	ctx.r7.u64 = PPC_LOAD_U16(ctx.r31.u32 + 260);
	// lbz r5,3(r31)
	ctx.r5.u64 = PPC_LOAD_U8(ctx.r31.u32 + 3);
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r9,268(r31)
	PPC_STORE_U16(ctx.r31.u32 + 268, ctx.r9.u16);
	// cmplwi r5,0
	cr0.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// sth r11,266(r31)
	PPC_STORE_U16(ctx.r31.u32 + 266, ctx.r11.u16);
	// bne 0x82883688
	if (!cr0.eq) goto loc_82883688;
	// lbz r11,4(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82883698
	if (cr0.eq) goto loc_82883698;
loc_82883688:
	// lhz r11,252(r31)
	ctx.r11.u64 = PPC_LOAD_U16(ctx.r31.u32 + 252);
	// lhz r10,240(r31)
	ctx.r10.u64 = PPC_LOAD_U16(ctx.r31.u32 + 240);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// sth r11,272(r31)
	PPC_STORE_U16(ctx.r31.u32 + 272, ctx.r11.u16);
loc_82883698:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x828836ac
	if (!cr6.eq) goto loc_828836AC;
	// lbz r11,1(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 1);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828836b0
	if (cr0.eq) goto loc_828836B0;
loc_828836AC:
	// sth r9,276(r31)
	PPC_STORE_U16(ctx.r31.u32 + 276, ctx.r9.u16);
loc_828836B0:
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
loc_828836C4:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x828835bc
	goto loc_828835BC;
}

__attribute__((alias("__imp__sub_828836CC"))) PPC_WEAK_FUNC(sub_828836CC);
PPC_FUNC_IMPL(__imp__sub_828836CC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828836D0"))) PPC_WEAK_FUNC(sub_828836D0);
PPC_FUNC_IMPL(__imp__sub_828836D0) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// addi r11,r3,144
	ctx.r11.s64 = ctx.r3.s64 + 144;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stb r5,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r5.u8);
	// bgelr cr6
	if (!cr6.lt) return;
	// subfic r5,r4,5
	xer.ca = ctx.r4.u32 <= 5;
	ctx.r5.s64 = 5 - ctx.r4.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,33
	ctx.r3.s64 = ctx.r11.s64 + 33;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828836F4"))) PPC_WEAK_FUNC(sub_828836F4);
PPC_FUNC_IMPL(__imp__sub_828836F4) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828836F8"))) PPC_WEAK_FUNC(sub_828836F8);
PPC_FUNC_IMPL(__imp__sub_828836F8) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// add r11,r4,r3
	ctx.r11.u64 = ctx.r4.u64 + ctx.r3.u64;
	// cmpwi cr6,r4,5
	cr6.compare<int32_t>(ctx.r4.s32, 5, xer);
	// stb r5,32(r11)
	PPC_STORE_U8(ctx.r11.u32 + 32, ctx.r5.u8);
	// bgelr cr6
	if (!cr6.lt) return;
	// subfic r5,r4,5
	xer.ca = ctx.r4.u32 <= 5;
	ctx.r5.s64 = 5 - ctx.r4.s64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,33
	ctx.r3.s64 = ctx.r11.s64 + 33;
	// b 0x82a0fbe0
	sub_82A0FBE0(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82883718"))) PPC_WEAK_FUNC(sub_82883718);
PPC_FUNC_IMPL(__imp__sub_82883718) {
	PPC_FUNC_PROLOGUE();
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288371C"))) PPC_WEAK_FUNC(sub_8288371C);
PPC_FUNC_IMPL(__imp__sub_8288371C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883720"))) PPC_WEAK_FUNC(sub_82883720);
PPC_FUNC_IMPL(__imp__sub_82883720) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82883728;
	__savegprlr_29(ctx, base);
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	PPC_STORE_U64(ctx.r1.u32 + -48, ctx.f30.u64);
	// stfd f31,-40(r1)
	PPC_STORE_U64(ctx.r1.u32 + -40, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r31,424(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// addi r30,r31,124
	ctx.r30.s64 = ctx.r31.s64 + 124;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,124(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 124);
	// lwz r11,24(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 24);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82883758;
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
	ctx.lr = 0x82883770;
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
	ctx.lr = 0x82883788;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f0.f64 = double(temp.f32);
	// li r8,23
	ctx.r8.s64 = 23;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,1248
	ctx.r10.s64 = ctx.r11.s64 + 1248;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// lwz r8,-20784(r29)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// stfs f0,1240(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1240, temp.u32);
	// stfs f30,1244(r11)
	temp.f32 = float(ctx.f30.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1244, temp.u32);
	// stfs f31,1248(r11)
	temp.f32 = float(ctx.f31.f64);
	PPC_STORE_U32(ctx.r11.u32 + 1248, temp.u32);
loc_828837B4:
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
	// cmplwi cr6,r9,23
	cr6.compare<uint32_t>(ctx.r9.u32, 23, xer);
	// blt cr6,0x828837c4
	if (cr6.lt) goto loc_828837C4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_828837C4:
	// addi r11,r11,120
	ctx.r11.s64 = ctx.r11.s64 + 120;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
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
	// stfs f0,4(r10)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfsu f12,12(r10)
	ea = 12 + ctx.r10.u32;
	temp.f32 = float(ctx.f12.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828837b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828837B4;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f30,-48(r1)
	ctx.f30.u64 = PPC_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	ctx.f31.u64 = PPC_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82883800"))) PPC_WEAK_FUNC(sub_82883800);
PPC_FUNC_IMPL(__imp__sub_82883800) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29696
	ctx.r3.s64 = ctx.r11.s64 + -29696;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288380C"))) PPC_WEAK_FUNC(sub_8288380C);
PPC_FUNC_IMPL(__imp__sub_8288380C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883810"))) PPC_WEAK_FUNC(sub_82883810);
PPC_FUNC_IMPL(__imp__sub_82883810) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29680
	ctx.r3.s64 = ctx.r11.s64 + -29680;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288381C"))) PPC_WEAK_FUNC(sub_8288381C);
PPC_FUNC_IMPL(__imp__sub_8288381C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883820"))) PPC_WEAK_FUNC(sub_82883820);
PPC_FUNC_IMPL(__imp__sub_82883820) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29672
	ctx.r3.s64 = ctx.r11.s64 + -29672;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288382C"))) PPC_WEAK_FUNC(sub_8288382C);
PPC_FUNC_IMPL(__imp__sub_8288382C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883830"))) PPC_WEAK_FUNC(sub_82883830);
PPC_FUNC_IMPL(__imp__sub_82883830) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,16(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 16);
	// stw r11,420(r4)
	PPC_STORE_U32(ctx.r4.u32 + 420, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288383C"))) PPC_WEAK_FUNC(sub_8288383C);
PPC_FUNC_IMPL(__imp__sub_8288383C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883840"))) PPC_WEAK_FUNC(sub_82883840);
PPC_FUNC_IMPL(__imp__sub_82883840) {
	PPC_FUNC_PROLOGUE();
	// lwz r11,420(r4)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r4.u32 + 420);
	// stw r11,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288384C"))) PPC_WEAK_FUNC(sub_8288384C);
PPC_FUNC_IMPL(__imp__sub_8288384C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883850"))) PPC_WEAK_FUNC(sub_82883850);
PPC_FUNC_IMPL(__imp__sub_82883850) {
	PPC_FUNC_PROLOGUE();
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lwz r11,8(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 8);
	// ori r10,r10,1236
	ctx.r10.u64 = ctx.r10.u64 | 1236;
	// stwx r11,r4,r10
	PPC_STORE_U32(ctx.r4.u32 + ctx.r10.u32, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_82883864"))) PPC_WEAK_FUNC(sub_82883864);
PPC_FUNC_IMPL(__imp__sub_82883864) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883868"))) PPC_WEAK_FUNC(sub_82883868);
PPC_FUNC_IMPL(__imp__sub_82883868) {
	PPC_FUNC_PROLOGUE();
	// lis r11,1
	ctx.r11.s64 = 65536;
	// ori r11,r11,1236
	ctx.r11.u64 = ctx.r11.u64 | 1236;
	// lwzx r11,r5,r11
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	// stw r11,12(r3)
	PPC_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_8288387C"))) PPC_WEAK_FUNC(sub_8288387C);
PPC_FUNC_IMPL(__imp__sub_8288387C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883880"))) PPC_WEAK_FUNC(sub_82883880);
PPC_FUNC_IMPL(__imp__sub_82883880) {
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
	// lwz r10,20(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 20);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r10,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// bl 0x822dcad8
	ctx.lr = 0x828838AC;
	sub_822DCAD8(ctx, base);
	// ld r11,8(r31)
	ctx.r11.u64 = PPC_LOAD_U64(ctx.r31.u32 + 8);
	// lis r10,15
	ctx.r10.s64 = 983040;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// ori r10,r10,16960
	ctx.r10.u64 = ctx.r10.u64 | 16960;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(ctx.r11.u64, ctx.r10.u64, xer);
	// blt cr6,0x828838d8
	if (cr6.lt) goto loc_828838D8;
	// lwz r11,16(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 16);
	// li r10,0
	ctx.r10.s64 = 0;
	// std r3,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r3.u64);
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// stw r11,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_828838D8:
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

__attribute__((alias("__imp__sub_828838EC"))) PPC_WEAK_FUNC(sub_828838EC);
PPC_FUNC_IMPL(__imp__sub_828838EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828838F0"))) PPC_WEAK_FUNC(sub_828838F0);
PPC_FUNC_IMPL(__imp__sub_828838F0) {
	PPC_FUNC_PROLOGUE();
	// lwz r3,44(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 44);
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828838F8"))) PPC_WEAK_FUNC(sub_828838F8);
PPC_FUNC_IMPL(__imp__sub_828838F8) {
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
	// bl 0x8247bf90
	ctx.lr = 0x82883910;
	sub_8247BF90(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883920
	if (cr0.eq) goto loc_82883920;
	// lwz r3,36(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 36);
	// b 0x82883938
	goto loc_82883938;
loc_82883920:
	// bl 0x8247bf30
	ctx.lr = 0x82883924;
	sub_8247BF30(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883934
	if (cr0.eq) goto loc_82883934;
	// lwz r3,20(r31)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r31.u32 + 20);
	// b 0x82883938
	goto loc_82883938;
loc_82883934:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82883938:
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

__attribute__((alias("__imp__sub_8288394C"))) PPC_WEAK_FUNC(sub_8288394C);
PPC_FUNC_IMPL(__imp__sub_8288394C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883950"))) PPC_WEAK_FUNC(sub_82883950);
PPC_FUNC_IMPL(__imp__sub_82883950) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82883958;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// li r30,0
	ctx.r30.s64 = 0;
	// addi r11,r11,-28928
	ctx.r11.s64 = ctx.r11.s64 + -28928;
	// li r28,60
	ctx.r28.s64 = 60;
	// stw r30,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r30.u32);
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r28,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r28.u32);
	// bl 0x822dcad8
	ctx.lr = 0x82883980;
	sub_822DCAD8(ctx, base);
	// std r3,8(r31)
	PPC_STORE_U64(ctx.r31.u32 + 8, ctx.r3.u64);
	// bl 0x82305bc8
	ctx.lr = 0x82883988;
	sub_82305BC8(ctx, base);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r29.s32, 0, xer);
	// beq 0x828839c0
	if (cr0.eq) goto loc_828839C0;
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,8520
	ctx.r11.s64 = ctx.r11.s64 + 8520;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r31,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r31.u32);
	// bl 0x8288de58
	ctx.lr = 0x828839A8;
	sub_8288DE58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8288de58
	ctx.lr = 0x828839B4;
	sub_8288DE58(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8288de58
	ctx.lr = 0x828839C0;
	sub_8288DE58(ctx, base);
loc_828839C0:
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-29464
	ctx.r11.s64 = ctx.r11.s64 + -29464;
	// addi r10,r10,-29444
	ctx.r10.s64 = ctx.r10.s64 + -29444;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// addi r4,r31,24
	ctx.r4.s64 = ctx.r31.s64 + 24;
	// stw r30,28(r31)
	PPC_STORE_U32(ctx.r31.u32 + 28, ctx.r30.u32);
	// stw r30,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r30.u32);
	// stw r30,36(r31)
	PPC_STORE_U32(ctx.r31.u32 + 36, ctx.r30.u32);
	// stw r28,40(r31)
	PPC_STORE_U32(ctx.r31.u32 + 40, ctx.r28.u32);
	// stw r28,44(r31)
	PPC_STORE_U32(ctx.r31.u32 + 44, ctx.r28.u32);
	// lwz r3,-20780(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x828839FC;
	sub_82879128(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82883A08"))) PPC_WEAK_FUNC(sub_82883A08);
PPC_FUNC_IMPL(__imp__sub_82883A08) {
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
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// addi r11,r11,-29464
	ctx.r11.s64 = ctx.r11.s64 + -29464;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r10,r10,12804
	ctx.r10.s64 = ctx.r10.s64 + 12804;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r4,r3,24
	ctx.r4.s64 = ctx.r3.s64 + 24;
	// lwz r3,28(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,24(r31)
	PPC_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// beq cr6,0x82883a50
	if (cr6.eq) goto loc_82883A50;
	// bl 0x828792a8
	ctx.lr = 0x82883A50;
	sub_828792A8(ctx, base);
loc_82883A50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8288e078
	ctx.lr = 0x82883A58;
	sub_8288E078(ctx, base);
	// clrlwi. r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883a68
	if (cr0.eq) goto loc_82883A68;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a10550
	ctx.lr = 0x82883A68;
	sub_82A10550(ctx, base);
loc_82883A68:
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

__attribute__((alias("__imp__sub_82883A84"))) PPC_WEAK_FUNC(sub_82883A84);
PPC_FUNC_IMPL(__imp__sub_82883A84) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883A88"))) PPC_WEAK_FUNC(sub_82883A88);
PPC_FUNC_IMPL(__imp__sub_82883A88) {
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
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,20
	ctx.r3.s64 = 20;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x82883AB4;
	sub_821B0158(ctx, base);
	// li r5,20
	ctx.r5.s64 = 20;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82883AC4;
	sub_82A0FBE0(ctx, base);
	// li r11,5
	ctx.r11.s64 = 5;
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// addi r9,r31,-4
	ctx.r9.s64 = ctx.r31.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82883AD4:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r11.u64 = PPC_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	PPC_STORE_U32(ea, ctx.r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82883ad4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82883AD4;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a10550
	ctx.lr = 0x82883AE8;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_82883B04"))) PPC_WEAK_FUNC(sub_82883B04);
PPC_FUNC_IMPL(__imp__sub_82883B04) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883B08"))) PPC_WEAK_FUNC(sub_82883B08);
PPC_FUNC_IMPL(__imp__sub_82883B08) {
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
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,8
	ctx.r3.s64 = 8;
	// stb r11,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// stb r11,1(r31)
	PPC_STORE_U8(ctx.r31.u32 + 1, ctx.r11.u8);
	// bl 0x821b0158
	ctx.lr = 0x82883B34;
	sub_821B0158(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82883B44;
	sub_82A0FBE0(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// bl 0x82a10550
	ctx.lr = 0x82883B5C;
	sub_82A10550(ctx, base);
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

__attribute__((alias("__imp__sub_82883B78"))) PPC_WEAK_FUNC(sub_82883B78);
PPC_FUNC_IMPL(__imp__sub_82883B78) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb6c
	ctx.lr = 0x82883B80;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,768
	ctx.r9.s64 = 50331648;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r8,r10,-30180
	ctx.r8.s64 = ctx.r10.s64 + -30180;
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r11,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// ori r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 | 32;
	// stw r8,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r30,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r30.u8);
	// stw r9,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// addi r29,r3,44
	ctx.r29.s64 = ctx.r3.s64 + 44;
	// stb r11,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r11.u8);
	// stb r10,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r10.u8);
	// stb r11,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r11.u8);
	// stb r11,32(r3)
	PPC_STORE_U8(ctx.r3.u32 + 32, ctx.r11.u8);
	// stb r11,36(r3)
	PPC_STORE_U8(ctx.r3.u32 + 36, ctx.r11.u8);
	// stb r10,40(r3)
	PPC_STORE_U8(ctx.r3.u32 + 40, ctx.r10.u8);
loc_82883BD4:
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82883bf8
	ctx.lr = 0x82883BDC;
	sub_82883BF8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// addi r29,r29,1272
	ctx.r29.s64 = ctx.r29.s64 + 1272;
	// bge 0x82883bd4
	if (!cr0.lt) goto loc_82883BD4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82883BF4"))) PPC_WEAK_FUNC(sub_82883BF4);
PPC_FUNC_IMPL(__imp__sub_82883BF4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82883BF8"))) PPC_WEAK_FUNC(sub_82883BF8);
PPC_FUNC_IMPL(__imp__sub_82883BF8) {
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
	// li r10,18
	ctx.r10.s64 = 18;
	// addi r11,r3,48
	ctx.r11.s64 = ctx.r3.s64 + 48;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-59
	ctx.r11.s64 = ctx.r11.s64 + -59;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82883C20:
	// stb r10,67(r11)
	PPC_STORE_U8(ctx.r11.u32 + 67, ctx.r10.u8);
	// stbu r10,68(r11)
	ea = 68 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r10.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82883c20
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82883C20;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x828856b8
	ctx.lr = 0x82883C38;
	sub_828856B8(ctx, base);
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

__attribute__((alias("__imp__sub_82883C50"))) PPC_WEAK_FUNC(sub_82883C50);
PPC_FUNC_IMPL(__imp__sub_82883C50) {
	PPC_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb48
	ctx.lr = 0x82883C58;
	__savegprlr_20(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = PPC_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4304(r1)
	ea = -4304 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lwz r10,0(r3)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
	// addi r9,r9,25788
	ctx.r9.s64 = ctx.r9.s64 + 25788;
	// li r23,1
	ctx.r23.s64 = 1;
	// stw r11,184(r3)
	PPC_STORE_U32(ctx.r3.u32 + 184, ctx.r11.u32);
	// stw r9,188(r3)
	PPC_STORE_U32(ctx.r3.u32 + 188, ctx.r9.u32);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// stb r23,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r23.u8);
	// lwz r11,396(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 396);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82883C94;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,388(r29)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// li r5,2144
	ctx.r5.s64 = 2144;
	// addi r11,r11,6544
	ctx.r11.s64 = ctx.r11.s64 + 6544;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// stw r11,84(r10)
	PPC_STORE_U32(ctx.r10.u32 + 84, ctx.r11.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82883CB4;
	sub_82A0FBE0(ctx, base);
	// lwz r11,184(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 184);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x8287fdf8
	ctx.lr = 0x82883CC4;
	sub_8287FDF8(ctx, base);
	// li r5,108
	ctx.r5.s64 = 108;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r31,188(r29)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// addi r30,r31,32
	ctx.r30.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x82883CDC;
	sub_82A0FBE0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r5,108
	ctx.r5.s64 = 108;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a12c20
	ctx.lr = 0x82883CEC;
	sub_82A12C20(ctx, base);
	// li r11,-1
	ctx.r11.s64 = -1;
	// li r10,60
	ctx.r10.s64 = 60;
	// stw r11,128(r31)
	PPC_STORE_U32(ctx.r31.u32 + 128, ctx.r11.u32);
	// li r27,0
	ctx.r27.s64 = 0;
	// stw r11,132(r31)
	PPC_STORE_U32(ctx.r31.u32 + 132, ctx.r11.u32);
	// stb r10,32(r31)
	PPC_STORE_U8(ctx.r31.u32 + 32, ctx.r10.u8);
	// addi r11,r30,96
	ctx.r11.s64 = ctx.r30.s64 + 96;
	// stw r27,140(r31)
	PPC_STORE_U32(ctx.r31.u32 + 140, ctx.r27.u32);
	// stw r27,144(r31)
	PPC_STORE_U32(ctx.r31.u32 + 144, ctx.r27.u32);
	// lwz r11,388(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// lwz r11,84(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bne cr6,0x82883d28
	if (!cr6.eq) goto loc_82883D28;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82883D28:
	// li r5,1480
	ctx.r5.s64 = 1480;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82883D34;
	sub_82A0FBE0(ctx, base);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// addi r4,r29,84
	ctx.r4.s64 = ctx.r29.s64 + 84;
	// lwz r3,-20780(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82883D44;
	sub_82879128(ctx, base);
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// stw r27,412(r29)
	PPC_STORE_U32(ctx.r29.u32 + 412, ctx.r27.u32);
	// stw r27,408(r29)
	PPC_STORE_U32(ctx.r29.u32 + 408, ctx.r27.u32);
	// stw r27,404(r29)
	PPC_STORE_U32(ctx.r29.u32 + 404, ctx.r27.u32);
	// stw r27,416(r29)
	PPC_STORE_U32(ctx.r29.u32 + 416, ctx.r27.u32);
	// lwz r11,-20772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20772);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82883e00
	if (!cr6.eq) goto loc_82883E00;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x821b0158
	ctx.lr = 0x82883D6C;
	sub_821B0158(ctx, base);
	// mr. r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883da8
	if (cr0.eq) goto loc_82883DA8;
	// lis r10,-32236
	ctx.r10.s64 = -2112618496;
	// stw r27,8(r11)
	PPC_STORE_U32(ctx.r11.u32 + 8, ctx.r27.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// addi r10,r10,12804
	ctx.r10.s64 = ctx.r10.s64 + 12804;
	// addi r9,r9,-29304
	ctx.r9.s64 = ctx.r9.s64 + -29304;
	// addi r8,r8,-29292
	ctx.r8.s64 = ctx.r8.s64 + -29292;
	// stw r10,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r9,0(r11)
	PPC_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	PPC_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// stb r27,12(r11)
	PPC_STORE_U8(ctx.r11.u32 + 12, ctx.r27.u8);
	// stb r27,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r27.u8);
	// b 0x82883dac
	goto loc_82883DAC;
loc_82883DA8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82883DAC:
	// lis r30,-31920
	ctx.r30.s64 = -2091909120;
	// stw r11,-20772(r31)
	PPC_STORE_U32(ctx.r31.u32 + -20772, ctx.r11.u32);
	// lwz r3,31348(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82883dd4
	if (cr6.eq) goto loc_82883DD4;
	// bl 0x821b8ad8
	ctx.lr = 0x82883DC4;
	sub_821B8AD8(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// lwz r11,-20772(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20772);
	// mr r10,r23
	ctx.r10.u64 = ctx.r23.u64;
	// bne 0x82883dd8
	if (!cr0.eq) goto loc_82883DD8;
loc_82883DD4:
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
loc_82883DD8:
	// stb r10,13(r11)
	PPC_STORE_U8(ctx.r11.u32 + 13, ctx.r10.u8);
	// addi r4,r11,4
	ctx.r4.s64 = ctx.r11.s64 + 4;
	// lwz r3,-20780(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82883DE8;
	sub_82879128(ctx, base);
	// lwz r10,-20772(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20772);
	// stw r10,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,31348(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 31348);
	// addi r3,r11,1596
	ctx.r3.s64 = ctx.r11.s64 + 1596;
	// bl 0x828a3358
	ctx.lr = 0x82883E00;
	sub_828A3358(ctx, base);
loc_82883E00:
	// lwz r3,188(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 188);
	// bl 0x82869c38
	ctx.lr = 0x82883E08;
	sub_82869C38(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8286f5b8
	ctx.lr = 0x82883E10;
	sub_8286F5B8(ctx, base);
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x821b0158
	ctx.lr = 0x82883E18;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82883e28
	if (cr0.eq) goto loc_82883E28;
	// bl 0x82883950
	ctx.lr = 0x82883E24;
	sub_82883950(ctx, base);
	// b 0x82883e2c
	goto loc_82883E2C;
loc_82883E28:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82883E2C:
	// stw r3,724(r29)
	PPC_STORE_U32(ctx.r29.u32 + 724, ctx.r3.u32);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x821b0158
	ctx.lr = 0x82883E38;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82883e60
	if (cr0.eq) goto loc_82883E60;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// addi r11,r11,-30252
	ctx.r11.s64 = ctx.r11.s64 + -30252;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// lwz r3,-20780(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20780);
	// bl 0x82879128
	ctx.lr = 0x82883E5C;
	sub_82879128(ctx, base);
	// b 0x82883e64
	goto loc_82883E64;
loc_82883E60:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82883E64:
	// stw r31,728(r29)
	PPC_STORE_U32(ctx.r29.u32 + 728, ctx.r31.u32);
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x821b0158
	ctx.lr = 0x82883E70;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82883ec4
	if (cr0.eq) goto loc_82883EC4;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r31,32
	ctx.r11.s64 = ctx.r31.s64 + 32;
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82883E88:
	// stbu r27,1(r9)
	ea = 1 + ctx.r9.u32;
	PPC_STORE_U8(ea, ctx.r27.u8);
	ctx.r9.u32 = ea;
	// bdnz 0x82883e88
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82883E88;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82883E9C:
	// stbu r27,1(r10)
	ea = 1 + ctx.r10.u32;
	PPC_STORE_U8(ea, ctx.r27.u8);
	ctx.r10.u32 = ea;
	// bdnz 0x82883e9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82883E9C;
	// stb r27,4(r11)
	PPC_STORE_U8(ctx.r11.u32 + 4, ctx.r27.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x82883EB0;
	sub_8296F158(ctx, base);
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,29932
	ctx.r11.s64 = ctx.r11.s64 + 29932;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82883ec8
	goto loc_82883EC8;
loc_82883EC4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82883EC8:
	// stw r3,192(r29)
	PPC_STORE_U32(ctx.r29.u32 + 192, ctx.r3.u32);
	// bl 0x82749d40
	ctx.lr = 0x82883ED0;
	sub_82749D40(ctx, base);
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x82883ED8;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x82883ef8
	if (cr0.eq) goto loc_82883EF8;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296f158
	ctx.lr = 0x82883EE8;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-29744
	ctx.r11.s64 = ctx.r11.s64 + -29744;
	// stw r11,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x82883efc
	goto loc_82883EFC;
loc_82883EF8:
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
loc_82883EFC:
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// li r20,255
	ctx.r20.s64 = 255;
	// lis r21,-31919
	ctx.r21.s64 = -2091843584;
	// lis r26,-31919
	ctx.r26.s64 = -2091843584;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82883f1c
	if (!cr6.eq) goto loc_82883F1C;
	// mr r30,r27
	ctx.r30.u64 = ctx.r27.u64;
	// b 0x82883f6c
	goto loc_82883F6C;
loc_82883F1C:
	// lwz r3,-20584(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20584);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82883F34;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-32688(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32688);
	// lwz r31,4(r11)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
loc_82883F3C:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82883F50;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r20
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r20.u32);
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// stb r11,-30610(r26)
	PPC_STORE_U8(ctx.r26.u32 + -30610, ctx.r11.u8);
	// beq 0x82883f3c
	if (cr0.eq) goto loc_82883F3C;
loc_82883F6C:
	// stw r30,392(r29)
	PPC_STORE_U32(ctx.r29.u32 + 392, ctx.r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// bne cr6,0x82883f80
	if (!cr6.eq) goto loc_82883F80;
loc_82883F78:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828849b0
	goto loc_828849B0;
loc_82883F80:
	// lbz r11,757(r29)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r29.u32 + 757);
	// lis r24,-31920
	ctx.r24.s64 = -2091909120;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82884088
	if (cr0.eq) goto loc_82884088;
	// lwz r11,32468(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82884044
	if (cr0.eq) goto loc_82884044;
	// addis r11,r11,6
	ctx.r11.s64 = ctx.r11.s64 + 393216;
	// addic. r11,r11,9500
	xer.ca = ctx.r11.u32 > 4294957795;
	ctx.r11.s64 = ctx.r11.s64 + 9500;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82884000
	if (cr0.eq) goto loc_82884000;
	// lwz r11,5732(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 5732);
	// divwu r10,r11,r20
	ctx.r10.u32 = PPCDivide(ctx.r11.u32, ctx.r20.u32);
	// mulli r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 * 255;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_82883FC0:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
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
	// beq 0x82883fc0
	if (cr0.eq) goto loc_82883FC0;
	// b 0x828840f0
	goto loc_828840F0;
loc_82884000:
	// li r11,128
	ctx.r11.s64 = 128;
loc_82884004:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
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
	// beq 0x82884004
	if (cr0.eq) goto loc_82884004;
	// b 0x828840f0
	goto loc_828840F0;
loc_82884044:
	// li r11,128
	ctx.r11.s64 = 128;
loc_82884048:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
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
	// beq 0x82884048
	if (cr0.eq) goto loc_82884048;
	// b 0x828840f0
	goto loc_828840F0;
loc_82884088:
	// lwz r11,-32688(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -32688);
	// lwz r3,4(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828840A0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// divwu r11,r3,r20
	ctx.r11.u32 = PPCDivide(ctx.r3.u32, ctx.r20.u32);
	// mulli r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 * 255;
	// subf r11,r11,r3
	ctx.r11.s64 = ctx.r3.s64 - ctx.r11.s64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
loc_828840B4:
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r11,r11,5,19,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0x1FE0;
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
	// rlwinm r11,r11,7,24,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x80;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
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
	// beq 0x828840b4
	if (cr0.eq) goto loc_828840B4;
loc_828840F0:
	// stb r11,-30610(r26)
	PPC_STORE_U8(ctx.r26.u32 + -30610, ctx.r11.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r22,r11,-20812
	ctx.r22.s64 = ctx.r11.s64 + -20812;
	// lwz r11,-4(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + -4);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,-4(r22)
	PPC_STORE_U32(ctx.r22.u32 + -4, ctx.r11.u32);
	// bl 0x827a1210
	ctx.lr = 0x82884110;
	sub_827A1210(ctx, base);
	// stw r3,424(r29)
	PPC_STORE_U32(ctx.r29.u32 + 424, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82883f78
	if (cr0.eq) goto loc_82883F78;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x8246b908
	ctx.lr = 0x82884128;
	sub_8246B908(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,800(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 800);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8288413C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
	// addi r30,r29,396
	ctx.r30.s64 = ctx.r29.s64 + 396;
loc_82884148:
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,232(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 232);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884164;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82883f78
	if (cr0.eq) goto loc_82883F78;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x82884178;
	sub_8246B908(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(ctx.r31.s32, 2, xer);
	// blt cr6,0x82884148
	if (cr6.lt) goto loc_82884148;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,788(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 788);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8288419C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82883f78
	if (cr0.eq) goto loc_82883F78;
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,392(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 392);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828841B8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,200(r29)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r29.u32 + 200);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82883f78
	if (cr6.eq) goto loc_82883F78;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// bl 0x8246b908
	ctx.lr = 0x828841CC;
	sub_8246B908(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r11,792(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 792);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828841E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,388(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 388);
	// lwz r3,84(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// bl 0x827b8e48
	ctx.lr = 0x828841EC;
	sub_827B8E48(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x828841F4;
	sub_821B0158(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,676(r29)
	PPC_STORE_U32(ctx.r29.u32 + 676, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82884204;
	sub_821B0158(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,60
	ctx.r3.s64 = 60;
	// stw r11,680(r29)
	PPC_STORE_U32(ctx.r29.u32 + 680, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x82884214;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82884248
	if (cr0.eq) goto loc_82884248;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x8288422C;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x82884234;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-29508
	ctx.r10.s64 = ctx.r10.s64 + -29508;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x8288424c
	goto loc_8288424C;
loc_82884248:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8288424C:
	// stw r11,688(r29)
	PPC_STORE_U32(ctx.r29.u32 + 688, ctx.r11.u32);
	// li r3,184
	ctx.r3.s64 = 184;
	// bl 0x821b0158
	ctx.lr = 0x82884258;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8288428c
	if (cr0.eq) goto loc_8288428C;
	// li r5,152
	ctx.r5.s64 = 152;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,32
	ctx.r3.s64 = ctx.r31.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x82884270;
	sub_82A0FBE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x82884278;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// addi r10,r10,-29552
	ctx.r10.s64 = ctx.r10.s64 + -29552;
	// stw r10,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// b 0x82884290
	goto loc_82884290;
loc_8288428C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82884290:
	// stw r11,684(r29)
	PPC_STORE_U32(ctx.r29.u32 + 684, ctx.r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x821b0158
	ctx.lr = 0x8288429C;
	sub_821B0158(ctx, base);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r11,692(r29)
	PPC_STORE_U32(ctx.r29.u32 + 692, ctx.r11.u32);
	// bl 0x821b0158
	ctx.lr = 0x828842AC;
	sub_821B0158(ctx, base);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// ori r30,r11,32
	ctx.r30.u64 = ctx.r11.u64 | 32;
	// beq 0x8288430c
	if (cr0.eq) goto loc_8288430C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r27,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r27.u32);
	// addi r9,r11,-13460
	ctx.r9.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r23.u8);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stb r27,20(r3)
	PPC_STORE_U8(ctx.r3.u32 + 20, ctx.r27.u8);
	// stb r27,21(r3)
	PPC_STORE_U8(ctx.r3.u32 + 21, ctx.r27.u8);
	// stb r27,22(r3)
	PPC_STORE_U8(ctx.r3.u32 + 22, ctx.r27.u8);
	// stb r27,23(r3)
	PPC_STORE_U8(ctx.r3.u32 + 23, ctx.r27.u8);
	// stb r27,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r27.u8);
	// stb r27,25(r3)
	PPC_STORE_U8(ctx.r3.u32 + 25, ctx.r27.u8);
	// stb r27,26(r3)
	PPC_STORE_U8(ctx.r3.u32 + 26, ctx.r27.u8);
	// stb r27,27(r3)
	PPC_STORE_U8(ctx.r3.u32 + 27, ctx.r27.u8);
	// stb r27,28(r3)
	PPC_STORE_U8(ctx.r3.u32 + 28, ctx.r27.u8);
	// stb r27,29(r3)
	PPC_STORE_U8(ctx.r3.u32 + 29, ctx.r27.u8);
	// b 0x82884310
	goto loc_82884310;
loc_8288430C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82884310:
	// stw r11,824(r29)
	PPC_STORE_U32(ctx.r29.u32 + 824, ctx.r11.u32);
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x821b0158
	ctx.lr = 0x8288431C;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8288435c
	if (cr0.eq) goto loc_8288435C;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r27,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r27.u32);
	// addi r9,r11,-13460
	ctx.r9.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r23.u8);
	// stw r10,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r9,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r27,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r27.u32);
	// stw r27,24(r3)
	PPC_STORE_U32(ctx.r3.u32 + 24, ctx.r27.u32);
	// stw r27,28(r3)
	PPC_STORE_U32(ctx.r3.u32 + 28, ctx.r27.u32);
	// stw r27,32(r3)
	PPC_STORE_U32(ctx.r3.u32 + 32, ctx.r27.u32);
	// b 0x82884360
	goto loc_82884360;
loc_8288435C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82884360:
	// stw r11,828(r29)
	PPC_STORE_U32(ctx.r29.u32 + 828, ctx.r11.u32);
	// li r3,4024
	ctx.r3.s64 = 4024;
	// bl 0x821b0158
	ctx.lr = 0x8288436C;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828843b8
	if (cr0.eq) goto loc_828843B8;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// addi r26,r31,24
	ctx.r26.s64 = ctx.r31.s64 + 24;
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r23.u8);
	// stw r23,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r23.u32);
	// li r28,199
	ctx.r28.s64 = 199;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
loc_82884398:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82883a88
	ctx.lr = 0x828843A0;
	sub_82883A88(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r26,r26,20
	ctx.r26.s64 = ctx.r26.s64 + 20;
	// bge 0x82884398
	if (!cr0.lt) goto loc_82884398;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// b 0x828843bc
	goto loc_828843BC;
loc_828843B8:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_828843BC:
	// stw r11,832(r29)
	PPC_STORE_U32(ctx.r29.u32 + 832, ctx.r11.u32);
	// li r3,824
	ctx.r3.s64 = 824;
	// bl 0x821b0158
	ctx.lr = 0x828843C8;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82884418
	if (cr0.eq) goto loc_82884418;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r23.u8);
	// addi r26,r31,24
	ctx.r26.s64 = ctx.r31.s64 + 24;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r28,99
	ctx.r28.s64 = 99;
loc_828843F8:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82883b08
	ctx.lr = 0x82884400;
	sub_82883B08(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r26,r26,8
	ctx.r26.s64 = ctx.r26.s64 + 8;
	// bge 0x828843f8
	if (!cr0.lt) goto loc_828843F8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r27,20(r31)
	PPC_STORE_U32(ctx.r31.u32 + 20, ctx.r27.u32);
	// b 0x8288441c
	goto loc_8288441C;
loc_82884418:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8288441C:
	// stw r11,836(r29)
	PPC_STORE_U32(ctx.r29.u32 + 836, ctx.r11.u32);
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x821b0158
	ctx.lr = 0x82884428;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82884478
	if (cr0.eq) goto loc_82884478;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r30.u32);
	// li r10,20
	ctx.r10.s64 = 20;
	// stw r27,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r27.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r23.u8);
	// li r9,3
	ctx.r9.s64 = 3;
	// stw r11,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// addi r11,r3,22
	ctx.r11.s64 = ctx.r3.s64 + 22;
	// stw r9,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8288445C:
	// stb r27,2(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2, ctx.r27.u8);
	// stb r27,3(r11)
	PPC_STORE_U8(ctx.r11.u32 + 3, ctx.r27.u8);
	// stbu r27,5(r11)
	ea = 5 + ctx.r11.u32;
	PPC_STORE_U8(ea, ctx.r27.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x8288445c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8288445C;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r27,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r27.u32);
	// b 0x8288447c
	goto loc_8288447C;
loc_82884478:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_8288447C:
	// stw r11,840(r29)
	PPC_STORE_U32(ctx.r29.u32 + 840, ctx.r11.u32);
	// li r3,956
	ctx.r3.s64 = 956;
	// bl 0x821b0158
	ctx.lr = 0x82884488;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x828844e0
	if (cr0.eq) goto loc_828844E0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// stw r30,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r30.u32);
	// addi r28,r31,20
	ctx.r28.s64 = ctx.r31.s64 + 20;
	// stw r27,8(r31)
	PPC_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// addi r11,r11,-13460
	ctx.r11.s64 = ctx.r11.s64 + -13460;
	// stb r23,12(r31)
	PPC_STORE_U8(ctx.r31.u32 + 12, ctx.r23.u8);
	// li r10,6
	ctx.r10.s64 = 6;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// li r5,932
	ctx.r5.s64 = 932;
	// stw r10,16(r31)
	PPC_STORE_U32(ctx.r31.u32 + 16, ctx.r10.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x828844C4;
	sub_82A0FBE0(ctx, base);
	// li r5,932
	ctx.r5.s64 = 932;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x828844D4;
	sub_82A0FBE0(ctx, base);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r27,952(r31)
	PPC_STORE_U8(ctx.r31.u32 + 952, ctx.r27.u8);
	// b 0x828844e4
	goto loc_828844E4;
loc_828844E0:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_828844E4:
	// stw r11,844(r29)
	PPC_STORE_U32(ctx.r29.u32 + 844, ctx.r11.u32);
	// li r3,2588
	ctx.r3.s64 = 2588;
	// bl 0x821b0158
	ctx.lr = 0x828844F0;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82884500
	if (cr0.eq) goto loc_82884500;
	// bl 0x82883b78
	ctx.lr = 0x828844FC;
	sub_82883B78(ctx, base);
	// b 0x82884504
	goto loc_82884504;
loc_82884500:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
loc_82884504:
	// stw r3,848(r29)
	PPC_STORE_U32(ctx.r29.u32 + 848, ctx.r3.u32);
	// li r3,932
	ctx.r3.s64 = 932;
	// bl 0x821b0158
	ctx.lr = 0x82884510;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x8288452c
	if (cr0.eq) goto loc_8288452C;
	// li r5,932
	ctx.r5.s64 = 932;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a0fbe0
	ctx.lr = 0x82884528;
	sub_82A0FBE0(ctx, base);
	// b 0x82884530
	goto loc_82884530;
loc_8288452C:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82884530:
	// stw r31,768(r29)
	PPC_STORE_U32(ctx.r29.u32 + 768, ctx.r31.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r11,32468(r24)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r24.u32 + 32468);
	// li r5,3976
	ctx.r5.s64 = 3976;
	// addi r4,r11,20384
	ctx.r4.s64 = ctx.r11.s64 + 20384;
	// bl 0x82a12c20
	ctx.lr = 0x82884548;
	sub_82A12C20(ctx, base);
	// li r5,932
	ctx.r5.s64 = 932;
	// addi r4,r1,3264
	ctx.r4.s64 = ctx.r1.s64 + 3264;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82a130a8
	ctx.lr = 0x82884558;
	sub_82A130A8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82884c48
	ctx.lr = 0x82884560;
	sub_82884C48(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(ctx.r25.u32, 0, xer);
	// lwz r31,-20584(r21)
	ctx.r31.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20584);
	// beq cr6,0x82884604
	if (cr6.eq) goto loc_82884604;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// addi r4,r25,84
	ctx.r4.s64 = ctx.r25.s64 + 84;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884584;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r11,40(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 40);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884598;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r4,r3,644
	ctx.r4.s64 = ctx.r3.s64 + 644;
	// bne 0x828845a8
	if (!cr0.eq) goto loc_828845A8;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_828845A8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828845BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r11,r25,816
	xer.ca = ctx.r25.u32 > 4294966479;
	ctx.r11.s64 = ctx.r25.s64 + 816;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r11,224
	ctx.r4.s64 = ctx.r11.s64 + 224;
	// bne 0x828845cc
	if (!cr0.eq) goto loc_828845CC;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_828845CC:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828845E0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r11,r25,1488
	xer.ca = ctx.r25.u32 > 4294965807;
	ctx.r11.s64 = ctx.r25.s64 + 1488;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// addi r4,r11,308
	ctx.r4.s64 = ctx.r11.s64 + 308;
	// bne 0x828845f0
	if (!cr0.eq) goto loc_828845F0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_828845F0:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884604;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82884604:
	// lwz r11,732(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 732);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82884644
	if (!cr6.eq) goto loc_82884644;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x821b0158
	ctx.lr = 0x82884618;
	sub_821B0158(ctx, base);
	// mr. r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r30.s32, 0, xer);
	// beq 0x8288463c
	if (cr0.eq) goto loc_8288463C;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8296f158
	ctx.lr = 0x82884628;
	sub_8296F158(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// addi r10,r10,-29596
	ctx.r10.s64 = ctx.r10.s64 + -29596;
	// stw r10,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x82884640
	goto loc_82884640;
loc_8288463C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82884640:
	// stw r11,732(r29)
	PPC_STORE_U32(ctx.r29.u32 + 732, ctx.r11.u32);
loc_82884644:
	// lwz r4,732(r29)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r29.u32 + 732);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82884664
	if (cr6.eq) goto loc_82884664;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884664;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_82884664:
	// lis r28,-31885
	ctx.r28.s64 = -2089615360;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// addi r26,r11,-30296
	ctx.r26.s64 = ctx.r11.s64 + -30296;
	// addi r30,r10,-30760
	ctx.r30.s64 = ctx.r10.s64 + -30760;
	// lwz r11,-30728(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30728);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828846a4
	if (!cr0.eq) goto loc_828846A4;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-30728(r28)
	PPC_STORE_U32(ctx.r28.u32 + -30728, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x82884694;
	sub_8296F158(ctx, base);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29080
	ctx.r3.s64 = ctx.r11.s64 + 29080;
	// bl 0x82a10528
	ctx.lr = 0x828846A4;
	sub_82A10528(ctx, base);
loc_828846A4:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828846BC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-30728(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + -30728);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x828846e8
	if (!cr0.eq) goto loc_828846E8;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// stw r11,-30728(r28)
	PPC_STORE_U32(ctx.r28.u32 + -30728, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x828846D8;
	sub_8296F158(ctx, base);
	// stw r26,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r26.u32);
	// lis r11,-31964
	ctx.r11.s64 = -2094792704;
	// addi r3,r11,29080
	ctx.r3.s64 = ctx.r11.s64 + 29080;
	// bl 0x82a10528
	ctx.lr = 0x828846E8;
	sub_82A10528(ctx, base);
loc_828846E8:
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884700;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r30,r11,184
	ctx.r30.s64 = ctx.r11.s64 + 184;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884720;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,20(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884738;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x828d8408
	ctx.lr = 0x8288473C;
	sub_828D8408(ctx, base);
	// lis r10,-31885
	ctx.r10.s64 = -2089615360;
	// lis r11,-31886
	ctx.r11.s64 = -2089680896;
	// stw r3,196(r29)
	PPC_STORE_U32(ctx.r29.u32 + 196, ctx.r3.u32);
	// addi r31,r11,31604
	ctx.r31.s64 = ctx.r11.s64 + 31604;
	// lwz r11,-18184(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + -18184);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = ctx.r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82884780
	if (!cr0.eq) goto loc_82884780;
	// ori r11,r11,1
	ctx.r11.u64 = ctx.r11.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,-18184(r10)
	PPC_STORE_U32(ctx.r10.u32 + -18184, ctx.r11.u32);
	// bl 0x8296f158
	ctx.lr = 0x82884768;
	sub_8296F158(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r11,r11,-29420
	ctx.r11.s64 = ctx.r11.s64 + -29420;
	// addi r3,r10,29136
	ctx.r3.s64 = ctx.r10.s64 + 29136;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// bl 0x82a10528
	ctx.lr = 0x82884780;
	sub_82A10528(ctx, base);
loc_82884780:
	// lwz r11,196(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + 196);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,-20584(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20584);
	// lwz r11,12(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 12);
	// stw r11,32(r31)
	PPC_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828847A4;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,156
	ctx.r3.s64 = 156;
	// bl 0x821b0158
	ctx.lr = 0x828847AC;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828847c0
	if (cr0.eq) goto loc_828847C0;
	// bl 0x828894b8
	ctx.lr = 0x828847B8;
	sub_828894B8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// b 0x828847c4
	goto loc_828847C4;
loc_828847C0:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_828847C4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828847d8
	if (cr6.eq) goto loc_828847D8;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x828847D8;
	sub_821B1B88(ctx, base);
loc_828847D8:
	// stw r31,696(r29)
	PPC_STORE_U32(ctx.r29.u32 + 696, ctx.r31.u32);
	// li r3,152
	ctx.r3.s64 = 152;
	// bl 0x821b0158
	ctx.lr = 0x828847E4;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x828847f8
	if (cr0.eq) goto loc_828847F8;
	// bl 0x828874f8
	ctx.lr = 0x828847F0;
	sub_828874F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x828847fc
	goto loc_828847FC;
loc_828847F8:
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
loc_828847FC:
	// stw r4,700(r29)
	PPC_STORE_U32(ctx.r29.u32 + 700, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82884810
	if (cr6.eq) goto loc_82884810;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x821b1b88
	ctx.lr = 0x82884810;
	sub_821B1B88(ctx, base);
loc_82884810:
	// bl 0x8224dff0
	ctx.lr = 0x82884814;
	sub_8224DFF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82884828
	if (cr0.eq) goto loc_82884828;
	// lwz r11,0(r22)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r22.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stw r11,0(r22)
	PPC_STORE_U32(ctx.r22.u32 + 0, ctx.r11.u32);
loc_82884828:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8273ac20
	ctx.lr = 0x82884830;
	sub_8273AC20(ctx, base);
	// stw r3,736(r29)
	PPC_STORE_U32(ctx.r29.u32 + 736, ctx.r3.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8273ac20
	ctx.lr = 0x8288483C;
	sub_8273AC20(ctx, base);
	// stw r3,740(r29)
	PPC_STORE_U32(ctx.r29.u32 + 740, ctx.r3.u32);
	// li r3,16448
	ctx.r3.s64 = 16448;
	// bl 0x821b0158
	ctx.lr = 0x82884848;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82884870
	if (cr0.eq) goto loc_82884870;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8296f158
	ctx.lr = 0x82884858;
	sub_8296F158(ctx, base);
	// addi r3,r31,16420
	ctx.r3.s64 = ctx.r31.s64 + 16420;
	// bl 0x828f2ee8
	ctx.lr = 0x82884860;
	sub_828F2EE8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r11,r11,-29092
	ctx.r11.s64 = ctx.r11.s64 + -29092;
	// stw r11,0(r31)
	PPC_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// b 0x82884874
	goto loc_82884874;
loc_82884870:
	// mr r31,r27
	ctx.r31.u64 = ctx.r27.u64;
loc_82884874:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(ctx.r31.u32, 0, xer);
	// beq cr6,0x828848ac
	if (cr6.eq) goto loc_828848AC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8288c2c8
	ctx.lr = 0x82884884;
	sub_8288C2C8(ctx, base);
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r4,r11,-29660
	ctx.r4.s64 = ctx.r11.s64 + -29660;
	// bl 0x8296f240
	ctx.lr = 0x82884894;
	sub_8296F240(ctx, base);
	// lwz r3,-20584(r21)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r21.u32 + -20584);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828848AC;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
loc_828848AC:
	// lis r11,-31948
	ctx.r11.s64 = -2093744128;
	// stw r31,744(r29)
	PPC_STORE_U32(ctx.r29.u32 + 744, ctx.r31.u32);
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r11,r11,8440
	ctx.r11.s64 = ctx.r11.s64 + 8440;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r11,32
	ctx.r3.s64 = ctx.r11.s64 + 32;
	// bl 0x82a0fbe0
	ctx.lr = 0x828848C8;
	sub_82A0FBE0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// addi r9,r11,4392
	ctx.r9.s64 = ctx.r11.s64 + 4392;
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,152(r9)
	PPC_STORE_U32(ctx.r9.u32 + 152, ctx.r27.u32);
loc_828848DC:
	// mulli r8,r11,6
	ctx.r8.s64 = ctx.r11.s64 * 6;
	// addi r10,r9,18
	ctx.r10.s64 = ctx.r9.s64 + 18;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// cmpwi cr6,r11,22
	cr6.compare<int32_t>(ctx.r11.s32, 22, xer);
	// stb r27,1(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1, ctx.r27.u8);
	// stb r27,0(r10)
	PPC_STORE_U8(ctx.r10.u32 + 0, ctx.r27.u8);
	// sth r20,2(r10)
	PPC_STORE_U16(ctx.r10.u32 + 2, ctx.r20.u16);
	// sth r20,4(r10)
	PPC_STORE_U16(ctx.r10.u32 + 4, ctx.r20.u16);
	// blt cr6,0x828848dc
	if (cr6.lt) goto loc_828848DC;
	// bl 0x827a0568
	ctx.lr = 0x8288490C;
	sub_827A0568(ctx, base);
	// bl 0x828860b8
	ctx.lr = 0x82884910;
	sub_828860B8(ctx, base);
	// li r3,5808
	ctx.r3.s64 = 5808;
	// bl 0x821b0158
	ctx.lr = 0x82884918;
	sub_821B0158(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r31.s32, 0, xer);
	// beq 0x82884980
	if (cr0.eq) goto loc_82884980;
	// addi r30,r31,4
	ctx.r30.s64 = ctx.r31.s64 + 4;
	// stb r27,0(r31)
	PPC_STORE_U8(ctx.r31.u32 + 0, ctx.r27.u8);
	// li r28,19
	ctx.r28.s64 = 19;
	// stw r27,4(r31)
	PPC_STORE_U32(ctx.r31.u32 + 4, ctx.r27.u32);
	// addi r26,r30,4
	ctx.r26.s64 = ctx.r30.s64 + 4;
loc_82884934:
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82869d98
	ctx.lr = 0x8288493C;
	sub_82869D98(ctx, base);
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r26,r26,288
	ctx.r26.s64 = ctx.r26.s64 + 288;
	// bge 0x82884934
	if (!cr0.lt) goto loc_82884934;
	// stw r27,0(r30)
	PPC_STORE_U32(ctx.r30.u32 + 0, ctx.r27.u32);
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stw r20,5780(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5780, ctx.r20.u32);
	// stw r20,5784(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5784, ctx.r20.u32);
	// stb r27,5768(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5768, ctx.r27.u8);
	// stb r27,5769(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5769, ctx.r27.u8);
	// stb r27,5804(r31)
	PPC_STORE_U8(ctx.r31.u32 + 5804, ctx.r27.u8);
	// stw r27,5772(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5772, ctx.r27.u32);
	// stw r27,5776(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5776, ctx.r27.u32);
	// stw r27,5788(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5788, ctx.r27.u32);
	// stw r27,5792(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5792, ctx.r27.u32);
	// stw r27,5796(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5796, ctx.r27.u32);
	// stw r27,5800(r31)
	PPC_STORE_U32(ctx.r31.u32 + 5800, ctx.r27.u32);
	// b 0x82884984
	goto loc_82884984;
loc_82884980:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_82884984:
	// stw r11,764(r29)
	PPC_STORE_U32(ctx.r29.u32 + 764, ctx.r11.u32);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// stw r27,820(r29)
	PPC_STORE_U32(ctx.r29.u32 + 820, ctx.r27.u32);
loc_82884990:
	// addi r10,r11,643
	ctx.r10.s64 = ctx.r11.s64 + 643;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// clrlwi r11,r11,16
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(ctx.r11.u32, 12, xer);
	// stwx r27,r10,r29
	PPC_STORE_U32(ctx.r10.u32 + ctx.r29.u32, ctx.r27.u32);
	// blt cr6,0x82884990
	if (cr6.lt) goto loc_82884990;
	// li r3,1
	ctx.r3.s64 = 1;
loc_828849B0:
	// addi r1,r1,4304
	ctx.r1.s64 = ctx.r1.s64 + 4304;
	// b 0x82a0fb98
	__restgprlr_20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828849B8"))) PPC_WEAK_FUNC(sub_828849B8);
PPC_FUNC_IMPL(__imp__sub_828849B8) {
	PPC_FUNC_PROLOGUE();
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// addi r3,r11,-29640
	ctx.r3.s64 = ctx.r11.s64 + -29640;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828849C4"))) PPC_WEAK_FUNC(sub_828849C4);
PPC_FUNC_IMPL(__imp__sub_828849C4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828849C8"))) PPC_WEAK_FUNC(sub_828849C8);
PPC_FUNC_IMPL(__imp__sub_828849C8) {
	PPC_FUNC_PROLOGUE();
	// li r3,15660
	ctx.r3.s64 = 15660;
	// blr 
	return;
}

__attribute__((alias("__imp__sub_828849D0"))) PPC_WEAK_FUNC(sub_828849D0);
PPC_FUNC_IMPL(__imp__sub_828849D0) {
	PPC_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// lwz r4,32(r3)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// li r5,15660
	ctx.r5.s64 = 15660;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// b 0x82a12c20
	sub_82A12C20(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828849E4"))) PPC_WEAK_FUNC(sub_828849E4);
PPC_FUNC_IMPL(__imp__sub_828849E4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828849E8"))) PPC_WEAK_FUNC(sub_828849E8);
PPC_FUNC_IMPL(__imp__sub_828849E8) {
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
	// li r5,15660
	ctx.r5.s64 = 15660;
	// lwz r3,32(r3)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82a12c20
	ctx.lr = 0x82884A00;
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

__attribute__((alias("__imp__sub_82884A14"))) PPC_WEAK_FUNC(sub_82884A14);
PPC_FUNC_IMPL(__imp__sub_82884A14) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82884A18"))) PPC_WEAK_FUNC(sub_82884A18);
PPC_FUNC_IMPL(__imp__sub_82884A18) {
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
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,36(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884A40;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82884c28
	if (cr0.eq) goto loc_82884C28;
	// lwz r11,0(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,608(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 608);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884A64;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x82884c28
	if (cr0.eq) goto loc_82884C28;
	// lis r8,-31957
	ctx.r8.s64 = -2094333952;
	// lis r11,-31950
	ctx.r11.s64 = -2093875200;
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r7,-31920
	ctx.r7.s64 = -2091909120;
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r10,-24481(r8)
	PPC_STORE_U8(ctx.r8.u32 + -24481, ctx.r10.u8);
	// lwz r10,-14572(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + -14572);
	// stb r9,32440(r7)
	PPC_STORE_U8(ctx.r7.u32 + 32440, ctx.r9.u8);
	// cmpwi cr6,r10,16
	cr6.compare<int32_t>(ctx.r10.s32, 16, xer);
	// ble cr6,0x82884a9c
	if (!cr6.gt) goto loc_82884A9C;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82884ab4
	goto loc_82884AB4;
loc_82884A9C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82884ab0
	if (!cr6.gt) goto loc_82884AB0;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// li r10,4
	ctx.r10.s64 = 4;
	// blt cr6,0x82884ab4
	if (cr6.lt) goto loc_82884AB4;
loc_82884AB0:
	// li r10,8
	ctx.r10.s64 = 8;
loc_82884AB4:
	// lis r30,-31919
	ctx.r30.s64 = -2091843584;
	// stw r10,-14572(r11)
	PPC_STORE_U32(ctx.r11.u32 + -14572, ctx.r10.u32);
	// lwz r3,-20784(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82884af0
	if (cr6.eq) goto loc_82884AF0;
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,260(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 260);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884AD8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// bne 0x82884af0
	if (!cr0.eq) goto loc_82884AF0;
	// lbz r11,758(r31)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r31.u32 + 758);
	// li r3,-1
	ctx.r3.s64 = -1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne 0x82884af4
	if (!cr0.eq) goto loc_82884AF4;
loc_82884AF0:
	// li r3,-17
	ctx.r3.s64 = -17;
loc_82884AF4:
	// bl 0x829be2f0
	ctx.lr = 0x82884AF8;
	sub_829BE2F0(ctx, base);
	// lwz r11,748(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 748);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82884b0c
	if (!cr6.eq) goto loc_82884B0C;
	// bl 0x8288dbb0
	ctx.lr = 0x82884B08;
	sub_8288DBB0(ctx, base);
	// stw r3,748(r31)
	PPC_STORE_U32(ctx.r31.u32 + 748, ctx.r3.u32);
loc_82884B0C:
	// lwz r11,752(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + 752);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82884b28
	if (!cr6.eq) goto loc_82884B28;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lwz r3,-20524(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + -20524);
	// bl 0x829c05d8
	ctx.lr = 0x82884B24;
	sub_829C05D8(ctx, base);
	// stw r3,752(r31)
	PPC_STORE_U32(ctx.r31.u32 + 752, ctx.r3.u32);
loc_82884B28:
	// lis r6,-32240
	ctx.r6.s64 = -2112880640;
	// lis r11,-31957
	ctx.r11.s64 = -2094333952;
	// lis r10,-31920
	ctx.r10.s64 = -2091909120;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r8,r11,-20344
	ctx.r8.s64 = ctx.r11.s64 + -20344;
	// lfs f0,9988(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r6.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
	// addi r9,r10,30688
	ctx.r9.s64 = ctx.r10.s64 + 30688;
loc_82884B44:
	// li r10,7
	ctx.r10.s64 = 7;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82884B50:
	// add r10,r7,r11
	ctx.r10.u64 = ctx.r7.u64 + ctx.r11.u64;
	// addi r6,r9,4
	ctx.r6.s64 = ctx.r9.s64 + 4;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfsx f13,r5,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r5.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r10,r9
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r9.u32, temp.u32);
	// stfsx f0,r10,r6
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r10.u32 + ctx.r6.u32, temp.u32);
	// bdnz 0x82884b50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82884B50;
	// addi r7,r7,7
	ctx.r7.s64 = ctx.r7.s64 + 7;
	// cmpwi cr6,r7,63
	cr6.compare<int32_t>(ctx.r7.s32, 63, xer);
	// blt cr6,0x82884b44
	if (cr6.lt) goto loc_82884B44;
	// li r10,10
	ctx.r10.s64 = 10;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-31957
	ctx.r10.s64 = -2094333952;
	// addi r10,r10,-23540
	ctx.r10.s64 = ctx.r10.s64 + -23540;
loc_82884B94:
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r11,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r6,r9,504
	ctx.r6.s64 = ctx.r9.s64 + 504;
	// addi r5,r9,508
	ctx.r5.s64 = ctx.r9.s64 + 508;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lfsx f13,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// stfsx f13,r7,r6
	temp.f32 = float(ctx.f13.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r6.u32, temp.u32);
	// stfsx f0,r7,r5
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r7.u32 + ctx.r5.u32, temp.u32);
	// bdnz 0x82884b94
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82884B94;
	// lwz r11,-20784(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + -20784);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// lis r9,-31889
	ctx.r9.s64 = -2089877504;
	// addi r31,r10,25788
	ctx.r31.s64 = ctx.r10.s64 + 25788;
	// addi r10,r9,26320
	ctx.r10.s64 = ctx.r9.s64 + 26320;
	// lis r8,-31936
	ctx.r8.s64 = -2092957696;
	// lwz r9,424(r11)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r5,288
	ctx.r5.s64 = 288;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,52(r31)
	temp.u32 = PPC_LOAD_U32(ctx.r31.u32 + 52);
	ctx.f0.f64 = double(temp.f32);
	// addi r3,r10,1240
	ctx.r3.s64 = ctx.r10.s64 + 1240;
	// stw r11,25936(r8)
	PPC_STORE_U32(ctx.r8.u32 + 25936, ctx.r11.u32);
	// stfs f0,700(r9)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r9.u32 + 700, temp.u32);
	// bl 0x82a0fbe0
	ctx.lr = 0x82884BF4;
	sub_82A0FBE0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// stb r11,125(r31)
	PPC_STORE_U8(ctx.r31.u32 + 125, ctx.r11.u8);
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,-20916(r10)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + -20916);
	// lfs f1,28416(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r9.u32 + 28416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 44);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884C20;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82884c2c
	goto loc_82884C2C;
loc_82884C28:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82884C2C:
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

__attribute__((alias("__imp__sub_82884C44"))) PPC_WEAK_FUNC(sub_82884C44);
PPC_FUNC_IMPL(__imp__sub_82884C44) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82884C48"))) PPC_WEAK_FUNC(sub_82884C48);
PPC_FUNC_IMPL(__imp__sub_82884C48) {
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
	ctx.lr = 0x82884C50;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r29,r3,144
	ctx.r29.s64 = ctx.r3.s64 + 144;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// addi r3,r29,32
	ctx.r3.s64 = ctx.r29.s64 + 32;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x82884C6C;
	sub_82A0FBE0(ctx, base);
	// li r11,7
	ctx.r11.s64 = 7;
	// li r31,0
	ctx.r31.s64 = 0;
	// stb r11,176(r30)
	PPC_STORE_U8(ctx.r30.u32 + 176, ctx.r11.u8);
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
	// stb r31,177(r30)
	PPC_STORE_U8(ctx.r30.u32 + 177, ctx.r31.u8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stb r31,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r31.u8);
	// stb r31,179(r30)
	PPC_STORE_U8(ctx.r30.u32 + 179, ctx.r31.u8);
	// stb r31,180(r30)
	PPC_STORE_U8(ctx.r30.u32 + 180, ctx.r31.u8);
	// stb r31,181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 181, ctx.r31.u8);
	// lwz r3,-20584(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20584);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884CA8;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-20584(r28)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20584);
	// lwz r4,684(r30)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r30.u32 + 684);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 4);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884CC0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31936
	ctx.r10.s64 = -2092957696;
	// li r11,6
	ctx.r11.s64 = 6;
	// addi r10,r10,23896
	ctx.r10.s64 = ctx.r10.s64 + 23896;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
loc_82884CD8:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	PPC_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82884cd8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82884CD8;
	// lwz r3,188(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// bl 0x82869c38
	ctx.lr = 0x82884CE8;
	sub_82869C38(ctx, base);
	// lwz r3,184(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// bl 0x82880a08
	ctx.lr = 0x82884CF0;
	sub_82880A08(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82884CF8:
	// li r11,4
	ctx.r11.s64 = 4;
	// rlwinm r10,r5,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r5
	xer.ca = ctx.r5.u32 >= ctx.r11.u32;
	ctx.r9.s64 = ctx.r5.s64 - ctx.r11.s64;
	// rlwinm r11,r11,1,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + ctx.r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r11.u32 + xer.ca < xer.ca);
	ctx.r11.u64 = ~ctx.r10.u64 + ctx.r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r5
	ctx.r11.u64 = ctx.r11.u64 & ctx.r5.u64;
	// mulli r11,r11,40
	ctx.r11.s64 = ctx.r11.s64 * 40;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r10,r11,228
	ctx.r10.s64 = ctx.r11.s64 + 228;
	// addi r3,r10,20
	ctx.r3.s64 = ctx.r10.s64 + 20;
	// stb r4,228(r11)
	PPC_STORE_U8(ctx.r11.u32 + 228, ctx.r4.u8);
	// stb r31,229(r11)
	PPC_STORE_U8(ctx.r11.u32 + 229, ctx.r31.u8);
	// stb r31,230(r11)
	PPC_STORE_U8(ctx.r11.u32 + 230, ctx.r31.u8);
	// stb r31,231(r11)
	PPC_STORE_U8(ctx.r11.u32 + 231, ctx.r31.u8);
	// stb r4,232(r11)
	PPC_STORE_U8(ctx.r11.u32 + 232, ctx.r4.u8);
	// stb r31,233(r11)
	PPC_STORE_U8(ctx.r11.u32 + 233, ctx.r31.u8);
	// sth r31,234(r11)
	PPC_STORE_U16(ctx.r11.u32 + 234, ctx.r31.u16);
	// sth r31,236(r11)
	PPC_STORE_U16(ctx.r11.u32 + 236, ctx.r31.u16);
	// stb r31,238(r11)
	PPC_STORE_U8(ctx.r11.u32 + 238, ctx.r31.u8);
	// stw r4,240(r11)
	PPC_STORE_U32(ctx.r11.u32 + 240, ctx.r4.u32);
	// stw r31,244(r11)
	PPC_STORE_U32(ctx.r11.u32 + 244, ctx.r31.u32);
	// bl 0x82297358
	ctx.lr = 0x82884D50;
	sub_82297358(ctx, base);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// blt cr6,0x82884cf8
	if (cr6.lt) goto loc_82884CF8;
	// lwz r8,204(r30)
	ctx.r8.u64 = PPC_LOAD_U32(ctx.r30.u32 + 204);
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// li r11,2
	ctx.r11.s64 = 2;
	// li r9,3
	ctx.r9.s64 = 3;
	// li r7,15
	ctx.r7.s64 = 15;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r31,16(r8)
	PPC_STORE_U32(ctx.r8.u32 + 16, ctx.r31.u32);
	// li r5,36
	ctx.r5.s64 = 36;
	// stw r11,0(r8)
	PPC_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r31,12(r8)
	PPC_STORE_U32(ctx.r8.u32 + 12, ctx.r31.u32);
	// li r28,4
	ctx.r28.s64 = 4;
	// stb r4,7(r8)
	PPC_STORE_U8(ctx.r8.u32 + 7, ctx.r4.u8);
	// stb r4,8(r8)
	PPC_STORE_U8(ctx.r8.u32 + 8, ctx.r4.u8);
	// stb r9,5(r8)
	PPC_STORE_U8(ctx.r8.u32 + 5, ctx.r9.u8);
	// stb r7,6(r8)
	PPC_STORE_U8(ctx.r8.u32 + 6, ctx.r7.u8);
	// stb r6,4(r8)
	PPC_STORE_U8(ctx.r8.u32 + 4, ctx.r6.u8);
	// stb r5,20(r8)
	PPC_STORE_U8(ctx.r8.u32 + 20, ctx.r5.u8);
	// stb r9,21(r8)
	PPC_STORE_U8(ctx.r8.u32 + 21, ctx.r9.u8);
	// stb r11,22(r8)
	PPC_STORE_U8(ctx.r8.u32 + 22, ctx.r11.u8);
	// stb r11,23(r8)
	PPC_STORE_U8(ctx.r8.u32 + 23, ctx.r11.u8);
	// stb r28,24(r8)
	PPC_STORE_U8(ctx.r8.u32 + 24, ctx.r28.u8);
	// stb r31,25(r8)
	PPC_STORE_U8(ctx.r8.u32 + 25, ctx.r31.u8);
	// stb r10,26(r8)
	PPC_STORE_U8(ctx.r8.u32 + 26, ctx.r10.u8);
	// stb r10,27(r8)
	PPC_STORE_U8(ctx.r8.u32 + 27, ctx.r10.u8);
	// sth r3,28(r8)
	PPC_STORE_U16(ctx.r8.u32 + 28, ctx.r3.u16);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lwz r28,420(r11)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// bl 0x8227a240
	ctx.lr = 0x82884DD4;
	sub_8227A240(ctx, base);
	// lbz r11,14(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 14);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x82884df4
	if (cr0.eq) goto loc_82884DF4;
	// lbz r11,213(r28)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r28.u32 + 213);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// srawi r11,r11,1
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// extsb r31,r11
	ctx.r31.s64 = ctx.r11.s8;
loc_82884DF4:
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// stb r31,608(r11)
	PPC_STORE_U8(ctx.r11.u32 + 608, ctx.r31.u8);
	// bl 0x827d0188
	ctx.lr = 0x82884E08;
	sub_827D0188(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x827d0188
	ctx.lr = 0x82884E10;
	sub_827D0188(ctx, base);
	// lis r10,-31889
	ctx.r10.s64 = -2089877504;
	// li r11,255
	ctx.r11.s64 = 255;
	// addi r9,r10,4648
	ctx.r9.s64 = ctx.r10.s64 + 4648;
	// li r10,255
	ctx.r10.s64 = 255;
	// stb r11,40(r9)
	PPC_STORE_U8(ctx.r9.u32 + 40, ctx.r11.u8);
	// stb r10,55(r9)
	PPC_STORE_U8(ctx.r9.u32 + 55, ctx.r10.u8);
	// lwz r3,224(r30)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + 224);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82884e38
	if (cr6.eq) goto loc_82884E38;
	// bl 0x82521148
	ctx.lr = 0x82884E38;
	sub_82521148(ctx, base);
loc_82884E38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82884E40"))) PPC_WEAK_FUNC(sub_82884E40);
PPC_FUNC_IMPL(__imp__sub_82884E40) {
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
	ctx.lr = 0x82884E48;
	__savegprlr_23(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// addi r28,r11,26320
	ctx.r28.s64 = ctx.r11.s64 + 26320;
	// lbz r3,2208(r28)
	ctx.r3.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2208);
	// bl 0x828816d8
	ctx.lr = 0x82884E60;
	sub_828816D8(ctx, base);
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r31,262(r28)
	PPC_STORE_U8(ctx.r28.u32 + 262, ctx.r31.u8);
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r30,r11,-20792
	ctx.r30.s64 = ctx.r11.s64 + -20792;
	// mr r29,r30
	ctx.r29.u64 = ctx.r30.u64;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// sth r31,908(r11)
	PPC_STORE_U16(ctx.r11.u32 + 908, ctx.r31.u16);
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// sth r31,912(r11)
	PPC_STORE_U16(ctx.r11.u32 + 912, ctx.r31.u16);
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwz r11,420(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 420);
	// sth r31,910(r11)
	PPC_STORE_U16(ctx.r11.u32 + 910, ctx.r31.u16);
	// stb r31,1234(r28)
	PPC_STORE_U8(ctx.r28.u32 + 1234, ctx.r31.u8);
loc_82884EA8:
	// lwz r27,0(r29)
	ctx.r27.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lbz r4,45(r27)
	ctx.r4.u64 = PPC_LOAD_U8(ctx.r27.u32 + 45);
	// bl 0x827e5620
	ctx.lr = 0x82884EB8;
	sub_827E5620(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x827e5740
	ctx.lr = 0x82884EC0;
	sub_827E5740(ctx, base);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// addi r11,r30,8
	ctx.r11.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(ctx.r29.s32, ctx.r11.s32, xer);
	// blt cr6,0x82884ea8
	if (cr6.lt) goto loc_82884EA8;
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
loc_82884ED4:
	// mr r11,r30
	ctx.r11.u64 = ctx.r30.u64;
	// cmplwi cr6,r30,23
	cr6.compare<uint32_t>(ctx.r30.u32, 23, xer);
	// blt cr6,0x82884ee4
	if (cr6.lt) goto loc_82884EE4;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82884EE4:
	// addi r10,r11,120
	ctx.r10.s64 = ctx.r11.s64 + 120;
	// lwz r11,-20784(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwzx r3,r10,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82884F0C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpwi cr6,r30,23
	cr6.compare<int32_t>(ctx.r30.s32, 23, xer);
	// blt cr6,0x82884ed4
	if (cr6.lt) goto loc_82884ED4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r10,2
	ctx.r10.s64 = 2;
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
	// lwz r11,8172(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8172);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-31919
	ctx.r10.s64 = -2091843584;
	// addi r7,r11,6
	ctx.r7.s64 = ctx.r11.s64 + 6;
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
loc_82884F38:
	// sthu r31,2(r11)
	ea = 2 + ctx.r11.u32;
	PPC_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// lbz r8,-11056(r10)
	ctx.r8.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// stbx r8,r7,r9
	PPC_STORE_U8(ctx.r7.u32 + ctx.r9.u32, ctx.r8.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82884f38
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82884F38;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// lwz r11,8168(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 8168);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// lbz r9,-11056(r10)
	ctx.r9.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// stb r9,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r9.u8);
	// lwz r11,8176(r8)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r8.u32 + 8176);
	// stb r31,0(r11)
	PPC_STORE_U8(ctx.r11.u32 + 0, ctx.r31.u8);
	// lbz r10,-11056(r10)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r10.u32 + -11056);
	// stb r10,1(r11)
	PPC_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// bl 0x8227a240
	ctx.lr = 0x82884F78;
	sub_8227A240(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,396
	ctx.r8.s64 = 396;
loc_82884F80:
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// ble cr6,0x82884fe4
	if (!cr6.gt) goto loc_82884FE4;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82884F90:
	// lwz r9,-20784(r25)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r10,r8,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82884fa8
	if (!cr6.eq) goto loc_82884FA8;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// b 0x82884fd0
	goto loc_82884FD0;
loc_82884FA8:
	// li r10,32
	ctx.r10.s64 = 32;
	// lwzx r9,r8,r9
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r6,r11,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r5,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r5.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r6,r10
	temp.u8 = (~ctx.r6.u32 + ctx.r10.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r6.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
loc_82884FD0:
	// lwz r10,1476(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1476);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// stb r31,8(r10)
	PPC_STORE_U8(ctx.r10.u32 + 8, ctx.r31.u8);
	// stb r31,9(r10)
	PPC_STORE_U8(ctx.r10.u32 + 9, ctx.r31.u8);
	// bdnz 0x82884f90
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82884F90;
loc_82884FE4:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmpwi cr6,r8,404
	cr6.compare<int32_t>(ctx.r8.s32, 404, xer);
	// blt cr6,0x82884f80
	if (cr6.lt) goto loc_82884F80;
	// lbz r24,2208(r28)
	ctx.r24.u64 = PPC_LOAD_U8(ctx.r28.u32 + 2208);
	// bl 0x8227a240
	ctx.lr = 0x82884FF8;
	sub_8227A240(ctx, base);
	// lwz r26,0(r3)
	ctx.r26.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r29,396
	ctx.r29.s64 = 396;
	// stw r31,80(r1)
	PPC_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// stw r31,84(r1)
	PPC_STORE_U32(ctx.r1.u32 + 84, ctx.r31.u32);
	// stw r31,88(r1)
	PPC_STORE_U32(ctx.r1.u32 + 88, ctx.r31.u32);
	// stw r31,92(r1)
	PPC_STORE_U32(ctx.r1.u32 + 92, ctx.r31.u32);
	// stw r31,96(r1)
	PPC_STORE_U32(ctx.r1.u32 + 96, ctx.r31.u32);
	// stw r31,100(r1)
	PPC_STORE_U32(ctx.r1.u32 + 100, ctx.r31.u32);
loc_82885018:
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(ctx.r26.s32, 0, xer);
	// ble cr6,0x828850ac
	if (!cr6.gt) goto loc_828850AC;
	// clrlwi r27,r24,24
	ctx.r27.u64 = ctx.r24.u32 & 0xFF;
loc_82885028:
	// lwz r10,-20784(r25)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20784);
	// lwzx r11,r29,r10
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// bne cr6,0x82885040
	if (!cr6.eq) goto loc_82885040;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// b 0x82885068
	goto loc_82885068;
loc_82885040:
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
	// lwzx r4,r11,r10
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
loc_82885068:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82790aa0
	ctx.lr = 0x82885070;
	sub_82790AA0(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(ctx.r27.u32, 0, xer);
	// beq cr6,0x828850a0
	if (cr6.eq) goto loc_828850A0;
	// lwz r28,92(r1)
	ctx.r28.u64 = PPC_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,16(r28)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r28.u32 + 16);
	// lwz r10,20(r28)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r28.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r11.u32, xer);
	// bge cr6,0x828850a0
	if (!cr6.lt) goto loc_828850A0;
	// addi r11,r27,255
	ctx.r11.s64 = ctx.r27.s64 + 255;
	// li r4,0
	ctx.r4.s64 = 0;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82881818
	ctx.lr = 0x8288509C;
	sub_82881818(ctx, base);
	// stw r3,20(r28)
	PPC_STORE_U32(ctx.r28.u32 + 20, ctx.r3.u32);
loc_828850A0:
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmpw cr6,r30,r26
	cr6.compare<int32_t>(ctx.r30.s32, ctx.r26.s32, xer);
	// blt cr6,0x82885028
	if (cr6.lt) goto loc_82885028;
loc_828850AC:
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r29,404
	cr6.compare<int32_t>(ctx.r29.s32, 404, xer);
	// blt cr6,0x82885018
	if (cr6.lt) goto loc_82885018;
	// lwz r30,224(r23)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r23.u32 + 224);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(ctx.r30.u32, 0, xer);
	// beq cr6,0x828850e0
	if (cr6.eq) goto loc_828850E0;
	// addi r3,r30,4284
	ctx.r3.s64 = ctx.r30.s64 + 4284;
	// li r5,13724
	ctx.r5.s64 = 13724;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0fbe0
	ctx.lr = 0x828850D4;
	sub_82A0FBE0(ctx, base);
	// lis r11,32767
	ctx.r11.s64 = 2147418112;
	// ori r11,r11,65535
	ctx.r11.u64 = ctx.r11.u64 | 65535;
	// stw r11,4300(r30)
	PPC_STORE_U32(ctx.r30.u32 + 4300, ctx.r11.u32);
loc_828850E0:
	// lis r25,-31919
	ctx.r25.s64 = -2091843584;
	// lwz r10,184(r23)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r23.u32 + 184);
	// lis r11,768
	ctx.r11.s64 = 50331648;
	// ori r24,r11,9
	ctx.r24.u64 = ctx.r11.u64 | 9;
	// lwz r11,-20868(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20868);
	// lbz r26,2208(r10)
	ctx.r26.u64 = PPC_LOAD_U8(ctx.r10.u32 + 2208);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828851a0
	if (cr0.eq) goto loc_828851A0;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r30,r11,84
	ctx.r30.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828851a0
	if (cr0.eq) goto loc_828851A0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
loc_82885128:
	// li r3,28
	ctx.r3.s64 = 28;
	// bl 0x821b0158
	ctx.lr = 0x82885130;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82885164
	if (cr0.eq) goto loc_82885164;
	// li r11,15
	ctx.r11.s64 = 15;
	// stb r26,24(r3)
	PPC_STORE_U8(ctx.r3.u32 + 24, ctx.r26.u8);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// stw r24,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r24.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// stb r31,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r31.u8);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// b 0x82885168
	goto loc_82885168;
loc_82885164:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82885168:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82885180
	if (cr6.eq) goto loc_82885180;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,28
	ctx.r5.s64 = 28;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x827876a8
	ctx.lr = 0x82885180;
	sub_827876A8(ctx, base);
loc_82885180:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x82885128
	if (cr6.lt) goto loc_82885128;
loc_828851A0:
	// addi r29,r23,396
	ctx.r29.s64 = ctx.r23.s64 + 396;
	// li r28,2
	ctx.r28.s64 = 2;
loc_828851A8:
	// lwz r30,0(r29)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r29.u32 + 0);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8287c660
	ctx.lr = 0x828851B8;
	sub_8287C660(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_828851C4:
	// li r10,32
	ctx.r10.s64 = 32;
	// rlwinm r9,r11,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// subfc r8,r10,r11
	xer.ca = ctx.r11.u32 >= ctx.r10.u32;
	ctx.r8.s64 = ctx.r11.s64 - ctx.r10.s64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & ctx.r11.u64;
	// addi r10,r10,4191
	ctx.r10.s64 = ctx.r10.s64 + 4191;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x828851f8
	if (cr6.eq) goto loc_828851F8;
	// lwz r9,1476(r10)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r10.u32 + 1476);
	// b 0x828851fc
	goto loc_828851FC;
loc_828851F8:
	// mr r9,r31
	ctx.r9.u64 = ctx.r31.u64;
loc_828851FC:
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82885214
	if (cr0.eq) goto loc_82885214;
	// lhz r9,264(r9)
	ctx.r9.u64 = PPC_LOAD_U16(ctx.r9.u32 + 264);
	// clrlwi. r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82885214
	if (!cr0.eq) goto loc_82885214;
	// stb r31,1496(r10)
	PPC_STORE_U8(ctx.r10.u32 + 1496, ctx.r31.u8);
loc_82885214:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x828851c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828851C4;
	// addic. r28,r28,-1
	xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	cr0.compare<int32_t>(ctx.r28.s32, 0, xer);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// bne 0x828851a8
	if (!cr0.eq) goto loc_828851A8;
	// lwz r11,-20868(r25)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r25.u32 + -20868);
	// cmplwi r11,0
	cr0.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq 0x828852d0
	if (cr0.eq) goto loc_828852D0;
	// lwz r10,84(r11)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r11.u32 + 84);
	// addi r30,r11,84
	ctx.r30.s64 = ctx.r11.s64 + 84;
	// lwz r11,88(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 88);
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi. r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828852d0
	if (cr0.eq) goto loc_828852D0;
	// lis r11,-32235
	ctx.r11.s64 = -2112552960;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// addi r28,r11,-13460
	ctx.r28.s64 = ctx.r11.s64 + -13460;
loc_8288525C:
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x821b0158
	ctx.lr = 0x82885264;
	sub_821B0158(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82885294
	if (cr0.eq) goto loc_82885294;
	// li r11,45
	ctx.r11.s64 = 45;
	// stw r28,0(r3)
	PPC_STORE_U32(ctx.r3.u32 + 0, ctx.r28.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r24,4(r3)
	PPC_STORE_U32(ctx.r3.u32 + 4, ctx.r24.u32);
	// stw r31,8(r3)
	PPC_STORE_U32(ctx.r3.u32 + 8, ctx.r31.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stb r31,12(r3)
	PPC_STORE_U8(ctx.r3.u32 + 12, ctx.r31.u8);
	// stw r11,16(r3)
	PPC_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r10,20(r3)
	PPC_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// b 0x82885298
	goto loc_82885298;
loc_82885294:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
loc_82885298:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x828852b0
	if (cr6.eq) goto loc_828852B0;
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,24
	ctx.r5.s64 = 24;
	// lwzx r3,r11,r29
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + ctx.r29.u32);
	// bl 0x827876a8
	ctx.lr = 0x828852B0;
	sub_827876A8(ctx, base);
loc_828852B0:
	// lwz r11,4(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 4);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// subf r11,r10,r11
	ctx.r11.s64 = ctx.r11.s64 - ctx.r10.s64;
	// srawi r11,r11,2
	xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(ctx.r27.u32, ctx.r11.u32, xer);
	// blt cr6,0x8288525c
	if (cr6.lt) goto loc_8288525C;
loc_828852D0:
	// li r10,18
	ctx.r10.s64 = 18;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// addi r11,r11,-30496
	ctx.r11.s64 = ctx.r11.s64 + -30496;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r11,r11,136
	ctx.r11.s64 = ctx.r11.s64 + 136;
	// lfs f0,9988(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r10.u32 + 9988);
	ctx.f0.f64 = double(temp.f32);
loc_828852EC:
	// stfs f0,-136(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + -136, temp.u32);
	// stfsu f0,8(r11)
	ea = 8 + ctx.r11.u32;
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x828852ec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828852EC;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a0fba4
	__restgprlr_23(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_82885300"))) PPC_WEAK_FUNC(sub_82885300);
PPC_FUNC_IMPL(__imp__sub_82885300) {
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
	ctx.lr = 0x82885308;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r29,-31919
	ctx.r29.s64 = -2091843584;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// lbz r11,178(r11)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r11.u32 + 178);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(ctx.r11.s32, 1, xer);
	// beq cr6,0x82885494
	if (cr6.eq) goto loc_82885494;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(ctx.r11.s32, 2, xer);
	// beq cr6,0x828853a4
	if (cr6.eq) goto loc_828853A4;
	// bl 0x828854f0
	ctx.lr = 0x82885330;
	sub_828854F0(ctx, base);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r8,r11,9112
	ctx.r8.s64 = ctx.r11.s64 + 9112;
	// addi r9,r8,36
	ctx.r9.s64 = ctx.r8.s64 + 36;
loc_82885340:
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8288534C:
	// stbx r31,r9,r11
	PPC_STORE_U8(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x8288534c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8288534C;
	// addi r9,r9,8328
	ctx.r9.s64 = ctx.r9.s64 + 8328;
	// addi r11,r8,16692
	ctx.r11.s64 = ctx.r8.s64 + 16692;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r11.s32, xer);
	// blt cr6,0x82885340
	if (cr6.lt) goto loc_82885340;
	// lis r11,-31919
	ctx.r11.s64 = -2091843584;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r4,2
	ctx.r4.s64 = 2;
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
	ctx.lr = 0x8288538C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	ctx.r11.s64 = 1;
	// stb r11,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r11.u8);
	// stb r31,179(r30)
	PPC_STORE_U8(ctx.r30.u32 + 179, ctx.r31.u8);
	// stb r31,180(r30)
	PPC_STORE_U8(ctx.r30.u32 + 180, ctx.r31.u8);
	// stb r31,181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 181, ctx.r31.u8);
	// b 0x828854e4
	goto loc_828854E4;
loc_828853A4:
	// lwz r11,0(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r11,608(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 608);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x828853C0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r11.s32, 0, xer);
	// beq 0x828854e4
	if (cr0.eq) goto loc_828854E4;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r9,2
	ctx.r9.s64 = 2;
	// li r31,0
	ctx.r31.s64 = 0;
	// lis r8,-31889
	ctx.r8.s64 = -2089877504;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
	// addi r10,r8,25788
	ctx.r10.s64 = ctx.r8.s64 + 25788;
	// stb r9,176(r11)
	PPC_STORE_U8(ctx.r11.u32 + 176, ctx.r9.u8);
	// stb r31,177(r11)
	PPC_STORE_U8(ctx.r11.u32 + 177, ctx.r31.u8);
	// stb r31,178(r11)
	PPC_STORE_U8(ctx.r11.u32 + 178, ctx.r31.u8);
	// stb r31,179(r11)
	PPC_STORE_U8(ctx.r11.u32 + 179, ctx.r31.u8);
	// stb r31,180(r11)
	PPC_STORE_U8(ctx.r11.u32 + 180, ctx.r31.u8);
	// stb r31,181(r11)
	PPC_STORE_U8(ctx.r11.u32 + 181, ctx.r31.u8);
	// lwz r11,60(r10)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r10.u32 + 60);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(ctx.r11.s32, 5, xer);
	// beq cr6,0x82885434
	if (cr6.eq) goto loc_82885434;
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r9,3
	ctx.r9.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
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
	// bl 0x824ef5a0
	ctx.lr = 0x82885430;
	sub_824EF5A0(ctx, base);
	// b 0x82885488
	goto loc_82885488;
loc_82885434:
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,4648
	ctx.r11.s64 = ctx.r11.s64 + 4648;
	// lbz r10,34(r11)
	ctx.r10.u64 = PPC_LOAD_U8(ctx.r11.u32 + 34);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// beq cr6,0x82885450
	if (cr6.eq) goto loc_82885450;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,34(r11)
	PPC_STORE_U8(ctx.r11.u32 + 34, ctx.r10.u8);
loc_82885450:
	// lwz r11,184(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 184);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r10,2208(r11)
	PPC_STORE_U8(ctx.r11.u32 + 2208, ctx.r10.u8);
	// stb r31,44(r11)
	PPC_STORE_U8(ctx.r11.u32 + 44, ctx.r31.u8);
	// bl 0x828816d8
	ctx.lr = 0x82885468;
	sub_828816D8(ctx, base);
	// lwz r11,-20784(r29)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r29.u32 + -20784);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r10,r11,144
	ctx.r10.s64 = ctx.r11.s64 + 144;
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
loc_82885488:
	// lwz r11,188(r30)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r30.u32 + 188);
	// stb r31,80(r11)
	PPC_STORE_U8(ctx.r11.u32 + 80, ctx.r31.u8);
	// b 0x828854e4
	goto loc_828854E4;
loc_82885494:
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
	ctx.lr = 0x828854B0;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(ctx.r11.u32, 1, xer);
	// beq cr6,0x828854e4
	if (cr6.eq) goto loc_828854E4;
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r10,r11,25788
	ctx.r10.s64 = ctx.r11.s64 + 25788;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
	// stb r31,125(r10)
	PPC_STORE_U8(ctx.r10.u32 + 125, ctx.r31.u8);
	// stb r9,178(r30)
	PPC_STORE_U8(ctx.r30.u32 + 178, ctx.r9.u8);
	// stb r31,179(r30)
	PPC_STORE_U8(ctx.r30.u32 + 179, ctx.r31.u8);
	// stb r31,180(r30)
	PPC_STORE_U8(ctx.r30.u32 + 180, ctx.r31.u8);
	// stb r31,181(r30)
	PPC_STORE_U8(ctx.r30.u32 + 181, ctx.r31.u8);
loc_828854E4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a0fbbc
	__restgprlr_29(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828854EC"))) PPC_WEAK_FUNC(sub_828854EC);
PPC_FUNC_IMPL(__imp__sub_828854EC) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_828854F0"))) PPC_WEAK_FUNC(sub_828854F0);
PPC_FUNC_IMPL(__imp__sub_828854F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31919
	ctx.r31.s64 = -2091843584;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwz r3,480(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 480);
	// lwz r11,944(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 944);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(ctx.r11.u32, 0, xer);
	// beq cr6,0x82885524
	if (cr6.eq) goto loc_82885524;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,20(r11)
	PPC_STORE_U8(ctx.r11.u32 + 20, ctx.r10.u8);
loc_82885524:
	// lwz r11,0(r3)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,224
	ctx.r4.s64 = 224;
	// lwz r11,68(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8288553C;
	PPC_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82885610
	ctx.lr = 0x82885540;
	sub_82885610(ctx, base);
	// li r30,396
	ctx.r30.s64 = 396;
loc_82885544:
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// lwzx r3,r30,r11
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r30.u32 + ctx.r11.u32);
	// bl 0x8287e350
	ctx.lr = 0x82885550;
	sub_8287E350(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmpwi cr6,r30,404
	cr6.compare<int32_t>(ctx.r30.s32, 404, xer);
	// blt cr6,0x82885544
	if (cr6.lt) goto loc_82885544;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r8,255
	ctx.r8.s64 = 255;
loc_82885564:
	// lwz r10,-20784(r31)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// addi r9,r11,308
	ctx.r9.s64 = ctx.r11.s64 + 308;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r10,424(r10)
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + 424);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(ctx.r11.u32, 10, xer);
	// sthx r8,r9,r10
	PPC_STORE_U16(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u16);
	// blt cr6,0x82885564
	if (cr6.lt) goto loc_82885564;
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,424(r11)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// stb r8,5680(r11)
	PPC_STORE_U8(ctx.r11.u32 + 5680, ctx.r8.u8);
	// lis r11,-31889
	ctx.r11.s64 = -2089877504;
	// addi r11,r11,26320
	ctx.r11.s64 = ctx.r11.s64 + 26320;
loc_828855A0:
	// addi r7,r11,52
	ctx.r7.s64 = ctx.r11.s64 + 52;
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// stbx r8,r10,r7
	PPC_STORE_U8(ctx.r10.u32 + ctx.r7.u32, ctx.r8.u8);
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// blt cr6,0x828855a0
	if (cr6.lt) goto loc_828855A0;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lwz r9,-20784(r31)
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// addi r8,r7,-5728
	ctx.r8.s64 = ctx.r7.s64 + -5728;
	// stb r10,112(r11)
	PPC_STORE_U8(ctx.r11.u32 + 112, ctx.r10.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,1568(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = PPC_LOAD_U32(ctx.r8.u32 + 1568);
	ctx.f0.f64 = double(temp.f32);
	// stfs f0,284(r11)
	temp.f32 = float(ctx.f0.f64);
	PPC_STORE_U32(ctx.r11.u32 + 284, temp.u32);
	// lwz r3,424(r9)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r9.u32 + 424);
	// bl 0x827a15f0
	ctx.lr = 0x828855E4;
	sub_827A15F0(ctx, base);
	// lwz r11,-20784(r31)
	ctx.r11.u64 = PPC_LOAD_U32(ctx.r31.u32 + -20784);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,424(r11)
	ctx.r3.u64 = PPC_LOAD_U32(ctx.r11.u32 + 424);
	// bl 0x827a14f0
	ctx.lr = 0x828855F4;
	sub_827A14F0(ctx, base);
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

__attribute__((alias("__imp__sub_8288560C"))) PPC_WEAK_FUNC(sub_8288560C);
PPC_FUNC_IMPL(__imp__sub_8288560C) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

__attribute__((alias("__imp__sub_82885610"))) PPC_WEAK_FUNC(sub_82885610);
PPC_FUNC_IMPL(__imp__sub_82885610) {
	PPC_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82a0fb68
	ctx.lr = 0x82885618;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	PPC_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	ctx.r29.s64 = 0;
	// lis r28,-31919
	ctx.r28.s64 = -2091843584;
loc_82885624:
	// li r31,0
	ctx.r31.s64 = 0;
loc_82885628:
	// lwz r30,-20784(r28)
	ctx.r30.u64 = PPC_LOAD_U32(ctx.r28.u32 + -20784);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8248d820
	ctx.lr = 0x8288563C;
	sub_8248D820(ctx, base);
	// lbz r11,556(r3)
	ctx.r11.u64 = PPC_LOAD_U8(ctx.r3.u32 + 556);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r11,r11,27,5,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r10,27
	ctx.r9.u64 = ctx.r10.u32 & 0x1F;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// cntlzw r8,r11
	ctx.r8.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r10,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// rlwinm r10,r8,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// addi r11,r11,99
	ctx.r11.s64 = ctx.r11.s64 + 99;
	// addi r10,r10,99
	ctx.r10.s64 = ctx.r10.s64 + 99;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r11,r9,464
	ctx.r11.s64 = ctx.r9.s64 * 464;
	// lwzx r9,r8,r30
	ctx.r9.u64 = PPC_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// lwzx r10,r10,r30
	ctx.r10.u64 = PPC_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r5,300(r9)
	ctx.r5.u64 = PPC_LOAD_U32(ctx.r9.u32 + 300);
	// lwz r4,176(r11)
	ctx.r4.u64 = PPC_LOAD_U32(ctx.r11.u32 + 176);
	// bl 0x82548518
	ctx.lr = 0x82885694;
	sub_82548518(ctx, base);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(ctx.r31.s32, 11, xer);
	// blt cr6,0x82885628
	if (cr6.lt) goto loc_82885628;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(ctx.r29.s32, 2, xer);
	// blt cr6,0x82885624
	if (cr6.lt) goto loc_82885624;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a0fbb8
	__restgprlr_28(ctx, base);
	return;
}

__attribute__((alias("__imp__sub_828856B4"))) PPC_WEAK_FUNC(sub_828856B4);
PPC_FUNC_IMPL(__imp__sub_828856B4) {
	PPC_FUNC_PROLOGUE();
	// .long 0x0
}

